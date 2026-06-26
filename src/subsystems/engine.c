/* Subsystem: engine — grouped by name-prefix + call-graph affinity. */

/* engine_init_no_watchdog @ 0x1800459f0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

void engine_init_no_watchdog(char *param_1)

{
  char cVar1;
  BOOL BVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined1 auStack_19f8 [48];
  undefined4 local_19c8;
  undefined8 local_19c0;
  undefined8 local_19b8;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180045a0c;
  local_19c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_19f8;
  local_19c8 = 0;
  BVar2 = IsDebuggerPresent();
  if ((BVar2 == 0) && (pcVar3 = strstr(param_1,"no_watchdog"), pcVar3 == (char *)0x0)) {
    local_19b8 = FUN_1809dc4f8(0x10);
    create_global_named_mutex(local_19b8);
    Sleep(1000);
  }
  else {
    puVar4 = (undefined8 *)FUN_1809dc4f8(8);
    *puVar4 = Watchdog::vftable;
  }
  DAT_180d9d984 = 0;
  cVar1 = path_resolve_base_a();
  if (cVar1 == '\0') {
    cVar1 = path_resolve_base_c();
    if (cVar1 == '\0') {
      cVar1 = path_resolve_base_b();
      if (cVar1 == '\0') {
        FUN_180722320();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_180cfe2b0 = 7;
    }
    else {
      DAT_180cfe2b0 = 1;
    }
  }
  else {
    DAT_180cfe2b0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180045afe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_1800464ec + (longlong)DAT_180cfe2b0 * 4) + 0x180000000))
            ((code *)((ulonglong)*(uint *)(&DAT_1800464ec + (longlong)DAT_180cfe2b0 * 4) +
                     0x180000000));
  return;
}



/* engine_initialize_core_systems @ 0x180046ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_initialize_core_systems(undefined8 param_1,longlong param_2)

{
  LARGE_INTEGER LVar1;
  longlong lVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  ulonglong uVar14;
  uint uVar15;
  char cVar16;
  longlong *local_res10;
  LARGE_INTEGER local_res18;
  LARGE_INTEGER local_res20;
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a0;
  undefined **local_98;
  longlong local_90;
  uint local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_60;
  undefined8 local_58;
  LARGE_INTEGER local_50;
  longlong *local_48;
  
  local_58 = 0xfffffffffffffffe;
  uVar6 = engine_init_no_watchdog();
  FUN_180724d50();
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x68,8,3);
  LVar1.QuadPart = (LONGLONG)(plVar7 + 1);
  local_res10 = plVar7;
  local_res18.QuadPart = LVar1.QuadPart;
  _Mtx_init_in_situ(LVar1.QuadPart,2);
  plVar7[0xb] = 0;
  plVar7[0xc] = 0;
  *(undefined2 *)plVar7 = 0;
  DAT_180d9d9a0 = plVar7;
  if ((char)*plVar7 != '\0') goto LAB_180046ccf;
  local_50.QuadPart = LVar1.QuadPart;
  iVar3 = _Mtx_lock(LVar1.QuadPart);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  SymSetOptions(0x2017);
  get_symbol_path_environment_vars(&local_b8);
  puVar12 = &DAT_180a6d643;
  if (local_b0 != (undefined1 *)0x0) {
    puVar12 = local_b0;
  }
  SymSetSearchPath(DAT_180da4f18,puVar12);
  hModule = (HMODULE)plVar7[0xb];
  if (hModule == (HMODULE)0x0) {
    hModule = LoadLibraryA("msdia140.dll");
    plVar7[0xb] = (longlong)hModule;
    if (hModule != (HMODULE)0x0) goto LAB_180046c03;
    local_b8 = rglVarString::vftable;
    if (local_b0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  else {
LAB_180046c03:
    if (plVar7[0xc] == 0) {
      pFVar8 = GetProcAddress(hModule,"DllGetClassObject");
      plVar7[0xc] = (longlong)pFVar8;
      if (pFVar8 == (FARPROC)0x0) {
        local_b8 = rglVarString::vftable;
        if (local_b0 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        goto LAB_180046caf;
      }
    }
    puVar12 = &DAT_180a6d643;
    if (local_b0 != (undefined1 *)0x0) {
      puVar12 = local_b0;
    }
    iVar3 = SymInitialize(DAT_180da4f18,puVar12,1);
    if (iVar3 == 0) {
      local_b8 = rglVarString::vftable;
      if (local_b0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    else {
      *(char *)plVar7 = '\x01';
      local_b8 = rglVarString::vftable;
      if (local_b0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
  }
LAB_180046caf:
  local_a0 = 0;
  local_b0 = (undefined1 *)0x0;
  local_b8 = rglString_base::vftable;
  iVar3 = _Mtx_unlock(LVar1.QuadPart);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
LAB_180046ccf:
  puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar9 = 0;
  puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar9 = rglMessage_interface::vftable;
  *puVar10 = rglLibrary_interface::vftable;
  puVar11 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  puVar12 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,1,1,3);
  *puVar12 = 0;
  puVar11[2] = puVar12;
  DAT_180d9d998 = puVar11;
  *puVar11 = puVar10;
  puVar11[1] = puVar9;
  puVar11[3] = uVar6;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x198,8,3);
  DAT_180d9d9f8 = FUN_18028cb00(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  DAT_180d9d990 = FUN_180733520(uVar6);
  crash_write_dump(DAT_180d9d9a8,1,1,3);
  BVar4 = QueryPerformanceFrequency(&local_res18);
  if (BVar4 == 0) {
    FUN_180722280("The hardware does not support high-resolution performance counters!");
  }
  _DAT_180d9d9e8 = DAT_180b27018 / (double)local_res18.QuadPart;
  timeBeginPeriod(1);
  QueryPerformanceCounter(&local_res20);
  if (DAT_180cfa3c2 != '\0') {
    _DAT_180d9d9d0 = _DAT_180d9d9d0 + (local_res20.QuadPart - DAT_180d9d9e0);
  }
  DAT_180d9d9e0 = 0;
  _DAT_180d9d9d8 = local_res20.s;
  DAT_180cfa3c2 = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa50,8,3);
  DAT_180d8dce8 = thread_pool_ctor(uVar6);
  FUN_180722ca0(&local_98,param_1);
  uVar5 = FUN_180724f20(&local_98,"/maxThreadCount");
  uVar14 = (ulonglong)(int)uVar5;
  if (uVar5 < local_88) {
    pcVar13 = (char *)(local_90 + uVar14);
    do {
      iVar3 = (int)uVar14;
      if (*pcVar13 == ' ') goto LAB_180046ec4;
      uVar14 = (ulonglong)(iVar3 + 1U);
      pcVar13 = pcVar13 + 1;
    } while (iVar3 + 1U < local_88);
  }
  iVar3 = -1;
LAB_180046ec4:
  uVar5 = iVar3 + 1;
  uVar14 = (ulonglong)(int)uVar5;
  if (uVar5 < local_88) {
    pcVar13 = (char *)(local_90 + uVar14);
    do {
      if (*pcVar13 == ' ') goto LAB_180046eea;
      uVar15 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar15;
      pcVar13 = pcVar13 + 1;
    } while (uVar15 < local_88);
  }
  uVar14 = 0xffffffff;
LAB_180046eea:
  if (iVar3 != -1) {
    FUN_1807250f0(&local_98,&local_78,uVar5,uVar14);
    pcVar13 = "";
    if (local_70 != (char *)0x0) {
      pcVar13 = local_70;
    }
    iVar3 = atoi(pcVar13);
    *(int *)(DAT_180d8dce8 + 0xa4c) = iVar3;
    local_78 = rglVarString::vftable;
    if (local_70 != (char *)0x0) {
      FUN_18074b280();
    }
    local_70 = (char *)0x0;
    local_60 = 0;
    local_78 = rglString_base::vftable;
  }
  register_thread_names();
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x213458,8,10);
  DAT_180d91dc0 = io_completion_port_handler(uVar6);
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  local_res10 = plVar7;
  concurrent_task_base_init(plVar7);
  *plVar7 = (longlong)rglInitialization_task::vftable;
  local_res18.QuadPart = (LONGLONG)(plVar7 + 0x19);
  *(undefined ***)local_res18 = rglString_base::vftable;
  plVar7[0x1a] = 0;
  *(undefined4 *)(plVar7 + 0x1b) = 0;
  *(undefined ***)local_res18 = rglVarString::vftable;
  plVar7[0x1c] = 0;
  plVar7[0x1a] = 0;
  *(undefined4 *)(plVar7 + 0x1b) = 0;
  (**(code **)(*(longlong *)local_res18 + 0x10))(local_res18.QuadPart,param_1);
  plVar7[0x1d] = param_2;
  local_48 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  lVar2 = DAT_180d8dce8;
  local_res18.QuadPart = (LONGLONG)&local_res10;
  local_res10 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  dispatch_main_queue_task(lVar2,&local_res10);
  while( true ) {
    if ((undefined **)*plVar7 == rglInitialization_task::vftable) {
      cVar16 = (char)plVar7[3] != '\0';
    }
    else {
      cVar16 = (*(code *)((undefined **)*plVar7)[0xe])(plVar7);
    }
    if (cVar16 != '\0') break;
    Sleep(1);
  }
  (**(code **)(*plVar7 + 0x38))(plVar7);
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  return;
}



/* config_set_option_1 @ 0x180047f80 */

longlong config_set_option_1(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    cVar2 = (**(code **)(param_1 + 0x1a))(param_2,param_1 + 0x14);
    if (cVar2 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 4) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_1 + 4);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar3);
      }
      *param_1 = param_1[0x12];
      return (ulonglong)(uint3)((uint)param_1[0x12] >> 8) << 8;
    }
  }
  uVar1 = *param_2;
  *param_1 = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



/* config_set_option_2 @ 0x180048000 */

void config_set_option_2(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x22f0) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x22f8))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x22a0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x22a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x2290) = *(undefined4 *)(lVar1 + 0x22d8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x2290) = param_2;
  return;
}



/* engine_handle_resize_event @ 0x180050d40 */

void engine_handle_resize_event(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  bool bVar11;
  
  piVar1 = (int *)(param_1 + 0x438);
  if (((int)*(float *)(DAT_180d91dd0 + 0x17fc) == *(int *)(param_1 + 0x434)) &&
     ((int)*(float *)(DAT_180d91dd0 + 0x1800) == *piVar1)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    render_set_resolution((int)*(float *)(DAT_180d91dd0 + 0x1800),*(int *)(param_1 + 0x434),*piVar1,param_4,
                  0xfffffffffffffffe);
  }
  if (*(int *)(*(longlong *)(param_1 + 8) + 0x38) == 2) {
    if ((*(char *)(param_1 + 0x43c) != '\0') || (*(char *)(param_1 + 0x43d) != '\0')) {
      uVar2 = *(undefined4 *)(DAT_180d91da8 + 0x1ea0);
      option_set_invalid_value_default_2(DAT_180d91da8,0);
      change_window_mode(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,
                    *(undefined1 *)(param_1 + 0x43d));
      d3d11_handle_device_removed(DAT_180d91cf8,*(undefined4 *)(param_1 + 0x434),*piVar1,1);
      option_set_invalid_value_default_2(DAT_180d91da8,uVar2);
      change_window_mode(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,
                    *(undefined1 *)(param_1 + 0x43d));
      bVar11 = true;
      goto LAB_180050e8a;
    }
  }
  else {
    if (*(char *)(param_1 + 0x43c) != '\0') {
      iVar9 = *(int *)(DAT_180d91da8 + 0x1ea0);
      if ((*(char *)(param_1 + 0x43d) != '\0') || (bVar5)) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      change_window_mode(*(longlong *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,uVar10);
      bVar11 = iVar9 == 2;
      goto LAB_180050e8a;
    }
    if (!bVar5) {
      return;
    }
  }
  bVar11 = false;
LAB_180050e8a:
  d3d11_handle_device_removed(DAT_180d91cf8,*(undefined4 *)(param_1 + 0x434),*piVar1,bVar11);
  if (bVar5) {
    log_message_default(DAT_180d91db0,"rglEngine_interface::handle_resize_event: %d-%d\n",
                  *(undefined4 *)(param_1 + 0x434),*piVar1);
    lVar7 = DAT_180d95e58;
    if (DAT_180d95e58 != 0) {
      iVar9 = *piVar1;
      *(undefined4 *)(DAT_180d95e58 + 0x1e0) = *(undefined4 *)(param_1 + 0x434);
      *(int *)(lVar7 + 0x1e4) = iVar9;
    }
    puVar6 = DAT_180d91de0;
    iVar9 = *piVar1;
    iVar3 = *(int *)(param_1 + 0x434);
    if (*(char *)(DAT_180d91de0 + 7) != '\0') {
      puVar4 = (undefined8 *)*DAT_180d91de0;
      iVar8 = _Mtx_lock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      uVar10 = DAT_180d95e30;
      DAT_180d95e30 = *puVar4;
      imgui_update_ortho_projection(*puVar6,(float)iVar3,(float)iVar9);
      DAT_180d95e30 = uVar10;
      iVar8 = _Mtx_unlock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      puVar4 = (undefined8 *)DAT_180d91de0[1];
      iVar8 = _Mtx_lock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      uVar10 = DAT_180d95e30;
      DAT_180d95e30 = *puVar4;
      imgui_update_ortho_projection(puVar6[1],(float)iVar3,(float)iVar9);
      DAT_180d95e30 = uVar10;
      iVar9 = _Mtx_unlock(&DAT_180da0610);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
    }
  }
  return;
}



/* loading_screen_load_core_tpac @ 0x180051990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void loading_screen_load_core_tpac(void)

{
  int iVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong **pplVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  void *_Dst;
  longlong *plVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar17;
  float fVar18;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong **local_1c0;
  longlong *local_1b8;
  longlong local_1b0 [2];
  undefined1 *local_1a0;
  code *local_198;
  longlong local_190 [2];
  undefined1 *local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined1 local_168 [8];
  undefined **local_160;
  char *local_158;
  undefined4 local_150;
  char local_148 [16];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [16];
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [16];
  undefined1 local_e8 [72];
  undefined1 local_a0 [80];
  undefined1 local_50;
  ulonglong local_48;
  
  lVar3 = DAT_180d91cf0;
  local_170 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar13 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar13 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar13 == '\0') {
    uVar6 = timeGetTime();
  }
  else {
    uVar6 = 0xb061;
  }
  lVar11 = DAT_180d91da8;
  fVar2 = DAT_180b26e1c;
  DAT_180d00908 = uVar6 ^ 0x41c64e6d;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) ||
     (fVar14 = DAT_180b26e1c, *(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    fVar14 = DAT_180b273b0;
    if (*(int *)(DAT_180d91da8 + 0x2140) == 0) {
      fVar14 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    fVar14 = fVar14 * DAT_180b26924;
  }
  *(float *)(lVar3 + 0x29c) = fVar14;
  *(undefined4 *)(lVar3 + 0x2a0) = 0x3f800000;
  fVar17 = fVar2;
  if (*(int *)(lVar11 + 0x1ea0) == 1) {
    iVar1 = *(int *)(lVar11 + 0x1d50);
    piVar7 = (int *)get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),local_168);
    fVar17 = (float)iVar1 / (float)*piVar7;
    fVar14 = fVar17 * *(float *)(lVar3 + 0x29c);
    fVar17 = fVar17 * *(float *)(lVar3 + 0x2a0);
  }
  fVar18 = DAT_180b26ad8;
  fVar15 = DAT_180b26ad8;
  if ((DAT_180b26ad8 <= fVar14) && (fVar15 = fVar14, fVar2 <= fVar14)) {
    fVar15 = fVar2;
  }
  *(float *)(lVar3 + 0x29c) = fVar15;
  if ((fVar18 <= fVar17) && (fVar18 = fVar17, fVar2 <= fVar17)) {
    fVar18 = fVar2;
  }
  *(float *)(lVar3 + 0x2a0) = fVar18;
  *(undefined1 *)(lVar3 + 0x295) = 0;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x298) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2a8) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2ac) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2b0) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2b4) = uVar16;
  uVar16 = log2f(*(float *)(DAT_180d91da8 + 0x2220) * DAT_180b26924);
  *(undefined4 *)(lVar3 + 0x2a4) = uVar16;
  *(undefined1 **)(lVar3 + 700) = &DAT_3f8000003f800000;
  local_1c8 = (longlong *)&DAT_3f8000003f800000;
  *(undefined1 **)(lVar3 + 0x2c4) = &DAT_3f8000003f800000;
  lVar11 = DAT_180d91d18;
  uVar8 = DAT_180d8dce8;
  local_160 = rglConstString<16>::vftable;
  local_158 = local_148;
  local_148[0] = '\0';
  local_150 = 0xd;
  strcpy_s(local_148,0x10,"LoadingScreen");
  uVar8 = rgl_persistent_bg_thread_create(uVar8,&local_160);
  *(undefined8 *)(lVar11 + 0x18) = uVar8;
  local_160 = rglString_base::vftable;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 0x2e0) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(lVar3 + 0x2e0);
  }
  (**(code **)(*(longlong *)(DAT_180d91db8 + 0x560) + 0x10))
            ((longlong *)(DAT_180d91db8 + 0x560),puVar10);
  asset_get_type_name_list();
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x3878,8,3);
  local_1c0 = _Dst;
  memset(_Dst,0,0x3878);
  *(undefined8 *)((longlong)_Dst + 0x10) = 0;
  *(undefined8 *)((longlong)_Dst + 0x2c) = 0;
  *(undefined8 *)((longlong)_Dst + 0x20) = 0;
  *(undefined8 *)((longlong)_Dst + 0x28) = 0;
  *(undefined8 *)((longlong)_Dst + 0x34) = 0;
  local_1c8 = (longlong *)((longlong)_Dst + 0x40);
  *(undefined4 *)((longlong)_Dst + 0x60) = 0x3f800000;
  *(undefined8 *)((longlong)_Dst + 100) = 0x40000000;
  *(undefined4 *)((longlong)_Dst + 0x6c) = 3;
  *(undefined8 *)((longlong)_Dst + 0x50) = 1;
  *(undefined8 **)((longlong)_Dst + 0x48) = &DAT_180cea000;
  *(undefined8 *)((longlong)_Dst + 0x58) = 0;
  *(undefined4 *)((longlong)_Dst + 0x68) = 0;
  lVar11 = (longlong)_Dst + 0x70;
  lVar12 = 0x200;
  do {
    hash_map_clear(lVar11);
    lVar11 = lVar11 + 0x1c;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  DAT_180d91da0 = _Dst;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x18a0,0x10,3);
  DAT_180d91dd0 = render_overlay_manager_init(uVar8);
  module_info_file_find(lVar3);
  local_1c0 = (longlong **)local_1b0;
  local_1a0 = &LAB_18005d6e0;
  local_198 = granite_terrain_init;
  local_1b0[0] = lVar3;
  render_thread_run_blocking(local_1b0);
  asset_import_parse_xml(DAT_180d95e58);
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 0x18))();
  local_138 = rglConstString<16>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 4;
  strcpy_s(local_120,0x10,"core");
  asset_preload_validate_root_folder(extraout_XMM0_Qa,&local_138);
  local_138 = rglString_base::vftable;
  local_110 = rglConstString<16>::vftable;
  local_108 = local_f8;
  local_f8[0] = '\0';
  local_100 = 9;
  strcpy_s(local_f8,0x10,"core.tpac");
  asset_preload_validate_root_folder(extraout_XMM0_Qa_00,&local_110);
  local_110 = rglString_base::vftable;
  asset_rebuild_directory_list();
  asset_preload_native_packages();
  local_1c0 = (longlong **)local_e8;
  _Cnd_init_in_situ(local_e8);
  local_1c0 = (longlong **)local_a0;
  _Mtx_init_in_situ(local_a0,2);
  local_50 = 0;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  local_1c0 = (longlong **)local_190;
  local_180 = &LAB_18005d620;
  local_178 = &LAB_18005d610;
  local_190[0] = lVar3;
  plVar9 = (longlong *)rgl_render_thread_block_task_ctor(uVar8,local_190,local_e8);
  plVar4 = plVar9;
  pplVar5 = &local_1c8;
  local_1b8 = plVar9;
  uVar8 = DAT_180d8dce8;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
    uVar8 = DAT_180d8dce8;
    local_1c8 = plVar9;
    local_1c0 = &local_1c8;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar4 = local_1c8;
    pplVar5 = local_1c0;
  }
  local_1c0 = pplVar5;
  local_1c8 = plVar4;
  dispatch_render_queue_task(uVar8,&local_1c8);
  while( true ) {
    if (*(code **)(*plVar9 + 0x70) == task_cancel_flag_get) {
      cVar13 = (char)plVar9[3] != '\0';
    }
    else {
      cVar13 = (**(code **)(*plVar9 + 0x70))(plVar9);
    }
    lVar11 = DAT_180d91dd0;
    if (cVar13 != '\0') break;
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      *(undefined1 *)(*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x140) + 0x208) = 1;
    }
  }
  if (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01') {
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                  *(undefined4 *)(DAT_180d91dd0 + 0x160c));
    *(undefined1 *)(lVar11 + 0x1609) = 1;
  }
  flora_set_debug_flags(DAT_180d91df8);
  *(undefined1 *)(lVar3 + 0x1a8) = 1;
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 0x20))();
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 200))();
  uVar8 = (**(code **)(**(longlong **)(lVar3 + 0x318) + 0xd0))();
  profile_overlay_init(uVar8,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                (int)*(float *)(DAT_180d91dd0 + 0x1800));
  task_drain_all_queues();
  (**(code **)(*plVar9 + 0x38))(plVar9);
  local_1b8 = (longlong *)local_a0;
  _Mtx_destroy_in_situ(local_a0);
  local_1b8 = (longlong *)local_e8;
  _Cnd_destroy_in_situ(local_e8);
  return;
}



/* engine_final_cleanup @ 0x1800520c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_final_cleanup(void)

{
  longlong **pplVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong *plVar10;
  char *pcVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_a8 [32];
  longlong *local_88;
  longlong **local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [16];
  ulonglong local_28;
  
  lVar5 = DAT_180d91cf0;
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  thread_exit_cleanup(DAT_180d8dce8);
  do {
    lVar13 = DAT_180d8dce8;
    lVar9 = find_current_thread_context(DAT_180d8dce8);
    if (lVar9 == 0) break;
    plVar10 = (longlong *)find_current_thread_context(lVar13);
    cVar6 = (**(code **)(*plVar10 + 0x20))(plVar10,1);
  } while (cVar6 != '\0');
  thread_exit_cleanup(DAT_180d8dce8);
  puVar12 = DAT_180d91de0;
  if (*(char *)(DAT_180d91de0 + 7) != '\0') {
    local_88 = (longlong *)&DAT_180da0610;
    iVar7 = _Mtx_lock(&DAT_180da0610);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    imgui_destroy_context(*(undefined8 *)*puVar12);
    imgui_destroy_context(*(undefined8 *)puVar12[1]);
    release_two_members(*puVar12);
    release_two_members(puVar12[1]);
    *(undefined1 *)(puVar12 + 7) = 0;
    iVar7 = _Mtx_unlock(&DAT_180da0610);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
  }
  puVar12 = (undefined8 *)*DAT_180d95e68;
  if (puVar12 != (undefined8 *)0x0) {
    *DAT_180d95e68 = 0;
    (**(code **)*puVar12)(puVar12,1);
  }
  plVar10 = DAT_180d91d80;
  local_88 = DAT_180d91d80;
  if (DAT_180d91d80 != (longlong *)0x0) {
    FUN_180190e60(*DAT_180d91d80);
    *plVar10 = 0;
    local_88 = plVar10 + 1;
    array_delete_all_and_free();
    FUN_18074b280(plVar10);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d80 = (longlong *)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong **)(lVar5 + 0x318) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x28))();
  }
  pcVar11 = *(char **)(DAT_180d9d998 + 0x10);
  if (*pcVar11 != '\0') {
    WSACleanup();
    *pcVar11 = '\0';
  }
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  local_50 = rglConstString<16>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 3;
  strcpy_s(local_38,0x10,".cr");
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar11 = '\0';
  local_70 = pcVar11;
  uVar8 = FUN_18074b310(pcVar11);
  uVar4 = s_TemporaryResources__180adf278._12_4_;
  uVar3 = s_TemporaryResources__180adf278._8_4_;
  uVar14 = s_TemporaryResources__180adf278._4_4_;
  local_60 = CONCAT44(local_60._4_4_,uVar8);
  *(undefined4 *)pcVar11 = s_TemporaryResources__180adf278._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar14;
  *(undefined4 *)(pcVar11 + 8) = uVar3;
  *(undefined4 *)(pcVar11 + 0xc) = uVar4;
  *(undefined4 *)(pcVar11 + 0x10) = s_TemporaryResources__180adf278._16_4_;
  local_68 = 0x13;
  remove_all_files_with_extension(&local_78,&local_50);
  local_78 = rglVarString::vftable;
  if (local_70 != (char *)0x0) {
    FUN_18074b280();
  }
  local_70 = (char *)0x0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
  local_50 = rglString_base::vftable;
  log_message_default(DAT_180d91db0,"Final_cleanup...\n");
  *(undefined4 *)(DAT_180d91dc8 + 0x168) = 1;
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Frame# : %u.\n",*(undefined4 *)(DAT_180d91cf0 + 0x28c));
  log_message_default(DAT_180d91db0,"Saving options...\n");
  pplVar1 = DAT_180d95e70;
  local_80 = DAT_180d95e70;
  if (DAT_180d95e70 != (longlong **)0x0) {
    hashmap_clear_release(DAT_180d95e70);
    FUN_18074b280(pplVar1);
  }
  DAT_180d95e70 = (longlong **)0x0;
  clear_var_string_vector();
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Deleting resources...");
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d95e80;
  FUN_1801b65d0(DAT_180d95e80 + 0x58);
  FUN_1801b5760(lVar13 + 0x3b0);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1801b6830(DAT_180d95e88);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1801b8de0();
  FUN_1801b9150(DAT_180d91d70);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91d60;
  local_80 = DAT_180d91d60;
  if (DAT_180d91d60 != (longlong **)0x0) {
    FUN_180240f70(DAT_180d91d60);
    local_80 = pplVar1;
    FUN_18019da90(pplVar1,pplVar1[2]);
    FUN_18074b280(pplVar1);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d60 = (longlong **)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91da0;
  local_80 = DAT_180d91da0;
  if (DAT_180d91da0 != (longlong **)0x0) {
    local_80 = DAT_180d91da0 + 8;
    hashmap_clear_plain();
    FUN_18074b280(pplVar1);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91da0 = (longlong **)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91d28;
  if (DAT_180d91d28 != 0) {
    resource_manager_dtor(DAT_180d91d28);
    FUN_18074b280(lVar13);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d28 = 0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  terrain_material_list_clear(DAT_180d91d68);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar9 = DAT_180d91df0;
  lVar13 = DAT_180d91df0 + 0x20;
  tree_map_destroy_recursive(lVar13,*(undefined8 *)(DAT_180d91df0 + 0x30));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0x28) = lVar13;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined1 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x40) = 0;
  vector_destruct_elements_0x20(lVar9);
  lVar13 = lVar9 + 0x50;
  FUN_1800ce5c0(lVar13,*(undefined8 *)(lVar9 + 0x60));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0x58) = lVar13;
  *(undefined8 *)(lVar9 + 0x60) = 0;
  *(undefined1 *)(lVar9 + 0x68) = 0;
  *(undefined8 *)(lVar9 + 0x70) = 0;
  vector_clear_pointers(lVar9 + 0x80);
  lVar13 = lVar9 + 0xa0;
  var_string_list_destroy_b(lVar13,*(undefined8 *)(lVar9 + 0xb0));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0xa8) = lVar13;
  *(undefined8 *)(lVar9 + 0xb0) = 0;
  *(undefined1 *)(lVar9 + 0xb8) = 0;
  *(undefined8 *)(lVar9 + 0xc0) = 0;
  flora_clear_kind_pointers();
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91db8;
  iVar7 = _Mtx_lock(DAT_180d91db8 + 0x770);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  iVar7 = _Mtx_unlock(lVar13 + 0x770);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Dumping resource usage information:\n");
  lVar9 = DAT_180d91db8;
  lVar13 = DAT_180d91db8 + 0x770;
  local_80 = (longlong **)lVar13;
  iVar7 = _Mtx_lock(lVar13);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar2 = *(longlong *)(lVar9 + 0x6c8);
  lVar9 = *(longlong *)(lVar9 + 0x6c0);
  iVar7 = _Mtx_unlock(lVar13);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  log_message_default(DAT_180d91db0,"#RT textures: %u.\n",lVar2 - lVar9 >> 3 & 0xffffffff);
  lVar13 = DAT_180d91db8;
  pplVar1 = (longlong **)(DAT_180d91db8 + 0x7c0);
  local_80 = pplVar1;
  iVar7 = _Mtx_lock(pplVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar9 = *(longlong *)(lVar13 + 0x6e8);
  lVar13 = *(longlong *)(lVar13 + 0x6e0);
  iVar7 = _Mtx_unlock(pplVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  log_message_default(DAT_180d91db0,"#DT textures: %u.\n",lVar9 - lVar13 >> 3 & 0xffffffff);
  log_message_default(DAT_180d91db0,"#Data textures: %u.\n",
                *(longlong *)(DAT_180d91db8 + 0x708) - *(longlong *)(DAT_180d91db8 + 0x700) >> 3);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,&DAT_180adf358);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  resource_context_reset(DAT_180d91db8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1802093e0();
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  engine_globals_destroy();
  DAT_180d91dd0 = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91d10;
  local_80 = (longlong **)DAT_180d91d10;
  if (DAT_180d91d10 != 0) {
    thread_exit_cleanup(DAT_180d8dce8);
    plVar10 = (longlong *)(lVar13 + 0x300);
    string_pool_clear(plVar10);
    local_88 = (longlong *)(lVar13 + 0x358);
    refcounted_vector_dtor();
    local_88 = plVar10;
    string_pool_dtor(plVar10);
    local_88 = (longlong *)(lVar13 + 0x2d0);
    linked_refcounted_list_destroy(local_88,*(undefined8 *)(lVar13 + 0x2e0));
    _eh_vector_destructor_iterator_((void *)(lVar13 + 0x30),0x30,0xe,linked_string_list_dtor_cb);
    local_80 = (longlong **)lVar13;
    var_string_list_destroy_b(lVar13,*(undefined8 *)(lVar13 + 0x10));
    FUN_18074b280(lVar13);
  }
  lVar13 = DAT_180d95e08;
  DAT_180d91d10 = 0;
  if (DAT_180d95e08 != 0) {
    scene_node_destructor(DAT_180d95e08);
    FUN_18074b280(lVar13);
  }
  DAT_180d95e08 = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  uVar14 = thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91d08;
  local_80 = DAT_180d91d08;
  if (DAT_180d91d08 != (longlong **)0x0) {
    local_80 = DAT_180d91d08 + 3;
    if (*local_80 != (longlong *)0x0) {
      FUN_18074b280();
    }
    uVar14 = FUN_18074b280(pplVar1);
  }
  DAT_180d91d08 = (longlong **)0x0;
  puVar12 = DAT_180da5520;
  while ((undefined8 **)puVar12 != &DAT_180da5518) {
    lVar13 = puVar12[8];
    if (lVar13 != 0) {
      varstring_array_destroy(lVar13);
      FUN_18074b280(lVar13);
    }
    puVar12 = (undefined8 *)FUN_180772760(puVar12);
    uVar14 = extraout_XMM0_Da;
  }
  if (DAT_180d9fca0 != (longlong *)0x0) {
    uVar14 = (**(code **)(*DAT_180d9fca0 + 0x10))();
    plVar10 = DAT_180d9fca0;
    if (DAT_180d9fca0 != (longlong *)0x0) {
      lVar13 = __RTCastToVoid(DAT_180d9fca0);
      uVar14 = (**(code **)*plVar10)(plVar10,0);
      if (lVar13 != 0) {
        uVar14 = FUN_18074b280(lVar13);
      }
    }
    DAT_180d9fca0 = (longlong *)0x0;
  }
  FUN_180754af0(uVar14,_DAT_180da5528);
  DAT_180da5518 = &DAT_180da5518;
  DAT_180da5520 = &DAT_180da5518;
  _DAT_180da5528 = 0;
  DAT_180da5530 = 0;
  _DAT_180da5538 = 0;
  if (DAT_180d9da28 != (longlong *)0x0) {
    cVar6 = (**(code **)(*DAT_180d9da28 + 0x28))();
    if (cVar6 != '\0') {
      log_message_default(DAT_180d91db0,"Pre Finalizing Managed Interface...");
      (**(code **)(*DAT_180d9da28 + 0x30))();
      log_message_default(DAT_180d91db0,&DAT_180adf358);
    }
    if ((DAT_180d9da28 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar6 != '\0')) {
      log_message_default(DAT_180d91db0,"Deleting Managed Interface...\n");
      (**(code **)(*DAT_180d9da28 + 0x38))();
      plVar10 = DAT_180d9da28;
      if (DAT_180d9da28 != (longlong *)0x0) {
        lVar13 = __RTCastToVoid(DAT_180d9da28);
        (**(code **)*plVar10)(plVar10,0);
        if (lVar13 != 0) {
          FUN_18074b280(lVar13);
        }
      }
      DAT_180d9da28 = (longlong *)0x0;
      log_message_default(DAT_180d91db0,"Managed Interface deleted.\n");
    }
  }
  if ((*(int *)(lVar5 + 0x3a8) == 2) && (DAT_180d9da38 != 0)) {
    log_message_default(DAT_180d91db0,"Deleting Mono Interface...\n");
    log_message_default(DAT_180d91db0,"Mono Interface deleted.\n");
  }
  *(undefined4 *)(lVar5 + 0x3a8) = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong *)(DAT_180d91cf8 + 0x1d78) != 0) {
    thread_exit_cleanup(DAT_180d8dce8);
    lVar13 = DAT_180d95e90;
    if (DAT_180d95e90 != 0) {
      FUN_1801f2c30(DAT_180d95e90);
      FUN_18074b280(lVar13);
    }
    DAT_180d95e90 = 0;
    if (*(char *)(lVar5 + 0x264) != '\0') {
      FUN_18019f440(lVar5);
      *(undefined1 *)(lVar5 + 0x264) = 0;
    }
    thread_exit_cleanup(DAT_180d8dce8);
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    thread_exit_cleanup(DAT_180d8dce8);
  }
  release_ngx_and_shader_resources(DAT_180d91d18);
  lVar5 = DAT_180d91d18;
  if (DAT_180d91d18 != 0) {
    render_state_destruct(DAT_180d91d18);
    FUN_18074b280(lVar5);
  }
  lVar5 = DAT_180d8dce8;
  DAT_180d91d18 = 0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop(lVar5,&local_88,0);
  }
  FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 0x10));
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong *)(DAT_180d91cf8 + 0x1d78) != 0) {
    d3d11_warn_device_ref_count();
  }
  FUN_180724570();
  return;
}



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



/* option_set_invalid_value_default_3 @ 0x180072b40 */

void option_set_invalid_value_default_3(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1e20) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1e28))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1dd0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1dd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e08);
    return;
  }
  *(undefined4 *)(param_1 + 0x1dc0) = param_2;
  return;
}



/* option_set_invalid_value_default_4 @ 0x180072bc0 */

void option_set_invalid_value_default_4(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1db0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1db8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d60) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1d60);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1d50) = *(undefined4 *)(param_1 + 0x1d98);
    return;
  }
  *(undefined4 *)(param_1 + 0x1d50) = param_2;
  return;
}



/* option_set_invalid_value_default_5 @ 0x180072c40 */

void option_set_invalid_value_default_5(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x1870) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x1878))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x1820) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x1820);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x1810) = *(undefined4 *)(lVar1 + 0x1858);
    return;
  }
  *(undefined4 *)(lVar1 + 0x1810) = param_2;
  return;
}



/* snapshot_handle_game_minimized @ 0x18009adb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void snapshot_handle_game_minimized(void)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_e8 [32];
  undefined1 local_c8;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  longlong *local_a8;
  longlong *local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  lVar6 = DAT_180d91dd0;
  local_98 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar12 = 0;
  lVar8 = *(longlong *)(DAT_180d91dd0 + 0x1878);
  uVar11 = uVar12;
  if (*(longlong *)(DAT_180d91dd0 + 0x1880) - lVar8 >> 3 != 0) {
    do {
      plVar3 = *(longlong **)(uVar11 + lVar8);
      lVar8 = (**(code **)(*plVar3 + 0xc0))(plVar3);
      if (lVar8 != 0) {
        uVar9 = (**(code **)(*plVar3 + 0xc0))(plVar3);
        water_update_simulation(uVar9);
      }
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
      lVar8 = *(longlong *)(lVar6 + 0x1878);
      uVar11 = uVar11 + 8;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)(*(longlong *)(lVar6 + 0x1880) - lVar8 >> 3));
  }
  *(undefined1 *)(lVar6 + 0x1899) = *(undefined1 *)(lVar6 + 0x1898);
  cVar1 = *(char *)(*(longlong *)(DAT_180d91cf0 + 8) + 0xbc +
                   (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48);
  *(char *)(lVar6 + 0x1898) = cVar1;
  cVar2 = *(char *)(lVar6 + 0x1899);
  if (*(int *)(DAT_180d91da8 + 0x2370) == 0) {
    if (cVar1 == cVar2) goto LAB_18009aff3;
    if (cVar1 != '\0') goto LAB_18009af8a;
    local_88 = rglConstString<64>::vftable;
    local_80 = local_70;
    local_78 = 0x17;
    local_70[0] = cVar1;
    strcpy_s(local_70,0x40,"snapshot:/GameMinimized");
    local_c8 = 1;
    puVar10 = (undefined8 *)create_event_by_name(extraout_XMM0_Qa,&local_a0,&local_88,0);
    uVar9 = *puVar10;
    *puVar10 = 0;
    local_a8 = *(longlong **)(lVar6 + 0x1698);
    *(undefined8 *)(lVar6 + 0x1698) = uVar9;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    if (local_a0 != (longlong *)0x0) {
      (**(code **)(*local_a0 + 0x38))();
    }
    local_88 = rglString_base::vftable;
    (**(code **)(**(longlong **)(lVar6 + 0x1698) + 0x68))();
LAB_18009afb8:
    (**(code **)(*DAT_180d91d00 + 0x10))();
  }
  else {
LAB_18009af8a:
    if ((*(longlong **)(lVar6 + 0x1698) != (longlong *)0x0) &&
       (cVar7 = (**(code **)(**(longlong **)(lVar6 + 0x1698) + 0xe0))(), cVar7 != '\0')) {
      (**(code **)(**(longlong **)(lVar6 + 0x1698) + 0x70))();
      goto LAB_18009afb8;
    }
  }
  if ((((cVar1 != cVar2) && (DAT_180d8dce0 == '\0')) && (DAT_180d95e48 != 0)) &&
     (*(longlong *)(DAT_180d95e48 + 0x10) != 0)) {
    (**(code **)(DAT_180d95e48 + 0x90))(*(undefined1 *)(lVar6 + 0x1898));
  }
LAB_18009aff3:
  compute_viewport_aspect(lVar6);
  message_line_fade_update(lVar6 + 0x30);
  if ((DAT_180d8dce0 == '\0') && (*(int *)(DAT_180d91d90 + 0x770) == 0)) {
    if ((**(char **)(DAT_180d91d58 + 0x2010) == '\0') ||
       (*(char *)(*(longlong *)(DAT_180d91cf0 + 8) + 0xbc +
                 (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48) ==
        '\0')) {
      clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),0);
    }
    else {
      lVar8 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar11 = (ulonglong)(*(uint *)(lVar8 + 0x13c) & 1);
      lVar4 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar12 = (ulonglong)(*(uint *)(lVar4 + 0x13c) & 1);
      lVar5 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar13 = (ulonglong)(*(uint *)(lVar5 + 0x13c) & 1);
      local_b4 = *(int *)(lVar4 + 0xf0 + uVar12 * 0x48) + *(int *)(lVar8 + 0xb0 + uVar11 * 0x48);
      local_b8 = *(int *)(lVar4 + 0xec + uVar12 * 0x48) + *(int *)(lVar8 + 0xac + uVar11 * 0x48);
      local_ac = *(int *)(lVar5 + 0xf0 + uVar13 * 0x48) + *(int *)(lVar8 + 0xb8 + uVar11 * 0x48);
      local_b0 = *(int *)(lVar5 + 0xec + uVar13 * 0x48) + *(int *)(lVar8 + 0xb4 + uVar11 * 0x48);
      clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),&local_b8);
      lVar8 = *(longlong *)(DAT_180d91d58 + 0x2010);
      enqueue_pointer_warp(lVar8,*(undefined4 *)(lVar8 + 4),*(undefined4 *)(lVar8 + 8));
      lVar8 = DAT_180d91d58;
      *(float *)(lVar6 + 0x17f0) =
           (float)*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 4) / *(float *)(lVar6 + 0x17fc);
      *(float *)(lVar6 + 0x17f4) =
           (float)*(int *)(*(longlong *)(lVar8 + 0x2010) + 8) / *(float *)(lVar6 + 0x1800);
    }
  }
  return;
}



/* option_set_invalid_value_warn @ 0x1800b8df0 */

void option_set_invalid_value_warn(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x1e90) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x1e98))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x1e40) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x1e40);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x1e30) = *(undefined4 *)(lVar1 + 0x1e78);
    return;
  }
  *(undefined4 *)(lVar1 + 0x1e30) = param_2;
  return;
}



/* option_parse_string_value @ 0x1800ba0b0 */

undefined1 option_parse_string_value(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined2 *puVar11;
  undefined ***pppuVar12;
  ulonglong uVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  longlong *plVar20;
  float *pfVar21;
  longlong *plVar22;
  longlong *plVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  bool bVar29;
  float fVar30;
  double dVar31;
  longlong *local_res8;
  uint local_res20;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  byte *local_a0;
  int local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  uint local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  byte *local_60;
  int local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  FUN_180722d50(&local_68);
  FUN_180722e70(&local_88,param_3);
  plVar20 = param_1 + 0x12;
  FUN_180722d50(&local_a8,param_2);
  plVar22 = (longlong *)param_1[0x14];
  plVar15 = plVar20;
  if (plVar22 != (longlong *)0x0) {
    do {
      if (local_98 == 0) {
        bVar29 = false;
        plVar23 = (longlong *)plVar22[1];
      }
      else {
        if ((int)plVar22[6] == 0) {
          bVar29 = true;
        }
        else {
          pbVar9 = local_a0;
          do {
            uVar26 = (uint)pbVar9[plVar22[5] - (longlong)local_a0];
            iVar14 = *pbVar9 - uVar26;
            if (*pbVar9 != uVar26) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar26 != 0);
          bVar29 = 0 < iVar14;
          if (iVar14 < 1) {
            plVar23 = (longlong *)plVar22[1];
            goto LAB_1800ba177;
          }
        }
        plVar23 = (longlong *)*plVar22;
      }
LAB_1800ba177:
      plVar16 = plVar22;
      if (bVar29) {
        plVar16 = plVar15;
      }
      plVar15 = plVar16;
      plVar22 = plVar23;
    } while (plVar23 != (longlong *)0x0);
    if (plVar16 != plVar20) {
      if ((int)plVar16[6] == 0) goto LAB_1800ba1ba;
      if (local_98 != 0) {
        pbVar9 = (byte *)plVar16[5];
        lVar27 = (longlong)local_a0 - (longlong)pbVar9;
        do {
          bVar2 = *pbVar9;
          uVar26 = (uint)pbVar9[lVar27];
          if (bVar2 != uVar26) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar26 != 0);
        if ((int)(bVar2 - uVar26) < 1) goto LAB_1800ba1ba;
      }
    }
  }
  plVar16 = plVar20;
LAB_1800ba1ba:
  local_a8 = rglVarString::vftable;
  if (local_a0 != (byte *)0x0) {
    FUN_18074b280();
  }
  uVar13 = 0;
  uVar26 = 0;
  local_a0 = (byte *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  if ((plVar16 == plVar20) &&
     (cVar6 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3), cVar6 == '\0')) {
    lVar27 = param_1[1];
    uVar17 = param_1[2] - lVar27 >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 != 0) {
      do {
        iVar14 = *(int *)(*(longlong *)(uVar18 + lVar27) + 0x18);
        if (local_58 == iVar14) {
          if (local_58 != 0) {
            pbVar9 = local_60;
            do {
              pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar18 + lVar27) + 0x10) -
                                (longlong)local_60);
              iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
              if (iVar14 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1800ba26e:
          if (iVar14 == 0) {
            pfVar21 = *(float **)(lVar27 + (longlong)(int)uVar28 * 8);
            fVar30 = 1.4013e-45;
            if (local_78 != 0) {
              pcVar10 = "";
              if (local_80 != (char *)0x0) {
                pcVar10 = local_80;
              }
              fVar30 = (float)atoi(pcVar10);
            }
            local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar30);
            if (*(longlong *)(pfVar21 + 0x18) != 0) {
              cVar6 = (**(code **)(pfVar21 + 0x1a))(&local_res8);
              if (cVar6 == '\0') {
                if (DAT_180d8dce0 != '\0') goto LAB_1800ba465;
                puVar19 = &DAT_180a6d643;
                if (*(undefined1 **)(pfVar21 + 4) != (undefined1 *)0x0) {
                  puVar19 = *(undefined1 **)(pfVar21 + 4);
                }
                FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                              ,puVar19);
                *pfVar21 = pfVar21[0x12];
                uVar7 = 0;
                goto LAB_1800ba8d6;
              }
              fVar30 = local_res8._0_4_;
            }
            *pfVar21 = fVar30;
            goto LAB_1800ba8c6;
          }
        }
        else if (local_58 == 0) goto LAB_1800ba26e;
        uVar25 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar25;
        uVar18 = uVar18 + 8;
      } while ((ulonglong)(longlong)(int)uVar25 < uVar17);
    }
    lVar27 = param_1[5];
    uVar17 = param_1[6] - lVar27 >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 != 0) {
      do {
        iVar14 = *(int *)(*(longlong *)(uVar18 + lVar27) + 0x18);
        if (local_58 == iVar14) {
          if (local_58 != 0) {
            pbVar9 = local_60;
            do {
              pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar18 + lVar27) + 0x10) -
                                (longlong)local_60);
              iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
              if (iVar14 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1800ba36c:
          if (iVar14 != 0) goto LAB_1800ba372;
          pfVar21 = *(float **)(lVar27 + (longlong)(int)uVar28 * 8);
          fVar30 = DAT_180b26e1c;
          if (local_78 != 0) {
            pcVar10 = "";
            if (local_80 != (char *)0x0) {
              pcVar10 = local_80;
            }
            dVar31 = atof(pcVar10);
            fVar30 = (float)dVar31;
          }
          local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar30);
          if (*(longlong *)(pfVar21 + 0x18) != 0) {
            cVar6 = (**(code **)(pfVar21 + 0x1a))(&local_res8);
            if (cVar6 != '\0') {
              fVar30 = local_res8._0_4_;
              goto LAB_1800ba476;
            }
            if (DAT_180d8dce0 == '\0') {
              puVar19 = &DAT_180a6d643;
              if (*(undefined1 **)(pfVar21 + 4) != (undefined1 *)0x0) {
                puVar19 = *(undefined1 **)(pfVar21 + 4);
              }
              FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                            ,puVar19);
            }
LAB_1800ba465:
            *pfVar21 = pfVar21[0x12];
            goto LAB_1800ba46a;
          }
LAB_1800ba476:
          *pfVar21 = fVar30;
          goto LAB_1800ba8c6;
        }
        if (local_58 == 0) goto LAB_1800ba36c;
LAB_1800ba372:
        uVar25 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar25;
        uVar18 = uVar18 + 8;
      } while ((ulonglong)(longlong)(int)uVar25 < uVar17);
    }
    local_res20 = 0;
    uVar17 = param_1[10] - param_1[9] >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 == 0) {
LAB_1800ba4a9:
      lVar27 = param_1[0xd];
      uVar18 = param_1[0xe] - lVar27 >> 3;
      uVar28 = uVar13;
      if (uVar18 != 0) {
        do {
          iVar14 = *(int *)(*(longlong *)(uVar28 + lVar27) + 0x20);
          if (local_58 == iVar14) {
            if (local_58 != 0) {
              pbVar9 = local_60;
              do {
                pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar28 + lVar27) + 0x18) -
                                  (longlong)local_60);
                iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
                if (iVar14 != 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1800ba825:
            if (iVar14 == 0) {
              puVar5 = *(undefined8 **)(lVar27 + (longlong)(int)uVar13 * 8);
              plVar20 = (longlong *)0x1;
              if (local_78 != 0) {
                pcVar10 = "";
                if (local_80 != (char *)0x0) {
                  pcVar10 = local_80;
                }
                plVar20 = (longlong *)strtoull(pcVar10,0,10);
              }
              local_res8 = plVar20;
              if ((puVar5[0xd] == 0) || (cVar6 = (*(code *)puVar5[0xe])(&local_res8), cVar6 != '\0')
                 ) {
                *puVar5 = local_res8;
                goto LAB_1800ba8c6;
              }
              if (DAT_180d8dce0 == '\0') {
                puVar19 = &DAT_180a6d643;
                if ((undefined1 *)puVar5[3] != (undefined1 *)0x0) {
                  puVar19 = (undefined1 *)puVar5[3];
                }
                FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                              ,puVar19);
              }
              *puVar5 = puVar5[10];
              uVar7 = 0;
              goto LAB_1800ba8d6;
            }
          }
          else if (local_58 == 0) goto LAB_1800ba825;
          uVar26 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar26;
          uVar28 = uVar28 + 8;
        } while ((ulonglong)(longlong)(int)uVar26 < uVar18);
      }
LAB_1800ba46a:
      uVar7 = 0;
    }
    else {
LAB_1800ba3b0:
      lVar27 = *(longlong *)(uVar28 + param_1[9]);
      iVar14 = *(int *)(lVar27 + 0x50);
      if (local_58 == iVar14) {
        if (local_58 == 0) {
LAB_1800ba484:
          if (iVar14 != 0) goto LAB_1800ba48c;
          bVar29 = true;
        }
        else {
          pbVar9 = local_60;
          do {
            bVar2 = *pbVar9;
            bVar3 = pbVar9[*(longlong *)(lVar27 + 0x48) - (longlong)local_60];
            if (bVar2 != bVar3) break;
            pbVar9 = pbVar9 + 1;
          } while (bVar3 != 0);
          bVar29 = bVar2 == bVar3;
        }
      }
      else {
        if (local_58 == 0) goto LAB_1800ba484;
LAB_1800ba48c:
        bVar29 = false;
      }
      if (!bVar29) {
        local_res20 = (int)uVar18 + 1;
        uVar28 = uVar28 + 8;
        uVar18 = (ulonglong)local_res20;
        if (uVar17 <= (ulonglong)(longlong)(int)local_res20) goto LAB_1800ba4a9;
        goto LAB_1800ba3b0;
      }
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (char *)0x0;
      local_b8 = 0;
      if (local_78 != 0) {
        iVar14 = local_78 + 1;
        if (iVar14 < 0x10) {
          iVar14 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,
                                         CONCAT71((uint7)(uint3)((uint)local_58 >> 8),0x13));
        *local_c0 = '\0';
        uVar28 = (ulonglong)local_c0 & 0xffffffffffc00000;
        if (uVar28 != 0) {
          lVar27 = uVar28 + 0x80 + ((longlong)local_c0 - uVar28 >> 0x10) * 0x50;
          puVar24 = (uint *)(lVar27 - (ulonglong)*(uint *)(lVar27 + 4));
          if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
            uVar26 = puVar24[7];
            if (0x3ffffff < uVar26) {
              uVar26 = *puVar24 << 0x10;
            }
          }
          else {
            uVar26 = puVar24[7];
            if (uVar26 < 0x4000000) {
              uVar18 = (ulonglong)uVar26;
            }
            else {
              uVar18 = (ulonglong)*puVar24 << 0x10;
            }
            if (0x3ffffff < uVar26) {
              uVar26 = *puVar24 << 0x10;
            }
            uVar26 = uVar26 - (int)(((longlong)local_c0 -
                                    (((longlong)((longlong)puVar24 + (-0x80 - uVar28)) / 0x50) *
                                     0x10000 + uVar28)) % uVar18);
          }
        }
        local_b0 = CONCAT44(local_b0._4_4_,uVar26);
        if (local_78 != 0) {
          memcpy(local_c0,local_80,(ulonglong)(local_78 + 1));
          local_b8 = local_78;
          local_b0 = CONCAT44(local_6c,(undefined4)local_b0);
          goto LAB_1800ba680;
        }
      }
      if (local_80 != (char *)0x0) {
        local_b8 = 0;
        if (local_c0 != (char *)0x0) {
          *local_c0 = '\0';
        }
        local_b0 = local_b0 & 0xffffffff;
      }
LAB_1800ba680:
      while ((0 < (int)local_b8 && (pcVar10 = strstr(local_c0,"/\\s/\\"), pcVar10 != (char *)0x0)))
      {
        iVar14 = 5;
        uVar26 = (int)pcVar10 - (int)local_c0;
        uVar28 = (ulonglong)uVar26;
        if (local_b8 < uVar26 + 5) {
          iVar14 = local_b8 - uVar26;
        }
        uVar26 = uVar26 + iVar14;
        if (uVar26 < local_b8) {
          uVar28 = (ulonglong)(int)uVar26;
          do {
            local_c0[uVar28 - (longlong)iVar14] = local_c0[uVar28];
            uVar26 = uVar26 + 1;
            uVar28 = uVar28 + 1;
          } while (uVar26 < local_b8);
        }
        local_b8 = local_b8 - iVar14;
        local_c0[local_b8] = '\0';
        local_a8 = rglVarString::vftable;
        local_90 = 0;
        local_a0 = (byte *)0x0;
        local_98 = 0;
        puVar11 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar28 >> 8),0x13))
        ;
        *(undefined1 *)puVar11 = 0;
        local_a0 = (byte *)puVar11;
        uVar8 = FUN_18074b310(puVar11);
        *puVar11 = DAT_180ade4a4;
        local_98 = 1;
        local_90._0_4_ = uVar8;
        FUN_180723cf0(&local_c8,(int)pcVar10 - (int)local_c0,&local_a8);
        local_a8 = rglVarString::vftable;
        FUN_18074b280(puVar11);
        local_a0 = (byte *)0x0;
        local_90 = (ulonglong)local_90._4_4_ << 0x20;
        local_a8 = rglString_base::vftable;
      }
      uVar4 = *(undefined8 *)(local_res8[9] + (longlong)(int)local_res20 * 8);
      if (local_78 == 4) {
        do {
          uVar28 = uVar13 + 1;
          if (local_80[uVar13] != (&DAT_180ae4dac)[uVar13]) goto LAB_1800ba7db;
          uVar13 = uVar28;
        } while (uVar28 != 5);
        pppuVar12 = (undefined ***)FUN_180724280();
      }
      else {
LAB_1800ba7db:
        pppuVar12 = &local_c8;
      }
      uVar7 = option_set_invalid_value_default(uVar4,pppuVar12);
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
    }
  }
  else {
LAB_1800ba8c6:
    uVar7 = 1;
  }
LAB_1800ba8d6:
  local_88 = rglVarString::vftable;
  if (local_80 != (char *)0x0) {
    FUN_18074b280();
  }
  local_80 = (char *)0x0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != (byte *)0x0) {
    FUN_18074b280();
  }
  return uVar7;
}



/* option_set_invalid_value_warn_2 @ 0x1800bb2c0 */

void option_set_invalid_value_warn_2(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  
  lVar11 = *(longlong *)(param_1 + 8);
  uVar15 = 0;
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x10) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 8);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x28);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x30) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 0x28);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x48);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x50) - lVar11 >> 3 != 0) {
    do {
      lVar11 = *(longlong *)(uVar13 + lVar11);
      if ((*(longlong *)(lVar11 + 0xb0) == 0) ||
         (cVar3 = (**(code **)(lVar11 + 0xb8))(lVar11), cVar3 != '\0')) {
        uVar12 = *(uint *)(lVar11 + 0x10);
        if (*(longlong *)(lVar11 + 8) == 0) {
LAB_1800bb719:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 8),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb67a:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb719;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb67a;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb719;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x1c);
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar11 + 0x48) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(lVar11 + 0x48);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        uVar12 = *(uint *)(lVar11 + 0x90);
        if (*(longlong *)(lVar11 + 0x88) == 0) {
LAB_1800bb5b1:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 0x88),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb512:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb5b1;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb512;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb5b1;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x9c);
      }
      *(undefined4 *)(lVar11 + 0x3c) = uVar5;
      uVar12 = (int)uVar14 + 1;
      lVar11 = *(longlong *)(param_1 + 0x48);
      uVar13 = uVar13 + 8;
      uVar14 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x68);
  uVar13 = uVar15;
  if (*(longlong *)(param_1 + 0x70) - lVar11 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar15 + lVar11);
      puVar9 = puVar2;
      if ((puVar2[0xd] != 0) && (cVar3 = (*(code *)puVar2[0xe])(puVar2,puVar2 + 0xb), cVar3 == '\0')
         ) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if ((undefined1 *)puVar2[3] != (undefined1 *)0x0) {
            puVar8 = (undefined1 *)puVar2[3];
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar9 = puVar2 + 10;
      }
      uVar12 = (int)uVar13 + 1;
      puVar2[1] = *puVar9;
      uVar15 = uVar15 + 8;
      lVar11 = *(longlong *)(param_1 + 0x68);
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar11 >> 3));
  }
  return;
}



/* option_set_invalid_value_warn_3 @ 0x1800bb810 */

undefined8 option_set_invalid_value_warn_3(longlong param_1,undefined8 param_2)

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
      FUN_180722f70(param_1 + 0x20,param_1 + 0x80);
      return 0;
    }
  }
  FUN_180722f70(param_1 + 0x20,param_2);
  return 1;
}



/* option_set_invalid_value_warn_4 @ 0x1800bb8a0 */

longlong option_set_invalid_value_warn_4(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(longlong *)(param_1 + 0x60) != 0) {
    cVar2 = (**(code **)(param_1 + 0x68))(param_2,param_1 + 0x50);
    if (cVar2 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_1 + 0x10);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar3);
      }
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x48);
      return (ulonglong)(uint3)((uint)*(undefined4 *)(param_1 + 0x48) >> 8) << 8;
    }
  }
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



/* engine_set_resize_event @ 0x180124d80 */

void engine_set_resize_event(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  int local_res8;
  int iStackX_c;
  
  options_value_27(*param_1,*(undefined4 *)(*param_1 + 0x930));
  options_value_30(*param_1,*(undefined4 *)(*param_1 + 0x7e0));
  options_value_28(*param_1,*(undefined4 *)(*param_1 + 0x8c0));
  options_value_24(*param_1,*(undefined4 *)(*param_1 + 0xa80));
  options_value_24(*param_1,*(undefined4 *)(*param_1 + 0xa80));
  if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
    options_value_23(*param_1,1);
  }
  if ((char)param_1[1] != '\0') {
    lVar4 = *param_1;
    iVar6 = *(int *)(lVar4 + 0x1d50);
    iVar5 = *(int *)(lVar4 + 0x1dc0);
    if (*(int *)(lVar4 + 0x1ea0) != 2) {
      get_target_resolution(DAT_180d91cf0[1],&local_res8);
      if (local_res8 < iVar6) {
        iVar6 = local_res8;
      }
      if (iStackX_c < iVar5) {
        iVar5 = iStackX_c;
      }
    }
    plVar3 = DAT_180d91cf0;
    iVar1 = *(int *)(*param_1 + 0x1f10);
    iVar2 = *(int *)(*param_1 + 0x1f14);
    *(int *)((longlong)DAT_180d91cf0 + 0x434) = iVar6;
    *(int *)(plVar3 + 0x87) = iVar5;
    *(undefined1 *)((longlong)plVar3 + 0x43c) = 1;
    *(bool *)((longlong)plVar3 + 0x43d) = iVar2 != iVar1;
    LOCK();
    *(undefined1 *)(plVar3 + 0x86) = 1;
    UNLOCK();
    log_message_default(DAT_180d91db0,"rglEngine_interface::set_resize_event: %d-%d\n",iVar6,iVar5);
  }
  lVar4 = *param_1;
  if ((*(int *)(lVar4 + 0x314) != *(int *)(lVar4 + 0x310)) ||
     (*(int *)(lVar4 + 900) != *(int *)(lVar4 + 0x380))) {
    resource_release_unused();
    lVar4 = *param_1;
  }
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(lVar4 + 0x4d0) < 1)) {
    bVar7 = *(int *)(lVar4 + 0x2140) != 0;
  }
  else {
    bVar7 = false;
  }
  if ((!bVar7) || (*(int *)(lVar4 + 0x2144) == *(int *)(lVar4 + 0x2140))) {
    fVar8 = DAT_180b273b0;
    if (((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(lVar4 + 0x4d0) < 1)) &&
       (*(int *)(lVar4 + 0x2140) == 0)) {
      fVar8 = *(float *)(lVar4 + 0x20d0);
    }
    if ((fVar8 == DAT_180b273b0) || (*(float *)(lVar4 + 0x20d0) == *(float *)(lVar4 + 0x20d4)))
    goto LAB_180124f81;
  }
  if (*(int *)(lVar4 + 0x460) == 0) {
    options_value_46(lVar4,2);
    lVar4 = *param_1;
  }
LAB_180124f81:
  if ((((*(int *)(lVar4 + 0x464) != *(int *)(lVar4 + 0x460)) ||
       (*(int *)(lVar4 + 0x2a4) != *(int *)(lVar4 + 0x2a0))) ||
      (*(float *)(lVar4 + 0x20d0) != *(float *)(lVar4 + 0x20d4))) ||
     ((*(int *)(lVar4 + 0x2144) != *(int *)(lVar4 + 0x2140) ||
      (*(int *)(lVar4 + 0x4d4) != *(int *)(lVar4 + 0x4d0))))) {
    gpu_device_recreate_sampler_states(DAT_180d91cf8);
    lVar4 = *param_1;
  }
  if (*(int *)(lVar4 + 0x1b94) != *(int *)(lVar4 + 0x1b90)) {
    fVar8 = (float)*(int *)(lVar4 + 0x1b90);
    if (fVar8 <= 0.0) {
      *(float *)(DAT_180d91cf0 + 0x4d) = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
    }
    else {
      *(float *)(DAT_180d91cf0 + 0x4d) = DAT_180b26e1c / fVar8;
    }
  }
  if (-1 < *(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 0x330)) {
    FUN_18038ddd0();
  }
  engine_interface_update_frame();
  option_set_invalid_value_warn_2(*param_1);
  engine_config_save(0);
  return;
}



/* module_load_modules @ 0x180162d00 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void module_load_modules(longlong param_1,char param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  undefined4 *_Dst;
  undefined4 *puVar20;
  undefined **_Dst_00;
  void *pvVar21;
  undefined **ppuVar22;
  longlong *plVar23;
  uint uVar24;
  undefined8 *puVar25;
  byte *pbVar26;
  undefined1 *puVar27;
  char *pcVar28;
  uint uVar29;
  longlong lVar30;
  char *pcVar31;
  undefined4 *_Src;
  uint uVar32;
  longlong *plVar33;
  undefined **ppuVar34;
  uint uVar35;
  uint uVar36;
  longlong lVar37;
  undefined4 *puVar38;
  int iVar39;
  ulonglong uVar40;
  uint *puVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  undefined8 *puVar44;
  char *pcVar45;
  undefined ***pppuVar46;
  int iVar47;
  undefined **_Src_00;
  undefined1 auStack_3508 [32];
  undefined ***local_34e8;
  uint local_34d8;
  longlong local_34d0;
  undefined **local_34c8;
  undefined1 *local_34c0;
  uint local_34b8;
  undefined8 local_34b0;
  int local_34a8;
  undefined **local_34a0;
  char *local_3498;
  uint local_3490;
  undefined8 local_3488;
  undefined **local_3480;
  void *local_3478;
  uint local_3470;
  undefined8 local_3468;
  undefined **local_3460;
  char *local_3458;
  uint local_3450;
  undefined8 local_3448;
  undefined **local_3440;
  undefined **ppuStack_3438;
  undefined **local_3430;
  undefined4 local_3428;
  undefined4 local_3424;
  longlong *local_3420;
  undefined **local_3418;
  undefined1 *local_3410;
  uint local_3408;
  undefined8 local_3400;
  undefined **local_33f8;
  byte *local_33f0;
  uint local_33e8;
  undefined8 local_33e0;
  undefined4 *local_33d8;
  undefined **local_33d0;
  undefined2 *local_33c8;
  undefined4 local_33c0;
  ulonglong local_33b8;
  undefined **local_33b0;
  undefined2 *local_33a8;
  undefined4 local_33a0;
  ulonglong local_3398;
  undefined **local_3390;
  longlong local_3388;
  uint local_3380;
  undefined4 local_3378;
  undefined **local_3370;
  longlong local_3368;
  int local_3360;
  undefined4 local_3358;
  longlong *local_3350;
  longlong local_3348;
  longlong *local_3340;
  longlong *local_3338;
  undefined **local_3330;
  byte *local_3328;
  int local_3320;
  undefined4 local_3318;
  undefined **local_3310;
  void *local_3308;
  uint local_3300;
  undefined4 local_32f8;
  undefined4 local_32f4;
  longlong local_32f0;
  longlong local_32e8;
  longlong local_32e0;
  longlong lStack_32d8;
  undefined8 local_32d0;
  undefined4 local_32c8;
  longlong local_32c0 [3];
  undefined4 local_32a8;
  undefined8 local_32a0;
  undefined8 *local_3290;
  undefined1 local_3288 [16];
  undefined **local_3278;
  char *local_3270;
  uint local_3268;
  char local_3260 [24];
  undefined **local_3248;
  char *local_3240;
  undefined4 local_3238;
  char local_3230 [72];
  undefined **local_31e8 [36];
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180162d1c;
  local_32a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3508;
  local_34d8 = 0;
  if ((*(char *)(param_1 + 0x850) == '\0') || (param_2 != '\0')) {
    local_3340 = (longlong *)(param_1 + 0x888);
    local_34d0 = param_1;
    vector_destruct_elements_0x20();
    plVar23 = (longlong *)(param_1 + 0x858);
    local_3420 = plVar23;
    var_string_list_destroy_d(plVar23,*(undefined8 *)(param_1 + 0x868));
    *plVar23 = (longlong)plVar23;
    *(longlong **)(param_1 + 0x860) = plVar23;
    *(undefined8 *)(param_1 + 0x868) = 0;
    *(undefined1 *)(param_1 + 0x870) = 0;
    *(undefined8 *)(param_1 + 0x878) = 0;
    plVar23 = (longlong *)(param_1 + 0x8a8);
    local_3338 = plVar23;
    vector_destruct_elements_0x20(plVar23);
    *(undefined8 *)(param_1 + 0x8d0) = *(undefined8 *)(param_1 + 0x8c8);
    puVar19 = (undefined8 *)(param_1 + 0x8e8);
    var_string_list_destroy_b(puVar19,*(undefined8 *)(param_1 + 0x8f8));
    *puVar19 = puVar19;
    *(undefined8 **)(param_1 + 0x8f0) = puVar19;
    iVar47 = 0;
    *(undefined8 *)(param_1 + 0x8f8) = 0;
    *(undefined1 *)(param_1 + 0x900) = 0;
    *(undefined8 *)(param_1 + 0x908) = 0;
    local_32f0 = param_1 + 0x940;
    string_map_clear(local_32f0);
    local_32e8 = param_1 + 0x970;
    string_map_clear(local_32e8);
    *(undefined1 *)(param_1 + 0x850) = 1;
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x30))
              (*(longlong **)(DAT_180d91cf0 + 0x318),plVar23);
    lVar10 = *(longlong *)(param_1 + 0x8b0);
    lVar37 = *plVar23;
    if (lVar10 - lVar37 >> 5 != 0) {
      do {
        lVar10 = FUN_180754920(lVar37 + (longlong)iVar47 * 0x20);
        if (lVar10 == 0) {
          lVar10 = *(longlong *)(param_1 + 0x8a8) + (longlong)iVar47 * 0x20;
          uVar42 = *(ulonglong *)(param_1 + 0x8b0);
          uVar40 = lVar10 + 0x20;
          if ((uVar40 < uVar42) && (lVar37 = (longlong)(uVar42 - uVar40) >> 5, 0 < lVar37)) {
            puVar25 = (undefined8 *)(lVar10 + 0x28);
            lVar10 = lVar10 - uVar40;
            do {
              if (*(longlong *)(lVar10 + (longlong)puVar25) != 0) {
                FUN_18074b280();
              }
              *(undefined8 *)(lVar10 + 0x10 + (longlong)puVar25) = 0;
              *(undefined8 *)(lVar10 + (longlong)puVar25) = 0;
              *(undefined4 *)(lVar10 + 8 + (longlong)puVar25) = 0;
              *(undefined4 *)(lVar10 + 8 + (longlong)puVar25) = *(undefined4 *)(puVar25 + 1);
              *(undefined8 *)(lVar10 + (longlong)puVar25) = *puVar25;
              *(undefined4 *)(lVar10 + 0x14 + (longlong)puVar25) =
                   *(undefined4 *)((longlong)puVar25 + 0x14);
              *(undefined4 *)(lVar10 + 0x10 + (longlong)puVar25) = *(undefined4 *)(puVar25 + 2);
              *(undefined4 *)(puVar25 + 1) = 0;
              *puVar25 = 0;
              puVar25[2] = 0;
              lVar37 = lVar37 + -1;
              puVar25 = puVar25 + 4;
            } while (0 < lVar37);
            uVar42 = *(ulonglong *)(param_1 + 0x8b0);
          }
          puVar25 = (undefined8 *)(uVar42 - 0x20);
          *(undefined8 **)(param_1 + 0x8b0) = puVar25;
          (**(code **)*puVar25)(puVar25,0);
          iVar47 = iVar47 + -1;
        }
        iVar47 = iVar47 + 1;
        lVar10 = *(longlong *)(param_1 + 0x8b0);
        lVar37 = *(longlong *)(param_1 + 0x8a8);
      } while ((ulonglong)(longlong)iVar47 < (ulonglong)(lVar10 - lVar37 >> 5));
    }
    local_34a8 = 0;
    uVar29 = 0;
    if (lVar10 - lVar37 >> 5 != 0) {
      local_3348 = 0;
      do {
        iVar47 = local_34a8;
        uVar40 = 0;
        lVar37 = local_3348 * 0x20 + lVar37;
        local_33f8 = rglVarString::vftable;
        local_33e0 = 0;
        local_33f0 = (byte *)0x0;
        local_33e8 = 0;
        if (*(int *)(lVar37 + 0x10) == 0) {
LAB_1801630b3:
          pbVar11 = local_33f0;
          if (*(longlong *)(lVar37 + 8) != 0) {
            uVar40 = 0;
            local_33e8 = 0;
            if (local_33f0 != (byte *)0x0) {
              *local_33f0 = 0;
            }
            local_33e0 = local_33e0 & 0xffffffff;
          }
        }
        else {
          iVar8 = *(int *)(lVar37 + 0x10) + 1;
          if (iVar8 < 0x10) {
            iVar8 = 0x10;
          }
          pbVar11 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,
                                          CONCAT71((int7)((ulonglong)local_3348 >> 8),0x13));
          *pbVar11 = 0;
          uVar42 = (ulonglong)pbVar11 & 0xffffffffffc00000;
          if (uVar42 == 0) {
            uVar24 = 0;
          }
          else {
            lVar10 = ((longlong)pbVar11 - uVar42 >> 0x10) * 0x50 + 0x80 + uVar42;
            puVar41 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
            if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
              uVar24 = puVar41[7];
              if (0x3ffffff < uVar24) {
                uVar24 = *puVar41 << 0x10;
              }
            }
            else {
              uVar24 = puVar41[7];
              if (uVar24 < 0x4000000) {
                uVar43 = (ulonglong)uVar24;
              }
              else {
                uVar43 = (ulonglong)*puVar41 << 0x10;
              }
              if (0x3ffffff < uVar24) {
                uVar24 = *puVar41 << 0x10;
              }
              uVar24 = uVar24 - (int)(((longlong)pbVar11 -
                                      (((longlong)((longlong)puVar41 + (-0x80 - uVar42)) / 0x50) *
                                       0x10000 + uVar42)) % uVar43);
            }
          }
          local_33e0 = CONCAT44(local_33e0._4_4_,uVar24);
          local_33f0 = pbVar11;
          if (*(int *)(lVar37 + 0x10) == 0) goto LAB_1801630b3;
          memcpy(pbVar11,*(void **)(lVar37 + 8),(ulonglong)(*(int *)(lVar37 + 0x10) + 1));
          local_33e8 = *(uint *)(lVar37 + 0x10);
          uVar40 = (ulonglong)local_33e8;
          local_33e0 = CONCAT44(*(undefined4 *)(lVar37 + 0x1c),(undefined4)local_33e0);
        }
        iVar8 = (int)uVar40;
        pbVar26 = pbVar11;
        if (iVar8 != 0) {
          do {
            if ((byte)(*pbVar26 + 0xbf) < 0x1a) {
              *pbVar26 = *pbVar26 + 0x20;
            }
            uVar40 = uVar40 - 1;
            pbVar26 = pbVar26 + 1;
          } while (uVar40 != 0);
        }
        puVar25 = puVar19;
        puVar44 = (undefined8 *)puVar19[2];
        if ((undefined8 *)puVar19[2] == (undefined8 *)0x0) {
LAB_18016318c:
          puVar25 = puVar19;
        }
        else {
          do {
            if (iVar8 == 0) {
              bVar3 = false;
              puVar12 = (undefined8 *)puVar44[1];
            }
            else {
              if (*(int *)(puVar44 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar26 = pbVar11;
                do {
                  uVar24 = (uint)pbVar26[puVar44[5] - (longlong)pbVar11];
                  iVar39 = *pbVar26 - uVar24;
                  if (*pbVar26 != uVar24) break;
                  pbVar26 = pbVar26 + 1;
                } while (uVar24 != 0);
                bVar3 = 0 < iVar39;
                if (iVar39 < 1) {
                  puVar12 = (undefined8 *)puVar44[1];
                  goto LAB_18016314b;
                }
              }
              puVar12 = (undefined8 *)*puVar44;
            }
LAB_18016314b:
            if (bVar3) {
              puVar44 = puVar25;
            }
            puVar25 = puVar44;
            puVar44 = puVar12;
          } while (puVar12 != (undefined8 *)0x0);
          if (puVar25 == puVar19) goto LAB_18016318c;
          if (*(int *)(puVar25 + 6) != 0) {
            if (iVar8 != 0) {
              pbVar26 = (byte *)puVar25[5];
              lVar10 = (longlong)pbVar11 - (longlong)pbVar26;
              do {
                bVar2 = *pbVar26;
                uVar24 = (uint)pbVar26[lVar10];
                if (bVar2 != uVar24) break;
                pbVar26 = pbVar26 + 1;
              } while (uVar24 != 0);
              if ((int)(bVar2 - uVar24) < 1) goto LAB_18016318f;
            }
            goto LAB_18016318c;
          }
        }
LAB_18016318f:
        if (puVar25 == puVar19) {
          puVar25 = (undefined8 *)puVar19[2];
          puVar44 = puVar19;
          while (puVar12 = puVar44, puVar44 = puVar25, puVar44 != (undefined8 *)0x0) {
            if (iVar8 == 0) {
              bVar3 = false;
              puVar25 = (undefined8 *)puVar44[1];
            }
            else {
              if (*(int *)(puVar44 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar26 = pbVar11;
                do {
                  uVar24 = (uint)pbVar26[puVar44[5] - (longlong)pbVar11];
                  iVar39 = *pbVar26 - uVar24;
                  if (*pbVar26 != uVar24) break;
                  pbVar26 = pbVar26 + 1;
                } while (uVar24 != 0);
                bVar3 = 0 < iVar39;
                if (iVar39 < 1) {
                  puVar25 = (undefined8 *)puVar44[1];
                  goto LAB_1801631fb;
                }
              }
              puVar25 = (undefined8 *)*puVar44;
            }
LAB_1801631fb:
            if (bVar3) {
              puVar44 = puVar12;
            }
          }
          if (puVar12 == puVar19) {
LAB_18016323c:
            local_34e8 = &local_33f8;
            puVar12 = (undefined8 *)tree_map_insert_by_string(puVar19);
            puVar12 = (undefined8 *)*puVar12;
          }
          else if (*(int *)(puVar12 + 6) != 0) {
            if (iVar8 != 0) {
              pbVar26 = (byte *)puVar12[5];
              lVar10 = (longlong)pbVar11 - (longlong)pbVar26;
              do {
                bVar2 = *pbVar26;
                uVar24 = (uint)pbVar26[lVar10];
                if (bVar2 != uVar24) break;
                pbVar26 = pbVar26 + 1;
              } while (uVar24 != 0);
              if ((int)(bVar2 - uVar24) < 1) goto LAB_18016325a;
            }
            goto LAB_18016323c;
          }
LAB_18016325a:
          *(int *)(puVar12 + 8) = iVar47;
        }
        lVar10 = FUN_180754920(lVar37);
        if (*(int *)(lVar10 + 0x30) == 6) {
          lVar37 = 0;
          do {
            lVar30 = lVar37 + 1;
            if (*(char *)(*(longlong *)(lVar10 + 0x28) + lVar37) != "Native"[lVar37])
            goto LAB_18016330a;
            lVar37 = lVar30;
          } while (lVar30 != 7);
          uVar24 = *(uint *)(lVar10 + 0x98);
          uVar40 = (ulonglong)uVar24;
          if (*(longlong *)(lVar10 + 0x90) != 0) {
            FUN_180722b50(param_1 + 0x918,uVar40);
          }
          if (uVar24 != 0) {
            memcpy(*(void **)(param_1 + 0x920),*(void **)(lVar10 + 0x90),uVar40);
          }
          *(uint *)(param_1 + 0x928) = uVar24;
          if (*(longlong *)(param_1 + 0x920) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(param_1 + 0x920)) = 0;
          }
          *(undefined4 *)(param_1 + 0x934) = *(undefined4 *)(lVar10 + 0xa4);
          *(int *)(param_1 + 0x938) = iVar47;
        }
        else {
LAB_18016330a:
          if ((*(int *)(lVar10 + 0x30) == 8) &&
             (iVar47 = strcmp(*(char **)(lVar10 + 0x28),"NavalDLC"), iVar47 == 0)) {
            *(undefined1 *)(param_1 + 0x93c) = 1;
          }
        }
        puVar13 = (undefined1 *)0x0;
        uVar35 = 0;
        local_34c8 = rglVarString::vftable;
        local_34b0._0_4_ = 0;
        local_34b0._4_4_ = 0;
        local_34c0 = (undefined1 *)0x0;
        local_34b8 = 0;
        uVar24 = *(uint *)(lVar10 + 0x98);
        uVar32 = 0;
        if (0 < (int)uVar24) {
          iVar47 = uVar24 + 1;
          if (iVar47 < 0x10) {
            iVar47 = 0x10;
          }
          puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar47,0x13);
          *puVar13 = 0;
          uVar40 = (ulonglong)puVar13 & 0xffffffffffc00000;
          uVar32 = 0;
          if (uVar40 != 0) {
            lVar37 = ((longlong)puVar13 - uVar40 >> 0x10) * 0x50 + 0x80 + uVar40;
            puVar41 = (uint *)(lVar37 - (ulonglong)*(uint *)(lVar37 + 4));
            uVar32 = puVar41[7];
            uVar42 = (ulonglong)uVar32;
            if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
              if (0x3ffffff < uVar42) {
                uVar32 = *puVar41 << 0x10;
              }
            }
            else {
              uVar43 = uVar42;
              if (0x3ffffff < uVar42) {
                uVar43 = (ulonglong)*puVar41 << 0x10;
              }
              if (0x3ffffff < uVar42) {
                uVar32 = *puVar41 << 0x10;
              }
              uVar32 = uVar32 - (int)(((longlong)puVar13 -
                                      (((longlong)((longlong)puVar41 + (-0x80 - uVar40)) / 0x50) *
                                       0x10000 + uVar40)) % uVar43);
            }
          }
          local_34c0 = puVar13;
          local_34b0._0_4_ = uVar32;
          memcpy(puVar13,*(void **)(lVar10 + 0x90),(longlong)(*(int *)(lVar10 + 0x98) + 1));
          local_34b8 = uVar24;
        }
        uVar24 = local_34b8;
        uVar36 = local_34b8 + 1;
        if (uVar36 != 0) {
          uVar9 = local_34b8 + 2;
          if (puVar13 == (undefined1 *)0x0) {
            if ((int)uVar9 < 0x10) {
              uVar9 = 0x10;
            }
            puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *puVar13 = 0;
            uVar40 = (ulonglong)puVar13 & 0xffffffffffc00000;
            local_34c0 = puVar13;
            if (uVar40 == 0) {
              local_34b0._0_4_ = 0;
            }
            else {
              lVar10 = ((longlong)puVar13 - uVar40 >> 0x10) * 0x50 + 0x80 + uVar40;
              puVar41 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
              if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
                local_34b0._0_4_ = puVar41[7];
                if (0x3ffffff < (uint)local_34b0) {
                  local_34b0._0_4_ = *puVar41 << 0x10;
                }
              }
              else {
                local_34b0._0_4_ = puVar41[7];
                if ((uint)local_34b0 < 0x4000000) {
                  uVar42 = (ulonglong)(uint)local_34b0;
                }
                else {
                  uVar42 = (ulonglong)*puVar41 << 0x10;
                }
                if (0x3ffffff < (uint)local_34b0) {
                  local_34b0._0_4_ = *puVar41 << 0x10;
                }
                local_34b0._0_4_ =
                     (uint)local_34b0 -
                     (int)(((longlong)puVar13 -
                           (((longlong)((longlong)puVar41 + (-0x80 - uVar40)) / 0x50) * 0x10000 +
                           uVar40)) % uVar42);
              }
            }
          }
          else if (uVar32 < uVar9) {
            local_34e8 = (undefined ***)CONCAT71(local_34e8._1_7_,0x13);
            puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
            local_34c0 = puVar13;
            local_34b0._0_4_ = FUN_18074b310(puVar13);
          }
        }
        *(undefined2 *)(puVar13 + uVar24) = DAT_180ae0560;
        puVar19 = (undefined8 *)local_3340[1];
        local_33d8 = (undefined4 *)((longlong)puVar19 - *local_3340 >> 5);
        local_34b8 = uVar36;
        if (puVar19 < (undefined8 *)local_3340[2]) {
          local_3340[1] = (longlong)(puVar19 + 4);
          *puVar19 = rglString_base::vftable;
          puVar19[1] = 0;
          *(undefined4 *)(puVar19 + 2) = 0;
          *puVar19 = rglVarString::vftable;
          puVar19[3] = 0;
          puVar19[1] = 0;
          *(undefined4 *)(puVar19 + 2) = 0;
          local_3290 = puVar19;
          FUN_180722b50(puVar19,uVar36);
          if (uVar36 == 0) {
            if (puVar13 == (undefined1 *)0x0) goto LAB_18016365c;
            *(undefined4 *)(puVar19 + 2) = 0;
            if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
              *(undefined1 *)puVar19[1] = 0;
            }
          }
          else {
            memcpy((void *)puVar19[1],puVar13,(ulonglong)(uVar24 + 2));
            *(uint *)(puVar19 + 2) = uVar36;
          }
          *(undefined4 *)((longlong)puVar19 + 0x1c) = 0;
        }
        else {
          var_string_vector_push_back_b(local_3340,&local_34c8);
          puVar13 = local_34c0;
          uVar36 = local_34b8;
          uVar35 = local_34b0._4_4_;
        }
LAB_18016365c:
        pcVar15 = (char *)0x0;
        local_3278 = rglConstString<16>::vftable;
        local_3270 = local_3260;
        local_3260[0] = '\0';
        local_3268 = 6;
        strcpy_s(local_3260,0x10,"$BASE/");
        if (uVar36 < local_3268) {
LAB_1801636d9:
          cVar7 = '\0';
        }
        else {
          if (local_3268 != 0) {
            pcVar31 = local_3270;
            pcVar16 = pcVar15;
            do {
              if (pcVar31[(longlong)puVar13 - (longlong)local_3270] != *pcVar31) goto LAB_1801636d9;
              uVar24 = (int)pcVar16 + 1;
              pcVar16 = (char *)(ulonglong)uVar24;
              pcVar31 = pcVar31 + 1;
            } while (uVar24 < local_3268);
          }
          cVar7 = '\x01';
        }
        local_34d8 = uVar29 & 0xfffffffd;
        local_3278 = rglString_base::vftable;
        pcVar31 = *(char **)(local_34d0 + 0x8d0);
        if (pcVar31 < *(char **)(local_34d0 + 0x8d8)) {
          *(char **)(local_34d0 + 0x8d0) = pcVar31 + 1;
          *pcVar31 = cVar7;
        }
        else {
          pcVar16 = *(char **)(local_34d0 + 0x8c8);
          if ((longlong)pcVar31 - (longlong)pcVar16 == 0) {
            lVar10 = 1;
LAB_180163762:
            pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10,*(undefined1 *)(local_34d0 + 0x8e0)
                                           );
            pcVar31 = *(char **)(local_34d0 + 0x8d0);
            pcVar16 = *(char **)(local_34d0 + 0x8c8);
          }
          else {
            lVar10 = ((longlong)pcVar31 - (longlong)pcVar16) * 2;
            if (lVar10 != 0) goto LAB_180163762;
          }
          pcVar14 = pcVar15;
          if (pcVar16 != pcVar31) {
            pvVar21 = memmove(pcVar15,pcVar16,(longlong)pcVar31 - (longlong)pcVar16);
            pcVar14 = (char *)((longlong)pvVar21 + ((longlong)pcVar31 - (longlong)pcVar16));
          }
          *pcVar14 = cVar7;
          if (*(longlong *)(local_34d0 + 0x8c8) != 0) {
            FUN_18074b280();
          }
          *(char **)(local_34d0 + 0x8c8) = pcVar15;
          *(char **)(local_34d0 + 0x8d0) = pcVar14 + 1;
          *(char **)(local_34d0 + 0x8d8) = pcVar15 + lVar10;
        }
        lVar10 = local_34d0;
        local_3460 = rglVarString::vftable;
        local_3448 = 0;
        local_3458 = (char *)0x0;
        local_3450 = 0;
        FUN_180722b50(&local_3460,uVar36);
        if (uVar36 == 0) {
          if (puVar13 != (undefined1 *)0x0) {
            local_3450 = 0;
            if (local_3458 != (char *)0x0) {
              *local_3458 = '\0';
            }
            local_3448 = local_3448 & 0xffffffff;
          }
        }
        else {
          memcpy(local_3458,puVar13,(ulonglong)(uVar36 + 1));
          local_3448 = CONCAT44(uVar35,(undefined4)local_3448);
          local_3450 = uVar36;
        }
        while ((0 < (int)local_3450 && (pcVar15 = strstr(local_3458,"\\"), pcVar15 != (char *)0x0)))
        {
          iVar8 = 1;
          iVar47 = (int)pcVar15 - (int)local_3458;
          if (local_3450 < iVar47 + 1U) {
            iVar8 = local_3450 - iVar47;
          }
          uVar29 = iVar47 + iVar8;
          if (uVar29 < local_3450) {
            lVar37 = (longlong)(int)uVar29;
            lVar30 = lVar37 - iVar8;
            do {
              local_3458[lVar30] = local_3458[lVar37];
              uVar29 = uVar29 + 1;
              lVar37 = lVar37 + 1;
              lVar30 = lVar30 + 1;
            } while (uVar29 < local_3450);
          }
          local_3450 = local_3450 - iVar8;
          local_3458[local_3450] = '\0';
          local_33d0 = rglVarString::vftable;
          local_33b8 = 0;
          local_33c8 = (undefined2 *)0x0;
          local_33c0 = 0;
          FUN_180722b50(&local_33d0,1);
          puVar5 = local_33c8;
          *local_33c8 = DAT_180ae0560;
          local_33c0 = 1;
          FUN_180723cf0(&local_3460,(int)pcVar15 - (int)local_3458,&local_33d0);
          local_33d0 = rglVarString::vftable;
          if (puVar5 != (undefined2 *)0x0) {
            FUN_18074b280(puVar5);
          }
          local_33c8 = (undefined2 *)0x0;
          local_33b8 = local_33b8 & 0xffffffff00000000;
          local_33d0 = rglString_base::vftable;
        }
        lVar37 = FUN_180722a60(local_31e8,&local_3460);
        puVar13 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar37 + 8) != (undefined1 *)0x0) {
          puVar13 = *(undefined1 **)(lVar37 + 8);
        }
        (*(code *)local_3460[2])(&local_3460,puVar13);
        local_31e8[0] = rglString_base::vftable;
        iVar47 = local_3450 - 1;
        lVar37 = (longlong)iVar47;
        if (-1 < iVar47) {
          do {
            if (local_3458[lVar37] == '/') goto LAB_1801639e5;
            iVar47 = iVar47 + -1;
            lVar37 = lVar37 + -1;
          } while (-1 < lVar37);
        }
        iVar47 = -1;
LAB_1801639e5:
        FUN_1807250f0(&local_3460,&local_3440,iVar47 + 1);
        if (cVar7 == '\0') {
          if (*(ulonglong *)(lVar10 + 8) < *(ulonglong *)(lVar10 + 0x10)) {
            *(ulonglong *)(lVar10 + 8) = *(ulonglong *)(lVar10 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(lVar10,&local_3440);
          }
        }
        local_34a0 = rglVarString::vftable;
        local_3488 = 0;
        local_3498 = (char *)0x0;
        local_3490 = 0;
        FUN_180722b50(&local_34a0,uVar36);
        pcVar15 = local_3498;
        if (uVar36 == 0) {
          if (local_34c0 != (undefined1 *)0x0) {
            local_3490 = 0;
            if (local_3498 != (char *)0x0) {
              *local_3498 = '\0';
            }
            local_3488 = local_3488 & 0xffffffff;
          }
        }
        else {
          memcpy(local_3498,local_34c0,(ulonglong)(uVar36 + 1));
          local_3488 = CONCAT44(uVar35,(undefined4)local_3488);
          local_3490 = uVar36;
        }
        while ((uVar29 = local_3490, pcVar31 = (char *)0x0, 0 < (int)local_3490 &&
               (pcVar16 = strstr(pcVar15,"\\"), pcVar16 != (char *)0x0))) {
          iVar8 = 1;
          iVar47 = (int)pcVar16 - (int)local_3498;
          if (uVar29 < iVar47 + 1U) {
            iVar8 = uVar29 - iVar47;
          }
          uVar24 = iVar47 + iVar8;
          if (uVar24 < uVar29) {
            pcVar31 = pcVar15 + (int)uVar24;
            uVar40 = (ulonglong)(uVar29 - uVar24);
            do {
              pcVar31[-(longlong)iVar8] = *pcVar31;
              pcVar31 = pcVar31 + 1;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
          }
          local_3490 = uVar29 - iVar8;
          pcVar15[local_3490] = '\0';
          local_33b0 = rglVarString::vftable;
          local_3398 = 0;
          local_33a8 = (undefined2 *)0x0;
          local_33a0 = 0;
          FUN_180722b50(&local_33b0,1);
          puVar5 = local_33a8;
          *local_33a8 = DAT_180ae0560;
          local_33a0 = 1;
          FUN_180723cf0(&local_34a0,iVar47,&local_33b0);
          local_33b0 = rglVarString::vftable;
          if (puVar5 != (undefined2 *)0x0) {
            FUN_18074b280(puVar5);
          }
          local_33a8 = (undefined2 *)0x0;
          local_3398 = local_3398 & 0xffffffff00000000;
          local_33b0 = rglString_base::vftable;
          pcVar15 = local_3498;
        }
        uVar24 = local_34d8;
        local_3480 = rglVarString::vftable;
        local_3468 = 0;
        local_3478 = (void *)0x0;
        local_3470 = 0;
        local_34d8 = local_34d8 | 4;
        if (pcVar15 != (char *)0x0) {
          FUN_180722b50(&local_3480,uVar29);
        }
        pvVar21 = local_3478;
        if (uVar29 != 0) {
          memcpy(local_3478,pcVar15,(ulonglong)uVar29);
        }
        if (pvVar21 != (void *)0x0) {
          *(undefined1 *)((ulonglong)uVar29 + (longlong)pvVar21) = 0;
        }
        uVar4 = local_3488._4_4_;
        local_3468 = CONCAT44(local_3488._4_4_,(undefined4)local_3468);
        iVar47 = uVar29 + 0xd;
        local_3470 = uVar29;
        FUN_180722b50(&local_3480,iVar47);
        pcVar16 = (char *)((ulonglong)local_3470 + (longlong)local_3478);
        *(undefined8 *)pcVar16 = s_SubModule_xml_180ae9700._0_8_;
        *(undefined4 *)(pcVar16 + 8) = s_SubModule_xml_180ae9700._8_4_;
        *(undefined2 *)(pcVar16 + 0xc) = s_SubModule_xml_180ae9700._12_2_;
        local_3470 = iVar47;
        cVar7 = FUN_18071fdd0(&local_3480);
        uVar32 = uVar24 & 0xfffffffb;
        local_3480 = rglVarString::vftable;
        local_34d8 = uVar32;
        if (local_3478 != (void *)0x0) {
          FUN_18074b280();
        }
        local_3478 = (void *)0x0;
        local_3468 = local_3468 & 0xffffffff00000000;
        local_3480 = rglString_base::vftable;
        if (cVar7 != '\0') {
          local_32c0[0] = 0;
          local_32c0[1] = 0;
          local_32c0[2] = 0;
          local_32a8 = 10;
          local_30c8 = 0;
          uStack_30c0 = 0;
          local_30a8 = 0;
          local_30a0 = 0;
          local_3098 = (char *)0x0;
          local_3088 = 0;
          local_3068 = local_3050;
          local_3060 = local_3050;
          local_3058 = &local_50;
          local_50 = &LAB_18005e2c0;
          local_48 = pool_allocator_free;
          local_3418 = rglVarString::vftable;
          local_3400 = 0;
          local_3410 = (undefined1 *)0x0;
          local_3408 = 0;
          local_34d8 = uVar32 | 8;
          if (pcVar15 != (char *)0x0) {
            FUN_180722b50(&local_3418,uVar29);
          }
          puVar13 = local_3410;
          if (uVar29 != 0) {
            memcpy(local_3410,pcVar15,(ulonglong)uVar29);
          }
          if (puVar13 != (undefined1 *)0x0) {
            puVar13[uVar29] = 0;
          }
          local_3400 = CONCAT44(uVar4,(undefined4)local_3400);
          local_3408 = uVar29;
          FUN_180722b50(&local_3418,iVar47);
          puVar13 = local_3410;
          uVar40 = (ulonglong)local_3408;
          *(undefined8 *)(local_3410 + uVar40) = s_SubModule_xml_180ae9700._0_8_;
          *(undefined4 *)(local_3410 + uVar40 + 8) = s_SubModule_xml_180ae9700._8_4_;
          *(undefined2 *)(local_3410 + uVar40 + 0xc) = s_SubModule_xml_180ae9700._12_2_;
          puVar27 = &DAT_180a6d643;
          if (local_3410 != (undefined1 *)0x0) {
            puVar27 = local_3410;
          }
          local_3408 = iVar47;
          load_and_parse_xml_file(puVar27,&local_30c8,local_32c0);
          local_34d8 = uVar24 & 0xfffffff3;
          local_3418 = rglVarString::vftable;
          if (puVar13 != (undefined1 *)0x0) {
            FUN_18074b280(puVar13);
          }
          local_3410 = (undefined1 *)0x0;
          local_3400 = local_3400 & 0xffffffff00000000;
          local_3418 = rglString_base::vftable;
          pcVar16 = "Module";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = local_3098; pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae971b) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)"Module" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163e9c;
              }
            }
          }
LAB_180163e9c:
          pcVar16 = "Id";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar45 + 0x30); pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae9717) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)&DAT_180ae9718 - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163f0a;
              }
            }
          }
LAB_180163f0a:
          pcVar16 = "value";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar45 + 0x40); pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x30)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae972b) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)"value" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163f7a;
              }
            }
          }
LAB_180163f7a:
          puVar13 = &DAT_180e57a6c;
          if (*(undefined1 **)(pcVar45 + 8) != (undefined1 *)0x0) {
            puVar13 = *(undefined1 **)(pcVar45 + 8);
          }
          FUN_180722ca0(&local_3310,puVar13);
          lVar10 = FUN_180165e20(local_32f0,&local_3440);
          uVar29 = local_3300;
          uVar40 = (ulonglong)local_3300;
          if (local_3308 != (void *)0x0) {
            FUN_180722b50(lVar10,uVar40);
          }
          if (uVar29 != 0) {
            memcpy(*(void **)(lVar10 + 8),local_3308,uVar40);
          }
          *(uint *)(lVar10 + 0x10) = uVar29;
          if (*(longlong *)(lVar10 + 8) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(lVar10 + 8)) = 0;
          }
          *(undefined4 *)(lVar10 + 0x1c) = local_32f4;
          lVar10 = FUN_180165e20(local_32e8,&local_3310);
          iVar47 = (int)local_3430;
          uVar40 = (ulonglong)local_3430 & 0xffffffff;
          if (ppuStack_3438 != (undefined **)0x0) {
            FUN_180722b50(lVar10,uVar40);
          }
          if (iVar47 != 0) {
            memcpy(*(void **)(lVar10 + 8),ppuStack_3438,uVar40);
          }
          *(int *)(lVar10 + 0x10) = iVar47;
          if (*(longlong *)(lVar10 + 8) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(lVar10 + 8)) = 0;
          }
          *(undefined4 *)(lVar10 + 0x1c) = local_3424;
          local_3310 = rglVarString::vftable;
          if (local_3308 != (void *)0x0) {
            FUN_18074b280();
          }
          local_3308 = (void *)0x0;
          local_32f8 = 0;
          local_3310 = rglString_base::vftable;
          memory_pool_clear(&local_3068);
          if (local_32c0[0] != 0) {
            FUN_18074b280();
          }
        }
        FUN_1807231a0(&local_34c8,&local_3370,"SceneObj");
        iVar47 = local_3360;
        local_32e0 = 0;
        lStack_32d8 = 0;
        local_32d0 = 0;
        local_32c8 = 3;
        FUN_180727db0(&local_3370,&local_32e0);
        puVar1 = local_33d8;
        plVar23 = local_3420;
        lVar10 = local_32e0;
        if (local_32e0 != lStack_32d8) {
          do {
            FUN_180722e70(&local_3390,lVar10);
            uVar24 = local_3380;
            uVar29 = local_3380 + 6;
            FUN_180722b50(&local_3390,uVar29);
            pcVar15 = (char *)((ulonglong)local_3380 + local_3388);
            *(undefined4 *)pcVar15 = s__scene_180ae9724._0_4_;
            *(undefined2 *)(pcVar15 + 4) = s__scene_180ae9724._4_2_;
            pcVar15[6] = s__scene_180ae9724[6];
            uVar32 = uVar24 + 0xd;
            local_3380 = uVar29;
            FUN_180722b50(&local_3390,uVar32);
            *(char (*) [8])((ulonglong)local_3380 + local_3388) = s__xscene_180ae9748;
            local_3380 = uVar32;
            FUN_1807250f0(&local_3390,&local_3330,iVar47 + 1,uVar24);
            plVar18 = (longlong *)plVar23[2];
            plVar6 = plVar23;
            while (plVar33 = plVar6, plVar6 = plVar18, plVar6 != (longlong *)0x0) {
              if (local_3320 == 0) {
                bVar3 = false;
                plVar18 = (longlong *)plVar6[1];
              }
              else {
                if ((int)plVar6[6] == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar11 = local_3328;
                  do {
                    uVar29 = (uint)pbVar11[plVar6[5] - (longlong)local_3328];
                    iVar8 = *pbVar11 - uVar29;
                    if (*pbVar11 != uVar29) break;
                    pbVar11 = pbVar11 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar8;
                  if (iVar8 < 1) {
                    plVar18 = (longlong *)plVar6[1];
                    goto LAB_180164217;
                  }
                }
                plVar18 = (longlong *)*plVar6;
              }
LAB_180164217:
              if (bVar3) {
                plVar6 = plVar33;
              }
            }
            if (plVar33 == plVar23) {
LAB_18016425d:
              plVar18 = (longlong *)*plVar23;
              if ((plVar33 == plVar18) || (plVar33 == plVar23)) {
                if ((plVar23[4] != 0) && (local_3320 != 0)) {
                  uVar40 = 0;
                  plVar33 = plVar18;
                  if ((int)plVar18[6] != 0) {
                    pbVar11 = local_3328;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[plVar18[5] - (longlong)local_3328];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if ((int)(bVar2 - uVar29) < 1) goto LAB_180164357;
                  }
LAB_180164328:
                  uVar40 = uVar40 & 0xffffffffffffff00;
LAB_18016432b:
                  if (plVar33 != (longlong *)0x0) {
                    local_34e8 = &local_3330;
                    map_insert_node_str_60(plVar23,&local_3350,plVar33,uVar40);
                    plVar33 = local_3350;
                    goto LAB_180164377;
                  }
                }
              }
              else {
                plVar18 = (longlong *)FUN_180772760(plVar33);
                if (local_3320 != 0) {
                  if ((int)plVar33[6] != 0) {
                    pbVar11 = local_3328;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[plVar33[5] - (longlong)local_3328];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if ((int)(bVar2 - uVar29) < 1) goto LAB_180164357;
                  }
                  if ((int)plVar18[6] != 0) {
                    pbVar11 = (byte *)plVar18[5];
                    uVar40 = (longlong)local_3328 - (longlong)pbVar11;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[uVar40];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if (0 < (int)(bVar2 - uVar29)) {
                      if (*plVar33 == 0) goto LAB_180164328;
                      uVar40 = CONCAT71((int7)(uVar40 >> 8),1);
                      plVar33 = plVar18;
                      goto LAB_18016432b;
                    }
                  }
                }
              }
LAB_180164357:
              puVar19 = (undefined8 *)map_emplace_str_60(plVar23,local_3288);
              plVar33 = (longlong *)*puVar19;
              local_3350 = plVar33;
            }
            else if ((int)plVar33[6] != 0) {
              if (local_3320 != 0) {
                pbVar11 = (byte *)plVar33[5];
                lVar37 = (longlong)local_3328 - (longlong)pbVar11;
                do {
                  bVar2 = *pbVar11;
                  uVar29 = (uint)pbVar11[lVar37];
                  if (bVar2 != uVar29) break;
                  pbVar11 = pbVar11 + 1;
                } while (uVar29 != 0);
                if ((int)(bVar2 - uVar29) < 1) goto LAB_180164377;
              }
              goto LAB_18016425d;
            }
LAB_180164377:
            puVar38 = (undefined4 *)plVar33[9];
            if (puVar38 < (undefined4 *)plVar33[10]) {
              plVar33[9] = (longlong)(puVar38 + 1);
              *puVar38 = (int)puVar1;
            }
            else {
              _Src = (undefined4 *)plVar33[8];
              lVar37 = (longlong)puVar38 - (longlong)_Src >> 2;
              if (lVar37 == 0) {
                lVar37 = 1;
LAB_1801643b7:
                _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 * 4,(char)plVar33[0xb]);
                puVar38 = (undefined4 *)plVar33[9];
                _Src = (undefined4 *)plVar33[8];
              }
              else {
                lVar37 = lVar37 * 2;
                if (lVar37 != 0) goto LAB_1801643b7;
                _Dst = (undefined4 *)0x0;
              }
              puVar20 = _Dst;
              if (_Src != puVar38) {
                pvVar21 = memmove(_Dst,_Src,(longlong)puVar38 - (longlong)_Src);
                puVar20 = (undefined4 *)
                          ((longlong)pvVar21 + ((longlong)puVar38 - (longlong)_Src >> 2) * 4);
              }
              *puVar20 = (int)puVar1;
              if (plVar33[8] != 0) {
                FUN_18074b280();
              }
              plVar33[8] = (longlong)_Dst;
              plVar33[9] = (longlong)(puVar20 + 1);
              plVar33[10] = (longlong)(_Dst + lVar37);
              plVar23 = local_3420;
            }
            local_3330 = rglVarString::vftable;
            if (local_3328 != (byte *)0x0) {
              FUN_18074b280();
            }
            local_3328 = (byte *)0x0;
            local_3318 = 0;
            local_3330 = rglString_base::vftable;
            local_3390 = rglVarString::vftable;
            if (local_3388 != 0) {
              FUN_18074b280();
            }
            local_3388 = 0;
            local_3378 = 0;
            local_3390 = rglString_base::vftable;
            lVar10 = lVar10 + 0x20;
            pcVar15 = local_3498;
          } while (lVar10 != lStack_32d8);
        }
        array_delete_all_and_free(&local_32e0);
        local_3370 = rglVarString::vftable;
        if (local_3368 != 0) {
          FUN_18074b280();
        }
        local_3368 = 0;
        local_3358 = 0;
        local_3370 = rglString_base::vftable;
        local_34a0 = rglVarString::vftable;
        if (pcVar15 != (char *)0x0) {
          FUN_18074b280(pcVar15);
        }
        local_3498 = (char *)0x0;
        local_3488 = local_3488 & 0xffffffff00000000;
        local_34a0 = rglString_base::vftable;
        local_3440 = rglVarString::vftable;
        if (ppuStack_3438 != (undefined **)0x0) {
          FUN_18074b280();
        }
        ppuStack_3438 = (undefined **)0x0;
        local_3428 = 0;
        local_3440 = rglString_base::vftable;
        local_3460 = rglVarString::vftable;
        if (local_3458 != (char *)0x0) {
          FUN_18074b280();
        }
        local_3458 = (char *)0x0;
        local_3448 = local_3448 & 0xffffffff00000000;
        local_3460 = rglString_base::vftable;
        local_34c8 = rglVarString::vftable;
        if (local_34c0 != (undefined1 *)0x0) {
          FUN_18074b280(local_34c0);
        }
        local_34c0 = (undefined1 *)0x0;
        local_34b0 = (ulonglong)local_34b0._4_4_ << 0x20;
        local_34c8 = rglString_base::vftable;
        local_33f8 = rglVarString::vftable;
        if (local_33f0 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_33f0 = (byte *)0x0;
        local_33e0 = local_33e0 & 0xffffffff00000000;
        local_33f8 = rglString_base::vftable;
        local_34a8 = local_34a8 + 1;
        local_3348 = local_3348 + 1;
        lVar37 = *local_3338;
        puVar19 = (undefined8 *)(local_34d0 + 0x8e8);
        param_1 = local_34d0;
        uVar29 = local_34d8;
      } while ((ulonglong)(longlong)local_34a8 < (ulonglong)(local_3338[1] - lVar37 >> 5));
    }
    plVar23 = (longlong *)local_3420[1];
    plVar18 = local_3420;
    if (plVar23 != local_3420) {
      do {
        if (1 < (ulonglong)(plVar23[9] - plVar23[8] >> 2)) {
          local_3440 = (undefined **)0x0;
          ppuStack_3438 = (undefined **)0x0;
          local_3430 = (undefined **)0x0;
          local_3428 = 3;
          local_34a8 = 0;
          lVar10 = plVar23[9];
          lVar37 = plVar23[8];
          ppuVar34 = (undefined **)0x0;
          _Dst_00 = (undefined **)0x0;
          if (lVar10 - lVar37 >> 2 != 0) {
            local_34d0 = 0;
            ppuVar22 = ppuVar34;
            _Src_00 = _Dst_00;
            do {
              iVar47 = *(int *)(local_34d0 + lVar37);
              if ((iVar47 < 0) ||
                 ((ulonglong)(local_3340[1] - *local_3340 >> 5) <= (ulonglong)(longlong)iVar47)) {
                lVar10 = FUN_180724280();
              }
              else {
                lVar10 = (longlong)iVar47 * 0x20 + *local_3340;
              }
              local_3480 = rglVarString::vftable;
              local_3468 = 0;
              local_3478 = (void *)0x0;
              local_3470 = 0;
              local_34d8 = uVar29 | 0x20;
              uVar29 = *(uint *)(lVar10 + 0x10);
              uVar40 = (ulonglong)uVar29;
              if (*(longlong *)(lVar10 + 8) != 0) {
                FUN_180722b50(&local_3480,uVar40);
              }
              pvVar21 = local_3478;
              if (uVar29 != 0) {
                memcpy(local_3478,*(void **)(lVar10 + 8),uVar40);
              }
              if (pvVar21 != (void *)0x0) {
                *(undefined1 *)(uVar40 + (longlong)pvVar21) = 0;
              }
              local_3468 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_3468);
              local_3470 = uVar29;
              FUN_180722b50(&local_3480,uVar29 + 9);
              *(undefined8 *)((ulonglong)local_3470 + (longlong)local_3478) =
                   s_SceneObj__180ae9738._0_8_;
              *(undefined2 *)((char *)((ulonglong)local_3470 + (longlong)local_3478) + 8) =
                   s_SceneObj__180ae9738._8_2_;
              local_3470 = uVar29 + 9;
              lVar10 = FUN_180723070(&local_3480,&local_3370,plVar23 + 4);
              local_34c8 = rglVarString::vftable;
              local_34b0 = 0;
              local_34c0 = (void *)0x0;
              local_34b8 = 0;
              local_34d8 = local_34d8 | 0x40;
              uVar24 = *(uint *)(lVar10 + 0x10);
              uVar40 = (ulonglong)uVar24;
              if (*(longlong *)(lVar10 + 8) != 0) {
                FUN_180722b50(&local_34c8,uVar40);
              }
              puVar13 = local_34c0;
              if (uVar24 != 0) {
                memcpy(local_34c0,*(void **)(lVar10 + 8),uVar40);
              }
              if (puVar13 != (void *)0x0) {
                *(undefined1 *)(uVar40 + (longlong)puVar13) = 0;
              }
              local_34b0 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(uint)local_34b0);
              uVar29 = uVar24 + 6;
              local_34b8 = uVar24;
              FUN_180722b50(&local_34c8,(ulonglong)uVar29);
              puVar13 = local_34c0;
              uVar40 = (ulonglong)local_34b8;
              *(undefined4 *)(uVar40 + (longlong)local_34c0) = s__scene_180ae9724._0_4_;
              *(undefined2 *)(uVar40 + 4 + (longlong)local_34c0) = s__scene_180ae9724._4_2_;
              *(char *)(uVar40 + 6 + (longlong)local_34c0) = s__scene_180ae9724[6];
              local_34a0 = rglVarString::vftable;
              local_3488 = 0;
              local_3498 = (void *)0x0;
              local_3490 = 0;
              local_34d8 = local_34d8 | 0x80;
              local_34b8 = uVar29;
              if (local_34c0 != (void *)0x0) {
                FUN_180722b50(&local_34a0,uVar29);
              }
              pcVar15 = local_3498;
              if (uVar29 != 0) {
                memcpy(local_3498,puVar13,(ulonglong)uVar29);
              }
              if (pcVar15 != (void *)0x0) {
                *(undefined1 *)((ulonglong)uVar29 + (longlong)pcVar15) = 0;
              }
              local_3488 = CONCAT44(local_34b0._4_4_,(undefined4)local_3488);
              uVar24 = uVar24 + 0xd;
              local_3490 = uVar29;
              FUN_180722b50(&local_34a0,uVar24);
              uVar29 = local_34d8;
              *(char (*) [8])((ulonglong)local_3490 + (longlong)local_3498) = s__xscene_180ae9748;
              local_34d8 = local_34d8 & 0xffffffbf;
              local_34c8 = rglVarString::vftable;
              local_3490 = uVar24;
              if (puVar13 != (void *)0x0) {
                FUN_18074b280(puVar13);
              }
              local_34c0 = (undefined1 *)0x0;
              local_34b0 = local_34b0 & 0xffffffff00000000;
              local_34c8 = rglString_base::vftable;
              local_3370 = rglVarString::vftable;
              if (local_3368 != 0) {
                FUN_18074b280();
              }
              local_3368 = 0;
              local_3358 = 0;
              local_3370 = rglString_base::vftable;
              uVar29 = uVar29 & 0xffffff9f;
              local_3480 = rglVarString::vftable;
              local_34d8 = uVar29;
              if (local_3478 != (void *)0x0) {
                FUN_18074b280();
              }
              local_3478 = (void *)0x0;
              local_3468 = local_3468 & 0xffffffff00000000;
              local_3480 = rglString_base::vftable;
              cVar7 = FUN_18071fdd0(&local_34a0);
              ppuVar34 = ppuVar22;
              _Dst_00 = _Src_00;
              if (cVar7 != '\0') {
                local_33d8 = (undefined4 *)(plVar23[8] + local_34d0);
                if (ppuVar22 < local_3430) {
                  ppuVar34 = (undefined **)((longlong)ppuVar22 + 4);
                  *(undefined4 *)ppuVar22 = *local_33d8;
                  ppuStack_3438 = ppuVar34;
                }
                else {
                  lVar10 = (longlong)ppuVar22 - (longlong)_Src_00 >> 2;
                  if (lVar10 == 0) {
                    lVar37 = 1;
LAB_1801649c0:
                    _Dst_00 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 * 4,3);
                  }
                  else {
                    lVar37 = lVar10 * 2;
                    if (lVar37 != 0) goto LAB_1801649c0;
                    _Dst_00 = (undefined **)0x0;
                  }
                  ppuVar34 = _Dst_00;
                  if (_Src_00 != ppuVar22) {
                    pvVar21 = memmove(_Dst_00,_Src_00,(longlong)ppuVar22 - (longlong)_Src_00);
                    ppuVar34 = (undefined **)((longlong)pvVar21 + lVar10 * 4);
                  }
                  *(undefined4 *)ppuVar34 = *local_33d8;
                  ppuVar34 = (undefined **)((longlong)ppuVar34 + 4);
                  if (_Src_00 != (undefined **)0x0) {
                    FUN_18074b280(_Src_00);
                  }
                  local_3430 = (undefined **)((longlong)_Dst_00 + lVar37 * 4);
                  uVar29 = local_34d8;
                  local_3440 = _Dst_00;
                  ppuStack_3438 = ppuVar34;
                }
              }
              lVar10 = local_34d0;
              uVar29 = uVar29 & 0xffffff7f;
              local_34a0 = rglVarString::vftable;
              local_34d8 = uVar29;
              if (local_3498 != (void *)0x0) {
                FUN_18074b280();
              }
              local_3498 = (char *)0x0;
              local_3488 = local_3488 & 0xffffffff00000000;
              local_34a0 = rglString_base::vftable;
              local_34a8 = local_34a8 + 1;
              local_34d0 = lVar10 + 4;
              lVar10 = plVar23[9];
              lVar37 = plVar23[8];
              ppuVar22 = ppuVar34;
              plVar18 = local_3420;
              _Src_00 = _Dst_00;
            } while ((ulonglong)(longlong)local_34a8 < (ulonglong)(lVar10 - lVar37 >> 2));
          }
          pppuVar46 = (undefined ***)(plVar23 + 8);
          uVar40 = (longlong)ppuVar34 - (longlong)_Dst_00 >> 2;
          if ((lVar10 - lVar37 >> 2 != uVar40) && (pppuVar46 != &local_3440)) {
            if ((ulonglong)(plVar23[10] - lVar37 >> 2) < uVar40) {
              if (uVar40 == 0) {
                ppuVar22 = (undefined **)0x0;
              }
              else {
                ppuVar22 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,uVar40 * 4,(char)plVar23[0xb]);
              }
              copy_int_elements(_Dst_00,ppuVar34,ppuVar22);
              if (*pppuVar46 != (undefined **)0x0) {
                FUN_18074b280();
              }
              *pppuVar46 = ppuVar22;
              lVar10 = (longlong)ppuVar22 + uVar40 * 4;
              plVar23[10] = lVar10;
            }
            else {
              uVar42 = lVar10 - lVar37 >> 2;
              if (uVar42 < uVar40) {
                puVar1 = (undefined4 *)((longlong)_Dst_00 + uVar42 * 4);
                copy_int_elements(_Dst_00,puVar1);
                lVar10 = copy_int_elements(puVar1,ppuVar34,plVar23[9]);
              }
              else {
                lVar10 = copy_int_elements(_Dst_00,ppuVar34);
              }
            }
            plVar23[9] = lVar10;
          }
          uVar29 = local_34d8;
          if ((1 < uVar40) &&
             (((int)plVar23[6] != 0x12 ||
              (iVar47 = strcmp((char *)plVar23[5],"temp_mission_scene"), uVar29 = local_34d8,
              iVar47 != 0)))) {
            iVar47 = *(int *)((longlong)_Dst_00 + (uVar40 - 1) * 4);
            lVar10 = *local_3338;
            local_3248 = rglConstString<64>::vftable;
            local_3240 = local_3230;
            local_3230[0] = '\0';
            local_3238 = 8;
            strcpy_s(local_3230,0x40,"NavalDLC");
            uVar29 = local_34d8 | 1;
            local_34d8 = uVar29;
            FUN_180724eb0((longlong)iVar47 * 0x20 + lVar10,&local_3248,1);
          }
          if ((uVar29 & 1) != 0) {
            uVar29 = uVar29 & 0xfffffffe;
            local_3248 = rglString_base::vftable;
            local_34d8 = uVar29;
          }
          if (_Dst_00 != (undefined **)0x0) {
            FUN_18074b280(_Dst_00);
          }
        }
        plVar23 = (longlong *)FUN_180772760();
      } while (plVar23 != plVar18);
    }
  }
  return;
}



/* engine_load_managed_assembly @ 0x180173ea0 */

void engine_load_managed_assembly(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong *local_58;
  undefined4 uStack_50;
  undefined **local_48;
  undefined1 *local_40;
  uint local_38;
  undefined8 local_30;
  
  (*(code *)DAT_180d9da28[0x1d])("TaleWorlds.Engine","TaleWorlds.Engine.EngineManaged");
  (*(code *)DAT_180d9da28[0x1f])("Engine",managed_interface_register_object);
  FUN_18038f610(param_1);
  (**(code **)(param_1 + 0x78))();
  *(longlong *)(param_1 + 0x10) = param_1;
  lVar2 = DAT_180d91cf0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (undefined1 *)0x0;
  local_38 = 0;
  uVar1 = *(uint *)(DAT_180d91cf0 + 0x1e8);
  if (*(longlong *)(DAT_180d91cf0 + 0x1e0) == 0) {
LAB_180173f9d:
    if (uVar1 != 0) {
      memcpy(local_40,*(void **)(lVar2 + 0x1e0),(ulonglong)uVar1);
    }
  }
  else if (uVar1 != 0) {
    uVar3 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      uVar3 = 0x10;
    }
    local_40 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
    *local_40 = 0;
    uVar4 = FUN_18074b310(local_40);
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    goto LAB_180173f9d;
  }
  if (local_40 != (undefined1 *)0x0) {
    local_40[uVar1] = 0;
  }
  local_30 = CONCAT44(*(undefined4 *)(lVar2 + 500),(uint)local_30);
  local_38 = uVar1;
  if (uVar1 + 5 != 0) {
    uVar3 = uVar1 + 6;
    if (local_40 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_40 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_40 = 0;
    }
    else {
      if (uVar3 <= (uint)local_30) goto LAB_180174036;
      local_40 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_40,uVar3,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_40);
    local_30 = CONCAT44(local_30._4_4_,uVar4);
  }
LAB_180174036:
  *(undefined4 *)(local_40 + local_38) = DAT_180ade488;
  *(undefined2 *)(local_40 + (ulonglong)local_38 + 4) = DAT_180ade48c;
  local_38 = uVar1 + 5;
  (**(code **)(*DAT_180d9da28 + 0x50))(DAT_180d9da28,&local_48);
  (**(code **)(DAT_180d95e48 + 0x38))();
  local_58 = *(longlong **)(DAT_180d91cf0 + 0x428);
  if (local_58 == (longlong *)0x0) {
    uStack_50 = 0xffffffff;
  }
  else {
    uStack_50 = (**(code **)(*local_58 + 8))(local_58);
  }
  (**(code **)(DAT_180d95e48 + 0x80))(&local_58);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18018c5a0 @ 0x18018c5a0 */

undefined8 *
FUN_18018c5a0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 extraout_XMM0_Da;
  
  uVar4 = atoi(*(char **)(*param_4 + 8));
  if (uVar4 < 5) {
    config_apply_quality_preset(extraout_XMM0_Da,uVar4);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,4);
    puVar1 = (undefined4 *)param_2[1];
    *puVar1 = DAT_180aeaf1c;
    *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
    *(undefined4 *)(param_2 + 2) = 4;
  }
  else {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x43);
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._24_8_;
    *(undefined8 *)(pcVar2 + 0x10) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._16_8_;
    *(undefined8 *)(pcVar2 + 0x18) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._40_8_;
    *(undefined8 *)(pcVar2 + 0x20) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._32_8_;
    *(undefined8 *)(pcVar2 + 0x28) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._56_8_;
    *(undefined8 *)(pcVar2 + 0x30) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._48_8_;
    *(undefined8 *)(pcVar2 + 0x38) = uVar3;
    *(undefined4 *)(pcVar2 + 0x40) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._64_4_;
    *(undefined4 *)(param_2 + 2) = 0x43;
  }
  return param_2;
}



/* FUN_180190e60 @ 0x180190e60 */

void FUN_180190e60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar5 = 0xfffffffffffffffe;
    uVar3 = 0;
    param_1[9] = 0;
    plVar1 = param_1 + 5;
    uVar4 = uVar3;
    if (param_1[6] - *plVar1 >> 3 != 0) {
      do {
        FUN_180190e60(*(undefined8 *)(uVar4 + *plVar1));
        *(undefined8 *)(uVar4 + *plVar1) = 0;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        uVar4 = uVar4 + 8;
      } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)(param_1[6] - *plVar1 >> 3));
    }
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(param_1 + 10,0,0,param_4,uVar5);
    }
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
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



/* engine_message_pump @ 0x180195540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void engine_message_pump(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined1 auStack_98 [32];
  longlong local_78;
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
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x218,8,3);
  lVar1 = DAT_180d8dce8 + 0x98;
  lVar2 = DAT_180d8dce8 + 0xa8;
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xc;
  local_68 = plVar5;
  strcpy_s(local_30,0x10,"Message Pump");
  local_78 = lVar1;
  FUN_180242580(plVar5,&local_48,3,lVar2);
  *plVar5 = (longlong)rglPersistent_background_thread::vftable;
  *plVar5 = (longlong)rglMessage_pump_thread::vftable;
  *(undefined1 *)(plVar5 + 0x41) = 0;
  *(longlong **)(param_1 + 0x140) = plVar5;
  local_48 = rglString_base::vftable;
  *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x210) = param_1;
  FUN_180242c50(*(undefined8 *)(param_1 + 0x140));
  local_68 = *(longlong **)(param_1 + 0x140);
  vector_push_back(DAT_180d8dce8 + 0x68,&local_68);
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  local_68 = plVar5;
  concurrent_task_base_init(plVar5);
  *plVar5 = (longlong)rglWindow_creation_task::vftable;
  plVar5[0x19] = param_1;
  local_58 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  puVar3 = *(undefined8 **)(param_1 + 0x140);
  pcVar4 = *(code **)*puVar3;
  local_50 = &local_68;
  local_68 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  (*pcVar4)(puVar3,&local_68);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  *(undefined1 *)(DAT_180d91d58 + 0x2028) = 1;
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return;
}



/* FUN_18019da90 @ 0x18019da90 */

void FUN_18019da90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18019da90(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* FUN_1801a1b30 @ 0x1801a1b30 */

void FUN_1801a1b30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  undefined **local_30;
  char (*local_28) [8];
  undefined4 local_20;
  undefined8 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  FUN_1803d67b0();
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_path_navigator_180aec808._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_path_navigator_180aec808._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_path_navigator_180aec808._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_path_navigator_180aec808[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a1400,path_entity_movement_editor_ui,in_R9,uVar4);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_road_instance_180aec828._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_road_instance_180aec828._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_road_instance_180aec828._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803d9d50,road_spline_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_decal_instance_180aec818._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_decal_instance_180aec818._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_decal_instance_180aec818._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_decal_instance_180aec818[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,decal_instance_construct,decal_path_material_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_reverb_instance_180aec848._12_4_;
  uVar2 = s_reverb_instance_180aec848._8_4_;
  uVar1 = s_reverb_instance_180aec848._4_4_;
  *(undefined4 *)local_28 = s_reverb_instance_180aec848._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803df9e0,physics_snapshot_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s__debug_script_180aec838._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s__debug_script_180aec838._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s__debug_script_180aec838._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803e0490,editor_value_button_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_gi_partial_bake_probe_180aec870._12_4_;
  uVar2 = s_gi_partial_bake_probe_180aec870._8_4_;
  uVar1 = s_gi_partial_bake_probe_180aec870._4_4_;
  *(undefined4 *)local_28 = s_gi_partial_bake_probe_180aec870._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_gi_partial_bake_probe_180aec870._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_gi_partial_bake_probe_180aec870._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1801a11e0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_terrain_mesh_exporter_180aec858._12_4_;
  uVar2 = s_terrain_mesh_exporter_180aec858._8_4_;
  uVar1 = s_terrain_mesh_exporter_180aec858._4_4_;
  *(undefined4 *)local_28 = s_terrain_mesh_exporter_180aec858._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_terrain_mesh_exporter_180aec858._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_terrain_mesh_exporter_180aec858._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1803e0790,editor_generate_button_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x17);
  uVar3 = s_worldmap_budget_checker_180aec898._12_4_;
  uVar2 = s_worldmap_budget_checker_180aec898._8_4_;
  uVar1 = s_worldmap_budget_checker_180aec898._4_4_;
  *(undefined4 *)local_28 = s_worldmap_budget_checker_180aec898._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_worldmap_budget_checker_180aec898._16_8_;
  local_20 = 0x17;
  FUN_1803d6de0(&local_30,FUN_1803e0b60,mesh_check_fix_nodes_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_river_generator_180aec888._12_4_;
  uVar2 = s_river_generator_180aec888._8_4_;
  uVar1 = s_river_generator_180aec888._4_4_;
  *(undefined4 *)local_28 = s_river_generator_180aec888._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803e1550,river_flowmap_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_road_generator_180aec8c0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_road_generator_180aec8c0._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_road_generator_180aec8c0._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_road_generator_180aec8c0[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1803e6bf0,path_decal_connection_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_comment_script_180aec8b0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_comment_script_180aec8b0._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_comment_script_180aec8b0._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_comment_script_180aec8b0[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1803e6ed0,editor_text_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x11);
  uVar3 = s_child_level_fixer_180aec8e8._12_4_;
  uVar2 = s_child_level_fixer_180aec8e8._8_4_;
  uVar1 = s_child_level_fixer_180aec8e8._4_4_;
  *(undefined4 *)local_28 = s_child_level_fixer_180aec8e8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_child_level_fixer_180aec8e8._16_2_;
  local_20 = 0x11;
  FUN_1803d6de0(&local_30,FUN_1803e73d0,editor_selection_set_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_terrain_slope_tool_180aec8d0._12_4_;
  uVar2 = s_terrain_slope_tool_180aec8d0._8_4_;
  uVar1 = s_terrain_slope_tool_180aec8d0._4_4_;
  *(undefined4 *)local_28 = s_terrain_slope_tool_180aec8d0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_terrain_slope_tool_180aec8d0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_terrain_slope_tool_180aec8d0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1803e77f0,terrain_snap_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xb);
  *local_28 = (char  [8])s_mesh_bender_180aec920._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_mesh_bender_180aec920._8_4_;
  local_20 = 0xb;
  FUN_1803d6de0(&local_30,FUN_1801a1280,mesh_bender_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x1c);
  uVar3 = s_reflective_entity_duplicator_180aec900._12_4_;
  uVar2 = s_reflective_entity_duplicator_180aec900._8_4_;
  uVar1 = s_reflective_entity_duplicator_180aec900._4_4_;
  *(undefined4 *)local_28 = s_reflective_entity_duplicator_180aec900._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_reflective_entity_duplicator_180aec900._16_8_;
  *(undefined4 *)((longlong)local_28 + 0x18) = s_reflective_entity_duplicator_180aec900._24_4_;
  *(char *)((longlong)local_28 + 0x1c) = s_reflective_entity_duplicator_180aec900[0x1c];
  local_20 = 0x1c;
  FUN_1803d6de0(&local_30,FUN_1803e7a50,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_ship_visual_creator_180aec940._12_4_;
  uVar2 = s_ship_visual_creator_180aec940._8_4_;
  uVar1 = s_ship_visual_creator_180aec940._4_4_;
  *(undefined4 *)local_28 = s_ship_visual_creator_180aec940._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_ship_visual_creator_180aec940._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803e7cd0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_mass_selection_180aec930._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_mass_selection_180aec930._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_mass_selection_180aec930._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_mass_selection_180aec930[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a1230,scene_editor_selection_tools_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_object_mover_180aec968._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_object_mover_180aec968._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_object_mover_180aec968[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1801a1360,wind_movement_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x14);
  uVar3 = s_multi_material_paint_180aec7a0._12_4_;
  uVar2 = s_multi_material_paint_180aec7a0._8_4_;
  uVar1 = s_multi_material_paint_180aec7a0._4_4_;
  *(undefined4 *)local_28 = s_multi_material_paint_180aec7a0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_multi_material_paint_180aec7a0._16_4_;
  *(char *)((longlong)local_28 + 0x14) = s_multi_material_paint_180aec7a0[0x14];
  local_20 = 0x14;
  FUN_1803d6de0(&local_30,FUN_1801a1320,grass_layer_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_ReflectionCapturer_180aec7e0._12_4_;
  uVar2 = s_ReflectionCapturer_180aec7e0._8_4_;
  uVar1 = s_ReflectionCapturer_180aec7e0._4_4_;
  *(undefined4 *)local_28 = s_ReflectionCapturer_180aec7e0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_ReflectionCapturer_180aec7e0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_ReflectionCapturer_180aec7e0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1801a1890,envmap_probe_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_sound_emitter_180aec958._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_sound_emitter_180aec958._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_sound_emitter_180aec958._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,wrapper_construct,sound_event_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_AmbientSoundEmitter_180aec990._12_4_;
  uVar2 = s_AmbientSoundEmitter_180aec990._8_4_;
  uVar1 = s_AmbientSoundEmitter_180aec990._4_4_;
  *(undefined4 *)local_28 = s_AmbientSoundEmitter_180aec990._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_AmbientSoundEmitter_180aec990._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803ea690,master_sound_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_Town_Entity_Manager_180aec978._12_4_;
  uVar2 = s_Town_Entity_Manager_180aec978._8_4_;
  uVar1 = s_Town_Entity_Manager_180aec978._4_4_;
  *(undefined4 *)local_28 = s_Town_Entity_Manager_180aec978._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_Town_Entity_Manager_180aec978._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803ed180,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_Town_Scene_Manager_180aec9b8._12_4_;
  uVar2 = s_Town_Scene_Manager_180aec9b8._8_4_;
  uVar1 = s_Town_Scene_Manager_180aec9b8._4_4_;
  *(undefined4 *)local_28 = s_Town_Scene_Manager_180aec9b8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_Town_Scene_Manager_180aec9b8._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_Town_Scene_Manager_180aec9b8[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1803ed8c0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xb);
  *local_28 = (char  [8])s_SoundSpline_180aec9a8._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_SoundSpline_180aec9a8._8_4_;
  local_20 = 0xb;
  FUN_1803d6de0(&local_30,FUN_1801a1450,sound_event_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x16);
  uVar3 = s_mesh_seasonal_material_180aec9e8._12_4_;
  uVar2 = s_mesh_seasonal_material_180aec9e8._8_4_;
  uVar1 = s_mesh_seasonal_material_180aec9e8._4_4_;
  *(undefined4 *)local_28 = s_mesh_seasonal_material_180aec9e8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_mesh_seasonal_material_180aec9e8._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_mesh_seasonal_material_180aec9e8._20_2_;
  *(char *)((longlong)local_28 + 0x16) = s_mesh_seasonal_material_180aec9e8[0x16];
  local_20 = 0x16;
  FUN_1803d6de0(&local_30,FUN_1801a12d0,seasonal_material_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_animation_instance_180aec9d0._12_4_;
  uVar2 = s_animation_instance_180aec9d0._8_4_;
  uVar1 = s_animation_instance_180aec9d0._4_4_;
  *(undefined4 *)local_28 = s_animation_instance_180aec9d0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_animation_instance_180aec9d0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_animation_instance_180aec9d0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_18019f9b0,animation_component_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,7);
  *local_28 = s_rotator_180aeca18;
  local_20 = 7;
  FUN_1803d6de0(&local_30,FUN_1803efae0,editor_speed_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_camera_instance_180aec598._12_4_;
  uVar2 = s_camera_instance_180aec598._8_4_;
  uVar1 = s_camera_instance_180aec598._4_4_;
  *(undefined4 *)local_28 = s_camera_instance_180aec598._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_18019fd80,render_capture_camera_settings);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_SkeletalMeshEditer_180aec7c8._12_4_;
  uVar2 = s_SkeletalMeshEditer_180aec7c8._8_4_;
  uVar1 = s_SkeletalMeshEditer_180aec7c8._4_4_;
  *(undefined4 *)local_28 = s_SkeletalMeshEditer_180aec7c8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_SkeletalMeshEditer_180aec7c8._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_SkeletalMeshEditer_180aec7c8[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1801a18e0,ragdoll_enabled_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x10);
  uVar3 = s_flickering_light_180aeca00._12_4_;
  uVar2 = s_flickering_light_180aeca00._8_4_;
  uVar1 = s_flickering_light_180aeca00._4_4_;
  *(undefined4 *)local_28 = s_flickering_light_180aeca00._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(char *)((longlong)local_28 + 0x10) = s_flickering_light_180aeca00[0x10];
  local_20 = 0x10;
  FUN_1803d6de0(&local_30,FUN_1803f0380,light_flicker_mode_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_path_converger_180aeca38._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_path_converger_180aeca38._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_path_converger_180aeca38._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_path_converger_180aeca38[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a13b0,path_entity_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x17);
  uVar3 = s_face_visual_test_script_180aeca20._12_4_;
  uVar2 = s_face_visual_test_script_180aeca20._8_4_;
  uVar1 = s_face_visual_test_script_180aeca20._4_4_;
  *(undefined4 *)local_28 = s_face_visual_test_script_180aeca20._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_face_visual_test_script_180aeca20._16_8_;
  local_20 = 0x17;
  FUN_1803d6de0(&local_30,FUN_1801a1170,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x1b);
  uVar3 = s_physics_test_manager_script_180aeca58._12_4_;
  uVar2 = s_physics_test_manager_script_180aeca58._8_4_;
  uVar1 = s_physics_test_manager_script_180aeca58._4_4_;
  *(undefined4 *)local_28 = s_physics_test_manager_script_180aeca58._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_physics_test_manager_script_180aeca58._16_8_;
  *(undefined4 *)((longlong)local_28 + 0x18) = s_physics_test_manager_script_180aeca58._24_4_;
  local_20 = 0x1b;
  FUN_1803d6de0(&local_30,FUN_1801a1760,physics_test_reset_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_physics_test_180aeca48._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_physics_test_180aeca48._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_physics_test_180aeca48[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1801a15e0,test_type_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x14);
  uVar3 = s_disable_cloth_script_180aecaa0._12_4_;
  uVar2 = s_disable_cloth_script_180aecaa0._8_4_;
  uVar1 = s_disable_cloth_script_180aecaa0._4_4_;
  *(undefined4 *)local_28 = s_disable_cloth_script_180aecaa0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_disable_cloth_script_180aecaa0._16_4_;
  *(char *)((longlong)local_28 + 0x14) = s_disable_cloth_script_180aecaa0[0x14];
  local_20 = 0x14;
  FUN_1803d6de0(&local_30,FUN_18019fa10,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x21);
  uVar3 = s_show_component_bbox_radius_scrip_180aeca78._12_4_;
  uVar2 = s_show_component_bbox_radius_scrip_180aeca78._8_4_;
  uVar1 = s_show_component_bbox_radius_scrip_180aeca78._4_4_;
  *(undefined4 *)local_28 = s_show_component_bbox_radius_scrip_180aeca78._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  uVar3 = s_show_component_bbox_radius_scrip_180aeca78._28_4_;
  uVar2 = s_show_component_bbox_radius_scrip_180aeca78._24_4_;
  uVar1 = s_show_component_bbox_radius_scrip_180aeca78._20_4_;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_show_component_bbox_radius_scrip_180aeca78._16_4_;
  *(undefined4 *)((longlong)local_28 + 0x14) = uVar1;
  *(undefined4 *)((longlong)local_28 + 0x18) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0x1c) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x20) = s_show_component_bbox_radius_scrip_180aeca78._32_2_;
  local_20 = 0x21;
  FUN_1803d6de0(&local_30,FUN_18019fac0,FUN_18019fc20);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_barrier_builder_180aecac8._12_4_;
  uVar2 = s_barrier_builder_180aecac8._8_4_;
  uVar1 = s_barrier_builder_180aecac8._4_4_;
  *(undefined4 *)local_28 = s_barrier_builder_180aecac8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803f1710,FUN_1803f36c0);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,10);
  *local_28 = (char  [8])s_water_body_180aecab8._0_8_;
  *(undefined2 *)((longlong)local_28 + 8) = s_water_body_180aecab8._8_2_;
  *(char *)((longlong)local_28 + 10) = s_water_body_180aecab8[10];
  local_20 = 10;
  FUN_1803d6de0(&local_30,FUN_1803f41d0,editor_water_prefab_widget);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_decal_placer_180aecaf0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_decal_placer_180aecaf0._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_decal_placer_180aecaf0[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1803f55b0,editor_decal_placement_settings);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_trajectory_visualizer_180aecad8._12_4_;
  uVar2 = s_trajectory_visualizer_180aecad8._8_4_;
  uVar1 = s_trajectory_visualizer_180aecad8._4_4_;
  *(undefined4 *)local_28 = s_trajectory_visualizer_180aecad8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_trajectory_visualizer_180aecad8._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_trajectory_visualizer_180aecad8._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1803f5700,editor_speed_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_water_flowmap_180aecb50._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_water_flowmap_180aecb50._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_water_flowmap_180aecb50._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803f6a90,_guard_check_icall);
  return;
}



/* mono_loading_step_init @ 0x1801a2e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 mono_loading_step_init(void)

{
  undefined ***********pppppppppppuVar1;
  undefined ************ppppppppppppuVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined **************ppppppppppppppuVar7;
  undefined *************pppppppppppppuVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  LPCSTR pCVar12;
  FARPROC pFVar13;
  longlong lVar14;
  undefined *************pppppppppppppuVar15;
  undefined **************ppppppppppppppuVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  undefined1 *puVar20;
  longlong *plVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 auStack_1b8 [32];
  undefined ***********local_198;
  undefined *************local_190;
  undefined *************local_188;
  undefined *************local_180;
  undefined ***********local_178;
  undefined **********local_170;
  LPCSTR local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [32];
  undefined **local_e0;
  char *local_d8;
  undefined4 local_d0;
  char local_c8 [32];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  lVar5 = DAT_180d91cf0;
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  pCVar12 = (LPCSTR)0x0;
  local_128 = 0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58490) && (_Init_thread_header(&DAT_180e58490), DAT_180e58490 == -1))
  {
    DAT_180e58498 = 0;
    atexit((_func_5014 *)&LAB_180a273c0);
    _Init_thread_footer(&DAT_180e58490);
  }
  local_150 = 0;
  iVar9 = *(int *)(lVar5 + 0x380);
  if (iVar9 == 0) {
    FUN_180248ac0();
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46f0;
    local_158 = &LAB_1801a46e0;
    local_180 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_188 = local_180;
    ppppppppppppppuVar16 = &local_180;
    uVar11 = DAT_180d8dce8;
    if (local_180 != (undefined *************)0x0) {
      (*(code *)(*local_180)[5])(local_180);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_180;
      (*(code *)(*local_180)[5])(local_180);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_180);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_188);
    iVar9 = *(int *)(lVar5 + 0x3a8);
    if (iVar9 == 2) {
      DAT_180d9da38 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      *DAT_180d9da38 = 0;
      DAT_180d9da38[1] = 0;
      DAT_180d9da38[2] = 0;
      mono_init_domain_config();
      mono_interface_init();
      iVar9 = *(int *)(lVar5 + 0x3a8);
    }
    if (iVar9 == 3) {
      DAT_180d9fc90 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      mono_init_trusted_platform_assemblies();
      puVar6 = DAT_180d9fc90;
      local_170 = (undefined **********)rglVarString::vftable;
      local_158 = (undefined1 *)0x0;
      local_168 = (LPCSTR)0x0;
      local_160 = (undefined1 *)((ulonglong)local_160 & 0xffffffff00000000);
      pCVar12 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
      *pCVar12 = '\0';
      local_168 = pCVar12;
      uVar10 = FUN_18074b310(pCVar12);
      uVar11 = s_coreclr_create_delegate_180b25ee0._8_8_;
      *(undefined8 *)pCVar12 = s_coreclr_create_delegate_180b25ee0._0_8_;
      *(undefined8 *)(pCVar12 + 8) = uVar11;
      *(undefined8 *)(pCVar12 + 0x10) = s_coreclr_create_delegate_180b25ee0._16_8_;
      local_160 = (undefined1 *)CONCAT44(local_160._4_4_,0x17);
      local_158._0_4_ = uVar10;
      pFVar13 = GetProcAddress((HMODULE)puVar6[2],pCVar12);
      local_170 = (undefined **********)rglVarString::vftable;
      FUN_18074b280();
      local_168 = (LPCSTR)0x0;
      local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
      local_170 = (undefined **********)rglString_base::vftable;
      if (pFVar13 != (FARPROC)0x0) {
        local_190 = (undefined *************)&local_180;
        local_198 = (undefined ***********)0x180b25ef8;
        (*pFVar13)(*puVar6,(ulonglong)*(uint *)(puVar6 + 1),"TaleWorlds.DotNet",
                   "TaleWorlds.DotNet.Controller");
        (*(code *)local_180)
                  (pass_controller_methods,pass_managed_initialize_method_pointer,
                   pass_managed_library_callback_method_pointers);
      }
    }
    if (*(int *)(lVar5 + 0x3a8) == 0) {
      local_178 = (undefined ***********)crash_write_dump(DAT_180d9d9a8,400,8,3);
      *local_178 = (undefined **********)ftdnManaged_interface::vftable;
      local_178[1] = (undefined **********)Managed_library_callbacks::vftable;
      local_178[2] = (undefined **********)0x0;
      local_180 = (undefined *************)(local_178 + 0x2d);
      *local_180 = (undefined ************)0x0;
      local_178[0x2e] = (undefined **********)0x0;
      local_178[0x2f] = (undefined **********)0x0;
      *(undefined4 *)(local_178 + 0x30) = 3;
      *(undefined2 *)(local_178 + 0x31) = 0;
      DAT_180d9da28 = (undefined ********)local_178;
      *(undefined4 *)((longlong)local_178 + 0x18c) = 0;
      *local_178 = (undefined **********)Null_managed_interface::vftable;
      *(undefined ************)(lVar5 + 0x40) = local_178;
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x2d8,8,3);
      uVar11 = managed_interface_ctor(uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 8))(*(longlong **)(lVar5 + 0x40),uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x88))
                (*(longlong **)(lVar5 + 0x318),*(undefined8 *)(lVar5 + 0x40));
    }
    else {
      local_178 = (undefined ***********)crash_write_dump(DAT_180d9d9a8,400,8,3);
      *local_178 = (undefined **********)ftdnManaged_interface::vftable;
      local_178[1] = (undefined **********)Managed_library_callbacks::vftable;
      local_178[2] = (undefined **********)0x0;
      local_180 = (undefined *************)(local_178 + 0x2d);
      *local_180 = (undefined ************)0x0;
      local_178[0x2e] = (undefined **********)0x0;
      local_178[0x2f] = (undefined **********)0x0;
      *(undefined4 *)(local_178 + 0x30) = 3;
      *(undefined2 *)(local_178 + 0x31) = 0;
      DAT_180d9da28 = (undefined ********)local_178;
      *(undefined4 *)((longlong)local_178 + 0x18c) = 0;
      *(undefined ************)(lVar5 + 0x40) = local_178;
      log_message_default(DAT_180d91db0,
                    "--------------Mono Loading Step::on_managed_interface_init--------------\n");
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x2d8,8,3);
      uVar11 = managed_interface_ctor(uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 8))(*(longlong **)(lVar5 + 0x40),uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x88))
                (*(longlong **)(lVar5 + 0x318),*(undefined8 *)(lVar5 + 0x40));
      log_message_default(DAT_180d91db0,
                    "--------------Mono Loading Step::managed_interface_init--------------\n");
      FUN_180722e70(&local_148,DAT_180d91cf0 + 0x3b0);
      FUN_180722e70(&local_170,DAT_180d91cf0 + 0x3d0);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 0x18))
                (*(longlong **)(lVar5 + 0x40),&local_148,&local_170);
      local_170 = (undefined **********)rglVarString::vftable;
      if (local_168 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_168 = (LPCSTR)0x0;
      local_158 = (undefined1 *)((ulonglong)local_158 & 0xffffffff00000000);
      local_170 = (undefined **********)rglString_base::vftable;
      local_148 = rglVarString::vftable;
      if (local_140 != (char *)0x0) {
        FUN_18074b280();
      }
      local_140 = (char *)0x0;
      local_130 = (ulonglong)local_130._4_4_ << 0x20;
      local_148 = rglString_base::vftable;
    }
    pppppppppppppuVar15 = local_188;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
LAB_1801a4020:
    if (pppppppppppppuVar15 == (undefined *************)0x0) {
      return local_150;
    }
    (*(code *)(*pppppppppppppuVar15)[7])();
    return local_150;
  }
  if (iVar9 == 1) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    lVar17 = DAT_180d91db8;
    plVar21 = *(longlong **)(DAT_180d91db8 + 0x138);
    if (plVar21 != *(longlong **)(DAT_180d91db8 + 0x140)) {
      do {
        lVar19 = *plVar21;
        if ((*(longlong *)(lVar19 + 0x15b8) == 0) && (*(int *)(lVar19 + 0x16c8) != 0)) {
          lVar14 = FUN_1802f0270(lVar17 + 0xac0,lVar19 + 0x16b8);
          if (lVar14 == 0) {
            uVar11 = crash_write_dump(DAT_180d9d9a8,0x50,0x10,3);
            lVar14 = construct_default_state(uVar11,lVar19 + 0x16b8);
            FUN_1802f0440(lVar17 + 0xac0,lVar14);
          }
          *(longlong *)(lVar19 + 0x15b8) = lVar14;
        }
        plVar21 = plVar21 + 1;
      } while (plVar21 != *(longlong **)(lVar17 + 0x140));
    }
    shader_resolve_stage_refs(lVar17);
    FUN_1801b3690();
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
    goto LAB_1801a4122;
  }
  if (iVar9 == 2) {
    if ((*(int *)(lVar5 + 0x3c) != -1) && (*(int *)(lVar5 + 0x3c) < 4)) {
      return 0;
    }
    *(undefined4 *)(lVar5 + 0x380) = 3;
    return 0;
  }
  if (iVar9 == 3) {
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)FUN_1802581c0;
    local_188 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_180 = local_188;
    ppppppppppppppuVar16 = &local_188;
    uVar11 = DAT_180d8dce8;
    if (local_188 != (undefined *************)0x0) {
      (*(code *)(*local_188)[5])(local_188);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_188;
      (*(code *)(*local_188)[5])(local_188);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_188);
    lVar17 = lVar5 + 0x388;
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_face_animation_records;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_postfx_graphs;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)&LAB_180258d40;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_decal_sets;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_decal_textures;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_skinned_decals;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)FUN_180256830;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_special_meshes;
    ppppppppppppppuVar16 = (undefined **************)simple_task_construct(uVar11,&local_170);
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      local_178 = (undefined ***********)ppppppppppppppuVar16;
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    local_178 = (undefined ***********)local_180;
    ppppppppppppppuVar7 = ppppppppppppppuVar16;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = (undefined *************)ppppppppppppppuVar16;
      (*(code *)ppppppppppppuVar2[7])();
      ppppppppppppppuVar7 = (undefined **************)local_180;
    }
    local_180 = (undefined *************)ppppppppppppppuVar7;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = (undefined *************)ppppppppppppppuVar16;
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    pppppppppppppuVar15 = local_180;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
    goto LAB_1801a4020;
  }
  if (iVar9 == 4) {
    plVar21 = *(longlong **)(lVar5 + 0x40);
    if (*(code **)(*plVar21 + 0x20) == FUN_18074e7f0) {
      uVar23 = (ulonglong)pCVar12;
      if (plVar21[0x2e] - plVar21[0x2d] >> 3 != 0) {
        do {
          (**(code **)**(undefined8 **)((longlong)pCVar12 + plVar21[0x2d]))();
          uVar22 = (int)uVar23 + 1;
          pCVar12 = (LPCSTR)((longlong)pCVar12 + 8);
          uVar23 = (ulonglong)uVar22;
        } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)(plVar21[0x2e] - plVar21[0x2d] >> 3))
        ;
      }
      *(undefined1 *)(plVar21 + 0x31) = 1;
    }
    else {
      (**(code **)(*plVar21 + 0x20))(plVar21);
    }
    plVar21 = *(longlong **)(DAT_180d9d998 + 0x18);
    lVar17 = (**(code **)(DAT_180d95e48 + 0x30))();
    puVar20 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar20 = *(undefined1 **)(lVar17 + 8);
    }
    FUN_180722ca0(&local_148,puVar20);
    lVar17 = (**(code **)(DAT_180d95e48 + 0x20))();
    puVar20 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar20 = *(undefined1 **)(lVar17 + 8);
    }
    FUN_180722ca0(&local_170,puVar20);
    pcVar3 = *(code **)(*plVar21 + 0x20);
    local_e0 = rglConstString<32>::vftable;
    local_d8 = local_c8;
    local_c8[0] = '\0';
    local_d0 = 0xd;
    strcpy_s(local_c8,0x20,"Build Version");
    local_118 = rglConstString<32>::vftable;
    local_110 = local_100;
    local_100[0] = '\0';
    local_108 = 7;
    strcpy_s(local_100,0x20,"Runtime");
    local_70 = rglConstString<32>::vftable;
    local_68 = local_58;
    local_58[0] = '\0';
    local_60 = 0xe;
    strcpy_s(local_58,0x20,"crash_tags.txt");
    local_198 = (undefined ***********)&local_148;
    (*pcVar3)(plVar21,&local_70,&local_118,&local_e0);
    local_70 = rglString_base::vftable;
    local_118 = rglString_base::vftable;
    local_e0 = rglString_base::vftable;
    pcVar3 = *(code **)(*plVar21 + 0x20);
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0xe;
    strcpy_s(local_90,0x20,"Build Platform");
    local_118 = rglConstString<32>::vftable;
    local_110 = local_100;
    local_100[0] = '\0';
    local_108 = 7;
    strcpy_s(local_100,0x20,"Runtime");
    local_e0 = rglConstString<32>::vftable;
    local_d8 = local_c8;
    local_c8[0] = '\0';
    local_d0 = 0xe;
    strcpy_s(local_c8,0x20,"crash_tags.txt");
    local_198 = &local_170;
    (*pcVar3)(plVar21,&local_e0,&local_118,&local_a8);
    local_e0 = rglString_base::vftable;
    local_118 = rglString_base::vftable;
    local_a8 = rglString_base::vftable;
    local_170 = (undefined **********)rglVarString::vftable;
    if (local_168 != (LPCSTR)0x0) {
      FUN_18074b280();
    }
    local_168 = (LPCSTR)0x0;
    local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
    local_170 = (undefined **********)rglString_base::vftable;
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = (ulonglong)local_130._4_4_ << 0x20;
    local_148 = rglString_base::vftable;
    log_message_default(DAT_180d91db0,
                  "--------------Mono Loading Step::rglScript_component_init--------------\n");
    FUN_1801a1b30();
    (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x90))();
    log_message_default(DAT_180d91db0,"--------------Mono Loading Step::rglTest_lib_init--------------\n")
    ;
    lVar17 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *(undefined4 *)(lVar17 + 0x19) = 0;
    *(undefined2 *)(lVar17 + 0x1d) = 0;
    *(undefined1 *)(lVar17 + 0x1f) = 0;
    *(undefined4 *)(lVar17 + 0x28) = 3;
    *(longlong *)lVar17 = lVar17;
    *(longlong *)(lVar17 + 8) = lVar17;
    *(undefined8 *)(lVar17 + 0x10) = 0;
    *(undefined1 *)(lVar17 + 0x18) = 0;
    *(undefined8 *)(lVar17 + 0x20) = 0;
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
    goto LAB_1801a4122;
  }
  if (iVar9 == 5) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_flora_layer_sets;
    local_188 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_180 = local_188;
    ppppppppppppppuVar16 = &local_188;
    uVar11 = DAT_180d8dce8;
    if (local_188 != (undefined *************)0x0) {
      (*(code *)(*local_188)[5])(local_188);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_188;
      (*(code *)(*local_188)[5])(local_188);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a4650;
    local_158 = &LAB_1801a4640;
    local_170 = (undefined **********)terrain_load_materials;
    local_168 = (LPCSTR)DAT_180d91d68;
    ppppppppppppppuVar16 = (undefined **************)simple_task_construct(uVar11,&local_170);
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      local_178 = (undefined ***********)ppppppppppppppuVar16;
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    local_178 = (undefined ***********)local_180;
    ppppppppppppppuVar7 = ppppppppppppppuVar16;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = (undefined *************)ppppppppppppppuVar16;
      (*(code *)ppppppppppppuVar2[7])();
      ppppppppppppppuVar7 = (undefined **************)local_180;
    }
    local_180 = (undefined *************)ppppppppppppppuVar7;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = (undefined *************)ppppppppppppppuVar16;
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_180);
    pppppppppppppuVar15 = local_180;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
    goto LAB_1801a4020;
  }
  if (iVar9 == 6) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x128))
              (*(longlong **)(DAT_180d91cf0 + 0x318),0);
    load_prefabs_2();
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
LAB_1801a4122:
    *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    return local_150;
  }
  if (iVar9 == 7) {
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x128))
              (*(longlong **)(DAT_180d91cf0 + 0x318),1);
    asset_init_all_items();
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x130))();
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xc0,8,3);
    uVar11 = photo_mode_filter_load(uVar11);
    *(undefined8 *)(lVar5 + 0x448) = uVar11;
    if ((*(int *)(lVar5 + 0x3c) != -1) && (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1)) {
      return local_150;
    }
    goto LAB_1801a4122;
  }
  local_150 = 1;
  local_a8 = rglConstString<32>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0xb;
  strcpy_s(local_90,0x20,"/nativeTest");
  name_registry_contains(DAT_180d91cf0,&local_a8);
  lVar5 = DAT_180d95e28;
  local_a8 = rglString_base::vftable;
  local_170 = (undefined **********)rglVarString::vftable;
  local_158 = (undefined1 *)0x0;
  local_168 = (LPCSTR)0x0;
  local_160 = (undefined1 *)((ulonglong)local_160._4_4_ << 0x20);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar18 = '\0';
  local_140 = pcVar18;
  uVar10 = FUN_18074b310(pcVar18);
  local_130 = CONCAT44(local_130._4_4_,uVar10);
  *(undefined4 *)pcVar18 = s_render_180af2aa4._0_4_;
  *(undefined2 *)(pcVar18 + 4) = s_render_180af2aa4._4_2_;
  pcVar18[6] = s_render_180af2aa4[6];
  local_138 = 6;
  local_128 = 1;
  pppppppppppuVar1 = (undefined ***********)(lVar5 + 0x70);
  tree_map_find_by_string(pppppppppppuVar1,&local_178,&local_148);
  if (local_178 != pppppppppppuVar1) {
    FUN_180722f70(&local_170,local_178 + 8);
    pCVar12 = local_168;
    if ((int)local_160 == 3) {
      lVar17 = 0;
      do {
        lVar19 = lVar17 + 1;
        if (*(char *)((longlong)local_168 + lVar17) != (&DAT_180af2aa0)[lVar17]) goto LAB_1801a429b;
        lVar17 = lVar19;
      } while (lVar19 != 4);
      bVar4 = true;
      goto LAB_1801a429d;
    }
  }
LAB_1801a429b:
  bVar4 = false;
LAB_1801a429d:
  local_128 = 0;
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar18);
  local_140 = (char *)0x0;
  local_130 = local_130 & 0xffffffff00000000;
  local_148 = rglString_base::vftable;
  if (bVar4) {
    *(undefined1 *)(lVar5 + 0xa0) = 0;
  }
  local_170 = (undefined **********)rglVarString::vftable;
  if (pCVar12 == (LPCSTR)0x0) {
    return local_150;
  }
  FUN_18074b280(pCVar12);
  return local_150;
}



/* module_info_file_find @ 0x1801a4370 */

/* WARNING: Removing unreachable block (ram,0x0001801a44c2) */

void module_info_file_find(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 local_40;
  FILE *local_38;
  undefined1 local_30;
  undefined **local_28;
  undefined1 *local_20;
  uint local_18;
  uint local_10;
  
  FUN_180722e70(&local_28,param_1 + 0x2d8);
  iVar7 = local_18 + 0x11;
  if (iVar7 != 0) {
    uVar4 = local_18 + 0x12;
    if (local_20 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_20 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_20 = 0;
    }
    else {
      if (uVar4 <= local_10) goto LAB_1801a440f;
      local_20 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_20,uVar4,0x10,0x13);
    }
    local_10 = FUN_18074b310(local_20);
  }
LAB_1801a440f:
  uVar3 = s_engine_module_ini_180aecbf8._12_4_;
  uVar2 = s_engine_module_ini_180aecbf8._8_4_;
  uVar1 = s_engine_module_ini_180aecbf8._4_4_;
  pcVar5 = local_20 + local_18;
  *(undefined4 *)pcVar5 = s_engine_module_ini_180aecbf8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_engine_module_ini_180aecbf8._16_2_;
  puVar6 = &DAT_180a6d643;
  if (local_20 != (undefined1 *)0x0) {
    puVar6 = local_20;
  }
  local_40 = 0;
  local_30 = 0;
  local_18 = iVar7;
  FUN_180729d70(&local_40,puVar6,&DAT_180adeae4);
  if (local_38 == (FILE *)0x0) {
    puVar6 = &DAT_180a6d643;
    if (local_20 != (undefined1 *)0x0) {
      puVar6 = local_20;
    }
    FUN_180722280("Unable to find module info file in %s",puVar6);
  }
  else {
    option_file_parse_lines(DAT_180d95e50,&local_40);
    if (local_38 != (FILE *)0x0) {
      fclose(local_38);
      local_38 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
  }
  local_28 = rglVarString::vftable;
  if (local_20 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1801b5760 @ 0x1801b5760 */

void FUN_1801b5760(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x6b;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}



/* FUN_1801b65d0 @ 0x1801b65d0 */

void FUN_1801b65d0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 600);
  *(undefined8 *)(param_1 + 600) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}



/* FUN_1801b6830 @ 0x1801b6830 */

void FUN_1801b6830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 != 0) {
    var_string_list_destroy_b(lVar1,*(undefined8 *)(lVar1 + 0x10),param_3,param_4,0xfffffffffffffffe);
    FUN_18074b280(lVar1);
  }
  uVar4 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    uVar2 = *(ulonglong *)(lVar1 + -0x10);
    uVar3 = uVar2 >> 0x20;
    if ((int)(uVar2 >> 0x20) != 0) {
      do {
        (*(code *)**(undefined8 **)(uVar4 + lVar1))((undefined8 *)(uVar4 + lVar1),0);
        uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    FUN_18074b280(lVar1 + -0x10);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}



/* FUN_1801b8de0 @ 0x1801b8de0 */

void FUN_1801b8de0(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar1 = DAT_180d91d78;
  uVar4 = 0;
  plVar3 = *(longlong **)(DAT_180d91d78 + 0x58);
  plVar2 = *(longlong **)(DAT_180d91d78 + 0x50);
  uVar6 = uVar4;
  if (((longlong)plVar3 - (longlong)plVar2) / 0x18 != 0) {
    do {
      plVar3 = *(longlong **)(uVar4 + (longlong)plVar2);
      *(undefined8 *)(uVar4 + (longlong)plVar2) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      plVar3 = *(longlong **)(uVar4 + 8 + *(longlong *)(lVar1 + 0x50));
      *(undefined8 *)(uVar4 + 8 + *(longlong *)(lVar1 + 0x50)) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x18;
      plVar3 = *(longlong **)(lVar1 + 0x58);
      plVar2 = *(longlong **)(lVar1 + 0x50);
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(((longlong)plVar3 - (longlong)plVar2) / 0x18));
  }
  if (plVar2 == plVar3) {
    *(longlong **)(lVar1 + 0x58) = plVar2;
  }
  else {
    do {
      if ((longlong *)plVar2[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar2[1] + 0x38))();
      }
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 3;
    } while (plVar2 != plVar3);
    *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(lVar1 + 0x50);
  }
  return;
}



/* FUN_1801b9150 @ 0x1801b9150 */

void FUN_1801b9150(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  lVar10 = param_1[3];
  lVar5 = param_1[2];
  lVar3 = lVar10 - lVar5 >> 0x3f;
  uVar6 = uVar11;
  uVar12 = uVar11;
  if ((lVar10 - lVar5) / 0x48 + lVar3 != lVar3) {
    do {
      uVar8 = uVar11;
      uVar9 = uVar11;
      if (*(longlong *)(uVar12 + 8 + lVar5) - *(longlong *)(uVar12 + lVar5) >> 3 != 0) {
        do {
          plVar1 = *(longlong **)(uVar9 + *(longlong *)(uVar12 + lVar5));
          *(undefined8 *)(uVar9 + *(longlong *)(uVar12 + lVar5)) = 0;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))();
          }
          uVar7 = (int)uVar8 + 1;
          lVar5 = param_1[2];
          uVar8 = (ulonglong)uVar7;
          uVar9 = uVar9 + 8;
        } while ((ulonglong)(longlong)(int)uVar7 <
                 (ulonglong)(*(longlong *)(uVar12 + 8 + lVar5) - *(longlong *)(uVar12 + lVar5) >> 3)
                );
      }
      plVar1 = (longlong *)(uVar12 + lVar5);
      plVar2 = (longlong *)plVar1[1];
      plVar4 = (longlong *)*plVar1;
      if (plVar4 != plVar2) {
        do {
          if ((longlong *)*plVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar4 + 0x38))();
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar2);
        plVar4 = (longlong *)*plVar1;
      }
      plVar1[1] = (longlong)plVar4;
      plVar1 = *(longlong **)(uVar12 + 0x40 + param_1[2]);
      *(undefined8 *)(uVar12 + 0x40 + param_1[2]) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      uVar7 = (int)uVar6 + 1;
      lVar10 = param_1[3];
      lVar5 = param_1[2];
      uVar6 = (ulonglong)uVar7;
      uVar12 = uVar12 + 0x48;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)((lVar10 - lVar5) / 0x48));
  }
  if (lVar5 == lVar10) {
    param_1[3] = lVar5;
  }
  else {
    do {
      if (*(longlong **)(lVar5 + 0x40) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar5 + 0x40) + 0x38))();
      }
      if (*(longlong *)(lVar5 + 0x20) != 0) {
        FUN_18074b280();
      }
      vector_release_pointers(lVar5);
      lVar5 = lVar5 + 0x48;
    } while (lVar5 != lVar10);
    param_1[3] = param_1[2];
  }
  return;
}



/* FUN_1802093e0 @ 0x1802093e0 */

void FUN_1802093e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  
  plVar1 = DAT_180d95e90;
  uVar7 = 0xfffffffffffffffe;
  local_res8 = param_1;
  do {
    lVar6 = 0x19;
    do {
      uVar2 = DAT_180d8dce8;
      lVar4 = find_current_thread_context(DAT_180d8dce8);
      if (lVar4 == 0) {
LAB_18020944f:
        Sleep(1);
      }
      else {
        plVar5 = (longlong *)find_current_thread_context(uVar2);
        cVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,0,*(code **)(*plVar5 + 0x20),param_4,uVar7);
        if (cVar3 == '\0') goto LAB_18020944f;
      }
      uVar2 = DAT_180d8dce8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    if (*(int *)((longlong)DAT_180d95e90 + 0x30c) == 0) {
      plVar5 = (longlong *)plVar1[9];
      if (plVar5 != (longlong *)0x0) {
        local_res8 = plVar5;
        (**(code **)(*plVar5 + 0x28))();
        worker_thread_run_loop(uVar2,&local_res8,0);
      }
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      return;
    }
  } while( true );
}



/* FUN_180221760 @ 0x180221760 */

void FUN_180221760(ulonglong param_1,ulonglong *param_2)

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
    FUN_180221ae0(*(undefined8 *)(DAT_180d91d58 + 0x2008),&local_28);
    return;
  case 6:
    local_res8[0] = *param_2;
    FUN_1802219c0(*(longlong *)(DAT_180d91d58 + 0x2008) + 0x50,local_res8);
  default:
    return;
  }
  local_10 = (undefined4)param_2[3];
  uStack_20 = local_res8[0];
LAB_1802217c8:
  FUN_180221c10(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x10,&local_28);
  return;
}



/* FUN_180240f70 @ 0x180240f70 */

void FUN_180240f70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  for (lVar5 = *(longlong *)(param_1 + 8); lVar5 != param_1; lVar5 = FUN_180772760(lVar5)) {
    uVar7 = 0;
    lVar6 = *(longlong *)(lVar5 + 0x28);
    uVar10 = uVar7;
    if (*(longlong *)(lVar5 + 0x30) - lVar6 >> 3 != 0) {
      do {
        lVar8 = 0;
        puVar2 = *(undefined8 **)(uVar10 + lVar6);
        if (puVar2 != (undefined8 *)0x0) {
          plVar1 = puVar2 + 5;
          iVar4 = (int)(puVar2[6] - *plVar1 >> 3);
          if (0 < iVar4) {
            do {
              FUN_1802417a0(*(undefined8 *)(*plVar1 + lVar8 * 8));
              lVar8 = lVar8 + 1;
            } while (lVar8 < iVar4);
          }
          vector_clear_pointers(plVar1);
          vector_release_pointers(plVar1);
          *puVar2 = rglVarString::vftable;
          if (puVar2[1] != 0) {
            FUN_18074b280();
          }
          puVar2[1] = 0;
          *(undefined4 *)(puVar2 + 3) = 0;
          *puVar2 = rglString_base::vftable;
          FUN_18074b280(puVar2);
        }
        *(undefined8 *)(uVar10 + *(longlong *)(lVar5 + 0x28)) = 0;
        uVar9 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar9;
        lVar6 = *(longlong *)(lVar5 + 0x28);
        uVar10 = uVar10 + 8;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(lVar5 + 0x30) - lVar6 >> 3));
    }
    *(longlong *)(lVar5 + 0x30) = lVar6;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    FUN_18019da90(param_1,*puVar2,param_3,param_4,uVar11);
    puVar3 = (undefined8 *)puVar2[1];
    if (puVar2[5] != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(puVar2);
    puVar2 = puVar3;
  }
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



/* FUN_180241140 @ 0x180241140 */

void FUN_180241140(undefined8 param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  byte bVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined **ppuVar10;
  void *pvVar11;
  longlong lVar12;
  longlong lVar13;
  char *_Str;
  byte *pbVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong lVar22;
  undefined **ppuVar23;
  int iVar24;
  int iVar25;
  undefined8 local_res8;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined4 local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  longlong *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  longlong *local_50;
  undefined8 *local_48;
  
  puVar1 = DAT_180d91d60;
  local_58 = 0xfffffffffffffffe;
  local_68 = DAT_180d91d60;
  uVar20 = *DAT_180d91cf0;
  local_res8 = param_1;
  FUN_180722d50(&local_b8);
  local_8c = module_find_index_by_name(uVar20,&local_b8);
  local_b8 = rglVarString::vftable;
  if (ppuStack_b0 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_b0 = (undefined **)0x0;
  local_a0 = 0;
  local_b8 = rglString_base::vftable;
  puVar7 = (undefined8 *)puVar1[2];
  puVar15 = puVar1;
  if ((undefined8 *)puVar1[2] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar7 + 4) < local_8c) {
        puVar8 = (undefined8 *)*puVar7;
      }
      else {
        puVar8 = (undefined8 *)puVar7[1];
        puVar15 = puVar7;
      }
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar15 != puVar1) && (*(int *)(puVar15 + 4) <= local_8c)) goto LAB_180241205;
  }
  puVar15 = puVar1;
LAB_180241205:
  local_90 = 0;
  iVar24 = (int)((longlong)(puVar15[6] - puVar15[5]) >> 3);
  if (0 < iVar24) {
    lVar17 = 0;
    do {
      iVar25 = local_90;
      pcVar9 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar9 = *(char **)(param_3 + 8);
      }
      pcVar18 = *(char **)(*(longlong *)(puVar15[5] + lVar17 * 8) + 8);
      _Str = "";
      if (pcVar18 != (char *)0x0) {
        _Str = pcVar18;
      }
      pcVar9 = strstr(_Str,pcVar9);
      if (pcVar9 != (char *)0x0) {
        lVar17 = *(longlong *)(puVar15[5] + (longlong)iVar25 * 8);
        plVar21 = (longlong *)(lVar17 + 0x28);
        local_94 = 0;
        lVar13 = *plVar21;
        local_70 = plVar21;
        if (*(longlong *)(lVar17 + 0x30) - lVar13 >> 3 == 0) goto LAB_1802415be;
        local_80 = 0;
        goto LAB_1802412c0;
      }
      local_90 = iVar25 + 1;
      lVar17 = lVar17 + 1;
    } while (lVar17 < iVar24);
  }
  return;
LAB_1802412c0:
  lVar17 = local_80;
  plVar16 = *(longlong **)(lVar13 + local_80);
  local_78 = plVar16;
  local_50 = plVar16;
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  local_b8 = (undefined **)0x0;
  ppuStack_b0 = (undefined **)0x0;
  local_a8 = (undefined **)0x0;
  local_a0 = 3;
  FUN_180342fb0(plVar16);
  if (ppuStack_b0 < local_a8) {
    *ppuStack_b0 = (undefined *)plVar16;
    ppuVar23 = ppuStack_b0;
  }
  else {
    lVar13 = (longlong)ppuStack_b0 - (longlong)local_b8 >> 3;
    if (lVar13 == 0) {
      lVar13 = 1;
LAB_180241349:
      ppuVar10 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8);
    }
    else {
      lVar13 = lVar13 * 2;
      if (lVar13 != 0) goto LAB_180241349;
      ppuVar10 = (undefined **)0x0;
    }
    ppuVar5 = ppuStack_b0;
    ppuVar4 = local_b8;
    ppuVar23 = ppuVar10;
    if (local_b8 != ppuStack_b0) {
      pvVar11 = memmove(ppuVar10,local_b8,(longlong)ppuStack_b0 - (longlong)local_b8);
      ppuVar23 = (undefined **)
                 ((longlong)pvVar11 + ((longlong)ppuVar5 - (longlong)ppuVar4 >> 3) * 8);
    }
    *ppuVar23 = (undefined *)plVar16;
    if (local_b8 != (undefined **)0x0) {
      FUN_18074b280();
    }
    local_a8 = ppuVar10 + lVar13;
    local_b8 = ppuVar10;
  }
  ppuVar23 = ppuVar23 + 1;
  local_98 = 0;
  ppuStack_b0 = ppuVar23;
  if ((longlong)ppuVar23 - (longlong)local_b8 >> 3 != 0) {
    local_88 = 0;
    ppuVar10 = local_b8;
    do {
      lVar17 = *(longlong *)(local_88 + (longlong)ppuVar10);
      iVar24 = 0;
      lVar13 = *param_4;
      if (param_4[1] - lVar13 >> 5 != 0) {
        lVar2 = lVar17 + 0x1a8;
        lVar22 = 0;
        do {
          lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(lVar17 + 0x1d0));
          puVar1 = (undefined8 *)(lVar12 + 0x20);
          *puVar1 = rglString_base::vftable;
          *(undefined8 *)(lVar12 + 0x28) = 0;
          *(undefined4 *)(lVar12 + 0x30) = 0;
          *puVar1 = rglConstString<64>::vftable;
          *(undefined1 **)(lVar12 + 0x28) = (undefined1 *)(lVar12 + 0x38);
          *(undefined4 *)(lVar12 + 0x30) = 0;
          *(undefined1 *)(lVar12 + 0x38) = 0;
          *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(lVar22 + 0x10 + lVar13);
          pcVar9 = *(char **)(lVar22 + 8 + lVar13);
          pcVar18 = "";
          if (pcVar9 != (char *)0x0) {
            pcVar18 = pcVar9;
          }
          local_60 = puVar1;
          strcpy_s(*(char **)(lVar12 + 0x28),0x40,pcVar18);
          local_60 = (undefined8 *)lVar12;
          lVar13 = string_map_find_node(lVar2,&local_res8,puVar1);
          if ((char)local_res8 == '\0') {
            *puVar1 = rglString_base::vftable;
            local_48 = puVar1;
            FUN_18074b280(lVar12);
          }
          else {
            if (lVar13 == lVar2) {
LAB_1802414df:
              uVar20 = 0;
            }
            else {
              if (*(int *)(lVar13 + 0x30) != 0) {
                if (*(int *)(lVar12 + 0x30) != 0) {
                  pbVar14 = *(byte **)(lVar13 + 0x28);
                  lVar19 = *(longlong *)(lVar12 + 0x28) - (longlong)pbVar14;
                  do {
                    bVar3 = *pbVar14;
                    uVar6 = (uint)pbVar14[lVar19];
                    if (bVar3 != uVar6) break;
                    pbVar14 = pbVar14 + 1;
                  } while (uVar6 != 0);
                  if ((int)(bVar3 - uVar6) < 1) goto LAB_1802414d7;
                }
                goto LAB_1802414df;
              }
LAB_1802414d7:
              uVar20 = 1;
            }
            FUN_1807727b0(lVar12,lVar13,lVar2,uVar20);
            *(longlong *)(lVar17 + 0x1c8) = *(longlong *)(lVar17 + 0x1c8) + 1;
          }
          iVar24 = iVar24 + 1;
          lVar22 = lVar22 + 0x20;
          lVar13 = *param_4;
          ppuVar10 = local_b8;
          ppuVar23 = ppuStack_b0;
        } while ((ulonglong)(longlong)iVar24 < (ulonglong)(param_4[1] - lVar13 >> 5));
      }
      local_98 = local_98 + 1;
      local_88 = local_88 + 8;
      plVar16 = local_78;
      plVar21 = local_70;
      lVar17 = local_80;
    } while ((ulonglong)(longlong)local_98 <
             (ulonglong)((longlong)ppuVar23 - (longlong)ppuVar10 >> 3));
  }
  if (local_b8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x38))(plVar16);
  }
  local_94 = local_94 + 1;
  local_80 = lVar17 + 8;
  lVar13 = *plVar21;
  iVar25 = local_90;
  if ((ulonglong)(plVar21[1] - lVar13 >> 3) <= (ulonglong)(longlong)local_94) {
LAB_1802415be:
    FUN_18023fbe0(local_68,local_8c,iVar25);
    return;
  }
  goto LAB_1802412c0;
}



/* FUN_180243630 @ 0x180243630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180243630(undefined8 *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  longlong **local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong local_b8 [9];
  longlong local_70 [10];
  undefined1 local_20;
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = local_b8;
  _Cnd_init_in_situ(local_b8);
  local_d8 = local_70;
  _Mtx_init_in_situ(local_70,2);
  local_20 = 0;
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  local_d8 = plVar2;
  concurrent_task_base_init(plVar2);
  *plVar2 = (longlong)rglWorker_thread_block_task::vftable;
  plVar2[0x19] = (longlong)local_b8;
  local_c0 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  pcVar1 = *(code **)*param_1;
  local_d0 = &local_d8;
  local_d8 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  (*pcVar1)(param_1,&local_d8);
  event_wait_reset(local_b8);
  (**(code **)(*plVar2 + 0x38))(plVar2);
  local_d0 = (longlong **)local_70;
  _Mtx_destroy_in_situ(local_70);
  local_d0 = (longlong **)local_b8;
  _Cnd_destroy_in_situ(local_b8);
  return;
}



/* FUN_180271910 @ 0x180271910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180271910(longlong param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [4];
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar4 = *(longlong *)(param_1 + 8);
  iVar1 = *(int *)(lVar4 + 0x60);
  iVar3 = *(int *)(lVar4 + 100);
  if (iVar3 < iVar1 + 1) {
    if (iVar3 < 2) {
      iVar3 = 8;
    }
    else {
      iVar3 = (iVar3 >> 1) + iVar3;
    }
    *(int *)(lVar4 + 100) = iVar3;
    vector_grow_0x5c(lVar4 + 0x60);
  }
  *(int *)(lVar4 + 0x60) = iVar1 + 1;
  puVar5 = &local_54;
  lVar4 = 2;
  do {
    pointer_init_null(puVar5);
    puVar5 = puVar5 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  memset(local_98,0,0x5c);
  lVar6 = (longlong)iVar1 * 0x5c;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  *(undefined4 *)(lVar6 + lVar4) = 0;
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = local_94;
  puVar5[1] = uStack_8c;
  puVar5 = (undefined8 *)(lVar6 + 0x14 + lVar4);
  *puVar5 = local_84;
  puVar5[1] = uStack_7c;
  puVar5 = (undefined8 *)(lVar6 + 0x24 + lVar4);
  *puVar5 = local_74;
  puVar5[1] = uStack_6c;
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = local_64;
  puVar5[1] = uStack_5c;
  *(undefined4 *)(lVar6 + 0x54 + lVar4) = local_44;
  *(undefined4 *)(lVar6 + 0x58 + lVar4) = local_40;
  *(undefined8 *)(lVar6 + 0x44 + lVar4) = local_54;
  *(undefined8 *)(lVar6 + 0x4c + lVar4) = local_4c;
  *(undefined4 *)(lVar6 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x68)) = param_2;
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x44 + lVar6) = *param_3;
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x4c + lVar6) = *param_4;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x54 + lVar6) = *param_5;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  uVar2 = param_6[1];
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = *param_6;
  puVar5[1] = uVar2;
  uVar2 = param_6[1];
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = *param_6;
  puVar5[1] = uVar2;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return iVar1;
}



/* FUN_18027f4e0 @ 0x18027f4e0 */

void FUN_18027f4e0(undefined8 *param_1)

{
  *param_1 = rglShader::vftable;
  param_1[0x2b7] = 0;
  if (param_1[0x43f] != 0) {
    FUN_18074b280();
  }
  vector_release_pointers();
  vector_destruct_args_0x58();
  _eh_vector_destructor_iterator_(param_1 + 0x387,0x58,0x10,rgl_string_base_dtor);
  param_1[0x37c] = rglString_base::vftable;
  param_1[0x371] = rglString_base::vftable;
  param_1[0x366] = rglString_base::vftable;
  param_1[0x35b] = rglString_base::vftable;
  param_1[0x350] = rglString_base::vftable;
  param_1[0x345] = rglString_base::vftable;
  param_1[0x33a] = rglString_base::vftable;
  param_1[0x32f] = rglString_base::vftable;
  param_1[0x324] = rglString_base::vftable;
  param_1[0x319] = rglString_base::vftable;
  param_1[0x30e] = rglString_base::vftable;
  param_1[0x303] = rglString_base::vftable;
  param_1[0x2f8] = rglString_base::vftable;
  param_1[0x2ed] = rglString_base::vftable;
  param_1[0x2e2] = rglString_base::vftable;
  param_1[0x2d7] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x2d0,8,7,refcounted_release);
  param_1[0x2c4] = rglString_base::vftable;
  FUN_18027f700();
  config_state_destruct(param_1 + 0x1d);
  vector_release_pointers();
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* FUN_180283db0 @ 0x180283db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180283db0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined1 auStackY_c28 [32];
  longlong *local_be0;
  longlong *local_bd8;
  longlong *local_bd0;
  longlong *local_bc8;
  undefined8 local_bc0;
  longlong *local_bb8;
  longlong *local_bb0;
  longlong *local_ba8;
  longlong *local_ba0;
  longlong *local_b98;
  longlong *local_b90;
  longlong *local_b88;
  longlong *local_b80;
  longlong *local_b78;
  longlong *local_b70;
  longlong *local_b68;
  longlong *local_b60;
  longlong *local_b58;
  longlong *local_b50;
  longlong *local_b48;
  longlong *local_b40;
  longlong *local_b38;
  longlong *local_b30;
  longlong *local_b28;
  longlong *local_b20;
  longlong *local_b18;
  longlong *local_b10;
  longlong *local_b08;
  longlong *local_b00;
  longlong *local_af8;
  longlong *local_af0;
  longlong *local_ae8;
  longlong *local_ae0;
  longlong *local_ad8;
  longlong *local_ad0;
  longlong *local_ac8;
  longlong *local_ac0;
  longlong *local_ab8;
  longlong *local_ab0;
  longlong *local_aa8;
  longlong *local_aa0;
  longlong *local_a98;
  longlong *local_a90;
  longlong *local_a88;
  longlong *local_a80;
  longlong *local_a78;
  longlong *local_a70;
  longlong *local_a68;
  longlong *local_a60;
  longlong *local_a58;
  longlong *local_a50;
  longlong *local_a48;
  longlong *local_a40;
  longlong *local_a38;
  longlong *local_a30;
  longlong *local_a28;
  longlong *local_a20;
  longlong *plStack_a18;
  undefined8 local_a10;
  undefined8 local_a08;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 local_9c0;
  undefined8 local_9b8;
  undefined8 local_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 local_998;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined1 local_918 [16];
  undefined1 local_908 [16];
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined1 local_8e0 [88];
  undefined8 local_888;
  undefined8 local_880;
  undefined8 local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 local_850;
  undefined8 local_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined8 local_830;
  undefined1 local_828 [16];
  undefined8 local_818;
  undefined8 local_810;
  undefined8 local_808;
  undefined8 local_800;
  undefined8 local_7f8;
  undefined1 local_7f0 [88];
  undefined8 local_798;
  undefined1 local_790 [1040];
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined1 local_358 [752];
  undefined1 local_68 [48];
  ulonglong local_38;
  
  local_998 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_c28;
  *(undefined2 *)(param_1 + 0x60c2) = 0;
  *(undefined1 *)((longlong)param_1 + 0x25) = DAT_180d8dce0;
  *param_1 = 1;
  local_a48 = *(longlong **)(param_1 + 0x3a5a);
  *(undefined8 *)(param_1 + 0x3a5a) = 0;
  if (local_a48 != (longlong *)0x0) {
    (**(code **)(*local_a48 + 0x38))();
  }
  local_a30 = *(longlong **)(param_1 + 0x3a5c);
  *(undefined8 *)(param_1 + 0x3a5c) = 0;
  if (local_a30 != (longlong *)0x0) {
    (**(code **)(*local_a30 + 0x38))();
  }
  local_a28 = *(longlong **)(param_1 + 0x3a5e);
  *(undefined8 *)(param_1 + 0x3a5e) = 0;
  if (local_a28 != (longlong *)0x0) {
    (**(code **)(*local_a28 + 0x38))();
  }
  *(undefined2 *)((longlong)param_1 + 0x16c4f) = 0;
  param_1[0x5b42] = 0;
  uVar6 = DAT_180b283fc;
  uVar5 = DAT_180b283f8;
  uVar4 = DAT_180b283f4;
  uVar1 = DAT_180b283f0;
  param_1[0x5b15] = DAT_180b283f0;
  param_1[0x5b16] = uVar4;
  param_1[0x5b17] = uVar5;
  param_1[0x5b18] = uVar6;
  param_1[0x5b19] = uVar1;
  param_1[0x5b1a] = uVar4;
  param_1[0x5b1b] = uVar5;
  param_1[0x5b1c] = uVar6;
  param_1[0x5b1d] = uVar1;
  param_1[0x5b1e] = uVar4;
  param_1[0x5b1f] = uVar5;
  param_1[0x5b20] = uVar6;
  *(undefined8 *)(param_1 + 0x5b21) = *(undefined8 *)(param_1 + 0x5b15);
  *(undefined8 *)(param_1 + 0x5b23) = *(undefined8 *)(param_1 + 0x5b17);
  *(undefined8 *)(param_1 + 0x5b25) = *(undefined8 *)(param_1 + 0x5b15);
  *(undefined8 *)(param_1 + 0x5b27) = *(undefined8 *)(param_1 + 0x5b17);
  *(undefined8 *)(param_1 + 0x5b29) = *(undefined8 *)(param_1 + 0x5b15);
  *(undefined8 *)(param_1 + 0x5b2b) = *(undefined8 *)(param_1 + 0x5b17);
  *(undefined8 *)(param_1 + 0x5b2d) = *(undefined8 *)(param_1 + 0x5b15);
  *(undefined8 *)(param_1 + 0x5b2f) = *(undefined8 *)(param_1 + 0x5b17);
  param_1[0x5b31] = param_1[0x5b15];
  param_1[0x5b32] = param_1[0x5b16];
  param_1[0x5b33] = param_1[0x5b17];
  param_1[0x5b34] = param_1[0x5b18];
  param_1[0x3a90] = 0xffffffff;
  param_1[0x3a86] = 0xffffffff;
  param_1[0x2172] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x3a34) = 0;
  *(undefined8 *)(param_1 + 0x3a84) = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x212e);
  puVar7 = *(undefined8 **)(param_1 + 0x212c);
  if (puVar7 != puVar2) {
    do {
      *puVar7 = rglString_base::vftable;
      puVar7 = puVar7 + 0x18;
    } while (puVar7 != puVar2);
    puVar7 = *(undefined8 **)(param_1 + 0x212c);
  }
  *(undefined8 **)(param_1 + 0x212e) = puVar7;
  *(undefined8 *)(param_1 + 0x2134) = 0;
  *(undefined8 *)(param_1 + 0x2146) = 0;
  local_bb8 = *(longlong **)(param_1 + 0x3a1a);
  *(undefined8 *)(param_1 + 0x3a1a) = 0;
  if (local_bb8 != (longlong *)0x0) {
    (**(code **)(*local_bb8 + 0x38))();
  }
  local_bb0 = *(longlong **)(param_1 + 0x3a1c);
  *(undefined8 *)(param_1 + 0x3a1c) = 0;
  if (local_bb0 != (longlong *)0x0) {
    (**(code **)(*local_bb0 + 0x38))();
  }
  local_ba8 = *(longlong **)(param_1 + 0x3a66);
  *(undefined8 *)(param_1 + 0x3a66) = 0;
  if (local_ba8 != (longlong *)0x0) {
    (**(code **)(*local_ba8 + 0x38))();
  }
  local_ba0 = *(longlong **)(param_1 + 0x3a68);
  *(undefined8 *)(param_1 + 0x3a68) = 0;
  if (local_ba0 != (longlong *)0x0) {
    (**(code **)(*local_ba0 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x3a6e) = 0;
  param_1[0x3a70] = 0;
  param_1[0x6f9] = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  local_b98 = *(longlong **)(param_1 + 0x5d44);
  *(undefined8 *)(param_1 + 0x5d44) = 0;
  if (local_b98 != (longlong *)0x0) {
    (**(code **)(*local_b98 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x3a28) = *(undefined8 *)(param_1 + 0x3a26);
  local_b90 = *(longlong **)(param_1 + 0x3a32);
  *(undefined8 *)(param_1 + 0x3a32) = 0;
  if (local_b90 != (longlong *)0x0) {
    (**(code **)(*local_b90 + 0x38))();
  }
  vector_clear_pointers(param_1 + 0x39ae);
  *(undefined1 *)((longlong)param_1 + 0x16c51) = 0;
  *(undefined8 *)(param_1 + 0x5b39) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x3a82) = 0;
  *(undefined8 *)(param_1 + 0x3a87) = 0;
  param_1[0x3978] = 0;
  if (*(undefined1 **)(param_1 + 0x3976) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x3976) = 0;
  }
  param_1[0x3980] = 0;
  if (*(undefined1 **)(param_1 + 0x397e) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x397e) = 0;
  }
  param_1[0x3984] = 3;
  param_1[0x5d50] = 1;
  local_b88 = *(longlong **)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  if (local_b88 != (longlong *)0x0) {
    (**(code **)(*local_b88 + 0x38))();
  }
  param_1[2] = 0xffffffff;
  local_b80 = *(longlong **)(param_1 + 0x39cc);
  *(undefined8 *)(param_1 + 0x39cc) = 0;
  if (local_b80 != (longlong *)0x0) {
    (**(code **)(*local_b80 + 0x38))();
  }
  local_b78 = *(longlong **)(param_1 + 0x39ca);
  *(undefined8 *)(param_1 + 0x39ca) = 0;
  if (local_b78 != (longlong *)0x0) {
    (**(code **)(*local_b78 + 0x38))();
  }
  local_b70 = *(longlong **)(param_1 + 0x39ce);
  *(undefined8 *)(param_1 + 0x39ce) = 0;
  if (local_b70 != (longlong *)0x0) {
    (**(code **)(*local_b70 + 0x38))();
  }
  local_b68 = *(longlong **)(param_1 + 0x39a4);
  *(undefined8 *)(param_1 + 0x39a4) = 0;
  if (local_b68 != (longlong *)0x0) {
    (**(code **)(*local_b68 + 0x38))();
  }
  local_b60 = *(longlong **)(param_1 + 0x3a36);
  *(undefined8 *)(param_1 + 0x3a36) = 0;
  if (local_b60 != (longlong *)0x0) {
    (**(code **)(*local_b60 + 0x38))();
  }
  local_b58 = *(longlong **)(param_1 + 0x3a38);
  *(undefined8 *)(param_1 + 0x3a38) = 0;
  if (local_b58 != (longlong *)0x0) {
    (**(code **)(*local_b58 + 0x38))();
  }
  local_b50 = *(longlong **)(param_1 + 0x3a3a);
  *(undefined8 *)(param_1 + 0x3a3a) = 0;
  if (local_b50 != (longlong *)0x0) {
    (**(code **)(*local_b50 + 0x38))();
  }
  local_b48 = *(longlong **)(param_1 + 0x3a3e);
  *(undefined8 *)(param_1 + 0x3a3e) = 0;
  if (local_b48 != (longlong *)0x0) {
    (**(code **)(*local_b48 + 0x38))();
  }
  local_b40 = *(longlong **)(param_1 + 0x3a2e);
  *(undefined8 *)(param_1 + 0x3a2e) = 0;
  if (local_b40 != (longlong *)0x0) {
    (**(code **)(*local_b40 + 0x38))();
  }
  local_b38 = *(longlong **)(param_1 + 0x3a30);
  *(undefined8 *)(param_1 + 0x3a30) = 0;
  if (local_b38 != (longlong *)0x0) {
    (**(code **)(*local_b38 + 0x38))();
  }
  local_b30 = *(longlong **)(param_1 + 0x39c2);
  *(undefined8 *)(param_1 + 0x39c2) = 0;
  if (local_b30 != (longlong *)0x0) {
    (**(code **)(*local_b30 + 0x38))();
  }
  local_b28 = *(longlong **)(param_1 + 0x39c4);
  *(undefined8 *)(param_1 + 0x39c4) = 0;
  if (local_b28 != (longlong *)0x0) {
    (**(code **)(*local_b28 + 0x38))();
  }
  local_b20 = *(longlong **)(param_1 + 0x3a1e);
  *(undefined8 *)(param_1 + 0x3a1e) = 0;
  if (local_b20 != (longlong *)0x0) {
    (**(code **)(*local_b20 + 0x38))();
  }
  local_b18 = *(longlong **)(param_1 + 0x3a0c);
  *(undefined8 *)(param_1 + 0x3a0c) = 0;
  if (local_b18 != (longlong *)0x0) {
    (**(code **)(*local_b18 + 0x38))();
  }
  local_b10 = *(longlong **)(param_1 + 0x3a0e);
  *(undefined8 *)(param_1 + 0x3a0e) = 0;
  if (local_b10 != (longlong *)0x0) {
    (**(code **)(*local_b10 + 0x38))();
  }
  local_b08 = *(longlong **)(param_1 + 0x3a10);
  *(undefined8 *)(param_1 + 0x3a10) = 0;
  if (local_b08 != (longlong *)0x0) {
    (**(code **)(*local_b08 + 0x38))();
  }
  local_b00 = *(longlong **)(param_1 + 0x3a12);
  *(undefined8 *)(param_1 + 0x3a12) = 0;
  if (local_b00 != (longlong *)0x0) {
    (**(code **)(*local_b00 + 0x38))();
  }
  local_af8 = *(longlong **)(param_1 + 0x3a14);
  *(undefined8 *)(param_1 + 0x3a14) = 0;
  if (local_af8 != (longlong *)0x0) {
    (**(code **)(*local_af8 + 0x38))();
  }
  local_af0 = *(longlong **)(param_1 + 0x39aa);
  *(undefined8 *)(param_1 + 0x39aa) = 0;
  if (local_af0 != (longlong *)0x0) {
    (**(code **)(*local_af0 + 0x38))();
  }
  local_ae8 = *(longlong **)(param_1 + 0x3a16);
  *(undefined8 *)(param_1 + 0x3a16) = 0;
  if (local_ae8 != (longlong *)0x0) {
    (**(code **)(*local_ae8 + 0x38))();
  }
  local_ae0 = *(longlong **)(param_1 + 0x3a18);
  *(undefined8 *)(param_1 + 0x3a18) = 0;
  if (local_ae0 != (longlong *)0x0) {
    (**(code **)(*local_ae0 + 0x38))();
  }
  local_ad8 = *(longlong **)(param_1 + 0x39d0);
  *(undefined8 *)(param_1 + 0x39d0) = 0;
  if (local_ad8 != (longlong *)0x0) {
    (**(code **)(*local_ad8 + 0x38))();
  }
  local_ad0 = *(longlong **)(param_1 + 0x39d2);
  *(undefined8 *)(param_1 + 0x39d2) = 0;
  if (local_ad0 != (longlong *)0x0) {
    (**(code **)(*local_ad0 + 0x38))();
  }
  local_ac8 = *(longlong **)(param_1 + 0x39d4);
  *(undefined8 *)(param_1 + 0x39d4) = 0;
  if (local_ac8 != (longlong *)0x0) {
    (**(code **)(*local_ac8 + 0x38))();
  }
  local_ac0 = *(longlong **)(param_1 + 0x39ea);
  *(undefined8 *)(param_1 + 0x39ea) = 0;
  if (local_ac0 != (longlong *)0x0) {
    (**(code **)(*local_ac0 + 0x38))();
  }
  local_ab8 = *(longlong **)(param_1 + 0x39ec);
  *(undefined8 *)(param_1 + 0x39ec) = 0;
  if (local_ab8 != (longlong *)0x0) {
    (**(code **)(*local_ab8 + 0x38))();
  }
  local_ab0 = *(longlong **)(param_1 + 0x39f0);
  *(undefined8 *)(param_1 + 0x39f0) = 0;
  if (local_ab0 != (longlong *)0x0) {
    (**(code **)(*local_ab0 + 0x38))();
  }
  local_aa8 = *(longlong **)(param_1 + 0x39ee);
  *(undefined8 *)(param_1 + 0x39ee) = 0;
  if (local_aa8 != (longlong *)0x0) {
    (**(code **)(*local_aa8 + 0x38))();
  }
  local_aa0 = *(longlong **)(param_1 + 0x39f2);
  *(undefined8 *)(param_1 + 0x39f2) = 0;
  if (local_aa0 != (longlong *)0x0) {
    (**(code **)(*local_aa0 + 0x38))();
  }
  plVar12 = *(longlong **)(param_1 + 0x5b02);
  plVar11 = *(longlong **)(param_1 + 0x5b00);
  if (plVar11 != plVar12) {
    do {
      if ((longlong *)*plVar11 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar11 + 0x38))();
      }
      plVar11 = plVar11 + 1;
    } while (plVar11 != plVar12);
    plVar11 = *(longlong **)(param_1 + 0x5b00);
  }
  *(longlong **)(param_1 + 0x5b02) = plVar11;
  *(undefined8 *)(param_1 + 0x5d47) = 0;
  param_1[0x5d46] = 0;
  *(undefined1 **)(param_1 + 0x5d4a) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x5b3f) = 0;
  param_1[0x5b41] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x61) = 0xffffffffbf800000;
  param_1[1] = 0;
  param_1[0x3a91] = 0;
  *(undefined1 *)(param_1 + 0x5b43) = 0;
  *(undefined2 *)((longlong)param_1 + 0x16c4d) = 0;
  *(undefined2 *)((longlong)param_1 + 0x17525) = 1;
  *(undefined2 *)((longlong)param_1 + 0xea49) = 0x100;
  param_1[0x39c7] = 0x27;
  *(undefined1 *)(param_1 + 0x60) = 0;
  if (*(longlong *)(param_1 + 0x2160) != 0) {
    *(bool *)(*(longlong *)(param_1 + 0x2160) + 0x12a) = param_1[0xf0c] != 0;
  }
  plVar12 = *(longlong **)(param_1 + 0x2160);
  *(undefined8 *)(param_1 + 0x2160) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0x6fa) = 0;
  *(undefined8 *)(param_1 + 0x6fb) = 0;
  param_1[0x6fd] = 0;
  *(byte *)((longlong)param_1 + 0x1be9) = *(byte *)((longlong)param_1 + 0x1be9) & 0xf8;
  param_1[0x702] = 0;
  **(undefined1 **)(param_1 + 0x700) = 0;
  if (*(code **)(param_1 + 0x718) != (code *)0x0) {
    (**(code **)(param_1 + 0x718))(param_1 + 0x714,0,0);
  }
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(code **)(param_1 + 0x71a) = _guard_check_icall;
  FUN_18041d610(param_1 + 0x5b44,1);
  param_1[8] = 0;
  LOCK();
  param_1[0x3a50] = 0;
  UNLOCK();
  lVar8 = DAT_180d91d18 + 0xee0;
  *(undefined8 *)(param_1 + 0x3a40) = 0;
  *(undefined8 *)(param_1 + 0x3a42) = 0;
  *(undefined8 *)(param_1 + 0x3a44) = 0;
  *(longlong *)(param_1 + 0x3a46) = lVar8;
  plVar12 = *(longlong **)(param_1 + 0x3a48);
  *(undefined8 *)(param_1 + 0x3a48) = 0;
  plVar11 = *(longlong **)(param_1 + 0x3a4a);
  *(undefined8 *)(param_1 + 0x3a4a) = 0;
  local_a10 = *(undefined8 *)(param_1 + 0x3a4c);
  *(undefined8 *)(param_1 + 0x3a4c) = 0;
  local_a08 = *(undefined8 *)(param_1 + 0x3a4e);
  *(longlong *)(param_1 + 0x3a4e) = lVar8;
  local_a20 = plVar12;
  plStack_a18 = plVar11;
  while (plVar12 != plVar11) {
    if (*plVar12 != 0) {
      local_a98 = plVar12;
      FUN_18074b280();
    }
    plVar12 = plVar12 + 4;
    local_a98 = plVar12;
  }
  *(undefined8 *)(param_1 + 0x5d51) = 0;
  *(undefined1 *)(param_1 + 0x3a92) = 0;
  param_1[0x5d53] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1830a) = 0;
  *(undefined8 *)(param_1 + 0x215e) = 0;
  param_1[0x72] = 0xffffffff;
  param_1[0x73] = 0x20ffc78f;
  param_1[0x74] = 0x60208180;
  param_1[0x75] = 0xff7fffff;
  LOCK();
  param_1[0x5a98] = 0;
  UNLOCK();
  FUN_18028ccf0(param_1 + 100);
  uVar5 = _UNK_180b2894c;
  uVar4 = _UNK_180b28948;
  uVar1 = _UNK_180b28944;
  param_1[0x3a51] = _DAT_180b28940;
  param_1[0x3a52] = uVar1;
  param_1[0x3a53] = uVar4;
  param_1[0x3a54] = uVar5;
  uVar5 = _UNK_180b2888c;
  uVar4 = _UNK_180b28888;
  uVar1 = _UNK_180b28884;
  param_1[0x3a55] = _DAT_180b28880;
  param_1[0x3a56] = uVar1;
  param_1[0x3a57] = uVar4;
  param_1[0x3a58] = uVar5;
  LOCK();
  param_1[0x71e] = 0;
  UNLOCK();
  LOCK();
  param_1[0x840] = 0;
  UNLOCK();
  LOCK();
  param_1[0xdea] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1ee8] = 0;
  UNLOCK();
  LOCK();
  param_1[0x200a] = 0;
  UNLOCK();
  LOCK();
  param_1[0x962] = 0;
  UNLOCK();
  LOCK();
  param_1[0x16fa] = 0;
  UNLOCK();
  LOCK();
  param_1[0xcc8] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1150] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1272] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1394] = 0;
  UNLOCK();
  LOCK();
  param_1[0x181c] = 0;
  UNLOCK();
  LOCK();
  param_1[0x193e] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1a60] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1b82] = 0;
  UNLOCK();
  LOCK();
  param_1[0xf0c] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1dc6] = 0;
  UNLOCK();
  LOCK();
  param_1[0xa84] = 0;
  UNLOCK();
  LOCK();
  param_1[0xba6] = 0;
  UNLOCK();
  LOCK();
  param_1[0x14b6] = 0;
  UNLOCK();
  LOCK();
  param_1[0x1ca4] = 0;
  UNLOCK();
  LOCK();
  param_1[0x102e] = 0;
  UNLOCK();
  LOCK();
  param_1[0x15d8] = 0;
  UNLOCK();
  *(undefined8 *)(param_1 + 0x2138) = 0;
  *(undefined8 *)(param_1 + 0x2136) = 0;
  local_bc0 = 0;
  local_be0 = (longlong *)0x0;
  local_bd8 = (longlong *)0x0;
  local_bd0 = (longlong *)0x0;
  local_bc8 = (longlong *)0x0;
  smart_ptr_swap_release(param_1 + 0x213a,&local_be0);
  smart_ptr_swap_release(param_1 + 0x213c,&local_bd8);
  smart_ptr_swap_release(param_1 + 0x213e,&local_bd0);
  smart_ptr_swap_release(param_1 + 0x2140,&local_bc8);
  param_1[0x2142] = (undefined4)local_bc0;
  if (local_bc8 != (longlong *)0x0) {
    (**(code **)(*local_bc8 + 0x38))();
  }
  if (local_bd0 != (longlong *)0x0) {
    (**(code **)(*local_bd0 + 0x38))();
  }
  if (local_bd8 != (longlong *)0x0) {
    (**(code **)(*local_bd8 + 0x38))();
  }
  if (local_be0 != (longlong *)0x0) {
    (**(code **)(*local_be0 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x5d84) = 0;
  *(undefined1 *)(param_1 + 0x5d49) = 0;
  FUN_1802826d0(param_1);
  local_a90 = *(longlong **)(param_1 + 0x3a72);
  *(undefined8 *)(param_1 + 0x3a72) = 0;
  if (local_a90 != (longlong *)0x0) {
    (**(code **)(*local_a90 + 0x38))();
  }
  local_a88 = *(longlong **)(param_1 + 0x3a76);
  *(undefined8 *)(param_1 + 0x3a76) = 0;
  if (local_a88 != (longlong *)0x0) {
    (**(code **)(*local_a88 + 0x38))();
  }
  local_a80 = *(longlong **)(param_1 + 0x3a74);
  *(undefined8 *)(param_1 + 0x3a74) = 0;
  if (local_a80 != (longlong *)0x0) {
    (**(code **)(*local_a80 + 0x38))();
  }
  local_a78 = *(longlong **)(param_1 + 0x3a78);
  *(undefined8 *)(param_1 + 0x3a78) = 0;
  if (local_a78 != (longlong *)0x0) {
    (**(code **)(*local_a78 + 0x38))();
  }
  local_a70 = *(longlong **)(param_1 + 0x3a7a);
  *(undefined8 *)(param_1 + 0x3a7a) = 0;
  if (local_a70 != (longlong *)0x0) {
    (**(code **)(*local_a70 + 0x38))();
  }
  local_a68 = *(longlong **)(param_1 + 0x3a7c);
  *(undefined8 *)(param_1 + 0x3a7c) = 0;
  if (local_a68 != (longlong *)0x0) {
    (**(code **)(*local_a68 + 0x38))();
  }
  local_a60 = *(longlong **)(param_1 + 0x3a7e);
  *(undefined8 *)(param_1 + 0x3a7e) = 0;
  if (local_a60 != (longlong *)0x0) {
    (**(code **)(*local_a60 + 0x38))();
  }
  local_a58 = *(longlong **)(param_1 + 0x3a64);
  *(undefined8 *)(param_1 + 0x3a64) = 0;
  if (local_a58 != (longlong *)0x0) {
    (**(code **)(*local_a58 + 0x38))();
  }
  config_apply_pending_values(param_1 + 0x5a9a);
  *(undefined8 *)(param_1 + 0x5d4d) = 0;
  param_1[0x5d4c] = 0;
  if (*(code **)(param_1 + 0x398a) != (code *)0x0) {
    (**(code **)(param_1 + 0x398a))(param_1 + 0x3986,0,0);
  }
  *(undefined8 *)(param_1 + 0x398a) = 0;
  *(code **)(param_1 + 0x398c) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x3996) = 0;
  if (*(code **)(param_1 + 0x3992) != (code *)0x0) {
    (**(code **)(param_1 + 0x3992))(param_1 + 0x398e,0,0);
  }
  *(undefined8 *)(param_1 + 0x3992) = 0;
  *(code **)(param_1 + 0x3994) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x3998) = 0;
  if (*(code **)(param_1 + 0x399e) != (code *)0x0) {
    (**(code **)(param_1 + 0x399e))(param_1 + 0x399a,0,0);
  }
  *(undefined8 *)(param_1 + 0x399e) = 0;
  *(code **)(param_1 + 0x39a0) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x39a2) = 0;
  *(undefined8 *)(param_1 + 0x3a8e) = 0;
  *(undefined8 *)(param_1 + 0x3a8a) = 0;
  *(undefined8 *)(param_1 + 0x3a8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1830b) = 0;
  if (*(code **)(param_1 + 0x60c8) != (code *)0x0) {
    (**(code **)(param_1 + 0x60c8))(param_1 + 0x60c4,0,0);
  }
  *(undefined8 *)(param_1 + 0x60c8) = 0;
  *(code **)(param_1 + 0x60ca) = _guard_check_icall;
  local_a50 = *(longlong **)(param_1 + 0x3a60);
  *(undefined8 *)(param_1 + 0x3a60) = 0;
  if (local_a50 != (longlong *)0x0) {
    (**(code **)(*local_a50 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x39c6) = 3;
  *(undefined1 *)(param_1 + 0x71c) = 0;
  *(undefined1 *)(param_1 + 0x6f8) = 1;
  plVar12 = *(longlong **)(param_1 + 0x39c8);
  *(undefined8 *)(param_1 + 0x39c8) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  param_1[0x2144] = 0;
  *(undefined8 *)(param_1 + 0x2162) = 0;
  *(undefined8 *)(param_1 + 0x2164) = 0;
  *(undefined1 *)(param_1 + 0x5d86) = 0;
  local_380 = 0;
  local_378 = 0;
  local_370 = 0;
  local_368 = 0;
  local_360 = 0;
  local_888 = 0;
  local_880 = 0;
  local_878 = 0;
  local_870 = 0;
  local_868 = 0;
  local_860 = 0;
  local_858 = 0;
  local_850 = 0;
  local_848 = 0;
  local_840 = 0;
  local_838 = 0;
  local_830 = 0;
  _eh_vector_constructor_iterator_(local_828,8,2,ptr_holder_init_null,refcounted_release);
  local_818 = 0;
  local_810 = 0;
  local_808 = 0;
  local_800 = 0;
  local_7f8 = 0;
  memset(local_7f0,0,0x58);
  local_798 = 0;
  memset(local_790,0,0x410);
  FUN_1802851b0(param_1 + 0x5d88);
  FUN_180283b40(&local_888);
  memset(local_8e0,0,0x58);
  _eh_vector_constructor_iterator_(local_918,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(local_908,8,2,ptr_holder_init_null,refcounted_release);
  local_8f8 = 0;
  local_8f0 = 0;
  local_8e8 = 0;
  FUN_180285a20(param_1 + 0x5ed4);
  refcounted_owner_destruct(local_918);
  memset(&local_988,0,0x70);
  *(undefined8 *)(param_1 + 0x5ef8) = local_988;
  *(undefined8 *)(param_1 + 0x5efa) = uStack_980;
  *(undefined8 *)(param_1 + 0x5efc) = local_978;
  *(undefined8 *)(param_1 + 0x5efe) = uStack_970;
  *(undefined8 *)(param_1 + 0x5f00) = local_968;
  *(undefined8 *)(param_1 + 0x5f02) = uStack_960;
  *(undefined8 *)(param_1 + 0x5f04) = local_958;
  *(undefined8 *)(param_1 + 0x5f06) = uStack_950;
  *(undefined8 *)(param_1 + 0x5f08) = local_948;
  *(undefined8 *)(param_1 + 0x5f0a) = uStack_940;
  *(undefined8 *)(param_1 + 0x5f0c) = local_938;
  *(undefined8 *)(param_1 + 0x5f0e) = uStack_930;
  param_1[0x5f10] = local_928;
  param_1[0x5f11] = uStack_924;
  param_1[0x5f12] = uStack_920;
  param_1[0x5f13] = uStack_91c;
  lVar8 = *(longlong *)(param_1 + 0x5f16);
  for (lVar13 = *(longlong *)(param_1 + 0x5f14); lVar13 != lVar8; lVar13 = lVar13 + 0x380) {
    FUN_18028be70(lVar13);
  }
  *(undefined8 *)(param_1 + 0x5f16) = *(undefined8 *)(param_1 + 0x5f14);
  *(undefined8 *)(param_1 + 0x5f1e) = *(undefined8 *)(param_1 + 0x5f1c);
  *(undefined1 *)(param_1 + 0x5f39) = 0;
  local_9a0 = 0;
  local_9c8 = 0;
  local_9c0 = 0;
  local_9b8 = 0;
  local_9b0 = 0;
  local_9a8 = 0;
  FUN_180285bd0(param_1 + 0x5f3a,&local_9c8);
  FUN_180283d00(&local_9c8);
  local_9f8 = 0;
  uStack_9f0 = 0;
  local_9e8 = 0;
  uStack_9e0 = 0;
  local_9d8 = 0;
  uStack_9d0 = 0;
  *(undefined8 *)(param_1 + 0x5f48) = 0;
  *(undefined8 *)(param_1 + 0x5f4a) = 0;
  param_1[0x5f4c] = 0;
  param_1[0x5f4d] = 0;
  param_1[0x5f4e] = 0;
  param_1[0x5f4f] = 0;
  param_1[0x5f50] = 0;
  param_1[0x5f51] = 0;
  param_1[0x5f52] = 0;
  param_1[0x5f53] = 0;
  lVar8 = FUN_18028c7d0(local_358);
  FUN_180285cd0(param_1 + 0x5f54,lVar8);
  lVar13 = 4;
  puVar2 = (undefined8 *)(param_1 + 0x5f74);
  puVar7 = (undefined8 *)(lVar8 + 0x80);
  do {
    puVar10 = puVar7;
    puVar9 = puVar2;
    uVar3 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar3;
    uVar3 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar3;
    uVar3 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar3;
    uVar3 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar3;
    uVar3 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar3;
    uVar3 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar3;
    uVar3 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar3;
    uVar3 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar3;
    lVar13 = lVar13 + -1;
    puVar2 = puVar9 + 0x10;
    puVar7 = puVar10 + 0x10;
  } while (lVar13 != 0);
  uVar3 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar3;
  uVar3 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar3;
  uVar3 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar3;
  uVar3 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar10 + 0xc4);
  uVar4 = *(undefined4 *)(puVar10 + 0x19);
  uVar5 = *(undefined4 *)((longlong)puVar10 + 0xcc);
  *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar10 + 0x18);
  *(undefined4 *)((longlong)puVar9 + 0xc4) = uVar1;
  *(undefined4 *)(puVar9 + 0x19) = uVar4;
  *(undefined4 *)((longlong)puVar9 + 0xcc) = uVar5;
  uVar1 = *(undefined4 *)((longlong)puVar10 + 0xd4);
  uVar4 = *(undefined4 *)(puVar10 + 0x1b);
  uVar5 = *(undefined4 *)((longlong)puVar10 + 0xdc);
  *(undefined4 *)(puVar9 + 0x1a) = *(undefined4 *)(puVar10 + 0x1a);
  *(undefined4 *)((longlong)puVar9 + 0xd4) = uVar1;
  *(undefined4 *)(puVar9 + 0x1b) = uVar4;
  *(undefined4 *)((longlong)puVar9 + 0xdc) = uVar5;
  *(undefined1 *)(param_1 + 0x600c) = *(undefined1 *)(lVar8 + 0x2e0);
  *(undefined1 *)((longlong)param_1 + 0x18031) = *(undefined1 *)(lVar8 + 0x2e1);
  param_1[0x600d] = *(undefined4 *)(lVar8 + 0x2e4);
  *(undefined1 *)(param_1 + 0x600e) = *(undefined1 *)(lVar8 + 0x2e8);
  *(undefined1 *)((longlong)param_1 + 0x18039) = *(undefined1 *)(lVar8 + 0x2e9);
  puVar2 = (undefined8 *)(lVar8 + 0x2f0);
  puVar7 = (undefined8 *)(param_1 + 0x6010);
  if (puVar7 != puVar2) {
    FUN_18028b7a0(puVar7);
    uVar3 = *puVar7;
    *puVar7 = *puVar2;
    *puVar2 = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x6012);
    *(undefined8 *)(param_1 + 0x6012) = *(undefined8 *)(lVar8 + 0x2f8);
    *(undefined8 *)(lVar8 + 0x2f8) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x6014);
    *(undefined8 *)(param_1 + 0x6014) = *(undefined8 *)(lVar8 + 0x300);
    *(undefined8 *)(lVar8 + 0x300) = uVar3;
    uVar1 = param_1[0x6016];
    param_1[0x6016] = *(undefined4 *)(lVar8 + 0x308);
    *(undefined4 *)(lVar8 + 0x308) = uVar1;
  }
  *(undefined8 *)(param_1 + 0x6018) = *(undefined8 *)(lVar8 + 0x310);
  vector_release_pointers(local_68);
  FUN_18028c6c0(local_358);
  *(undefined8 *)(param_1 + 0x3a6c) = 0xffffffffffffffff;
  local_a40 = *(longlong **)(param_1 + 0x3a6a);
  *(undefined8 *)(param_1 + 0x3a6a) = 0;
  if (local_a40 != (longlong *)0x0) {
    (**(code **)(*local_a40 + 0x38))();
  }
  local_a38 = *(longlong **)(param_1 + 0x3a5c);
  *(undefined8 *)(param_1 + 0x3a5c) = 0;
  if (local_a38 != (longlong *)0x0) {
    (**(code **)(*local_a38 + 0x38))();
  }
  plVar12 = *(longlong **)(param_1 + 0x3a5e);
  *(undefined8 *)(param_1 + 0x3a5e) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  *(undefined1 **)(param_1 + 0x2166) = &DAT_3f8000003f800000;
  *(undefined1 **)(param_1 + 0x2168) = &DAT_3f8000003f800000;
  *(undefined1 **)(param_1 + 0x216a) = &DAT_3f8000003f800000;
  *(undefined1 **)(param_1 + 0x216c) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x216e) = 0;
  *(undefined1 *)((longlong)param_1 + 0xea25) = 0;
  return;
}



/* FUN_18028c910 @ 0x18028c910 */

void FUN_18028c910(longlong param_1)

{
  config_apply_pending_values();
  FUN_18028ca40();
  if (*(longlong *)(param_1 + 0x158) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x138) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x98) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ(param_1);
  return;
}



/* FUN_18028cb00 @ 0x18028cb00 */

longlong FUN_18028cb00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(param_1,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 3;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 3;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 3;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 3;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x110) = 3;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x130) = 3;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 3;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 3;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 400) = 3;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return param_1;
}



/* FUN_1802afda0 @ 0x1802afda0 */

void FUN_1802afda0(longlong param_1)

{
  config_state_destruct(param_1 + 2000);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x248),0x58,0x10,rgl_string_base_dtor);
  *(undefined8 *)(param_1 + 0x228) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x230) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x228) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x208) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x210) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x208) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1e8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1f0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1c8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1a8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x188) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 400) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x188) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x168) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x168) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x148) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x150) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x148) = rglString_base::vftable;
  FUN_18027f700();
  *(undefined8 *)(param_1 + 0x108) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x108) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xe8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xe8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 200) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 200) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xa8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x88) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x68) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x68) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x48) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x48) = rglString_base::vftable;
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



/* loading_screen_view_load @ 0x1802c9bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * loading_screen_view_load(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_1e8 [32];
  uint local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int local_198;
  undefined4 uStack_194;
  longlong *local_190;
  longlong *local_188;
  undefined **local_180;
  longlong local_178;
  undefined4 local_168;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined2 local_148;
  undefined1 local_146;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  longlong local_130 [3];
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  char local_e0 [8];
  undefined8 local_d8;
  longlong local_d0 [3];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_100 = param_1;
  rgl_view_output_register();
  *param_1 = rglLoading_screen_view::vftable;
  plVar2 = param_1 + 0x23;
  *plVar2 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 3;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  plVar1 = param_1 + 0x2b;
  *plVar1 = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 3;
  *(undefined1 *)((longlong)param_1 + 0x13c) = 1;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  uVar7 = DAT_180d91db8;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0x23;
  local_1a8 = plVar1;
  strcpy_s(local_e0,0x40,"show_texture_with_smooth_transition");
  resource_find_material_warn(uVar7,&local_1b0,&local_f8,1);
  local_1c8 = 1;
  local_f8 = rglString_base::vftable;
  uVar13 = material_copy(local_1b0,&local_1b8);
  uVar11 = 0;
  local_1c8 = 0;
  if (local_1b0 != (longlong *)0x0) {
    uVar13 = (**(code **)(*local_1b0 + 0x38))();
  }
  puVar3 = (undefined8 *)resource_get_default_ui_mesh(uVar13,&local_188);
  puVar3 = (undefined8 *)mesh_clone(*puVar3,&local_190);
  uVar7 = *puVar3;
  *puVar3 = 0;
  local_1c0 = (longlong *)param_1[0x28];
  param_1[0x28] = uVar7;
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  if ((param_1[0x28] != 0) && (local_1b8 != (longlong *)0x0)) {
    loading_screen_naval_setup(param_1,&local_1b0);
    *(uint *)(local_1b0 + 0x65) = *(uint *)(local_1b0 + 0x65) | 0x20000000;
    if (local_1b0 != (longlong *)0x0) {
      FUN_1802690f0(local_1b8,0);
    }
    *(uint *)(local_1b8 + 0x27) = *(uint *)(local_1b8 + 0x27) | 0x20;
    mesh_set_material(param_1[0x28],&local_1b8);
    uVar10 = param_1[0x2c] - *plVar1 >> 5;
    local_198 = 0;
    local_1a8 = (longlong *)uVar10;
    if (0 < (int)uVar10) {
      do {
        iVar8 = local_198;
        puVar4 = (undefined8 *)0x0;
        FUN_180722e70(&local_180,(longlong)local_198 * 0x20 + param_1[0x2b]);
        resource_find_texture_warn(DAT_180d91db8,&local_1c0,&local_180,1);
        *(uint *)(local_1c0 + 0x65) = *(uint *)(local_1c0 + 0x65) | 0x20000000;
        puVar3 = (undefined8 *)param_1[0x24];
        if (puVar3 < (undefined8 *)param_1[0x25]) {
          param_1[0x24] = puVar3 + 1;
          *puVar3 = local_1c0;
          if (local_1c0 != (longlong *)0x0) {
            (**(code **)(*local_1c0 + 0x28))(local_1c0);
          }
        }
        else {
          puVar5 = (undefined8 *)*plVar2;
          lVar6 = (longlong)puVar3 - (longlong)puVar5 >> 3;
          if (lVar6 == 0) {
            lVar6 = 1;
LAB_1802c9eff:
            puVar4 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(param_1 + 0x26));
            puVar3 = (undefined8 *)param_1[0x24];
            puVar5 = (undefined8 *)*plVar2;
            puVar12 = puVar4;
          }
          else {
            lVar6 = lVar6 * 2;
            puVar12 = puVar4;
            if (lVar6 != 0) goto LAB_1802c9eff;
          }
          for (; puVar5 != puVar3; puVar5 = puVar5 + 1) {
            *puVar4 = *puVar5;
            *puVar5 = 0;
            puVar4 = puVar4 + 1;
          }
          *puVar4 = local_1c0;
          if (local_1c0 != (longlong *)0x0) {
            (**(code **)(*local_1c0 + 0x28))(local_1c0);
          }
          plVar1 = (longlong *)param_1[0x24];
          plVar9 = (longlong *)*plVar2;
          if (plVar9 != plVar1) {
            do {
              if ((longlong *)*plVar9 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar9 + 0x38))();
              }
              plVar9 = plVar9 + 1;
            } while (plVar9 != plVar1);
            plVar9 = (longlong *)*plVar2;
          }
          if (plVar9 != (longlong *)0x0) {
            FUN_18074b280(plVar9);
          }
          *plVar2 = (longlong)puVar12;
          param_1[0x24] = puVar4 + 1;
          param_1[0x25] = puVar12 + lVar6;
          uVar10 = (ulonglong)local_1a8;
          iVar8 = local_198;
        }
        if (iVar8 == 0) {
          if (local_1c0 != (longlong *)0x0) {
            uVar7 = 0;
LAB_1802c9fea:
            FUN_1802690f0(*(undefined8 *)(param_1[0x28] + 0x1b8),uVar7);
          }
        }
        else if ((iVar8 == 1) && (local_1c0 != (longlong *)0x0)) {
          uVar7 = 1;
          goto LAB_1802c9fea;
        }
        if (((int)uVar10 == 1) && (local_1c0 != (longlong *)0x0)) {
          FUN_1802690f0(*(undefined8 *)(param_1[0x28] + 0x1b8),uVar10 & 0xffffffff);
        }
        if (local_1c0 != (longlong *)0x0) {
          (**(code **)(*local_1c0 + 0x38))();
        }
        local_180 = rglVarString::vftable;
        if (local_178 != 0) {
          FUN_18074b280();
        }
        local_178 = 0;
        local_168 = 0;
        local_180 = rglString_base::vftable;
        local_198 = iVar8 + 1;
        uVar11 = local_1c8;
      } while (local_198 < (int)uVar10);
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (char *)0xffffffff00000000;
    local_e8 = CONCAT13(local_e8._3_1_,1);
    local_e4 = 0xffffffff;
    local_e0[0] = '\x01';
    local_d8 = 0;
    local_1a8 = local_d0;
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_b8 = 3;
    local_b0 = 0;
    render_set_uses_clip_planes(param_1[0x28],&local_f8);
    local_1a8 = local_d0;
    if (local_d0[0] != 0) {
      FUN_18074b280();
    }
    if (local_1b0 != (longlong *)0x0) {
      (**(code **)(*local_1b0 + 0x38))();
    }
  }
  uVar7 = DAT_180d91db8;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0xb;
  strcpy_s(local_80,0x40,"loading_bar");
  resource_find_material_warn(uVar7,&local_1c0,&local_98,1);
  local_1c8 = uVar11 & 0xffffffef | 8;
  local_98 = rglString_base::vftable;
  puVar3 = (undefined8 *)material_copy(local_1c0,&local_198);
  plVar2 = (longlong *)*puVar3;
  *puVar3 = 0;
  local_1a8 = local_1b8;
  uVar13 = extraout_XMM0_Da;
  if (local_1b8 != (longlong *)0x0) {
    lVar6 = *local_1b8;
    local_1b8 = plVar2;
    uVar13 = (**(code **)(lVar6 + 0x38))();
    plVar2 = local_1b8;
  }
  local_1b8 = plVar2;
  if ((longlong *)CONCAT44(uStack_194,local_198) != (longlong *)0x0) {
    uVar13 = (**(code **)(*(longlong *)CONCAT44(uStack_194,local_198) + 0x38))();
  }
  local_1c8 = uVar11 & 0xffffffe7;
  if (local_1c0 != (longlong *)0x0) {
    uVar13 = (**(code **)(*local_1c0 + 0x38))();
  }
  puVar3 = (undefined8 *)resource_get_decal_mesh(uVar13,&local_190);
  puVar3 = (undefined8 *)mesh_clone(*puVar3,&local_188);
  uVar7 = *puVar3;
  *puVar3 = 0;
  local_1a8 = (longlong *)param_1[0x29];
  param_1[0x29] = uVar7;
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  mesh_set_material(param_1[0x29],&local_1b8);
  local_158 = 0;
  local_150 = 0;
  local_14c = 0xffffffff;
  local_148 = 1;
  local_146 = 0;
  local_144 = 0xffffffff;
  local_140 = 1;
  local_138 = 0;
  local_1a8 = local_130;
  local_130[0] = 0;
  local_130[1] = 0;
  local_130[2] = 0;
  local_118 = 3;
  local_110 = 0;
  render_set_uses_clip_planes(param_1[0x29],&local_158);
  local_1a8 = (longlong *)CONCAT44(_UNK_180b28674,_DAT_180b28670);
  uStack_1a0 = _UNK_180b28678;
  uStack_19c = _UNK_180b2867c;
  mesh_apply_transform(param_1[0x29],&local_1a8);
  task_drain_all_queues();
  *(undefined4 *)((longlong)param_1 + 0x17c) = 0xc0a00000;
  local_1a8 = local_130;
  if (local_130[0] != 0) {
    FUN_18074b280();
  }
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  return param_1;
}



/* loading_screen_view_init @ 0x1802ca430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong loading_screen_view_init(longlong param_1,longlong param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float fVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong lVar20;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_238;
  undefined4 local_230;
  undefined2 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined1 local_214;
  undefined4 local_210;
  undefined8 local_20c;
  undefined8 local_204;
  undefined2 local_1fc;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined2 local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined2 local_198;
  undefined1 local_196;
  undefined4 local_194;
  undefined1 local_190;
  undefined8 local_188;
  longlong local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined2 local_148;
  undefined1 local_146;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  longlong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  
  fVar10 = DAT_180b26804;
  local_108 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x13c) != '\0') {
    *(undefined1 *)(param_1 + 0x13c) = 0;
    *(float *)(param_1 + 0x17c) = (float)DAT_180d9d9c0 * fVar10;
  }
  if (*(char *)(param_1 + 0x150) != '\0') {
    FUN_1802cbc70();
  }
  local_158 = 0;
  bVar21 = 0;
  local_150 = 0;
  local_14c = 0xffffffff;
  local_148 = 1;
  local_146 = 0;
  local_144 = 0xffffffff;
  local_140 = 1;
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 3;
  local_110 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_19c = 0xffffffff;
  local_198 = 1;
  local_196 = 0;
  local_194 = 0xffffffff;
  local_190 = 1;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 3;
  local_160 = 0;
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x140),&local_158);
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x148),&local_1a8);
  task_drain_all_queues();
  lVar17 = alloc_frame_render_context();
  set_object_name(lVar17,"rglLoading_screen_view");
  plVar5 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar6 = *(longlong **)(lVar17 + 0xe698);
  *(longlong **)(lVar17 + 0xe698) = plVar5;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar5 = *(longlong **)(lVar17 + 0xe6b0);
  *(undefined8 *)(lVar17 + 0xe6b0) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  uVar9 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(lVar17 + 0x16c30) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar17 + 0x16c38) = uVar9;
  *(undefined8 *)(lVar17 + 0x16c40) = *(undefined8 *)(param_1 + 0x50);
  lVar11 = DAT_180d91dd0;
  fVar2 = *(float *)(DAT_180d91dd0 + 0x17fc);
  fVar3 = *(float *)(DAT_180d91dd0 + 0x1800);
  fVar22 = fVar2 / fVar3;
  fVar23 = 0.0;
  fVar24 = 0.0;
  if (fVar22 <= DAT_180b26fc0) {
    fVar22 = DAT_180b26c8c / (DAT_180b26e1c / fVar22);
    fVar25 = (fVar22 + DAT_180b26e1c) * DAT_180b26c6c;
    fVar24 = (DAT_180b26e1c - fVar22) * DAT_180b26c6c;
    fVar22 = DAT_180b26e1c;
  }
  else {
    fVar23 = (DAT_180b26e1c - DAT_180b26fc0 / fVar22) * DAT_180b26c6c;
    fVar22 = (DAT_180b26fc0 / fVar22 + DAT_180b26e1c) * DAT_180b26c6c;
    fVar25 = DAT_180b26e1c;
  }
  *(float *)(lVar17 + 0x16c30) = fVar2 * fVar23;
  *(float *)(lVar17 + 0x16c34) = fVar3 * fVar24;
  *(float *)(lVar17 + 0x16c38) = fVar2 * fVar22 - fVar2 * fVar23;
  *(float *)(lVar17 + 0x16c3c) = fVar3 * fVar25 - fVar3 * fVar24;
  *(undefined4 *)(lVar17 + 0x16d08) = 0x1000000;
  *(undefined2 *)(lVar17 + 0x16c4e) = 0x100;
  *(undefined1 *)(lVar17 + 0xea49) = 0;
  uVar15 = *(uint *)(param_1 + 0xec);
  *(uint *)(lVar17 + 4) = uVar15 | 0x10010082;
  if (*(char *)(param_1 + 0x110) == '\0') {
    uVar15 = uVar15 | 0x10010083;
  }
  else {
    uVar15 = uVar15 & 0xfffffffe | 0x10010082;
  }
  *(uint *)(lVar17 + 4) = uVar15;
  *(float *)(lVar17 + 0x17544) = (float)(DAT_180d9d9c0 % 1000000000) * fVar10;
  lVar20 = 2;
  puVar12 = (undefined8 *)(lVar11 + 0x16a0);
  puVar13 = (undefined8 *)(lVar17 + 0x30);
  do {
    puVar19 = puVar13;
    puVar18 = puVar12;
    uVar9 = puVar18[1];
    *puVar19 = *puVar18;
    puVar19[1] = uVar9;
    uVar9 = puVar18[3];
    puVar19[2] = puVar18[2];
    puVar19[3] = uVar9;
    uVar9 = puVar18[5];
    puVar19[4] = puVar18[4];
    puVar19[5] = uVar9;
    uVar9 = puVar18[7];
    puVar19[6] = puVar18[6];
    puVar19[7] = uVar9;
    uVar9 = puVar18[9];
    puVar19[8] = puVar18[8];
    puVar19[9] = uVar9;
    uVar9 = puVar18[0xb];
    puVar19[10] = puVar18[10];
    puVar19[0xb] = uVar9;
    uVar9 = puVar18[0xd];
    puVar19[0xc] = puVar18[0xc];
    puVar19[0xd] = uVar9;
    uVar9 = puVar18[0xf];
    puVar19[0xe] = puVar18[0xe];
    puVar19[0xf] = uVar9;
    lVar20 = lVar20 + -1;
    puVar12 = puVar18 + 0x10;
    puVar13 = puVar19 + 0x10;
  } while (lVar20 != 0);
  uVar9 = puVar18[0x11];
  puVar19[0x10] = puVar18[0x10];
  puVar19[0x11] = uVar9;
  uVar9 = puVar18[0x13];
  puVar19[0x12] = puVar18[0x12];
  puVar19[0x13] = uVar9;
  uVar9 = puVar18[0x15];
  puVar19[0x14] = puVar18[0x14];
  puVar19[0x15] = uVar9;
  uVar16 = *(undefined4 *)((longlong)puVar18 + 0xb4);
  uVar7 = *(undefined4 *)(puVar18 + 0x17);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xbc);
  *(undefined4 *)(puVar19 + 0x16) = *(undefined4 *)(puVar18 + 0x16);
  *(undefined4 *)((longlong)puVar19 + 0xb4) = uVar16;
  *(undefined4 *)(puVar19 + 0x17) = uVar7;
  *(undefined4 *)((longlong)puVar19 + 0xbc) = uVar8;
  uVar16 = *(undefined4 *)((longlong)puVar18 + 0xc4);
  uVar7 = *(undefined4 *)(puVar18 + 0x19);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xcc);
  *(undefined4 *)(puVar19 + 0x18) = *(undefined4 *)(puVar18 + 0x18);
  *(undefined4 *)((longlong)puVar19 + 0xc4) = uVar16;
  *(undefined4 *)(puVar19 + 0x19) = uVar7;
  *(undefined4 *)((longlong)puVar19 + 0xcc) = uVar8;
  FUN_180289a90(lVar17);
  if (*(char *)(param_1 + 0xfc) != '\0') {
    *(uint *)(lVar17 + 4) = *(uint *)(lVar17 + 4) | 0x40000;
  }
  *(undefined4 *)(lVar17 + 0xea44) = 10000;
  local_b8 = _DAT_180ae2670;
  fStack_b4 = _UNK_180ae2674;
  fStack_b0 = _UNK_180ae2678;
  uStack_ac = _UNK_180ae267c;
  local_a8 = _DAT_180ae2680;
  fStack_a4 = _UNK_180ae2684;
  fStack_a0 = _UNK_180ae2688;
  uStack_9c = _UNK_180ae268c;
  local_98 = DAT_180ae2690;
  uStack_94 = _UNK_180ae2694;
  uStack_90 = _UNK_180ae2698;
  uStack_8c = _UNK_180ae269c;
  local_88 = _DAT_180ae26a0;
  uStack_80 = _UNK_180ae26a8;
  fStack_e0 = _UNK_180ae2688 * DAT_180b26a10;
  fStack_e4 = _UNK_180ae2684 * DAT_180b26a10;
  local_e8 = _DAT_180ae2680 * DAT_180b26a10;
  fStack_f0 = _UNK_180ae2678 * DAT_180b269c0;
  fStack_f4 = _UNK_180ae2674 * DAT_180b269c0;
  local_f8 = _DAT_180ae2670 * DAT_180b269c0;
  uStack_ec = 0x7f7fffff;
  uStack_dc = 0x7f7fffff;
  local_d8 = DAT_180ae2690;
  uStack_d4 = _UNK_180ae2694;
  uStack_d0 = _UNK_180ae2698;
  uStack_cc = 0x7f7fffff;
  local_c8 = _DAT_180b28680;
  uStack_c4 = _UNK_180b28684;
  uStack_c0 = _UNK_180b28688;
  uStack_bc = _UNK_180b2868c;
  *(undefined1 *)(lVar17 + 0x1c70) = 1;
  uVar14 = render_depth_prepass_needed(DAT_180d91d18,lVar17);
  *(undefined1 *)(lVar17 + 0x1c71) = uVar14;
  if (*(int *)(lVar17 + 8) != -1) {
    bVar21 = (byte)*(undefined4 *)(lVar17 + 0x18);
  }
  *(byte *)(lVar17 + 0x1c72) = bVar21 & 1;
  uVar16 = FUN_18028a760(lVar17);
  *(undefined4 *)(lVar17 + 0x1c74) = uVar16;
  local_238 = 0;
  local_230 = 0xffffffff;
  local_22c = 0xff00;
  local_228 = 0;
  local_220 = 0xffffffffffffffff;
  local_218 = 0xffffffff;
  local_214 = 0xff;
  local_210 = 0xffffffff;
  local_20c = 0;
  local_204 = 0;
  local_1fc = 0x400;
  local_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  if (*(char *)(param_1 + 0x110) == '\0') {
    mesh_render_submit(*(undefined8 *)(param_1 + 0x140),lVar17,&local_b8,0,&local_238);
  }
  mesh_render_submit(*(undefined8 *)(param_1 + 0x148),lVar17,&local_f8,0,&local_238);
  LOCK();
  piVar1 = (int *)(param_2 + 0x16a60);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(longlong *)(param_2 + 60000 + (longlong)iVar4 * 8) = lVar17;
  uVar16 = *(undefined4 *)(param_2 + 0xea50);
  uVar7 = *(undefined4 *)(param_2 + 0xea54);
  uVar8 = *(undefined4 *)(param_2 + 0xea58);
  *(undefined4 *)(lVar17 + 0xea4c) = *(undefined4 *)(param_2 + 0xea4c);
  *(undefined4 *)(lVar17 + 0xea50) = uVar16;
  *(undefined4 *)(lVar17 + 0xea54) = uVar7;
  *(undefined4 *)(lVar17 + 0xea58) = uVar8;
  if (local_180 != 0) {
    FUN_18074b280();
  }
  if (local_130 != 0) {
    FUN_18074b280();
  }
  return lVar17;
}



/* loading_screen_naval_setup @ 0x1802cabb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 loading_screen_naval_setup(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  undefined8 *****pppppuVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined ***pppuVar9;
  undefined1 uVar10;
  DWORD DVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  ulonglong uVar17;
  char *pcVar18;
  undefined **ppuVar19;
  undefined ***pppuVar20;
  undefined ***pppuVar21;
  undefined8 ****ppppuVar22;
  byte *pbVar23;
  undefined8 *****pppppuVar24;
  undefined **ppuVar25;
  undefined1 *puVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  char *_Src;
  uint *puVar34;
  undefined1 *puVar35;
  undefined8 *****pppppuVar36;
  undefined8 *****pppppuVar37;
  ulonglong uVar38;
  undefined ***pppuVar39;
  uint uVar40;
  ulonglong uVar41;
  undefined1 *puVar42;
  char cVar43;
  bool bVar44;
  undefined1 auStack_2c8 [32];
  undefined1 local_2a8;
  undefined **local_298;
  undefined **local_290;
  uint local_288;
  undefined8 local_280;
  undefined **local_278;
  undefined1 *local_270;
  uint local_268;
  undefined8 local_260;
  uint local_258;
  undefined **local_250;
  char *local_248;
  uint local_240;
  ulonglong local_238;
  undefined ***local_230;
  undefined ***pppuStack_228;
  undefined ***local_220;
  undefined4 local_218;
  undefined8 ****local_210;
  undefined8 ****local_208;
  undefined8 ****local_200;
  undefined8 local_1f8;
  longlong local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  longlong local_1d0;
  undefined ***local_1c8;
  longlong local_1c0;
  ulonglong uStack_1b8;
  ulonglong local_1b0;
  undefined4 local_1a8;
  longlong local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  undefined4 local_188;
  ulonglong local_180;
  ulonglong local_178;
  longlong local_170;
  uint local_168;
  longlong local_160;
  longlong lStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  uVar38 = 0;
  local_1d8 = 0;
  local_1d0 = param_1;
  local_140 = param_2;
  local_f0 = param_2;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar43 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar43 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar43 == '\0') {
    DVar11 = timeGetTime();
  }
  else {
    DVar11 = 0xb061;
  }
  local_160 = 0;
  lStack_158 = 0;
  local_150 = 0;
  local_148 = 3;
  local_258 = DVar11 ^ 0x41c64e6d;
  resource_collect_all_type_a(0,&local_160);
  local_230 = (undefined ***)0x0;
  pppuStack_228 = (undefined ***)0x0;
  local_220 = (undefined ***)0x0;
  local_218 = 3;
  local_250 = rglVarString::vftable;
  local_238 = 0;
  local_248 = (char *)0x0;
  local_240 = 0;
  local_248 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *local_248 = '\0';
  uVar12 = FUN_18074b310(local_248);
  uVar8 = s_loadingscreen_default_180afb298._12_4_;
  uVar7 = s_loadingscreen_default_180afb298._8_4_;
  uVar15 = s_loadingscreen_default_180afb298._4_4_;
  local_238 = CONCAT44(local_238._4_4_,uVar12);
  *(undefined4 *)local_248 = s_loadingscreen_default_180afb298._0_4_;
  *(undefined4 *)(local_248 + 4) = uVar15;
  *(undefined4 *)(local_248 + 8) = uVar7;
  *(undefined4 *)(local_248 + 0xc) = uVar8;
  *(undefined4 *)(local_248 + 0x10) = s_loadingscreen_default_180afb298._16_4_;
  *(undefined2 *)(local_248 + 0x14) = s_loadingscreen_default_180afb298._20_2_;
  local_240 = 0x15;
  bVar4 = false;
  bVar44 = false;
  lVar28 = *DAT_180d91cf0;
  lVar27 = *(longlong *)(lVar28 + 0x8b0) - *(longlong *)(lVar28 + 0x8a8) >> 5;
  local_168 = *(uint *)(lVar28 + 0x8c0);
  uVar17 = uVar38;
  if (lVar27 != 0) {
    uVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 << 5,local_168 & 0xff);
  }
  local_170 = lVar27 * 0x20 + uVar17;
  lVar27 = *(longlong *)(lVar28 + 0x8b0);
  local_180 = uVar17;
  local_178 = uVar17;
  uVar6 = local_1e0;
  for (lVar28 = *(longlong *)(lVar28 + 0x8a8); local_1e0 = (undefined ***)uVar6, lVar28 != lVar27;
      lVar28 = lVar28 + 0x20) {
    FUN_180722e70(uVar17,lVar28);
    uVar17 = uVar17 + 0x20;
    uVar6 = local_1e0;
  }
  local_1e0._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
  uVar41 = (longlong)(uVar17 - local_180) >> 5;
  local_178 = uVar17;
  if (uVar41 != 0) {
    puVar29 = (undefined8 *)(local_180 + 8);
    do {
      if ((*(int *)(puVar29 + 1) == 8) &&
         (iVar13 = strcmp((char *)*puVar29,"NavalDLC"), bVar44 = bVar4, iVar13 == 0)) {
        bVar4 = true;
        bVar44 = true;
      }
      uVar31 = (int)uVar38 + 1;
      uVar38 = (ulonglong)uVar31;
      puVar29 = puVar29 + 4;
    } while ((ulonglong)(longlong)(int)uVar31 < uVar41);
    if (bVar44) {
      (*(code *)local_250[2])(&local_250,"loadingscreen_naval");
    }
  }
  uVar38 = 0;
  local_1e0 = (undefined ***)((ulonglong)local_1e0._4_4_ << 0x20);
  uVar31 = DVar11 ^ 0x41c64e6d;
  if (lStack_158 - local_160 >> 3 != 0) {
    do {
      pppuVar20 = (undefined ***)0x0;
      iVar13 = (int)uVar38;
      lVar28 = *(longlong *)(local_160 + uVar38 * 8);
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d0[0] = '\0';
      local_d8 = *(uint *)(lVar28 + 0x20);
      pcVar18 = *(char **)(lVar28 + 0x18);
      _Src = "";
      if (pcVar18 != (char *)0x0) {
        _Src = pcVar18;
      }
      strcpy_s(local_d0,0x80,_Src);
      if (local_d8 == local_240) {
        if (local_d8 == 0) {
LAB_1802caefe:
          if (local_240 != 0) goto LAB_1802caf06;
          bVar44 = true;
        }
        else {
          pcVar18 = local_e0;
          do {
            cVar43 = *pcVar18;
            cVar2 = pcVar18[(longlong)local_248 - (longlong)local_e0];
            if (cVar43 != cVar2) break;
            pcVar18 = pcVar18 + 1;
          } while (cVar2 != '\0');
          bVar44 = cVar43 == cVar2;
        }
      }
      else {
        if (local_d8 == 0) goto LAB_1802caefe;
LAB_1802caf06:
        bVar44 = false;
      }
      if (bVar44) {
        local_298 = rglVarString::vftable;
        local_290 = (undefined **)0x0;
        local_288 = 0;
        local_280 = 0;
        pppuVar39 = pppuVar20;
        if (local_d8 == 0) {
LAB_1802cb067:
          uVar15 = SUB84(pppuVar39,0);
          pppuVar39 = pppuVar20;
          ppuVar19 = local_290;
          if (local_e0 != (char *)0x0) {
            pppuVar39 = (undefined ***)0x0;
            local_288 = 0;
            if (local_290 != (undefined **)0x0) {
              *(undefined1 *)local_290 = 0;
            }
          }
        }
        else {
          iVar14 = local_d8 + 1;
          if ((int)(local_d8 + 1) < 0x10) {
            iVar14 = 0x10;
          }
          ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
          *(undefined1 *)ppuVar19 = 0;
          uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
          if (uVar38 != 0) {
            lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
            puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
            pppuVar39 = (undefined ***)(ulonglong)puVar34[7];
            if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar39 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
            }
            else {
              pppuVar21 = pppuVar39;
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar21 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar39 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
              pppuVar39 = (undefined ***)
                          ((longlong)pppuVar39 -
                          ((longlong)ppuVar19 -
                          (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                          uVar38)) % (ulonglong)pppuVar21);
            }
          }
          uVar15 = SUB84(pppuVar39,0);
          local_280 = CONCAT44(local_280._4_4_,uVar15);
          local_290 = ppuVar19;
          if ((int)local_d8 < 1) goto LAB_1802cb067;
          pcVar18 = "";
          if (local_e0 != (char *)0x0) {
            pcVar18 = local_e0;
          }
          memcpy(ppuVar19,pcVar18,(longlong)(int)(local_d8 + 1));
          local_288 = local_d8;
          pppuVar39 = (undefined ***)(ulonglong)local_d8;
        }
        if (pppuStack_228 < local_220) {
          local_1e0 = pppuStack_228;
          *pppuStack_228 = rglString_base::vftable;
          pppuStack_228[1] = (undefined **)0x0;
          *(undefined4 *)(pppuStack_228 + 2) = 0;
          *pppuStack_228 = rglVarString::vftable;
          *(int *)(pppuStack_228 + 2) = (int)pppuVar39;
          pppuStack_228[1] = ppuVar19;
          *(undefined4 *)((longlong)pppuStack_228 + 0x1c) = 0;
          *(undefined4 *)(pppuStack_228 + 3) = uVar15;
          local_288 = 0;
          local_280._4_4_ = 0;
          pppuVar21 = pppuStack_228;
        }
        else {
          lVar28 = (longlong)pppuStack_228 - (longlong)local_230 >> 5;
          if (lVar28 == 0) {
            lVar28 = 1;
LAB_1802cb0fd:
            pppuVar20 = (undefined ***)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar28 << 5,(undefined1)local_218);
          }
          else {
            lVar28 = lVar28 * 2;
            if (lVar28 != 0) goto LAB_1802cb0fd;
          }
          pppuVar21 = (undefined ***)var_string_move_range(local_230,pppuStack_228,pppuVar20);
          pppuVar9 = pppuStack_228;
          *pppuVar21 = rglString_base::vftable;
          pppuVar21[1] = (undefined **)0x0;
          *(undefined4 *)(pppuVar21 + 2) = 0;
          *pppuVar21 = rglVarString::vftable;
          *(int *)(pppuVar21 + 2) = (int)pppuVar39;
          pppuVar21[1] = ppuVar19;
          *(undefined4 *)((longlong)pppuVar21 + 0x1c) = 0;
          *(undefined4 *)(pppuVar21 + 3) = uVar15;
          local_288 = 0;
          local_290 = (undefined **)0x0;
          local_280 = 0;
          local_1c8 = pppuVar21;
          for (pppuVar39 = local_230; pppuVar39 != pppuVar9; pppuVar39 = pppuVar39 + 4) {
            (*(code *)**pppuVar39)(pppuVar39,0);
          }
          if (local_230 != (undefined ***)0x0) {
            FUN_18074b280(local_230);
          }
          local_220 = pppuVar20 + lVar28 * 4;
          iVar13 = (int)local_1e0;
          local_230 = pppuVar20;
        }
        pppuStack_228 = pppuVar21 + 4;
        local_290 = (undefined **)0x0;
        local_280 = (ulonglong)local_280._4_4_ << 0x20;
        local_298 = rglString_base::vftable;
      }
      local_e8 = rglString_base::vftable;
      uVar32 = iVar13 + 1;
      uVar38 = (ulonglong)uVar32;
      local_1e0 = (undefined ***)CONCAT44(local_1e0._4_4_,uVar32);
      param_1 = local_1d0;
      uVar31 = local_258;
    } while ((ulonglong)uVar32 < (ulonglong)(lStack_158 - local_160 >> 3));
  }
  uVar32 = DAT_180cffeb8;
  puVar42 = (undefined1 *)0x0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 3;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 3;
  local_1e8 = 3;
  local_210 = &local_210;
  local_208 = &local_210;
  local_200 = (undefined8 *****)0x0;
  local_1f8 = 0;
  local_1f0 = 0;
  local_298 = rglVarString::vftable;
  local_280 = 0;
  local_290 = (undefined **)0x0;
  local_288 = 0;
  uVar33 = 0;
  ppuVar19 = (undefined **)puVar42;
  if (0 < (int)DAT_180cffeb8) {
    iVar13 = DAT_180cffeb8 + 1;
    if (iVar13 < 0x10) {
      iVar13 = 0x10;
    }
    ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
    *(undefined1 *)ppuVar19 = 0;
    uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
    puVar30 = puVar42;
    if (uVar38 != 0) {
      lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
      puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
      puVar30 = (undefined1 *)(ulonglong)puVar34[7];
      if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
      }
      else {
        puVar26 = puVar30;
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar26 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
        puVar30 = puVar30 + -(((longlong)ppuVar19 -
                              (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                              uVar38)) % (ulonglong)puVar26);
      }
    }
    uVar33 = (uint)puVar30;
    local_280 = CONCAT44(local_280._4_4_,uVar33);
    local_290 = ppuVar19;
    memcpy(ppuVar19,DAT_180cffeb0,(longlong)(int)(DAT_180cffeb8 + 1));
    local_288 = uVar32;
  }
  uVar32 = local_288;
  uVar40 = local_288 + 1;
  if (uVar40 != 0) {
    uVar16 = local_288 + 2;
    if (ppuVar19 == (undefined **)0x0) {
      if ((int)uVar16 < 0x10) {
        uVar16 = 0x10;
      }
      ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
      *(undefined1 *)ppuVar19 = 0;
      uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
      puVar30 = puVar42;
      if (uVar38 != 0) {
        lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
        puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
        if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
          puVar30 = (undefined1 *)(ulonglong)puVar34[7];
          if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar34[7]) {
            puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
          }
        }
        else {
          uVar17 = (ulonglong)puVar34[7];
          if (uVar17 < 0x4000000) {
            uVar41 = (ulonglong)puVar34[7];
          }
          else {
            uVar41 = (ulonglong)*puVar34 << 0x10;
          }
          if (0x3ffffff < uVar17) {
            uVar17 = (ulonglong)*puVar34 << 0x10;
          }
          puVar30 = (undefined1 *)
                    (uVar17 - ((longlong)ppuVar19 -
                              (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                              uVar38)) % uVar41);
        }
      }
      local_280 = CONCAT44(local_280._4_4_,(int)puVar30);
      local_290 = ppuVar19;
    }
    else if (uVar33 < uVar16) {
      local_2a8 = 0x13;
      ppuVar19 = (undefined **)crash_handle_exception(DAT_180d9d9a8,ppuVar19,uVar16,0x10);
      local_290 = ppuVar19;
      uVar15 = FUN_18074b310(ppuVar19);
      local_280 = CONCAT44(local_280._4_4_,uVar15);
    }
  }
  *(undefined2 *)((longlong)ppuVar19 + (ulonglong)uVar32) = DAT_180adf678;
  uVar32 = uVar40;
  if (0 < DAT_180d00308) {
    uVar32 = uVar40 + DAT_180d00308;
    local_288 = uVar40;
    FUN_180722b50(&local_298,uVar32);
    ppuVar19 = local_290;
    memcpy((undefined1 *)((longlong)local_290 + (ulonglong)local_288),DAT_180d00300,
           (longlong)(DAT_180d00308 + 1));
  }
  puVar30 = puVar42;
  local_288 = uVar32;
  if ((longlong)pppuStack_228 - (longlong)local_230 >> 5 != 0) {
    do {
      pppuVar20 = local_230 + (longlong)puVar30 * 4;
      uVar31 = *(uint *)(pppuVar20 + 2);
      if (uVar31 < uVar32) {
LAB_1802cb581:
        bVar44 = false;
      }
      else {
        if (uVar32 != 0) {
          ppuVar25 = pppuVar20[1];
          lVar28 = (longlong)ppuVar19 - (longlong)ppuVar25;
          puVar26 = puVar42;
          do {
            if (*(char *)ppuVar25 != *(char *)((longlong)ppuVar25 + lVar28)) goto LAB_1802cb581;
            uVar33 = (int)puVar26 + 1;
            puVar26 = (undefined1 *)(ulonglong)uVar33;
            ppuVar25 = (undefined **)((longlong)ppuVar25 + 1);
          } while (uVar33 < uVar32);
        }
        bVar44 = true;
      }
      if (bVar44) {
        if (uVar31 != 0) {
          puVar26 = puVar42;
          puVar35 = puVar42;
          do {
            iVar13 = (int)puVar35;
            if (puVar26[(longlong)pppuVar20[1]] == '_') goto LAB_1802cb5de;
            puVar35 = (undefined1 *)(ulonglong)(iVar13 + 1U);
            puVar26 = puVar26 + 1;
          } while (iVar13 + 1U < uVar31);
        }
        puVar26 = (undefined1 *)0xffffffffffffffff;
        iVar13 = -1;
LAB_1802cb5de:
        uVar33 = iVar13 + 1;
        if (uVar33 < uVar31) {
          pcVar18 = puVar26 + (longlong)pppuVar20[1] + 1;
          do {
            if (*pcVar18 == '_') goto LAB_1802cb606;
            uVar33 = uVar33 + 1;
            pcVar18 = pcVar18 + 1;
          } while (uVar33 < uVar31);
        }
        uVar33 = 0xffffffff;
LAB_1802cb606:
        iVar13 = uVar31 - 1;
        if (-1 < iVar13) {
          lVar28 = (longlong)iVar13;
          do {
            if (*(char *)((longlong)pppuVar20[1] + lVar28) == '_') goto LAB_1802cb628;
            iVar13 = iVar13 + -1;
            lVar28 = lVar28 + -1;
          } while (-1 < lVar28);
        }
        iVar13 = -1;
LAB_1802cb628:
        FUN_1807250f0(pppuVar20,&local_278,uVar33 + 1,iVar13);
        if (uStack_198 < local_190) {
          uStack_198 = uStack_198 + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(&local_1a0,&local_278);
        }
        FUN_180722e70(&local_138,&local_278);
        FUN_180722e70(&local_118,pppuVar20);
        lVar28 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,(undefined1)local_1e8);
        varstring_pair_move_ctor(lVar28 + 0x20,&local_138);
        pppppuVar24 = &local_210;
        pppppuVar36 = (undefined8 *****)local_200;
        puVar26 = puVar42;
        if ((undefined8 *****)local_200 != (undefined8 *****)0x0) {
          do {
            pppppuVar24 = pppppuVar36;
            if (*(int *)(pppppuVar24 + 6) == 0) {
LAB_1802cb6fd:
              pppppuVar36 = (undefined8 *****)*pppppuVar24;
            }
            else {
              if (*(int *)(lVar28 + 0x30) != 0) {
                ppppuVar22 = pppppuVar24[5];
                lVar27 = *(longlong *)(lVar28 + 0x28) - (longlong)ppppuVar22;
                do {
                  bVar3 = *(byte *)ppppuVar22;
                  uVar31 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
                  if (bVar3 != uVar31) break;
                  ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
                } while (uVar31 != 0);
                if ((int)(bVar3 - uVar31) < 1) goto LAB_1802cb6fd;
              }
              pppppuVar36 = (undefined8 *****)pppppuVar24[1];
            }
          } while (pppppuVar36 != (undefined8 *****)0x0);
          if (pppppuVar24 != &local_210) {
            if (*(int *)(pppppuVar24 + 6) == 0) {
LAB_1802cb73b:
              puVar26 = (undefined1 *)0x1;
            }
            else if (*(int *)(lVar28 + 0x30) != 0) {
              ppppuVar22 = pppppuVar24[5];
              lVar27 = *(longlong *)(lVar28 + 0x28) - (longlong)ppppuVar22;
              do {
                bVar3 = *(byte *)ppppuVar22;
                uVar31 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
                if (bVar3 != uVar31) break;
                ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
              } while (uVar31 != 0);
              if ((int)(bVar3 - uVar31) < 1) goto LAB_1802cb73b;
            }
          }
        }
        FUN_1807727b0(lVar28,pppppuVar24,&local_210,puVar26);
        local_1f0 = local_1f0 + 1;
        local_1c8 = &local_118;
        local_118 = rglVarString::vftable;
        if (local_110 != 0) {
          FUN_18074b280();
        }
        local_110 = 0;
        local_100 = 0;
        local_118 = rglString_base::vftable;
        local_1c8 = &local_138;
        local_138 = rglVarString::vftable;
        if (local_130 != 0) {
          FUN_18074b280();
        }
        local_130 = 0;
        local_120 = 0;
        local_138 = rglString_base::vftable;
        local_278 = rglVarString::vftable;
        if (local_270 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_270 = (undefined1 *)0x0;
        local_260 = local_260 & 0xffffffff00000000;
        local_278 = rglString_base::vftable;
      }
      else if (uStack_1b8 < local_1b0) {
        uStack_1b8 = uStack_1b8 + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(&local_1c0,pppuVar20);
      }
      puVar30 = (undefined1 *)(ulonglong)((int)puVar30 + 1);
      param_1 = local_1d0;
      uVar31 = local_258;
    } while (puVar30 < (undefined1 *)((longlong)pppuStack_228 - (longlong)local_230 >> 5));
  }
  FUN_1802cc440(&local_1a0);
  if (((uStack_1b8 - local_1c0 & 0xffffffffffffffe0) == 0) ||
     ((local_1f0 != 0 &&
      (uVar31 = uVar31 ^ uVar31 << 0xd, uVar31 = uVar31 ^ uVar31 >> 0x11,
      uVar31 = uVar31 ^ uVar31 << 5, _DAT_180b26f40 < (double)((float)(uVar31 - 1) * DAT_180b2679c))
      ))) {
    bVar44 = true;
  }
  else {
    bVar44 = false;
  }
  if ((bVar44) && (DAT_180d8dce0 == '\0')) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  *(undefined1 *)(param_1 + 0x150) = uVar10;
  local_278 = rglVarString::vftable;
  local_260 = 0;
  local_270 = (undefined1 *)0x0;
  local_268 = 0;
  FUN_180722b50(&local_278);
  puVar42 = local_270;
  local_268 = 0;
  if (local_270 != (undefined1 *)0x0) {
    *local_270 = 0;
  }
  if (*(char *)(param_1 + 0x150) == '\0') {
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    lVar28 = (longlong)
             (int)((ulonglong)((uVar31 << 5 ^ uVar31) - 1) %
                  ((longlong)(uStack_1b8 - local_1c0) >> 5 & 0xffffffffU)) * 0x20 + local_1c0;
    uVar31 = *(uint *)(lVar28 + 0x10);
    uVar38 = (ulonglong)uVar31;
    if (*(longlong *)(lVar28 + 8) != 0) {
      FUN_180722b50(&local_278,uVar38);
    }
    puVar42 = local_270;
    if (uVar31 != 0) {
      memcpy(local_270,*(void **)(lVar28 + 8),uVar38);
    }
    local_268 = uVar31;
    if (puVar42 != (undefined1 *)0x0) {
      puVar42[uVar38] = 0;
    }
  }
  else {
    plVar1 = (longlong *)(param_1 + 0x158);
    vector_destruct_elements_0x20(plVar1);
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    uVar31 = uVar31 ^ uVar31 << 5;
    lVar28 = (longlong)
             (int)((ulonglong)(uVar31 - 1) % ((longlong)(uStack_198 - local_1a0) >> 5 & 0xffffffffU)
                  ) * 0x20 + local_1a0;
    pppppuVar36 = &local_210;
    pppppuVar24 = (undefined8 *****)local_200;
    while (pppppuVar5 = pppppuVar36, pppppuVar24 != (undefined8 *****)0x0) {
      if (*(int *)(pppppuVar24 + 6) == 0) {
        bVar44 = false;
        pppppuVar37 = (undefined8 *****)*pppppuVar24;
      }
      else {
        if (*(int *)(lVar28 + 0x10) == 0) {
          bVar44 = true;
        }
        else {
          ppppuVar22 = pppppuVar24[5];
          lVar27 = *(longlong *)(lVar28 + 8) - (longlong)ppppuVar22;
          do {
            uVar32 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
            iVar13 = *(byte *)ppppuVar22 - uVar32;
            if (*(byte *)ppppuVar22 != uVar32) break;
            ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
          } while (uVar32 != 0);
          bVar44 = 0 < iVar13;
          if (iVar13 < 1) {
            pppppuVar37 = (undefined8 *****)*pppppuVar24;
            goto LAB_1802cb9b7;
          }
        }
        pppppuVar37 = (undefined8 *****)pppppuVar24[1];
      }
LAB_1802cb9b7:
      pppppuVar36 = pppppuVar24;
      pppppuVar24 = pppppuVar37;
      if (!bVar44) {
        pppppuVar36 = pppppuVar5;
      }
    }
    pppppuVar24 = &local_210;
    if ((undefined8 *****)local_200 != (undefined8 *****)0x0) {
      pppppuVar36 = (undefined8 *****)local_200;
      do {
        if (*(int *)(lVar28 + 0x10) == 0) {
          bVar44 = false;
          pppppuVar37 = (undefined8 *****)pppppuVar36[1];
        }
        else {
          if (*(int *)(pppppuVar36 + 6) == 0) {
            bVar44 = true;
          }
          else {
            pbVar23 = *(byte **)(lVar28 + 8);
            lVar27 = (longlong)pppppuVar36[5] - (longlong)pbVar23;
            do {
              uVar32 = (uint)pbVar23[lVar27];
              iVar13 = *pbVar23 - uVar32;
              if (*pbVar23 != uVar32) break;
              pbVar23 = pbVar23 + 1;
            } while (uVar32 != 0);
            bVar44 = 0 < iVar13;
            if (iVar13 < 1) {
              pppppuVar37 = (undefined8 *****)pppppuVar36[1];
              goto LAB_1802cba1b;
            }
          }
          pppppuVar37 = (undefined8 *****)*pppppuVar36;
        }
LAB_1802cba1b:
        if (bVar44) {
          pppppuVar36 = pppppuVar24;
        }
        pppppuVar24 = pppppuVar36;
        pppppuVar36 = pppppuVar37;
      } while (pppppuVar37 != (undefined8 *****)0x0);
    }
    for (; pppppuVar24 != pppppuVar5; pppppuVar24 = (undefined8 *****)FUN_180772760(pppppuVar24)) {
      if (*(ulonglong *)(param_1 + 0x160) < *(ulonglong *)(param_1 + 0x168)) {
        *(ulonglong *)(param_1 + 0x160) = *(ulonglong *)(param_1 + 0x160) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(plVar1);
      }
    }
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    lVar28 = (longlong)
             (int)((ulonglong)((uVar31 << 5 ^ uVar31) - 1) %
                  (*(longlong *)(param_1 + 0x160) - *plVar1 >> 5 & 0xffffffffU)) * 0x20 + *plVar1;
    uVar31 = *(uint *)(lVar28 + 0x10);
    uVar38 = (ulonglong)uVar31;
    if (*(longlong *)(lVar28 + 8) != 0) {
      FUN_180722b50(&local_278,uVar38);
      puVar42 = local_270;
    }
    if (uVar31 != 0) {
      memcpy(puVar42,*(void **)(lVar28 + 8),uVar38);
    }
    param_1 = local_1d0;
    local_268 = uVar31;
    if (puVar42 != (undefined1 *)0x0) {
      puVar42[uVar38] = 0;
    }
  }
  uVar6 = local_140;
  local_260 = CONCAT44(*(undefined4 *)(lVar28 + 0x1c),(undefined4)local_260);
  *(float *)(param_1 + 0x17c) = (float)DAT_180d9d9c0 * DAT_180b26804;
  resource_find_texture_warn(DAT_180d91db8,local_140,&local_278,1);
  local_1d8 = 1;
  local_278 = rglVarString::vftable;
  if (puVar42 != (undefined1 *)0x0) {
    FUN_18074b280(puVar42);
  }
  local_270 = (undefined1 *)0x0;
  local_260 = local_260 & 0xffffffff00000000;
  local_278 = rglString_base::vftable;
  local_298 = rglVarString::vftable;
  if (ppuVar19 != (undefined **)0x0) {
    FUN_18074b280(ppuVar19);
  }
  local_290 = (undefined **)0x0;
  local_280 = local_280 & 0xffffffff00000000;
  local_298 = rglString_base::vftable;
  linked_list_clear_callback(&local_210);
  array_delete_all_and_free(&local_1c0);
  array_delete_all_and_free(&local_1a0);
  array_delete_all_and_free(&local_180);
  local_250 = rglVarString::vftable;
  if (local_248 != (char *)0x0) {
    FUN_18074b280();
  }
  local_248 = (char *)0x0;
  local_238 = local_238 & 0xffffffff00000000;
  local_250 = rglString_base::vftable;
  array_delete_all_and_free(&local_230);
  vector_release_pointers(&local_160);
  return uVar6;
}



/* FUN_1802cc440 @ 0x1802cc440 */

void FUN_1802cc440(longlong *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar14 = param_1[1];
  lVar13 = *param_1;
  if (lVar14 - lVar13 >> 5 != 0) {
    iVar15 = 1;
    lVar16 = 0;
    do {
      uVar6 = (ulonglong)iVar15;
      lVar5 = lVar16;
      iVar12 = iVar15;
      if (uVar6 < (ulonglong)(lVar14 - lVar13 >> 5)) {
        do {
          lVar17 = lVar5 + 0x20;
          iVar2 = *(int *)(lVar13 + 0x10 + lVar16);
          iVar9 = *(int *)(lVar5 + 0x30 + lVar13);
          if (iVar2 == iVar9) {
            if (iVar2 != 0) {
              pbVar7 = *(byte **)(lVar13 + 8 + lVar16);
              lVar14 = *(longlong *)(lVar5 + 0x28 + lVar13) - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar14;
                iVar9 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar9 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1802cc501:
            if (iVar9 == 0) {
              lVar14 = *param_1;
              lVar13 = (param_1[1] - lVar14 & 0xffffffffffffffe0U) + lVar14;
              lVar17 = lVar17 + lVar14;
              uVar3 = *(uint *)(lVar13 + -0x10);
              uVar10 = (ulonglong)uVar3;
              if (*(longlong *)(lVar13 + -0x18) != 0) {
                FUN_180722b50(lVar17,uVar10);
              }
              if (uVar3 != 0) {
                memcpy(*(void **)(lVar17 + 8),*(void **)(lVar13 + -0x18),uVar10);
              }
              *(uint *)(lVar17 + 0x10) = uVar3;
              if (*(longlong *)(lVar17 + 8) != 0) {
                *(undefined1 *)(uVar10 + *(longlong *)(lVar17 + 8)) = 0;
              }
              *(undefined4 *)(lVar17 + 0x1c) = *(undefined4 *)(lVar13 + -4);
              puVar4 = (undefined8 *)param_1[1];
              lVar14 = *param_1;
              uVar8 = (longlong)puVar4 - lVar14 >> 5;
              uVar10 = uVar8 - 1;
              if (uVar8 < uVar10) {
                FUN_18029a040(param_1,0xffffffffffffffff);
              }
              else {
                lVar13 = uVar10 * 0x20;
                puVar11 = (undefined8 *)(lVar13 + lVar14);
                if (puVar11 != puVar4) {
                  do {
                    (**(code **)*puVar11)(puVar11,0);
                    puVar11 = puVar11 + 4;
                  } while (puVar11 != puVar4);
                  lVar14 = *param_1;
                }
                param_1[1] = lVar13 + lVar14;
              }
              iVar12 = iVar12 + -1;
              lVar17 = lVar5;
            }
          }
          else if (iVar2 == 0) goto LAB_1802cc501;
          lVar13 = *param_1;
          iVar12 = iVar12 + 1;
          lVar14 = param_1[1];
          lVar5 = lVar17;
        } while ((ulonglong)(longlong)iVar12 < (ulonglong)(lVar14 - lVar13 >> 5));
      }
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x20;
    } while (uVar6 < (ulonglong)(lVar14 - lVar13 >> 5));
  }
  return;
}



/* FUN_18037e0b0 @ 0x18037e0b0 */

void FUN_18037e0b0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  
  if ((((*(longlong *)(param_1 + 0x248) == 0) && (*(int *)(DAT_180d95e50 + 0xee0) == 0)) &&
      (*(char *)(param_1 + 0x88) != '\0')) &&
     ((0 < *(int *)(param_1 + 0x3c4) && (*(char *)(param_1 + 0x1ac) != '\0')))) {
    cVar3 = (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))(*(longlong **)(param_1 + 400),0,0)
    ;
    if (cVar3 == '\x01') {
      *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
      *(undefined1 *)(param_1 + 0x88) = 0;
      if (0 < *(int *)(param_1 + 0x3c4)) {
        fVar4 = (float)config_get_float_with_default();
        fVar2 = DAT_180b26e1c;
        LOCK();
        *(undefined1 *)(param_1 + 0x1ac) = 0;
        UNLOCK();
        (**(code **)(**(longlong **)(param_1 + 400) + 0x188))
                  (*(longlong **)(param_1 + 400),fVar2 / fVar4,*(undefined8 *)(param_1 + 0x198),
                   *(undefined8 *)(param_1 + 0x3b8),0x80000,1);
        plVar1 = *(longlong **)(param_1 + 0x198);
        if ((undefined **)*plVar1 == CompletionTask::vftable) {
          (**(code **)(*(longlong *)plVar1[2] + 0x80))();
          *(undefined1 *)(param_1 + 0x88) = 1;
          return;
        }
        (*(code *)((undefined **)*plVar1)[4])(plVar1);
        *(undefined1 *)(param_1 + 0x88) = 1;
      }
    }
  }
  return;
}



/* FUN_18038f610 @ 0x18038f610 */

void FUN_18038f610(longlong param_1)

{
  (**(code **)(param_1 + 0x70))(0,FUN_1804b3900);
  (**(code **)(param_1 + 0x70))(1,FUN_1804b39f0);
  (**(code **)(param_1 + 0x70))(2,FUN_1804b3a70);
  (**(code **)(param_1 + 0x70))(3,FUN_1804b3ec0);
  (**(code **)(param_1 + 0x70))(4,FUN_1804b51a0);
  (**(code **)(param_1 + 0x70))(5,FUN_1804b5a90);
  (**(code **)(param_1 + 0x70))(6,FUN_1804b5050);
  (**(code **)(param_1 + 0x70))(7,FUN_1804b5a10);
  (**(code **)(param_1 + 0x70))(8,&LAB_1804b5760);
  (**(code **)(param_1 + 0x70))(9,&LAB_1804b5610);
  (**(code **)(param_1 + 0x70))(10,FUN_1804b4fc0);
  (**(code **)(param_1 + 0x70))(0xb,&LAB_1804b5800);
  (**(code **)(param_1 + 0x70))(0xc,&LAB_1804b55c0);
  (**(code **)(param_1 + 0x70))(0xd,FUN_1804b55d0);
  (**(code **)(param_1 + 0x70))(0xe,&LAB_1804b5660);
  (**(code **)(param_1 + 0x70))(0xf,&LAB_1804b55c0);
  (**(code **)(param_1 + 0x70))(0x10,&LAB_1804b57f0);
  (**(code **)(param_1 + 0x70))(0x11,FUN_1804b54a0);
  (**(code **)(param_1 + 0x70))(0x12,FUN_1804b5310);
  (**(code **)(param_1 + 0x70))(0x13,FUN_1804b5270);
  (**(code **)(param_1 + 0x70))(0x14,FUN_1804b5120);
  (**(code **)(param_1 + 0x70))(0x15,FUN_1804b4f40);
  (**(code **)(param_1 + 0x70))(0x16,FUN_1804b4f40);
  (**(code **)(param_1 + 0x70))(0x17,FUN_1804b5690);
  (**(code **)(param_1 + 0x70))(0x18,FUN_1804b5160);
  (**(code **)(param_1 + 0x70))(0x19,FUN_1804b4f70);
  (**(code **)(param_1 + 0x70))(0x1a,&LAB_1804b55b0);
  (**(code **)(param_1 + 0x70))(0x1b,FUN_1804b5550);
  (**(code **)(param_1 + 0x70))(0x1c,&LAB_1804b5620);
  (**(code **)(param_1 + 0x70))(0x1d,&LAB_1804b5200);
  (**(code **)(param_1 + 0x70))(0x1e,&LAB_1804b5210);
  (**(code **)(param_1 + 0x70))(0x1f,FUN_1804b5810);
  (**(code **)(param_1 + 0x70))(0x20,FUN_1804b5860);
  (**(code **)(param_1 + 0x70))(0x21,&LAB_1804b5bd0);
  (**(code **)(param_1 + 0x70))(0x22,&LAB_1804b5c10);
  (**(code **)(param_1 + 0x70))(0x23,FUN_1804b5e80);
  (**(code **)(param_1 + 0x70))(0x24,FUN_1804b5d80);
  (**(code **)(param_1 + 0x70))(0x25,FUN_1804b5e00);
  (**(code **)(param_1 + 0x70))(0x26,FUN_1804b5cd0);
  (**(code **)(param_1 + 0x70))(0x27,&LAB_1804b5be0);
  (**(code **)(param_1 + 0x70))(0x28,&LAB_1804b5f00);
  (**(code **)(param_1 + 0x70))(0x29,FUN_1804b5b50);
  (**(code **)(param_1 + 0x70))(0x2a,&LAB_1804b5b40);
  (**(code **)(param_1 + 0x70))(0x2b,FUN_1804b5c30);
  (**(code **)(param_1 + 0x70))(0x2c,&LAB_1804b5c00);
  (**(code **)(param_1 + 0x70))(0x2d,FUN_1804b5d40);
  (**(code **)(param_1 + 0x70))(0x2e,&LAB_1804b60e0);
  (**(code **)(param_1 + 0x70))(0x2f,multi_mesh_add);
  (**(code **)(param_1 + 0x70))(0x30,FUN_1804b60f0);
  (**(code **)(param_1 + 0x70))(0x31,FUN_1804b5fc0);
  (**(code **)(param_1 + 0x70))(0x32,FUN_1804b6060);
  (**(code **)(param_1 + 0x70))(0x33,FUN_1804b67f0);
  (**(code **)(param_1 + 0x70))(0x34,FUN_1804b6180);
  (**(code **)(param_1 + 0x70))(0x35,FUN_1804b62b0);
  (**(code **)(param_1 + 0x70))(0x36,FUN_1804b6970);
  (**(code **)(param_1 + 0x70))(0x37,FUN_1804b66a0);
  (**(code **)(param_1 + 0x70))(0x38,FUN_1804b6740);
  (**(code **)(param_1 + 0x70))(0x39,&LAB_1804b6ab0);
  (**(code **)(param_1 + 0x70))(0x3a,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x3b,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x3c,FUN_1804b64d0);
  (**(code **)(param_1 + 0x70))(0x3d,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0x3e,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0x3f,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0x40,FUN_1804b67a0);
  (**(code **)(param_1 + 0x70))(0x41,&LAB_1804b6840);
  (**(code **)(param_1 + 0x70))(0x42,&LAB_1804b6ac0);
  (**(code **)(param_1 + 0x70))(0x43,FUN_1804ba240);
  (**(code **)(param_1 + 0x70))(0x44,&LAB_1804b7750);
  (**(code **)(param_1 + 0x70))(0x45,&LAB_1804ba470);
  (**(code **)(param_1 + 0x70))(0x46,&LAB_1804b6ad0);
  (**(code **)(param_1 + 0x70))(0x47,&LAB_1804ba4e0);
  (**(code **)(param_1 + 0x70))(0x48,&LAB_1804b6cd0);
  (**(code **)(param_1 + 0x70))(0x49,&LAB_1804b6c10);
  (**(code **)(param_1 + 0x70))(0x4a,&LAB_1804b6d80);
  (**(code **)(param_1 + 0x70))(0x4b,&LAB_1804ba4a0);
  (**(code **)(param_1 + 0x70))(0x4c,&LAB_1804ba480);
  (**(code **)(param_1 + 0x70))(0x4d,FUN_1804b99c0);
  (**(code **)(param_1 + 0x70))(0x4e,FUN_1804b7050);
  (**(code **)(param_1 + 0x70))(0x4f,&LAB_1804b6c30);
  (**(code **)(param_1 + 0x70))(0x50,&LAB_1804ba4c0);
  (**(code **)(param_1 + 0x70))(0x51,&LAB_1804b6b50);
  (**(code **)(param_1 + 0x70))(0x52,&LAB_1804b6bb0);
  (**(code **)(param_1 + 0x70))(0x53,&LAB_1804b6ba0);
  (**(code **)(param_1 + 0x70))(0x54,&LAB_1804b6c70);
  (**(code **)(param_1 + 0x70))(0x55,&LAB_1804b6cb0);
  (**(code **)(param_1 + 0x70))(0x56,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x57,&LAB_1804b6ce0);
  (**(code **)(param_1 + 0x70))(0x58,last_opened_scene_check);
  (**(code **)(param_1 + 0x70))(0x59,&LAB_1804b6c50);
  (**(code **)(param_1 + 0x70))(0x5a,&LAB_1804ba6a0);
  (**(code **)(param_1 + 0x70))(0x5b,FUN_1804ba4f0);
  (**(code **)(param_1 + 0x70))(0x5c,FUN_1804b7430);
  (**(code **)(param_1 + 0x70))(0x5d,FUN_1804b73c0);
  (**(code **)(param_1 + 0x70))(0x5e,&LAB_1804b7030);
  (**(code **)(param_1 + 0x70))(0x5f,FUN_1804b71a0);
  (**(code **)(param_1 + 0x70))(0x60,FUN_1804b6e40);
  (**(code **)(param_1 + 0x70))(0x61,FUN_1804b9240);
  (**(code **)(param_1 + 0x70))(0x62,FUN_1804b8810);
  (**(code **)(param_1 + 0x70))(99,&LAB_1804b6e20);
  (**(code **)(param_1 + 0x70))(100,FUN_1804b6da0);
  (**(code **)(param_1 + 0x70))(0x65,&LAB_1804b6c90);
  (**(code **)(param_1 + 0x70))(0x66,&LAB_1804b6bd0);
  (**(code **)(param_1 + 0x70))(0x67,&LAB_1804b6bf0);
  (**(code **)(param_1 + 0x70))(0x68,&LAB_1804ba6d0);
  (**(code **)(param_1 + 0x70))(0x69,&LAB_1804ba660);
  (**(code **)(param_1 + 0x70))(0x6a,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x6b,&LAB_1804b6b70);
  (**(code **)(param_1 + 0x70))(0x6c,FUN_1804b7760);
  (**(code **)(param_1 + 0x70))(0x6d,FUN_1804b74e0);
  (**(code **)(param_1 + 0x70))(0x6e,&LAB_1804ba230);
  (**(code **)(param_1 + 0x70))(0x6f,&LAB_1804b7740);
  (**(code **)(param_1 + 0x70))(0x70,&LAB_1804ba460);
  (**(code **)(param_1 + 0x70))(0x71,FUN_1804b7170);
  (**(code **)(param_1 + 0x70))(0x72,&LAB_1804b7740);
  (**(code **)(param_1 + 0x70))(0x73,options_validate);
  (**(code **)(param_1 + 0x70))(0x74,&LAB_1804ba450);
  (**(code **)(param_1 + 0x70))(0x75,&LAB_1804b7700);
  (**(code **)(param_1 + 0x70))(0x76,&LAB_1804b7720);
  (**(code **)(param_1 + 0x70))(0x77,FUN_1804bacf0);
  (**(code **)(param_1 + 0x70))(0x78,memory_usage_check);
  (**(code **)(param_1 + 0x70))(0x79,&LAB_1804bacd0);
  (**(code **)(param_1 + 0x70))(0x7a,&LAB_1804bb050);
  (**(code **)(param_1 + 0x70))(0x7b,FUN_1804bb120);
  (**(code **)(param_1 + 0x70))(0x7c,&LAB_1804bb070);
  (**(code **)(param_1 + 0x70))(0x7d,FUN_1804bb090);
  (**(code **)(param_1 + 0x70))(0x7e,&LAB_1804bace0);
  (**(code **)(param_1 + 0x70))(0x7f,FUN_180071250);
  (**(code **)(param_1 + 0x70))(0x80,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x81,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x82,&LAB_1804bb110);
  (**(code **)(param_1 + 0x70))(0x83,&LAB_1804bb020);
  (**(code **)(param_1 + 0x70))(0x84,&LAB_1804bb010);
  (**(code **)(param_1 + 0x70))(0x85,FUN_1804bad90);
  (**(code **)(param_1 + 0x70))(0x86,FUN_1804baef0);
  (**(code **)(param_1 + 0x70))(0x87,FUN_1804baa90);
  (**(code **)(param_1 + 0x70))(0x88,FUN_1804ba9c0);
  (**(code **)(param_1 + 0x70))(0x89,&LAB_1804baaf0);
  (**(code **)(param_1 + 0x70))(0x8a,FUN_1804baa00);
  (**(code **)(param_1 + 0x70))(0x8b,FUN_1804bac30);
  (**(code **)(param_1 + 0x70))(0x8c,FUN_1804bac80);
  (**(code **)(param_1 + 0x70))(0x8d,FUN_1804baa50);
  (**(code **)(param_1 + 0x70))(0x8e,FUN_1804babd0);
  (**(code **)(param_1 + 0x70))(0x8f,FUN_1804bab00);
  (**(code **)(param_1 + 0x70))(0x90,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x91,&LAB_1804bb100);
  (**(code **)(param_1 + 0x70))(0x92,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x93,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x94,FUN_1804bb0c0);
  (**(code **)(param_1 + 0x70))(0x95,&LAB_1804bb030);
  (**(code **)(param_1 + 0x70))(0x96,FUN_1804ba990);
  (**(code **)(param_1 + 0x70))(0x97,FUN_1804ba950);
  (**(code **)(param_1 + 0x70))(0x98,FUN_1804bb600);
  (**(code **)(param_1 + 0x70))(0x99,FUN_1804bb580);
  (**(code **)(param_1 + 0x70))(0x9a,FUN_1804bb200);
  (**(code **)(param_1 + 0x70))(0x9b,FUN_1804bb2c0);
  (**(code **)(param_1 + 0x70))(0x9c,FUN_1804bb510);
  (**(code **)(param_1 + 0x70))(0x9d,FUN_1804bb180);
  (**(code **)(param_1 + 0x70))(0x9e,&LAB_1804bb490);
  (**(code **)(param_1 + 0x70))(0x9f,&LAB_1804bb4b0);
  (**(code **)(param_1 + 0x70))(0xa0,&LAB_1804bb480);
  (**(code **)(param_1 + 0x70))(0xa1,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0xa2,FUN_1804bb3f0);
  (**(code **)(param_1 + 0x70))(0xa3,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0xa4,&LAB_1804bb670);
  (**(code **)(param_1 + 0x70))(0xa5,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0xa6,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0xa7,FUN_1804bb4d0);
  (**(code **)(param_1 + 0x70))(0xa8,rgl_register_struct_types);
  (**(code **)(param_1 + 0x70))(0xa9,rgl_register_enum_types);
  (**(code **)(param_1 + 0x70))(0xaa,&LAB_1804c4e40);
  (**(code **)(param_1 + 0x70))(0xab,FUN_1804c2ce0);
  (**(code **)(param_1 + 0x70))(0xac,FUN_1804c3720);
  (**(code **)(param_1 + 0x70))(0xad,FUN_1804c19b0);
  (**(code **)(param_1 + 0x70))(0xae,&LAB_1804bdc70);
  (**(code **)(param_1 + 0x70))(0xaf,FUN_1804c1050);
  (**(code **)(param_1 + 0x70))(0xb0,FUN_1804c10c0);
  (**(code **)(param_1 + 0x70))(0xb1,FUN_1804c4550);
  (**(code **)(param_1 + 0x70))(0xb2,game_entity_add_light_check);
  (**(code **)(param_1 + 0x70))(0xb3,FUN_1804bd9b0);
  (**(code **)(param_1 + 0x70))(0xb4,FUN_1804c4d70);
  (**(code **)(param_1 + 0x70))(0xb5,&LAB_1804c2b70);
  (**(code **)(param_1 + 0x70))(0xb6,&LAB_1804bda20);
  (**(code **)(param_1 + 0x70))(0xb7,FUN_1804bdb00);
  (**(code **)(param_1 + 0x70))(0xb8,find_particle_system);
  (**(code **)(param_1 + 0x70))(0xb9,FUN_1804c1190);
  (**(code **)(param_1 + 0x70))(0xba,FUN_1804c35c0);
  (**(code **)(param_1 + 0x70))(0xbb,FUN_1804beea0);
  (**(code **)(param_1 + 0x70))(0xbc,FUN_1804c23c0);
  (**(code **)(param_1 + 0x70))(0xbd,FUN_1804c14f0);
  (**(code **)(param_1 + 0x70))(0xbe,FUN_1804c1540);
  (**(code **)(param_1 + 0x70))(0xbf,FUN_1804c15a0);
  (**(code **)(param_1 + 0x70))(0xc0,FUN_1804c1620);
  (**(code **)(param_1 + 0x70))(0xc1,FUN_1804c1480);
  (**(code **)(param_1 + 0x70))(0xc2,FUN_1804c16a0);
  (**(code **)(param_1 + 0x70))(0xc3,FUN_1804c4030);
  (**(code **)(param_1 + 0x70))(0xc4,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0xc5,&LAB_1804c3ee0);
  (**(code **)(param_1 + 0x70))(0xc6,FUN_1804bfc90);
  (**(code **)(param_1 + 0x70))(199,FUN_1804c3bf0);
  (**(code **)(param_1 + 0x70))(200,FUN_1804beee0);
  (**(code **)(param_1 + 0x70))(0xc9,stub_return_false);
  (**(code **)(param_1 + 0x70))(0xca,FUN_1804c3d50);
  (**(code **)(param_1 + 0x70))(0xcb,FUN_1804bd700);
  (**(code **)(param_1 + 0x70))(0xcc,FUN_1804bd8b0);
  (**(code **)(param_1 + 0x70))(0xcd,FUN_1804bd980);
  (**(code **)(param_1 + 0x70))(0xce,FUN_1804bd8d0);
  (**(code **)(param_1 + 0x70))(0xcf,trajectory_visualizer_register);
  (**(code **)(param_1 + 0x70))(0xd0,FUN_1804c0760);
  (**(code **)(param_1 + 0x70))(0xd1,physics_batched_entity_setup);
  (**(code **)(param_1 + 0x70))(0xd2,FUN_1804c6190);
  (**(code **)(param_1 + 0x70))(0xd3,FUN_1804c2770);
  (**(code **)(param_1 + 0x70))(0xd4,FUN_1804bf8c0);
  (**(code **)(param_1 + 0x70))(0xd5,FUN_1804be1b0);
  (**(code **)(param_1 + 0x70))(0xd6,FUN_1804c53b0);
  (**(code **)(param_1 + 0x70))(0xd7,FUN_1804bd530);
  (**(code **)(param_1 + 0x70))(0xd8,&LAB_1804c6030);
  (**(code **)(param_1 + 0x70))(0xd9,FUN_1804bd630);
  (**(code **)(param_1 + 0x70))(0xda,FUN_1804bf9b0);
  (**(code **)(param_1 + 0x70))(0xdb,FUN_1804bfcc0);
  (**(code **)(param_1 + 0x70))(0xdc,FUN_1804c5f50);
  (**(code **)(param_1 + 0x70))(0xdd,&LAB_1804c08d0);
  (**(code **)(param_1 + 0x70))(0xde,&LAB_1804c6010);
  (**(code **)(param_1 + 0x70))(0xdf,&LAB_1804c6000);
  (**(code **)(param_1 + 0x70))(0xe0,update_ship_hull_water_mesh);
  (**(code **)(param_1 + 0x70))(0xe1,FUN_1804c0420);
  (**(code **)(param_1 + 0x70))(0xe2,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0xe3,FUN_1804c40e0);
  (**(code **)(param_1 + 0x70))(0xe4,FUN_1804c3460);
  (**(code **)(param_1 + 0x70))(0xe5,FUN_1804c1700);
  (**(code **)(param_1 + 0x70))(0xe6,&LAB_1804c0cb0);
  (**(code **)(param_1 + 0x70))(0xe7,physics_enable_dynamic_body);
  (**(code **)(param_1 + 0x70))(0xe8,find_with_name_validate_input);
  (**(code **)(param_1 + 0x70))(0xe9,&LAB_1804c4e70);
  (**(code **)(param_1 + 0x70))(0xea,FUN_1804bdff0);
  (**(code **)(param_1 + 0x70))(0xeb,&LAB_1804c4210);
  (**(code **)(param_1 + 0x70))(0xec,FUN_1804c4240);
  (**(code **)(param_1 + 0x70))(0xed,FUN_1804c4350);
  (**(code **)(param_1 + 0x70))(0xee,&LAB_1804c0a60);
  (**(code **)(param_1 + 0x70))(0xef,FUN_1804c0da0);
  (**(code **)(param_1 + 0x70))(0xf0,FUN_1804c0690);
  (**(code **)(param_1 + 0x70))(0xf1,mono_game_entity_get_body_world_transform);
  (**(code **)(param_1 + 0x70))(0xf2,&LAB_1804c4ee0);
  (**(code **)(param_1 + 0x70))(0xf3,FUN_1804c4ef0);
  (**(code **)(param_1 + 0x70))(0xf4,FUN_1804c5050);
  (**(code **)(param_1 + 0x70))(0xf5,FUN_1804c30f0);
  (**(code **)(param_1 + 0x70))(0xf6,FUN_1804c30b0);
  (**(code **)(param_1 + 0x70))(0xf7,camera_instance_register);
  (**(code **)(param_1 + 0x70))(0xf8,&LAB_1804c0d00);
  (**(code **)(param_1 + 0x70))(0xf9,FUN_1804c1a90);
  (**(code **)(param_1 + 0x70))(0xfa,&LAB_1804c1a70);
  (**(code **)(param_1 + 0x70))(0xfb,&LAB_1804c1b10);
  (**(code **)(param_1 + 0x70))(0xfc,FUN_1804c2c30);
  (**(code **)(param_1 + 0x70))(0xfd,&LAB_1804c2be0);
  (**(code **)(param_1 + 0x70))(0xfe,stub_return_false);
  (**(code **)(param_1 + 0x70))(0xff,&LAB_1804c09c0);
  (**(code **)(param_1 + 0x70))(0x100,&LAB_1804c0a10);
  (**(code **)(param_1 + 0x70))(0x101,FUN_1804c28e0);
  (**(code **)(param_1 + 0x70))(0x102,FUN_1804c5bf0);
  (**(code **)(param_1 + 0x70))(0x103,&LAB_1804c2130);
  (**(code **)(param_1 + 0x70))(0x104,&LAB_1804c2160);
  (**(code **)(param_1 + 0x70))(0x105,FUN_1804c26c0);
  (**(code **)(param_1 + 0x70))(0x106,FUN_1804c3190);
  (**(code **)(param_1 + 0x70))(0x107,FUN_1804c34e0);
  (**(code **)(param_1 + 0x70))(0x108,FUN_1804c3540);
  (**(code **)(param_1 + 0x70))(0x109,mono_game_entity_get_global_frame);
  (**(code **)(param_1 + 0x70))(0x10a,FUN_1804c04c0);
  (**(code **)(param_1 + 0x70))(0x10b,FUN_1804c0d60);
  (**(code **)(param_1 + 0x70))(0x10c,&LAB_1804c5d40);
  (**(code **)(param_1 + 0x70))(0x10d,&LAB_1804c5d90);
  (**(code **)(param_1 + 0x70))(0x10e,&LAB_1804c5dd0);
  (**(code **)(param_1 + 0x70))(0x10f,FUN_1804c2bf0);
  (**(code **)(param_1 + 0x70))(0x110,&LAB_1804c5e90);
  (**(code **)(param_1 + 0x70))(0x111,FUN_1804c2fa0);
  (**(code **)(param_1 + 0x70))(0x112,FUN_1804bdf70);
  (**(code **)(param_1 + 0x70))(0x113,FUN_1804c3130);
  (**(code **)(param_1 + 0x70))(0x114,mono_game_entity_get_local_frame);
  (**(code **)(param_1 + 0x70))(0x115,FUN_1804c32b0);
  (**(code **)(param_1 + 0x70))(0x116,&LAB_1804c41f0);
  (**(code **)(param_1 + 0x70))(0x117,&LAB_1804c0b30);
  (**(code **)(param_1 + 0x70))(0x118,FUN_1804c0b80);
  (**(code **)(param_1 + 0x70))(0x119,FUN_1804c0bd0);
  (**(code **)(param_1 + 0x70))(0x11a,FUN_1804c4a00);
  (**(code **)(param_1 + 0x70))(0x11b,&LAB_1804bd8a0);
  (**(code **)(param_1 + 0x70))(0x11c,FUN_1804bff10);
  (**(code **)(param_1 + 0x70))(0x11d,FUN_1804c5870);
  (**(code **)(param_1 + 0x70))(0x11e,&LAB_1804c2140);
  (**(code **)(param_1 + 0x70))(0x11f,&LAB_1804c2170);
  (**(code **)(param_1 + 0x70))(0x120,FUN_1804c2190);
  (**(code **)(param_1 + 0x70))(0x121,FUN_1804bf800);
  (**(code **)(param_1 + 0x70))(0x122,FUN_1804c1b60);
  (**(code **)(param_1 + 0x70))(0x123,&LAB_1804c1be0);
  (**(code **)(param_1 + 0x70))(0x124,&LAB_1804c0a80);
  (**(code **)(param_1 + 0x70))(0x125,FUN_1804c0a90);
  (**(code **)(param_1 + 0x70))(0x126,FUN_1804c3230);
  (**(code **)(param_1 + 0x70))(0x127,&LAB_1804c0f40);
  (**(code **)(param_1 + 0x70))(0x128,FUN_1804c0f60);
  (**(code **)(param_1 + 0x70))(0x129,FUN_1804be0f0);
  (**(code **)(param_1 + 0x70))(0x12a,mono_game_entity_get_previous_global_frame);
  (**(code **)(param_1 + 0x70))(299,FUN_1804c3ae0);
  (**(code **)(param_1 + 0x70))(300,&LAB_1804c35a0);
  (**(code **)(param_1 + 0x70))(0x12d,&LAB_1804c2b80);
  (**(code **)(param_1 + 0x70))(0x12e,FUN_1804bd4c0);
  (**(code **)(param_1 + 0x70))(0x12f,&LAB_1804bd520);
  (**(code **)(param_1 + 0x70))(0x130,FUN_1804c24a0);
  (**(code **)(param_1 + 0x70))(0x131,FUN_1804c25e0);
  (**(code **)(param_1 + 0x70))(0x132,&LAB_1804c2560);
  (**(code **)(param_1 + 0x70))(0x133,&LAB_1804c2580);
  (**(code **)(param_1 + 0x70))(0x134,FUN_1804c3cd0);
  (**(code **)(param_1 + 0x70))(0x135,FUN_1804c2250);
  (**(code **)(param_1 + 0x70))(0x136,&LAB_1804bf860);
  (**(code **)(param_1 + 0x70))(0x137,&LAB_1804bf870);
  (**(code **)(param_1 + 0x70))(0x138,&LAB_1804c3030);
  (**(code **)(param_1 + 0x70))(0x139,&LAB_1804bf870);
  (**(code **)(param_1 + 0x70))(0x13a,FUN_1804c4eb0);
  (**(code **)(param_1 + 0x70))(0x13b,&LAB_1804c01b0);
  (**(code **)(param_1 + 0x70))(0x13c,&LAB_1804c01d0);
  (**(code **)(param_1 + 0x70))(0x13d,&LAB_1804c3f80);
  (**(code **)(param_1 + 0x70))(0x13e,FUN_1804c1b20);
  (**(code **)(param_1 + 0x70))(0x13f,&LAB_1804bdc90);
  (**(code **)(param_1 + 0x70))(0x140,FUN_1804c0810);
  (**(code **)(param_1 + 0x70))(0x141,FUN_1804c08a0);
  (**(code **)(param_1 + 0x70))(0x142,FUN_1804c3300);
  (**(code **)(param_1 + 0x70))(0x143,FUN_1804c0840);
  (**(code **)(param_1 + 0x70))(0x144,&LAB_1804c07f0);
  (**(code **)(param_1 + 0x70))(0x145,&LAB_1804c1150);
  (**(code **)(param_1 + 0x70))(0x146,&LAB_1804c5350);
  (**(code **)(param_1 + 0x70))(0x147,FUN_1804c5290);
  (**(code **)(param_1 + 0x70))(0x148,&LAB_1804c5240);
  (**(code **)(param_1 + 0x70))(0x149,FUN_1804c0870);
  (**(code **)(param_1 + 0x70))(0x14a,FUN_1804c2390);
  (**(code **)(param_1 + 0x70))(0x14b,FUN_1804bdea0);
  (**(code **)(param_1 + 0x70))(0x14c,FUN_1804c1160);
  (**(code **)(param_1 + 0x70))(0x14d,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x14e,&LAB_1804c4e90);
  (**(code **)(param_1 + 0x70))(0x14f,&LAB_1804c5470);
  (**(code **)(param_1 + 0x70))(0x150,&LAB_1804c0ce0);
  (**(code **)(param_1 + 0x70))(0x151,&LAB_1804c2c20);
  (**(code **)(param_1 + 0x70))(0x152,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x153,&LAB_1804c3050);
  (**(code **)(param_1 + 0x70))(0x154,FUN_1804c3de0);
  (**(code **)(param_1 + 0x70))(0x155,&LAB_1804c3ac0);
  (**(code **)(param_1 + 0x70))(0x156,FUN_1804c5490);
  (**(code **)(param_1 + 0x70))(0x157,FUN_1804c3970);
  (**(code **)(param_1 + 0x70))(0x158,FUN_1804c5a00);
  (**(code **)(param_1 + 0x70))(0x159,FUN_1804c5a60);
  (**(code **)(param_1 + 0x70))(0x15a,&LAB_1804c34b0);
  (**(code **)(param_1 + 0x70))(0x15b,FUN_1804bf210);
  (**(code **)(param_1 + 0x70))(0x15c,FUN_1804c02e0);
  (**(code **)(param_1 + 0x70))(0x15d,&LAB_1804c5bd0);
  (**(code **)(param_1 + 0x70))(0x15e,FUN_1804c4640);
  (**(code **)(param_1 + 0x70))(0x15f,FUN_1804c0070);
  (**(code **)(param_1 + 0x70))(0x160,&LAB_1804c3cb0);
  (**(code **)(param_1 + 0x70))(0x161,FUN_1804c20b0);
  (**(code **)(param_1 + 0x70))(0x162,&LAB_1804c1a50);
  (**(code **)(param_1 + 0x70))(0x163,&LAB_1804bdc80);
  (**(code **)(param_1 + 0x70))(0x164,FUN_1804bdda0);
  (**(code **)(param_1 + 0x70))(0x165,FUN_1804c0eb0);
  (**(code **)(param_1 + 0x70))(0x166,FUN_1804c55b0);
  (**(code **)(param_1 + 0x70))(0x167,&LAB_1804c1130);
  (**(code **)(param_1 + 0x70))(0x168,FUN_1804c2bc0);
  (**(code **)(param_1 + 0x70))(0x169,FUN_1804bdd40);
  (**(code **)(param_1 + 0x70))(0x16a,&LAB_1804bdd80);
  (**(code **)(param_1 + 0x70))(0x16b,FUN_1804c0eb0);
  (**(code **)(param_1 + 0x70))(0x16c,FUN_1804c5410);
  (**(code **)(param_1 + 0x70))(0x16d,FUN_1804c2430);
  (**(code **)(param_1 + 0x70))(0x16e,&LAB_1804c0e20);
  (**(code **)(param_1 + 0x70))(0x16f,&LAB_1804beed0);
  (**(code **)(param_1 + 0x70))(0x170,&LAB_1804c3dd0);
  (**(code **)(param_1 + 0x70))(0x171,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x172,&LAB_1804c3070);
  (**(code **)(param_1 + 0x70))(0x173,FUN_1804be040);
  (**(code **)(param_1 + 0x70))(0x174,FUN_1804c2870);
  (**(code **)(param_1 + 0x70))(0x175,FUN_1804c4cf0);
  (**(code **)(param_1 + 0x70))(0x176,FUN_1804c3330);
  (**(code **)(param_1 + 0x70))(0x177,FUN_1804c5500);
  (**(code **)(param_1 + 0x70))(0x178,&LAB_1804bdc40);
  (**(code **)(param_1 + 0x70))(0x179,&LAB_1804c0d20);
  (**(code **)(param_1 + 0x70))(0x17a,&LAB_1804c0d20);
  (**(code **)(param_1 + 0x70))(0x17b,FUN_1804c0e30);
  (**(code **)(param_1 + 0x70))(0x17c,FUN_1804c5c90);
  (**(code **)(param_1 + 0x70))(0x17d,&LAB_1804c34c0);
  (**(code **)(param_1 + 0x70))(0x17e,FUN_1804c0c50);
  (**(code **)(param_1 + 0x70))(0x17f,FUN_1804c1bf0);
  (**(code **)(param_1 + 0x70))(0x180,FUN_1804c1c70);
  (**(code **)(param_1 + 0x70))(0x181,FUN_1804bdb50);
  (**(code **)(param_1 + 0x70))(0x182,FUN_1804bda30);
  (**(code **)(param_1 + 0x70))(0x183,FUN_1804c3400);
  (**(code **)(param_1 + 0x70))(0x184,&LAB_1804c44f0);
  (**(code **)(param_1 + 0x70))(0x185,&LAB_1804bdf60);
  (**(code **)(param_1 + 0x70))(0x186,FUN_1804c5ae0);
  (**(code **)(param_1 + 0x70))(0x187,&LAB_1804c4460);
  (**(code **)(param_1 + 0x70))(0x188,&LAB_1804c0c90);
  (**(code **)(param_1 + 0x70))(0x189,&LAB_1804c5c70);
  (**(code **)(param_1 + 0x70))(0x18a,&LAB_1804c41e0);
  (**(code **)(param_1 + 0x70))(0x18b,&LAB_1804c5360);
  (**(code **)(param_1 + 0x70))(0x18c,FUN_1804c09d0);
  (**(code **)(param_1 + 0x70))(0x18d,&LAB_1804c0a20);
  (**(code **)(param_1 + 0x70))(0x18e,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(399,FUN_1804c2a50);
  (**(code **)(param_1 + 0x70))(400,FUN_1804c29d0);
  (**(code **)(param_1 + 0x70))(0x191,&LAB_1804c5ec0);
  (**(code **)(param_1 + 0x70))(0x192,&LAB_1804c5ee0);
  (**(code **)(param_1 + 0x70))(0x193,&LAB_1804c2cd0);
  (**(code **)(param_1 + 0x70))(0x194,&LAB_1804c08e0);
  (**(code **)(param_1 + 0x70))(0x195,FUN_1804c5cf0);
  (**(code **)(param_1 + 0x70))(0x196,&LAB_1804bdd20);
  (**(code **)(param_1 + 0x70))(0x197,FUN_1804bdfc0);
  (**(code **)(param_1 + 0x70))(0x198,FUN_1804c00e0);
  (**(code **)(param_1 + 0x70))(0x199,FUN_1804c08f0);
  (**(code **)(param_1 + 0x70))(0x19a,FUN_1804c5b50);
  (**(code **)(param_1 + 0x70))(0x19b,&LAB_1804c5b80);
  (**(code **)(param_1 + 0x70))(0x19c,&LAB_1804c0b50);
  (**(code **)(param_1 + 0x70))(0x19d,FUN_1804c0c20);
  (**(code **)(param_1 + 0x70))(0x19e,FUN_1804c2ad0);
  (**(code **)(param_1 + 0x70))(0x19f,&LAB_1804c1440);
  (**(code **)(param_1 + 0x70))(0x1a0,&LAB_1804bd890);
  (**(code **)(param_1 + 0x70))(0x1a1,FUN_1804c46e0);
  (**(code **)(param_1 + 0x70))(0x1a2,FUN_1804be070);
  (**(code **)(param_1 + 0x70))(0x1a3,FUN_1804c56e0);
  (**(code **)(param_1 + 0x70))(0x1a4,&LAB_1804c1740);
  (**(code **)(param_1 + 0x70))(0x1a5,FUN_1804c0ee0);
  (**(code **)(param_1 + 0x70))(0x1a6,&LAB_1804c0f30);
  (**(code **)(param_1 + 0x70))(0x1a7,FUN_1804c4480);
  (**(code **)(param_1 + 0x70))(0x1a8,&LAB_1804bda10);
  (**(code **)(param_1 + 0x70))(0x1a9,&LAB_1804c3090);
  (**(code **)(param_1 + 0x70))(0x1aa,FUN_1804c3ef0);
  (**(code **)(param_1 + 0x70))(0x1ab,&LAB_1804c3cc0);
  (**(code **)(param_1 + 0x70))(0x1ac,&LAB_1804c1460);
  (**(code **)(param_1 + 0x70))(0x1ad,FUN_1804c5f00);
  (**(code **)(param_1 + 0x70))(0x1ae,FUN_1804c3fa0);
  (**(code **)(param_1 + 0x70))(0x1af,&LAB_1804bf8b0);
  (**(code **)(param_1 + 0x70))(0x1b0,FUN_1804c2b30);
  (**(code **)(param_1 + 0x70))(0x1b1,&LAB_1804c1420);
  (**(code **)(param_1 + 0x70))(0x1b2,&LAB_1804c3080);
  (**(code **)(param_1 + 0x70))(0x1b3,&LAB_1804bef20);
  (**(code **)(param_1 + 0x70))(0x1b4,&LAB_1804c0270);
  (**(code **)(param_1 + 0x70))(0x1b5,FUN_1804bed20);
  (**(code **)(param_1 + 0x70))(0x1b6,FUN_1804c6070);
  (**(code **)(param_1 + 0x70))(0x1b7,&LAB_1804c41c0);
  (**(code **)(param_1 + 0x70))(0x1b8,&LAB_1804c3960);
  (**(code **)(param_1 + 0x70))(0x1b9,FUN_1804bdcc0);
  (**(code **)(param_1 + 0x70))(0x1ba,render_ship_hull_water_mesh);
  (**(code **)(param_1 + 0x70))(0x1bb,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x1bc,&LAB_1804bd9a0);
  (**(code **)(param_1 + 0x70))(0x1bd,&LAB_1804bdd10);
  (**(code **)(param_1 + 0x70))(0x1be,FUN_1804c6800);
  (**(code **)(param_1 + 0x70))(0x1bf,&LAB_1804c6860);
  (**(code **)(param_1 + 0x70))(0x1c0,FUN_1804c6870);
  (**(code **)(param_1 + 0x70))(0x1c1,FUN_1804c6d50);
  (**(code **)(param_1 + 0x70))(0x1c2,FUN_1804c6950);
  (**(code **)(param_1 + 0x70))(0x1c3,FUN_1804c68d0);
  (**(code **)(param_1 + 0x70))(0x1c4,FUN_1804c6910);
  (**(code **)(param_1 + 0x70))(0x1c5,FUN_1804c6bc0);
  (**(code **)(param_1 + 0x70))(0x1c6,FUN_1804c6dc0);
  (**(code **)(param_1 + 0x70))(0x1c7,FUN_1804c6ae0);
  (**(code **)(param_1 + 0x70))(0x1c8,FUN_1804c6b40);
  (**(code **)(param_1 + 0x70))(0x1c9,&LAB_1804c6f30);
  (**(code **)(param_1 + 0x70))(0x1ca,FUN_1804c6e00);
  (**(code **)(param_1 + 0x70))(0x1cb,&LAB_1804c6f60);
  (**(code **)(param_1 + 0x70))(0x1cc,FUN_1804c7090);
  (**(code **)(param_1 + 0x70))(0x1cd,&LAB_1804c6fa0);
  (**(code **)(param_1 + 0x70))(0x1ce,&LAB_1804c7420);
  (**(code **)(param_1 + 0x70))(0x1cf,&LAB_1804c73f0);
  (**(code **)(param_1 + 0x70))(0x1d0,FUN_1804c7140);
  (**(code **)(param_1 + 0x70))(0x1d1,FUN_1804c71a0);
  (**(code **)(param_1 + 0x70))(0x1d2,&LAB_1804c6f90);
  (**(code **)(param_1 + 0x70))(0x1d3,FUN_1804c6ed0);
  (**(code **)(param_1 + 0x70))(0x1d4,FUN_1804c75b0);
  (**(code **)(param_1 + 0x70))(0x1d5,FUN_1804c76b0);
  (**(code **)(param_1 + 0x70))(0x1d6,FUN_1804c7770);
  (**(code **)(param_1 + 0x70))(0x1d7,FUN_1804c7850);
  (**(code **)(param_1 + 0x70))(0x1d8,FUN_1804c7370);
  (**(code **)(param_1 + 0x70))(0x1d9,FUN_1804c7950);
  (**(code **)(param_1 + 0x70))(0x1da,FUN_1804c7b00);
  (**(code **)(param_1 + 0x70))(0x1db,&LAB_1804c7430);
  (**(code **)(param_1 + 0x70))(0x1dc,&LAB_1804c6f10);
  (**(code **)(param_1 + 0x70))(0x1dd,FUN_1804c70b0);
  (**(code **)(param_1 + 0x70))(0x1de,&LAB_1804c7400);
  (**(code **)(param_1 + 0x70))(0x1df,FUN_1804c6fd0);
  (**(code **)(param_1 + 0x70))(0x1e0,&LAB_1804c6e90);
  (**(code **)(param_1 + 0x70))(0x1e1,FUN_1804c7050);
  (**(code **)(param_1 + 0x70))(0x1e2,FUN_1804c6e40);
  (**(code **)(param_1 + 0x70))(0x1e3,&LAB_1804c7410);
  (**(code **)(param_1 + 0x70))(0x1e4,&LAB_1804c6f00);
  (**(code **)(param_1 + 0x70))(0x1e5,&LAB_1804c7130);
  (**(code **)(param_1 + 0x70))(0x1e6,&LAB_1804c7080);
  (**(code **)(param_1 + 0x70))(0x1e7,&LAB_1804c7550);
  (**(code **)(param_1 + 0x70))(0x1e8,FUN_1804c73c0);
  (**(code **)(param_1 + 0x70))(0x1e9,FUN_1804c7560);
  (**(code **)(param_1 + 0x70))(0x1ea,&LAB_1804c6f20);
  (**(code **)(param_1 + 0x70))(0x1eb,&LAB_1804c6fb0);
  (**(code **)(param_1 + 0x70))(0x1ec,&LAB_1804c6fc0);
  (**(code **)(param_1 + 0x70))(0x1ed,&LAB_1804c8220);
  (**(code **)(param_1 + 0x70))(0x1ee,FUN_1804c8480);
  (**(code **)(param_1 + 0x70))(0x1ef,&LAB_1804c82b0);
  (**(code **)(param_1 + 0x70))(0x1f0,&LAB_1804c85d0);
  (**(code **)(param_1 + 0x70))(0x1f1,&LAB_1804c85f0);
  (**(code **)(param_1 + 0x70))(0x1f2,&LAB_1804c8610);
  (**(code **)(param_1 + 0x70))(499,&LAB_1804c83e0);
  (**(code **)(param_1 + 0x70))(500,&LAB_1804c7cd0);
  (**(code **)(param_1 + 0x70))(0x1f5,&LAB_1804c8530);
  (**(code **)(param_1 + 0x70))(0x1f6,&LAB_1804c8580);
  (**(code **)(param_1 + 0x70))(0x1f7,&LAB_1804c8630);
  (**(code **)(param_1 + 0x70))(0x1f8,&LAB_1804c8640);
  (**(code **)(param_1 + 0x70))(0x1f9,&LAB_1804c7cd0);
  (**(code **)(param_1 + 0x70))(0x1fa,FUN_1804c7ca0);
  (**(code **)(param_1 + 0x70))(0x1fb,&LAB_1804c8440);
  (**(code **)(param_1 + 0x70))(0x1fc,&LAB_1804c8670);
  (**(code **)(param_1 + 0x70))(0x1fd,&LAB_1804c7d00);
  (**(code **)(param_1 + 0x70))(0x1fe,&LAB_1804c8320);
  (**(code **)(param_1 + 0x70))(0x1ff,FUN_1804c8360);
  (**(code **)(param_1 + 0x70))(0x200,&LAB_1804c8260);
  (**(code **)(param_1 + 0x70))(0x201,&LAB_1804c82d0);
  (**(code **)(param_1 + 0x70))(0x202,&LAB_1804c7cf0);
  (**(code **)(param_1 + 0x70))(0x203,FUN_1804c8410);
  (**(code **)(param_1 + 0x70))(0x204,&LAB_1804c8460);
  (**(code **)(param_1 + 0x70))(0x205,&LAB_1804c8660);
  (**(code **)(param_1 + 0x70))(0x206,&LAB_1804c8650);
  (**(code **)(param_1 + 0x70))(0x207,FUN_1804c8190);
  (**(code **)(param_1 + 0x70))(0x208,FUN_1804c7d20);
  (**(code **)(param_1 + 0x70))(0x209,&LAB_1804c8060);
  (**(code **)(param_1 + 0x70))(0x20a,FUN_1804c7e70);
  (**(code **)(param_1 + 0x70))(0x20b,FUN_1804c80d0);
  (**(code **)(param_1 + 0x70))(0x20c,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x20d,FUN_1804c8690);
  (**(code **)(param_1 + 0x70))(0x20e,&LAB_1804c8830);
  (**(code **)(param_1 + 0x70))(0x20f,FUN_1804c8780);
  (**(code **)(param_1 + 0x70))(0x210,&LAB_1804c88c0);
  (**(code **)(param_1 + 0x70))(0x211,&LAB_1804c88e0);
  (**(code **)(param_1 + 0x70))(0x212,&LAB_1804c8890);
  (**(code **)(param_1 + 0x70))(0x213,&LAB_1804c8840);
  (**(code **)(param_1 + 0x70))(0x214,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x215,&LAB_1804c8770);
  (**(code **)(param_1 + 0x70))(0x216,&LAB_1804c88b0);
  (**(code **)(param_1 + 0x70))(0x217,&LAB_1804c88d0);
  (**(code **)(param_1 + 0x70))(0x218,&LAB_1804c8810);
  (**(code **)(param_1 + 0x70))(0x219,&LAB_1804c87d0);
  (**(code **)(param_1 + 0x70))(0x21a,&LAB_1804c88a0);
  (**(code **)(param_1 + 0x70))(0x21b,&LAB_1804c8870);
  (**(code **)(param_1 + 0x70))(0x21c,&LAB_1804c8850);
  (**(code **)(param_1 + 0x70))(0x21d,&LAB_1804c8c40);
  (**(code **)(param_1 + 0x70))(0x21e,FUN_1804c8a90);
  (**(code **)(param_1 + 0x70))(0x21f,FUN_1804c8b50);
  (**(code **)(param_1 + 0x70))(0x220,FUN_1804c9490);
  (**(code **)(param_1 + 0x70))(0x221,FUN_1804c9580);
  (**(code **)(param_1 + 0x70))(0x222,FUN_1804c92f0);
  (**(code **)(param_1 + 0x70))(0x223,FUN_1804c9650);
  (**(code **)(param_1 + 0x70))(0x224,FUN_1804c9600);
  (**(code **)(param_1 + 0x70))(0x225,FUN_1804c9690);
  (**(code **)(param_1 + 0x70))(0x226,FUN_1804c96d0);
  (**(code **)(param_1 + 0x70))(0x227,FUN_1804c95c0);
  (**(code **)(param_1 + 0x70))(0x228,FUN_1804c9190);
  (**(code **)(param_1 + 0x70))(0x229,FUN_1804c8fb0);
  (**(code **)(param_1 + 0x70))(0x22a,FUN_1804c90a0);
  (**(code **)(param_1 + 0x70))(0x22b,&LAB_1804c9280);
  (**(code **)(param_1 + 0x70))(0x22c,FUN_1804c9710);
  (**(code **)(param_1 + 0x70))(0x22d,FUN_1804c8c50);
  (**(code **)(param_1 + 0x70))(0x22e,FUN_1804c8d60);
  (**(code **)(param_1 + 0x70))(0x22f,&LAB_1804c8a80);
  (**(code **)(param_1 + 0x70))(0x230,&LAB_1804c9c30);
  (**(code **)(param_1 + 0x70))(0x231,&LAB_1804c9cb0);
  (**(code **)(param_1 + 0x70))(0x232,&LAB_1804c9560);
  (**(code **)(param_1 + 0x70))(0x233,&LAB_1804c9570);
  (**(code **)(param_1 + 0x70))(0x234,&LAB_1804c9350);
  (**(code **)(param_1 + 0x70))(0x235,FUN_1804c8960);
  (**(code **)(param_1 + 0x70))(0x236,&LAB_1804c9c20);
  (**(code **)(param_1 + 0x70))(0x237,&LAB_1804c9df0);
  (**(code **)(param_1 + 0x70))(0x238,FUN_1804c9360);
  (**(code **)(param_1 + 0x70))(0x239,&LAB_1804c9d20);
  (**(code **)(param_1 + 0x70))(0x23a,FUN_1804c9a40);
  (**(code **)(param_1 + 0x70))(0x23b,&LAB_1804c9be0);
  (**(code **)(param_1 + 0x70))(0x23c,&LAB_1804c9290);
  (**(code **)(param_1 + 0x70))(0x23d,FUN_1804c92b0);
  (**(code **)(param_1 + 0x70))(0x23e,&LAB_1804c98e0);
  (**(code **)(param_1 + 0x70))(0x23f,FUN_1804c9d40);
  (**(code **)(param_1 + 0x70))(0x240,&LAB_1804c9390);
  (**(code **)(param_1 + 0x70))(0x241,FUN_1804c93a0);
  (**(code **)(param_1 + 0x70))(0x242,FUN_1804c9400);
  (**(code **)(param_1 + 0x70))(0x243,FUN_1804c93d0);
  (**(code **)(param_1 + 0x70))(0x244,FUN_1804c9440);
  (**(code **)(param_1 + 0x70))(0x245,&LAB_1804c9480);
  (**(code **)(param_1 + 0x70))(0x246,&LAB_1804c9840);
  (**(code **)(param_1 + 0x70))(0x247,&LAB_1804c9890);
  (**(code **)(param_1 + 0x70))(0x248,&LAB_1804c9830);
  (**(code **)(param_1 + 0x70))(0x249,&LAB_1804c92a0);
  (**(code **)(param_1 + 0x70))(0x24a,&LAB_1804c92d0);
  (**(code **)(param_1 + 0x70))(0x24b,&LAB_1804c9810);
  (**(code **)(param_1 + 0x70))(0x24c,FUN_1804c9760);
  (**(code **)(param_1 + 0x70))(0x24d,&LAB_1804c9d00);
  (**(code **)(param_1 + 0x70))(0x24e,&LAB_1804c9cc0);
  (**(code **)(param_1 + 0x70))(0x24f,FUN_1804c9970);
  (**(code **)(param_1 + 0x70))(0x250,FUN_1804c9af0);
  (**(code **)(param_1 + 0x70))(0x251,FUN_1804c9930);
  (**(code **)(param_1 + 0x70))(0x252,FUN_1804c98f0);
  (**(code **)(param_1 + 0x70))(0x253,&LAB_1804c92e0);
  (**(code **)(param_1 + 0x70))(0x254,FUN_1804c9c40);
  (**(code **)(param_1 + 0x70))(0x255,&LAB_1804c8a70);
  (**(code **)(param_1 + 0x70))(0x256,FUN_1804ca310);
  (**(code **)(param_1 + 0x70))(599,FUN_1804c9e00);
  (**(code **)(param_1 + 0x70))(600,&LAB_1804ca130);
  (**(code **)(param_1 + 0x70))(0x259,&LAB_1804ca100);
  (**(code **)(param_1 + 0x70))(0x25a,FUN_1804c9f80);
  (**(code **)(param_1 + 0x70))(0x25b,&LAB_1804ca2f0);
  (**(code **)(param_1 + 0x70))(0x25c,FUN_1804c9e80);
  (**(code **)(param_1 + 0x70))(0x25d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x25e,FUN_1804ca000);
  (**(code **)(param_1 + 0x70))(0x25f,FUN_1804ca1e0);
  (**(code **)(param_1 + 0x70))(0x260,&LAB_1804ca270);
  (**(code **)(param_1 + 0x70))(0x261,FUN_1804ca150);
  (**(code **)(param_1 + 0x70))(0x262,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x263,FUN_1804ca3a0);
  (**(code **)(param_1 + 0x70))(0x264,&LAB_1804ca140);
  (**(code **)(param_1 + 0x70))(0x265,&LAB_1804ca0f0);
  (**(code **)(param_1 + 0x70))(0x266,&LAB_1804ca420);
  (**(code **)(param_1 + 0x70))(0x267,FUN_1804ca430);
  (**(code **)(param_1 + 0x70))(0x268,&LAB_1804ca300);
  (**(code **)(param_1 + 0x70))(0x269,FUN_1804ca2b0);
  (**(code **)(param_1 + 0x70))(0x26a,&LAB_1804ca110);
  (**(code **)(param_1 + 0x70))(0x26b,FUN_1804ca0a0);
  (**(code **)(param_1 + 0x70))(0x26c,FUN_1804ca280);
  (**(code **)(param_1 + 0x70))(0x26d,&LAB_1804ca0e0);
  (**(code **)(param_1 + 0x70))(0x26e,&LAB_1804ca0e0);
  (**(code **)(param_1 + 0x70))(0x26f,&LAB_1804ca470);
  (**(code **)(param_1 + 0x70))(0x270,&LAB_1804ccca0);
  (**(code **)(param_1 + 0x70))(0x271,&LAB_1804cb100);
  (**(code **)(param_1 + 0x70))(0x272,FUN_1804cb080);
  (**(code **)(param_1 + 0x70))(0x273,mono_callback_add_mesh_to_mesh);
  (**(code **)(param_1 + 0x70))(0x274,FUN_1804cba40);
  (**(code **)(param_1 + 0x70))(0x275,FUN_1804cbe20);
  (**(code **)(param_1 + 0x70))(0x276,&LAB_1804cb110);
  (**(code **)(param_1 + 0x70))(0x277,FUN_1804cb2c0);
  (**(code **)(param_1 + 0x70))(0x278,FUN_1804cb3f0);
  (**(code **)(param_1 + 0x70))(0x279,mono_mesh_register);
  (**(code **)(param_1 + 0x70))(0x27a,FUN_1804caa60);
  (**(code **)(param_1 + 0x70))(0x27b,mono_mesh_register_2);
  (**(code **)(param_1 + 0x70))(0x27c,FUN_1804ccc00);
  (**(code **)(param_1 + 0x70))(0x27d,FUN_1804cac70);
  (**(code **)(param_1 + 0x70))(0x27e,FUN_1804cc320);
  (**(code **)(param_1 + 0x70))(0x27f,FUN_1804cb8f0);
  (**(code **)(param_1 + 0x70))(0x280,FUN_1804cb9c0);
  (**(code **)(param_1 + 0x70))(0x281,FUN_1804cb940);
  (**(code **)(param_1 + 0x70))(0x282,FUN_1804cb8a0);
  (**(code **)(param_1 + 0x70))(0x283,&LAB_1804ccdd0);
  (**(code **)(param_1 + 0x70))(0x284,&LAB_1804cb760);
  (**(code **)(param_1 + 0x70))(0x285,&LAB_1804cb7f0);
  (**(code **)(param_1 + 0x70))(0x286,FUN_1804cc480);
  (**(code **)(param_1 + 0x70))(0x287,FUN_1804cc640);
  (**(code **)(param_1 + 0x70))(0x288,FUN_1804cb290);
  (**(code **)(param_1 + 0x70))(0x289,FUN_1804cb260);
  (**(code **)(param_1 + 0x70))(0x28a,&LAB_1804cb730);
  (**(code **)(param_1 + 0x70))(0x28b,FUN_1804ca480);
  (**(code **)(param_1 + 0x70))(0x28c,find_mesh);
  (**(code **)(param_1 + 0x70))(0x28d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x28e,FUN_1804cb000);
  (**(code **)(param_1 + 0x70))(0x28f,FUN_1804ca500);
  (**(code **)(param_1 + 0x70))(0x290,FUN_1804ca7a0);
  (**(code **)(param_1 + 0x70))(0x291,FUN_1804ca7e0);
  (**(code **)(param_1 + 0x70))(0x292,FUN_1804cc3d0);
  (**(code **)(param_1 + 0x70))(0x293,&LAB_1804ccdf0);
  (**(code **)(param_1 + 0x70))(0x294,FUN_1804ca830);
  (**(code **)(param_1 + 0x70))(0x295,FUN_1804cc210);
  (**(code **)(param_1 + 0x70))(0x296,FUN_1804cc270);
  (**(code **)(param_1 + 0x70))(0x297,FUN_1804cccd0);
  (**(code **)(param_1 + 0x70))(0x298,FUN_1804cc6b0);
  (**(code **)(param_1 + 0x70))(0x299,FUN_1804cc2d0);
  (**(code **)(param_1 + 0x70))(0x29a,&LAB_1804cccb0);
  (**(code **)(param_1 + 0x70))(0x29b,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x29c,&LAB_1804ca6d0);
  (**(code **)(param_1 + 0x70))(0x29d,&LAB_1804cb890);
  (**(code **)(param_1 + 0x70))(0x29e,FUN_1804cc380);
  (**(code **)(param_1 + 0x70))(0x29f,set_color_rgba);
  (**(code **)(param_1 + 0x70))(0x2a0,FUN_1804cb1c0);
  (**(code **)(param_1 + 0x70))(0x2a1,&LAB_1804cb240);
  (**(code **)(param_1 + 0x70))(0x2a2,&LAB_1804caa30);
  (**(code **)(param_1 + 0x70))(0x2a3,FUN_1804ccb70);
  (**(code **)(param_1 + 0x70))(0x2a4,&LAB_1804cb1b0);
  (**(code **)(param_1 + 0x70))(0x2a5,&LAB_1804ccda0);
  (**(code **)(param_1 + 0x70))(0x2a6,FUN_1804cc4f0);
  (**(code **)(param_1 + 0x70))(0x2a7,&LAB_1804cccc0);
  (**(code **)(param_1 + 0x70))(0x2a8,&LAB_1804ccc60);
  (**(code **)(param_1 + 0x70))(0x2a9,&LAB_1804cb720);
  (**(code **)(param_1 + 0x70))(0x2aa,FUN_1804ca620);
  (**(code **)(param_1 + 0x70))(0x2ab,FUN_1804ca580);
  (**(code **)(param_1 + 0x70))(0x2ac,&LAB_1804ca820);
  (**(code **)(param_1 + 0x70))(0x2ad,&LAB_1804cb1a0);
  (**(code **)(param_1 + 0x70))(0x2ae,FUN_1804cb120);
  (**(code **)(param_1 + 0x70))(0x2af,FUN_1804ca680);
  (**(code **)(param_1 + 0x70))(0x2b0,FUN_1804ca720);
  (**(code **)(param_1 + 0x70))(0x2b1,FUN_1804ca760);
  (**(code **)(param_1 + 0x70))(0x2b2,FUN_1804cc430);
  (**(code **)(param_1 + 0x70))(0x2b3,FUN_1804ccd70);
  (**(code **)(param_1 + 0x70))(0x2b4,&LAB_1804cb880);
  (**(code **)(param_1 + 0x70))(0x2b5,FUN_1804cae10);
  (**(code **)(param_1 + 0x70))(0x2b6,FUN_1804cacd0);
  (**(code **)(param_1 + 0x70))(0x2b7,mono_meshbuilder_register);
  (**(code **)(param_1 + 0x70))(0x2b8,&LAB_1804cf880);
  (**(code **)(param_1 + 0x70))(0x2b9,FUN_1804ce180);
  (**(code **)(param_1 + 0x70))(0x2ba,&LAB_1804ce1f0);
  (**(code **)(param_1 + 0x70))(699,assign_cloth_body);
  (**(code **)(param_1 + 0x70))(700,&LAB_1804cf420);
  (**(code **)(param_1 + 0x70))(0x2bd,FUN_1804cf430);
  (**(code **)(param_1 + 0x70))(0x2be,find_meta_mesh);
  (**(code **)(param_1 + 0x70))(0x2bf,FUN_1804cee20);
  (**(code **)(param_1 + 0x70))(0x2c0,FUN_1804cf610);
  (**(code **)(param_1 + 0x70))(0x2c1,&LAB_1804cdea0);
  (**(code **)(param_1 + 0x70))(0x2c2,&LAB_1804cde80);
  (**(code **)(param_1 + 0x70))(0x2c3,&LAB_1804cde90);
  (**(code **)(param_1 + 0x70))(0x2c4,&LAB_1804cde70);
  (**(code **)(param_1 + 0x70))(0x2c5,&LAB_1804ce1e0);
  (**(code **)(param_1 + 0x70))(0x2c6,FUN_1804cd020);
  (**(code **)(param_1 + 0x70))(0x2c7,FUN_1804cdc40);
  (**(code **)(param_1 + 0x70))(0x2c8,FUN_1804ccf50);
  (**(code **)(param_1 + 0x70))(0x2c9,FUN_1804cea80);
  (**(code **)(param_1 + 0x70))(0x2ca,FUN_1804cec10);
  (**(code **)(param_1 + 0x70))(0x2cb,FUN_1804ceb80);
  (**(code **)(param_1 + 0x70))(0x2cc,FUN_1804ce2d0);
  (**(code **)(param_1 + 0x70))(0x2cd,FUN_1804ce440);
  (**(code **)(param_1 + 0x70))(0x2ce,FUN_1804ce730);
  (**(code **)(param_1 + 0x70))(0x2cf,&LAB_1804cd210);
  (**(code **)(param_1 + 0x70))(0x2d0,FUN_1804ce230);
  (**(code **)(param_1 + 0x70))(0x2d1,&LAB_1804ce210);
  (**(code **)(param_1 + 0x70))(0x2d2,FUN_1804cda20);
  (**(code **)(param_1 + 0x70))(0x2d3,FUN_1804cd0a0);
  (**(code **)(param_1 + 0x70))(0x2d4,FUN_1804ceca0);
  (**(code **)(param_1 + 0x70))(0x2d5,&LAB_1804cec00);
  (**(code **)(param_1 + 0x70))(0x2d6,&LAB_1804ced50);
  (**(code **)(param_1 + 0x70))(0x2d7,FUN_1804cd220);
  (**(code **)(param_1 + 0x70))(0x2d8,FUN_1804ce6c0);
  (**(code **)(param_1 + 0x70))(0x2d9,FUN_1804ce7c0);
  (**(code **)(param_1 + 0x70))(0x2da,FUN_1804cebd0);
  (**(code **)(param_1 + 0x70))(0x2db,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x2dc,stub_return_false);
  (**(code **)(param_1 + 0x70))(0x2dd,&LAB_1804cf280);
  (**(code **)(param_1 + 0x70))(0x2de,&LAB_1804cda10);
  (**(code **)(param_1 + 0x70))(0x2df,&LAB_1804cf410);
  (**(code **)(param_1 + 0x70))(0x2e0,FUN_1804ced80);
  (**(code **)(param_1 + 0x70))(0x2e1,set_uses_clip_planes);
  (**(code **)(param_1 + 0x70))(0x2e2,&LAB_1804cf860);
  (**(code **)(param_1 + 0x70))(0x2e3,_guard_check_icall);
  (**(code **)(param_1 + 0x70))(0x2e4,&LAB_1804cf890);
  (**(code **)(param_1 + 0x70))(0x2e5,FUN_1804cd6d0);
  (**(code **)(param_1 + 0x70))(0x2e6,FUN_1804cd390);
  (**(code **)(param_1 + 0x70))(0x2e7,&LAB_1804ce900);
  (**(code **)(param_1 + 0x70))(0x2e8,FUN_1804cf8b0);
  (**(code **)(param_1 + 0x70))(0x2e9,&LAB_1804cf8a0);
  (**(code **)(param_1 + 0x70))(0x2ea,&LAB_1804ce200);
  (**(code **)(param_1 + 0x70))(0x2eb,&LAB_1804cf850);
  (**(code **)(param_1 + 0x70))(0x2ec,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x2ed,FUN_1804bb3f0);
  (**(code **)(param_1 + 0x70))(0x2ee,FUN_1804b63e0);
  (**(code **)(param_1 + 0x70))(0x2ef,FUN_1804ce5b0);
  (**(code **)(param_1 + 0x70))(0x2f0,FUN_1804cfc00);
  (**(code **)(param_1 + 0x70))(0x2f1,&LAB_1804b6730);
  (**(code **)(param_1 + 0x70))(0x2f2,&LAB_1804cd200);
  (**(code **)(param_1 + 0x70))(0x2f3,&LAB_1804ccf40);
  (**(code **)(param_1 + 0x70))(0x2f4,FUN_1804b5f60);
  (**(code **)(param_1 + 0x70))(0x2f5,FUN_1804cf970);
  (**(code **)(param_1 + 0x70))(0x2f6,&LAB_1804cdeb0);
  (**(code **)(param_1 + 0x70))(0x2f7,FUN_1804cce10);
  (**(code **)(param_1 + 0x70))(0x2f8,FUN_1804b6660);
  (**(code **)(param_1 + 0x70))(0x2f9,FUN_1804ce660);
  (**(code **)(param_1 + 0x70))(0x2fa,FUN_1804ce880);
  (**(code **)(param_1 + 0x70))(0x2fb,&LAB_1804ced70);
  (**(code **)(param_1 + 0x70))(0x2fc,FUN_1804ce930);
  (**(code **)(param_1 + 0x70))(0x2fd,&LAB_1804cfef0);
  (**(code **)(param_1 + 0x70))(0x2fe,&LAB_1804d0160);
  (**(code **)(param_1 + 0x70))(0x2ff,cursor_lock_position_check);
  (**(code **)(param_1 + 0x70))(0x300,FUN_1804d0020);
  (**(code **)(param_1 + 0x70))(0x301,&LAB_1804d0120);
  (**(code **)(param_1 + 0x70))(0x302,&LAB_1804d0180);
  (**(code **)(param_1 + 0x70))(0x303,&LAB_1804d0220);
  (**(code **)(param_1 + 0x70))(0x304,&LAB_1804d0280);
  (**(code **)(param_1 + 0x70))(0x305,&LAB_1804d02e0);
  (**(code **)(param_1 + 0x70))(0x306,&LAB_1804d0240);
  (**(code **)(param_1 + 0x70))(0x307,&LAB_1804d0300);
  (**(code **)(param_1 + 0x70))(0x308,&LAB_1804d02c0);
  (**(code **)(param_1 + 0x70))(0x309,&LAB_1804d02a0);
  (**(code **)(param_1 + 0x70))(0x30a,&LAB_1804d0340);
  (**(code **)(param_1 + 0x70))(0x30b,&LAB_1804d0320);
  (**(code **)(param_1 + 0x70))(0x30c,&LAB_1804d0260);
  (**(code **)(param_1 + 0x70))(0x30d,FUN_1804d0510);
  (**(code **)(param_1 + 0x70))(0x30e,FUN_1804d05f0);
  (**(code **)(param_1 + 0x70))(0x30f,&LAB_1804d0860);
  (**(code **)(param_1 + 0x70))(0x310,FUN_1804d0360);
  (**(code **)(param_1 + 0x70))(0x311,FUN_1804d08a0);
  (**(code **)(param_1 + 0x70))(0x312,&LAB_1804d0890);
  (**(code **)(param_1 + 0x70))(0x313,&LAB_1804d08d0);
  (**(code **)(param_1 + 0x70))(0x314,FUN_1802f3c60);
  (**(code **)(param_1 + 0x70))(0x315,FUN_180306950);
  (**(code **)(param_1 + 0x70))(0x316,FUN_1804d0700);
  (**(code **)(param_1 + 0x70))(0x317,&LAB_1804d0820);
  (**(code **)(param_1 + 0x70))(0x318,&LAB_1804d0810);
  (**(code **)(param_1 + 0x70))(0x319,FUN_1804d0d40);
  (**(code **)(param_1 + 0x70))(0x31a,FUN_1804d0dc0);
  (**(code **)(param_1 + 0x70))(0x31b,&LAB_1804d0b80);
  (**(code **)(param_1 + 0x70))(0x31c,FUN_1804d0b20);
  (**(code **)(param_1 + 0x70))(0x31d,FUN_1804d0940);
  (**(code **)(param_1 + 0x70))(0x31e,FUN_1804d0900);
  (**(code **)(param_1 + 0x70))(799,&LAB_1804d0eb0);
  (**(code **)(param_1 + 0x70))(800,FUN_1804d0980);
  (**(code **)(param_1 + 0x70))(0x321,&LAB_1804d08e0);
  (**(code **)(param_1 + 0x70))(0x322,FUN_1804d0b90);
  (**(code **)(param_1 + 0x70))(0x323,&LAB_1804d0c60);
  (**(code **)(param_1 + 0x70))(0x324,&LAB_1804d0c50);
  (**(code **)(param_1 + 0x70))(0x325,&LAB_1804d0e80);
  (**(code **)(param_1 + 0x70))(0x326,&LAB_1804d0c70);
  (**(code **)(param_1 + 0x70))(0x327,FUN_1804d0ca0);
  (**(code **)(param_1 + 0x70))(0x328,&LAB_1804d1080);
  (**(code **)(param_1 + 0x70))(0x329,&LAB_1804d0ff0);
  (**(code **)(param_1 + 0x70))(0x32a,&LAB_1804d0f90);
  (**(code **)(param_1 + 0x70))(0x32b,FUN_1804d0ed0);
  (**(code **)(param_1 + 0x70))(0x32c,&LAB_1804d1050);
  (**(code **)(param_1 + 0x70))(0x32d,&LAB_1804d10b0);
  (**(code **)(param_1 + 0x70))(0x32e,&LAB_1804d0f40);
  (**(code **)(param_1 + 0x70))(0x32f,&LAB_1804d0fc0);
  (**(code **)(param_1 + 0x70))(0x330,&LAB_1804d1020);
  (**(code **)(param_1 + 0x70))(0x331,FUN_1804b42b0);
  (**(code **)(param_1 + 0x70))(0x332,FUN_1804b3be0);
  (**(code **)(param_1 + 0x70))(0x333,FUN_1804b4360);
  (**(code **)(param_1 + 0x70))(0x334,&LAB_1804b4250);
  (**(code **)(param_1 + 0x70))(0x335,FUN_1804b4670);
  (**(code **)(param_1 + 0x70))(0x336,FUN_1804b3e10);
  (**(code **)(param_1 + 0x70))(0x337,&LAB_1804b45f0);
  (**(code **)(param_1 + 0x70))(0x338,FUN_1804b4630);
  (**(code **)(param_1 + 0x70))(0x339,&LAB_1804b4430);
  (**(code **)(param_1 + 0x70))(0x33a,FUN_1804b44d0);
  (**(code **)(param_1 + 0x70))(0x33b,&LAB_1804b4410);
  (**(code **)(param_1 + 0x70))(0x33c,FUN_1804b3ad0);
  (**(code **)(param_1 + 0x70))(0x33d,&LAB_1804b3f20);
  (**(code **)(param_1 + 0x70))(0x33e,&LAB_1804b4130);
  (**(code **)(param_1 + 0x70))(0x33f,FUN_1804b4180);
  param_1 = param_1 + 8;
  FUN_180395e50(param_1,0x340,&LAB_1804b4010);
  FUN_180395e50(param_1,0x341,FUN_1804b4300);
  FUN_180395e50(param_1,0x342,FUN_1804b4070);
  FUN_180395e50(param_1,0x343,&LAB_1804b3c90);
  FUN_180395e50(param_1,0x344,FUN_1804b43a0);
  FUN_180395e50(param_1,0x345,&LAB_1804b40e0);
  FUN_180395e50(param_1,0x346,&LAB_1804b4660);
  FUN_180395e50(param_1,0x347,&LAB_1804b3fb0);
  FUN_180395e50(param_1,0x348,&LAB_1804b3f40);
  FUN_180395e50(param_1,0x349,FUN_1804b3ca0);
  FUN_180395e50(param_1,0x34a,FUN_1804dd2c0);
  FUN_180395e50(param_1,0x34b,FUN_1804d5410);
  FUN_180395e50(param_1,0x34c,FUN_1801b9680);
  FUN_180395e50(param_1,0x34d,FUN_1804d5a90);
  FUN_180395e50(param_1,0x34e,FUN_1804d5b60);
  FUN_180395e50(param_1,0x34f,FUN_1804d5cc0);
  FUN_180395e50(param_1,0x350,FUN_1804db0f0);
  FUN_180395e50(param_1,0x351,FUN_1804db240);
  FUN_180395e50(param_1,0x352,FUN_1801b9680);
  FUN_180395e50(param_1,0x353,FUN_1804d2250);
  FUN_180395e50(param_1,0x354,FUN_1804d5c40);
  FUN_180395e50(param_1,0x355,FUN_1804d8280);
  FUN_180395e50(param_1,0x356,FUN_1804d7f90);
  FUN_180395e50(param_1,0x357,FUN_180048580);
  FUN_180395e50(param_1,0x358,FUN_1804d4c30);
  FUN_180395e50(param_1,0x359,FUN_1804d7f00);
  FUN_180395e50(param_1,0x35a,FUN_1804d5e20);
  FUN_180395e50(param_1,0x35b,&LAB_1804d5e10);
  FUN_180395e50(param_1,0x35c,&LAB_1804dd770);
  FUN_180395e50(param_1,0x35d,&LAB_1804dc2c0);
  FUN_180395e50(param_1,0x35e,FUN_1804dd290);
  FUN_180395e50(param_1,0x35f,&LAB_1804d7990);
  FUN_180395e50(param_1,0x360,&LAB_1804d22b0);
  FUN_180395e50(param_1,0x361,&LAB_1804d7d10);
  FUN_180395e50(param_1,0x362,FUN_1804d1200);
  FUN_180395e50(param_1,0x363,FUN_1804d15a0);
  FUN_180395e50(param_1,0x364,FUN_1804d49f0);
  FUN_180395e50(param_1,0x365,FUN_1804daf40);
  FUN_180395e50(param_1,0x366,water_flowmap_setup);
  FUN_180395e50(param_1,0x367,FUN_1804d21b0);
  FUN_180395e50(param_1,0x368,&LAB_1804db760);
  FUN_180395e50(param_1,0x369,&LAB_1804daa10);
  FUN_180395e50(param_1,0x36a,FUN_1804daa60);
  FUN_180395e50(param_1,0x36b,FUN_1804d1ba0);
  FUN_180395e50(param_1,0x36c,&LAB_1804dd4c0);
  FUN_180395e50(param_1,0x36d,_guard_check_icall);
  FUN_180395e50(param_1,0x36e,&LAB_1804dd4d0);
  FUN_180395e50(param_1,0x36f,build_walk_area_hard_border);
  FUN_180395e50(param_1,0x370,FUN_1804dcde0);
  FUN_180395e50(param_1,0x371,&LAB_1804dce50);
  FUN_180395e50(param_1,0x372,FUN_1804dd480);
  FUN_180395e50(param_1,0x373,&LAB_1804d7d50);
  FUN_180395e50(param_1,0x374,FUN_1804d84b0);
  FUN_180395e50(param_1,0x375,FUN_1804d63b0);
  FUN_180395e50(param_1,0x376,FUN_1804d6f50);
  FUN_180395e50(param_1,0x377,FUN_1804d70b0);
  FUN_180395e50(param_1,0x378,FUN_1804d19a0);
  FUN_180395e50(param_1,0x379,FUN_1804dc9f0);
  FUN_180395e50(param_1,0x37a,FUN_1804d1a50);
  FUN_180395e50(param_1,0x37b,&LAB_1804d2420);
  FUN_180395e50(param_1,0x37c,&LAB_1804db4a0);
  FUN_180395e50(param_1,0x37d,&LAB_1804d2010);
  FUN_180395e50(param_1,0x37e,&LAB_1804d2020);
  FUN_180395e50(param_1,0x37f,FUN_1804dc900);
  FUN_180395e50(param_1,0x380,&LAB_1804dd270);
  FUN_180395e50(param_1,0x381,FUN_1804d66c0);
  FUN_180395e50(param_1,0x382,&LAB_1804d66b0);
  FUN_180395e50(param_1,899,FUN_1804d4d80);
  FUN_180395e50(param_1,900,&LAB_1804d1ce0);
  FUN_180395e50(param_1,0x385,FUN_1804dc810);
  FUN_180395e50(param_1,0x386,FUN_1804dcb60);
  FUN_180395e50(param_1,0x387,FUN_1804dcfb0);
  FUN_180395e50(param_1,0x388,FUN_1804dd000);
  FUN_180395e50(param_1,0x389,&LAB_1804d4f20);
  FUN_180395e50(param_1,0x38a,&LAB_1804dd080);
  FUN_180395e50(param_1,0x38b,&LAB_1804dd170);
  FUN_180395e50(param_1,0x38c,FUN_1804d7de0);
  FUN_180395e50(param_1,0x38d,FUN_1804d7e80);
  FUN_180395e50(param_1,0x38e,FUN_1804d7d60);
  FUN_180395e50(param_1,0x38f,FUN_1804dadf0);
  FUN_180395e50(param_1,0x390,FUN_1804dad70);
  FUN_180395e50(param_1,0x391,FUN_1804d6500);
  FUN_180395e50(param_1,0x392,&LAB_1804dc440);
  FUN_180395e50(param_1,0x393,&LAB_1804d1540);
  FUN_180395e50(param_1,0x394,&LAB_1804d79e0);
  FUN_180395e50(param_1,0x395,&LAB_1804d79d0);
  FUN_180395e50(param_1,0x396,FUN_1804da580);
  FUN_180395e50(param_1,0x397,FUN_1804da830);
  FUN_180395e50(param_1,0x398,FUN_1804d24a0);
  FUN_180395e50(param_1,0x399,FUN_1804d1c30);
  FUN_180395e50(param_1,0x39a,FUN_1804db3d0);
  FUN_180395e50(param_1,0x39b,FUN_1804db370);
  FUN_180395e50(param_1,0x39c,&LAB_1804dd070);
  FUN_180395e50(param_1,0x39d,FUN_1804da240);
  FUN_180395e50(param_1,0x39e,FUN_1804dc460);
  FUN_180395e50(param_1,0x39f,&LAB_1804dcf90);
  FUN_180395e50(param_1,0x3a0,FUN_1804d2560);
  FUN_180395e50(param_1,0x3a1,&LAB_1804d4ea0);
  FUN_180395e50(param_1,0x3a2,FUN_1804d17a0);
  FUN_180395e50(param_1,0x3a3,FUN_1804d22c0);
  FUN_180395e50(param_1,0x3a4,FUN_1804d25c0);
  FUN_180395e50(param_1,0x3a5,&LAB_1804d2350);
  FUN_180395e50(param_1,0x3a6,FUN_1804da200);
  FUN_180395e50(param_1,0x3a7,&LAB_1804dcdb0);
  FUN_180395e50(param_1,0x3a8,FUN_1804d7930);
  FUN_180395e50(param_1,0x3a9,&LAB_1804db940);
  FUN_180395e50(param_1,0x3aa,FUN_1804db570);
  FUN_180395e50(param_1,0x3ab,FUN_1804d2dc0);
  FUN_180395e50(param_1,0x3ac,FUN_1804d3150);
  FUN_180395e50(param_1,0x3ad,FUN_1804d2660);
  FUN_180395e50(param_1,0x3ae,FUN_1804d29e0);
  FUN_180395e50(param_1,0x3af,FUN_1804d3550);
  FUN_180395e50(param_1,0x3b0,FUN_1804da280);
  FUN_180395e50(param_1,0x3b1,&LAB_1804d23b0);
  FUN_180395e50(param_1,0x3b2,FUN_1804db650);
  FUN_180395e50(param_1,0x3b3,FUN_1804dae40);
  FUN_180395e50(param_1,0x3b4,&LAB_1804d1b40);
  FUN_180395e50(param_1,0x3b5,&LAB_1804c8890);
  FUN_180395e50(param_1,0x3b6,&LAB_1804d1b30);
  FUN_180395e50(param_1,0x3b7,&LAB_1804d1b20);
  FUN_180395e50(param_1,0x3b8,&LAB_1804d1b00);
  FUN_180395e50(param_1,0x3b9,&LAB_1804db990);
  FUN_180395e50(param_1,0x3ba,&LAB_1804d5390);
  FUN_180395e50(param_1,0x3bb,FUN_1804d6540);
  FUN_180395e50(param_1,0x3bc,&LAB_1804d6520);
  FUN_180395e50(param_1,0x3bd,FUN_1804d1b80);
  FUN_180395e50(param_1,0x3be,&LAB_1804d1b90);
  FUN_180395e50(param_1,0x3bf,FUN_1804db4c0);
  FUN_180395e50(param_1,0x3c0,&LAB_1804dd060);
  FUN_180395e50(param_1,0x3c1,FUN_1804dc260);
  FUN_180395e50(param_1,0x3c2,&LAB_1804dc240);
  FUN_180395e50(param_1,0x3c3,FUN_1804db780);
  FUN_180395e50(param_1,0x3c4,&LAB_1804d53d0);
  FUN_180395e50(param_1,0x3c5,FUN_1804dada0);
  FUN_180395e50(param_1,0x3c6,FUN_1804dad40);
  FUN_180395e50(param_1,0x3c7,FUN_1804db8f0);
  FUN_180395e50(param_1,0x3c8,&LAB_1804dceb0);
  FUN_180395e50(param_1,0x3c9,FUN_1804d7860);
  FUN_180395e50(param_1,0x3ca,FUN_1804dc340);
  FUN_180395e50(param_1,0x3cb,FUN_180071250);
  FUN_180395e50(param_1,0x3cc,&LAB_1804db960);
  FUN_180395e50(param_1,0x3cd,&LAB_1804dcef0);
  FUN_180395e50(param_1,0x3ce,&LAB_1804dcf30);
  FUN_180395e50(param_1,0x3cf,&LAB_1804d7a10);
  FUN_180395e50(param_1,0x3d0,&LAB_1804db510);
  FUN_180395e50(param_1,0x3d1,FUN_1804dc650);
  FUN_180395e50(param_1,0x3d2,&LAB_1804dcf70);
  FUN_180395e50(param_1,0x3d3,FUN_1804dc5b0);
  FUN_180395e50(param_1,0x3d4,&LAB_1804dc620);
  FUN_180395e50(param_1,0x3d5,&LAB_1804d1fa0);
  FUN_180395e50(param_1,0x3d6,FUN_1804d1fb0);
  FUN_180395e50(param_1,0x3d7,FUN_1804d1fd0);
  FUN_180395e50(param_1,0x3d8,&LAB_1804d2030);
  FUN_180395e50(param_1,0x3d9,&LAB_1804d1780);
  FUN_180395e50(param_1,0x3da,&LAB_1804d4ec0);
  FUN_180395e50(param_1,0x3db,&LAB_1804dd790);
  FUN_180395e50(param_1,0x3dc,&LAB_1804d1b70);
  FUN_180395e50(param_1,0x3dd,&LAB_1804d2500);
  FUN_180395e50(param_1,0x3de,&LAB_1804d7980);
  FUN_180395e50(param_1,0x3df,&LAB_1804d7170);
  FUN_180395e50(param_1,0x3e0,&LAB_1804d9160);
  FUN_180395e50(param_1,0x3e1,&LAB_1804d7a50);
  FUN_180395e50(param_1,0x3e2,default_new_editor_scene);
  FUN_180395e50(param_1,0x3e3,stub_return_false);
  FUN_180395e50(param_1,0x3e4,FUN_1804da3d0);
  FUN_180395e50(param_1,0x3e5,FUN_1804da4b0);
  FUN_180395e50(param_1,0x3e6,&LAB_1804d1ca0);
  FUN_180395e50(param_1,999,&LAB_1804d1910);
  FUN_180395e50(param_1,1000,FUN_1804dd420);
  FUN_180395e50(param_1,0x3e9,report_file_not_found);
  FUN_180395e50(param_1,0x3ea,report_file_not_found_2);
  FUN_180395e50(param_1,0x3eb,&LAB_1804d8fb0);
  FUN_180395e50(param_1,0x3ec,FUN_1804d8f60);
  FUN_180395e50(param_1,0x3ed,&LAB_1804d7850);
  FUN_180395e50(param_1,0x3ee,&LAB_1804d7d30);
  FUN_180395e50(param_1,0x3ef,FUN_1804d7c70);
  FUN_180395e50(param_1,0x3f0,FUN_1804d6dc0);
  FUN_180395e50(param_1,0x3f1,FUN_1804d8740);
  FUN_180395e50(param_1,0x3f2,FUN_1804d8c80);
  FUN_180395e50(param_1,0x3f3,FUN_1804d89e0);
  FUN_180395e50(param_1,0x3f4,FUN_1804d7180);
  FUN_180395e50(param_1,0x3f5,FUN_1804d7810);
  FUN_180395e50(param_1,0x3f6,FUN_1804d7320);
  FUN_180395e50(param_1,0x3f7,FUN_1804d2050);
  FUN_180395e50(param_1,0x3f8,FUN_1804dd2e0);
  FUN_180395e50(param_1,0x3f9,FUN_1804d5500);
  FUN_180395e50(param_1,0x3fa,FUN_1804d5d90);
  FUN_180395e50(param_1,0x3fb,&LAB_1804dcf60);
  FUN_180395e50(param_1,0x3fc,&LAB_1804d7d40);
  FUN_180395e50(param_1,0x3fd,_guard_check_icall);
  FUN_180395e50(param_1,0x3fe,&LAB_1804dd6b0);
  FUN_180395e50(param_1,0x3ff,FUN_1804d6c70);
  FUN_180395e50(param_1,0x400,FUN_1804d68b0);
  FUN_180395e50(param_1,0x401,&LAB_1804d8f90);
  FUN_180395e50(param_1,0x402,&LAB_1804d59f0);
  FUN_180395e50(param_1,0x403,&LAB_1804d5a10);
  FUN_180395e50(param_1,0x404,&LAB_1804d5a30);
  FUN_180395e50(param_1,0x405,&LAB_1804d9020);
  FUN_180395e50(param_1,0x406,FUN_1804d1680);
  FUN_180395e50(param_1,0x407,_guard_check_icall);
  FUN_180395e50(param_1,0x408,FUN_1804db810);
  FUN_180395e50(param_1,0x409,FUN_1804d9040);
  FUN_180395e50(param_1,0x40a,_guard_check_icall);
  FUN_180395e50(param_1,0x40b,&LAB_1804d5710);
  FUN_180395e50(param_1,0x40c,&LAB_1804d56f0);
  FUN_180395e50(param_1,0x40d,&LAB_1804d5650);
  FUN_180395e50(param_1,0x40e,&LAB_1804dcf50);
  FUN_180395e50(param_1,0x40f,FUN_1804d7a70);
  FUN_180395e50(param_1,0x410,_guard_check_icall);
  FUN_180395e50(param_1,0x411,&LAB_1804d79c0);
  FUN_180395e50(param_1,0x412,_guard_check_icall);
  FUN_180395e50(param_1,0x413,&LAB_1804d79a0);
  FUN_180395e50(param_1,0x414,&LAB_1804dd740);
  FUN_180395e50(param_1,0x415,&LAB_1804d1790);
  FUN_180395e50(param_1,0x416,&LAB_1804dd750);
  FUN_180395e50(param_1,0x417,&LAB_1804d4f00);
  FUN_180395e50(param_1,0x418,&LAB_1804d5040);
  FUN_180395e50(param_1,0x419,FUN_1804d1720);
  FUN_180395e50(param_1,0x41a,&LAB_1804d5050);
  FUN_180395e50(param_1,0x41b,FUN_1804dace0);
  FUN_180395e50(param_1,0x41c,&LAB_1804dd050);
  FUN_180395e50(param_1,0x41d,FUN_1804d1380);
  FUN_180395e50(param_1,0x41e,&LAB_1804d4f40);
  FUN_180395e50(param_1,0x41f,&LAB_1804d4f90);
  FUN_180395e50(param_1,0x420,&LAB_1804d4fe0);
  FUN_180395e50(param_1,0x421,&LAB_1804d50c0);
  FUN_180395e50(param_1,0x422,FUN_1804dd0b0);
  FUN_180395e50(param_1,0x423,FUN_1804dd1a0);
  FUN_180395e50(param_1,0x424,&LAB_1804d5a70);
  FUN_180395e50(param_1,0x425,&LAB_1804d5980);
  FUN_180395e50(param_1,0x426,&LAB_1804d5970);
  FUN_180395e50(param_1,0x427,&LAB_1804d5020);
  FUN_180395e50(param_1,0x428,FUN_1804dab10);
  FUN_180395e50(param_1,0x429,&LAB_1804d5a50);
  FUN_180395e50(param_1,0x42a,&LAB_1804d5850);
  FUN_180395e50(param_1,0x42b,&LAB_1804d5730);
  FUN_180395e50(param_1,0x42c,&LAB_1804d5890);
  FUN_180395e50(param_1,0x42d,&LAB_1804d5870);
  FUN_180395e50(param_1,0x42e,&LAB_1804d57b0);
  FUN_180395e50(param_1,0x42f,&LAB_1804d5790);
  FUN_180395e50(param_1,0x430,&LAB_1804d5830);
  FUN_180395e50(param_1,0x431,&LAB_1804d57f0);
  FUN_180395e50(param_1,0x432,&LAB_1804d57d0);
  FUN_180395e50(param_1,0x433,&LAB_1804d5810);
  FUN_180395e50(param_1,0x434,&LAB_1804d5770);
  FUN_180395e50(param_1,0x435,&LAB_1804d5750);
  FUN_180395e50(param_1,0x436,_guard_check_icall);
  FUN_180395e50(param_1,0x437,_guard_check_icall);
  FUN_180395e50(param_1,0x438,_guard_check_icall);
  FUN_180395e50(param_1,0x439,&LAB_1804d5690);
  FUN_180395e50(param_1,0x43a,&LAB_1804d56d0);
  FUN_180395e50(param_1,0x43b,&LAB_1804d5630);
  FUN_180395e50(param_1,0x43c,&LAB_1804d5610);
  FUN_180395e50(param_1,0x43d,&LAB_1804d5670);
  FUN_180395e50(param_1,0x43e,_guard_check_icall);
  FUN_180395e50(param_1,0x43f,FUN_1804db2f0);
  FUN_180395e50(param_1,0x440,FUN_1804da050);
  FUN_180395e50(param_1,0x441,&LAB_1804dacc0);
  FUN_180395e50(param_1,0x442,FUN_1804d1460);
  FUN_180395e50(param_1,0x443,FUN_1804db550);
  FUN_180395e50(param_1,0x444,FUN_1804dc2e0);
  FUN_180395e50(param_1,0x445,&LAB_1804d1cf0);
  FUN_180395e50(param_1,0x446,&LAB_1804d1d10);
  FUN_180395e50(param_1,0x447,FUN_18027f780);
  FUN_180395e50(param_1,0x448,&LAB_1804d1cc0);
  FUN_180395e50(param_1,0x449,&LAB_1804d1cb0);
  FUN_180395e50(param_1,0x44a,&LAB_1804d1d20);
  FUN_180395e50(param_1,1099,&LAB_1804db750);
  FUN_180395e50(param_1,0x44c,&LAB_1804d53b0);
  FUN_180395e50(param_1,0x44d,FUN_1804d1f20);
  FUN_180395e50(param_1,0x44e,FUN_1804d1d40);
  FUN_180395e50(param_1,0x44f,FUN_1804d1e80);
  FUN_180395e50(param_1,0x450,&LAB_1804d55e0);
  FUN_180395e50(param_1,0x451,&LAB_1804d50a0);
  FUN_180395e50(param_1,0x452,&LAB_1804d5070);
  FUN_180395e50(param_1,0x453,&LAB_1804d53f0);
  FUN_180395e50(param_1,0x454,&LAB_1804d58b0);
  FUN_180395e50(param_1,0x455,&LAB_1804d5930);
  FUN_180395e50(param_1,0x456,&LAB_1804d58f0);
  FUN_180395e50(param_1,0x457,&LAB_1804d5910);
  FUN_180395e50(param_1,0x458,&LAB_1804d58d0);
  FUN_180395e50(param_1,0x459,&LAB_1804d5950);
  FUN_180395e50(param_1,0x45a,&LAB_1804d50f0);
  FUN_180395e50(param_1,0x45b,&LAB_1804d5160);
  FUN_180395e50(param_1,0x45c,FUN_1804d5290);
  FUN_180395e50(param_1,0x45d,FUN_1804d5190);
  FUN_180395e50(param_1,0x45e,_guard_check_icall);
  FUN_180395e50(param_1,0x45f,&LAB_1804d5370);
  FUN_180395e50(param_1,0x460,&LAB_1804d5350);
  FUN_180395e50(param_1,0x461,&LAB_1804d56b0);
  FUN_180395e50(param_1,0x462,&LAB_1804d5000);
  FUN_180395e50(param_1,0x463,&LAB_1804d1700);
  FUN_180395e50(param_1,0x464,&LAB_1804d7a30);
  FUN_180395e50(param_1,0x465,&LAB_1804db530);
  FUN_180395e50(param_1,0x466,FUN_1804d47e0);
  FUN_180395e50(param_1,0x467,_guard_check_icall);
  FUN_180395e50(param_1,0x468,_guard_check_icall);
  FUN_180395e50(param_1,0x469,&LAB_1804dd7a0);
  FUN_180395e50(param_1,0x46a,&LAB_1804db740);
  FUN_180395e50(param_1,0x46b,&LAB_1804dd760);
  FUN_180395e50(param_1,0x46c,&LAB_1804d5990);
  FUN_180395e50(param_1,0x46d,&LAB_1804d59d0);
  FUN_180395e50(param_1,0x46e,&LAB_1804d59b0);
  FUN_180395e50(param_1,0x46f,&LAB_1804d2040);
  FUN_180395e50(param_1,0x470,&LAB_1804dd500);
  FUN_180395e50(param_1,0x471,&LAB_1804dd4e0);
  FUN_180395e50(param_1,0x472,&LAB_1804d4ee0);
  FUN_180395e50(param_1,0x473,&LAB_1804dcf80);
  FUN_180395e50(param_1,0x474,FUN_1804d8f30);
  FUN_180395e50(param_1,0x475,FUN_1804d1920);
  FUN_180395e50(param_1,0x476,&LAB_1804d5e00);
  FUN_180395e50(param_1,0x477,&LAB_1804dd6c0);
  FUN_180395e50(param_1,0x478,&LAB_1804dd470);
  FUN_180395e50(param_1,0x479,&LAB_1804dab00);
  FUN_180395e50(param_1,0x47a,&LAB_1804daaf0);
  FUN_180395e50(param_1,0x47b,FUN_18051dad0);
  FUN_180395e50(param_1,0x47c,&LAB_18051dac0);
  FUN_180395e50(param_1,0x47d,&LAB_18051dcc0);
  FUN_180395e50(param_1,0x47e,FUN_18051d320);
  FUN_180395e50(param_1,0x47f,&LAB_18051dab0);
  FUN_180395e50(param_1,0x480,FUN_18051dbe0);
  FUN_180395e50(param_1,0x481,FUN_18051d6e0);
  FUN_180395e50(param_1,0x482,FUN_18051d860);
  FUN_180395e50(param_1,0x483,FUN_18051dd20);
  FUN_180395e50(param_1,0x484,&LAB_18051dac0);
  FUN_180395e50(param_1,0x485,&LAB_18051d6a0);
  FUN_180395e50(param_1,0x486,&LAB_18051d3d0);
  FUN_180395e50(param_1,0x487,FUN_18051d3e0);
  FUN_180395e50(param_1,0x488,_guard_check_icall);
  FUN_180395e50(param_1,0x489,&LAB_18051dc60);
  FUN_180395e50(param_1,0x48a,&LAB_18051dc70);
  FUN_180395e50(param_1,0x48b,&LAB_18051dce0);
  FUN_180395e50(param_1,0x48c,&LAB_18051dbc0);
  FUN_180395e50(param_1,0x48d,&LAB_18051dcd0);
  FUN_180395e50(param_1,0x48e,&LAB_18051dcb0);
  FUN_180395e50(param_1,0x48f,&LAB_18051d4d0);
  FUN_180395e50(param_1,0x490,_guard_check_icall);
  FUN_180395e50(param_1,0x491,&LAB_18051d4c0);
  FUN_180395e50(param_1,0x492,&LAB_18051d4b0);
  FUN_180395e50(param_1,0x493,&LAB_18051d3c0);
  FUN_180395e50(param_1,0x494,&LAB_18051da90);
  FUN_180395e50(param_1,0x495,&LAB_18051da60);
  FUN_180395e50(param_1,0x496,&LAB_18051da50);
  FUN_180395e50(param_1,0x497,&LAB_18051dca0);
  FUN_180395e50(param_1,0x498,FUN_18051d9f0);
  FUN_180395e50(param_1,0x499,FUN_18051d4e0);
  FUN_180395e50(param_1,0x49a,&LAB_18051e0c0);
  FUN_180395e50(param_1,0x49b,FUN_18051e030);
  FUN_180395e50(param_1,0x49c,FUN_18051df90);
  FUN_180395e50(param_1,0x49d,&LAB_18051e0e0);
  FUN_180395e50(param_1,0x49e,&LAB_18051df80);
  FUN_180395e50(param_1,0x49f,&LAB_18051df70);
  FUN_180395e50(param_1,0x4a0,&LAB_18051e0f0);
  FUN_180395e50(param_1,0x4a1,FUN_180048580);
  FUN_180395e50(param_1,0x4a2,&LAB_1804d0120);
  FUN_180395e50(param_1,0x4a3,&LAB_18051e1d0);
  FUN_180395e50(param_1,0x4a4,FUN_18051e110);
  FUN_180395e50(param_1,0x4a5,FUN_18051e180);
  FUN_180395e50(param_1,0x4a6,FUN_18051e180);
  FUN_180395e50(param_1,0x4a7,FUN_18051e1f0);
  FUN_180395e50(param_1,0x4a8,FUN_18051e300);
  FUN_180395e50(param_1,0x4a9,&LAB_1804b3f20);
  FUN_180395e50(param_1,0x4aa,_guard_check_icall);
  FUN_180395e50(param_1,0x4ab,&LAB_18051edb0);
  FUN_180395e50(param_1,0x4ac,&LAB_18051f5a0);
  FUN_180395e50(param_1,0x4ad,FUN_18051f100);
  FUN_180395e50(param_1,0x4ae,FUN_18051edd0);
  FUN_180395e50(param_1,0x4af,FUN_18051eb90);
  FUN_180395e50(param_1,0x4b0,FUN_18051ed10);
  FUN_180395e50(param_1,0x4b1,&LAB_18051f590);
  FUN_180395e50(param_1,0x4b2,&LAB_18051eed0);
  FUN_180395e50(param_1,0x4b3,&LAB_18051f210);
  FUN_180395e50(param_1,0x4b4,FUN_18051e380);
  FUN_180395e50(param_1,0x4b5,FUN_18051e570);
  FUN_180395e50(param_1,0x4b6,&LAB_18051fa40);
  FUN_180395e50(param_1,0x4b7,FUN_18035ec00);
  FUN_180395e50(param_1,0x4b8,&LAB_18051eb60);
  FUN_180395e50(param_1,0x4b9,FUN_18051fa60);
  FUN_180395e50(param_1,0x4ba,FUN_18051f920);
  FUN_180395e50(param_1,0x4bb,FUN_18051fa00);
  FUN_180395e50(param_1,0x4bc,&LAB_18051eee0);
  FUN_180395e50(param_1,0x4bd,&LAB_18051ec70);
  FUN_180395e50(param_1,0x4be,&LAB_18051ec50);
  FUN_180395e50(param_1,0x4bf,FUN_18051f150);
  FUN_180395e50(param_1,0x4c0,&LAB_18051f0d0);
  FUN_180395e50(param_1,0x4c1,&LAB_18051e7d0);
  FUN_180395e50(param_1,0x4c2,FUN_18051f010);
  FUN_180395e50(param_1,0x4c3,FUN_18051f620);
  FUN_180395e50(param_1,0x4c4,FUN_18051e7e0);
  FUN_180395e50(param_1,0x4c5,FUN_18051e8f0);
  FUN_180395e50(param_1,0x4c6,mono_get_bone_entitial_rest_frame);
  FUN_180395e50(param_1,0x4c7,FUN_18051fc00);
  FUN_180395e50(param_1,0x4c8,mono_get_bone_local_rest_frame);
  FUN_180395e50(param_1,0x4c9,&LAB_18051ec90);
  FUN_180395e50(param_1,0x4ca,FUN_18051ef60);
  FUN_180395e50(param_1,0x4cb,&LAB_18051f230);
  FUN_180395e50(param_1,0x4cc,&LAB_18051eda0);
  FUN_180395e50(param_1,0x4cd,FUN_18051fd80);
  FUN_180395e50(param_1,0x4ce,&LAB_18051ecd0);
  FUN_180395e50(param_1,0x4cf,&LAB_18051ecf0);
  FUN_180395e50(param_1,0x4d0,&LAB_18051f2a0);
  FUN_180395e50(param_1,0x4d1,&LAB_18051f2e0);
  FUN_180395e50(param_1,0x4d2,&LAB_18051eeb0);
  FUN_180395e50(param_1,0x4d3,&LAB_18051f1c0);
  FUN_180395e50(param_1,0x4d4,&LAB_18051f5b0);
  FUN_180395e50(param_1,0x4d5,&LAB_18051eb80);
  FUN_180395e50(param_1,0x4d6,&LAB_18051f200);
  FUN_180395e50(param_1,0x4d7,FUN_18051f5e0);
  FUN_180395e50(param_1,0x4d8,FUN_18051f530);
  FUN_180395e50(param_1,0x4d9,&LAB_18051f580);
  FUN_180395e50(param_1,0x4da,FUN_18051e790);
  FUN_180395e50(param_1,0x4db,&LAB_18051fe50);
  FUN_180395e50(param_1,0x4dc,FUN_18051fea0);
  FUN_180395e50(param_1,0x4dd,&LAB_18051f2c0);
  FUN_180395e50(param_1,0x4de,&LAB_18051f300);
  FUN_180395e50(param_1,0x4df,&LAB_18051f320);
  FUN_180395e50(param_1,0x4e0,&LAB_18051f240);
  FUN_180395e50(param_1,0x4e1,FUN_18051ead0);
  FUN_180395e50(param_1,0x4e2,&LAB_18051f3b0);
  FUN_180395e50(param_1,0x4e3,FUN_18051f360);
  FUN_180395e50(param_1,0x4e4,&LAB_18051f610);
  FUN_180395e50(param_1,0x4e5,FUN_1805200f0);
  FUN_180395e50(param_1,0x4e6,FUN_1805209b0);
  FUN_180395e50(param_1,0x4e7,FUN_180520950);
  FUN_180395e50(param_1,0x4e8,FUN_18051ff20);
  FUN_180395e50(param_1,0x4e9,FUN_18051ffc0);
  FUN_180395e50(param_1,0x4ea,FUN_1805202b0);
  FUN_180395e50(param_1,0x4eb,&LAB_180520060);
  FUN_180395e50(param_1,0x4ec,FUN_1805208f0);
  FUN_180395e50(param_1,0x4ed,FUN_180520830);
  FUN_180395e50(param_1,0x4ee,FUN_180520890);
  FUN_180395e50(param_1,0x4ef,FUN_180520140);
  FUN_180395e50(param_1,0x4f0,FUN_180520520);
  FUN_180395e50(param_1,0x4f1,FUN_1805205c0);
  FUN_180395e50(param_1,0x4f2,&LAB_180520040);
  FUN_180395e50(param_1,0x4f3,FUN_1805201a0);
  FUN_180395e50(param_1,0x4f4,FUN_180520570);
  FUN_180395e50(param_1,0x4f5,FUN_180520080);
  FUN_180395e50(param_1,0x4f6,FUN_1805207c0);
  FUN_180395e50(param_1,0x4f7,FUN_1805201e0);
  FUN_180395e50(param_1,0x4f8,FUN_180520330);
  FUN_180395e50(param_1,0x4f9,FUN_180520390);
  FUN_180395e50(param_1,0x4fa,FUN_180520670);
  FUN_180395e50(param_1,0x4fb,FUN_1805203f0);
  FUN_180395e50(param_1,0x4fc,FUN_180520450);
  FUN_180395e50(param_1,0x4fd,FUN_1805204d0);
  FUN_180395e50(param_1,0x4fe,FUN_180520770);
  FUN_180395e50(param_1,0x4ff,create_decoder);
  FUN_180395e50(param_1,0x500,_guard_check_icall);
  FUN_180395e50(param_1,0x501,_guard_check_icall);
  FUN_180395e50(param_1,0x502,_guard_check_icall);
  FUN_180395e50(param_1,0x503,_guard_check_icall);
  FUN_180395e50(param_1,0x504,FUN_180521400);
  FUN_180395e50(param_1,0x505,&LAB_180521320);
  FUN_180395e50(param_1,0x506,FUN_180521430);
  FUN_180395e50(param_1,0x507,FUN_1805211c0);
  FUN_180395e50(param_1,0x508,&LAB_180521300);
  FUN_180395e50(param_1,0x509,&LAB_180521340);
  FUN_180395e50(param_1,0x50a,&LAB_180520b00);
  FUN_180395e50(param_1,0x50b,stub_return_false);
  FUN_180395e50(param_1,0x50c,FUN_180520f90);
  FUN_180395e50(param_1,0x50d,&LAB_180520aa0);
  FUN_180395e50(param_1,0x50e,_guard_check_icall);
  FUN_180395e50(param_1,0x50f,FUN_1805213a0);
  FUN_180395e50(param_1,0x510,_guard_check_icall);
  FUN_180395e50(param_1,0x511,&LAB_1805212e0);
  FUN_180395e50(param_1,0x512,_guard_check_icall);
  FUN_180395e50(param_1,0x513,FUN_180520e80);
  FUN_180395e50(param_1,0x514,FUN_180521010);
  FUN_180395e50(param_1,0x515,_guard_check_icall);
  FUN_180395e50(param_1,0x516,_guard_check_icall);
  FUN_180395e50(param_1,0x517,_guard_check_icall);
  FUN_180395e50(param_1,0x518,&LAB_180520b30);
  FUN_180395e50(param_1,0x519,FUN_180520f10);
  FUN_180395e50(param_1,0x51a,FUN_180520a70);
  FUN_180395e50(param_1,0x51b,FUN_180520dc0);
  FUN_180395e50(param_1,0x51c,FUN_180520d00);
  FUN_180395e50(param_1,0x51d,FUN_180520d90);
  FUN_180395e50(param_1,0x51e,FUN_180520b40);
  FUN_180395e50(param_1,0x51f,&LAB_180521360);
  FUN_180395e50(param_1,0x520,&LAB_180521380);
  FUN_180395e50(param_1,0x521,FUN_180521090);
  FUN_180395e50(param_1,0x522,&LAB_1805213e0);
  FUN_180395e50(param_1,0x523,_guard_check_icall);
  FUN_180395e50(param_1,0x524,_guard_check_icall);
  FUN_180395e50(param_1,0x525,FUN_180521470);
  FUN_180395e50(param_1,0x526,&LAB_1805215d0);
  FUN_180395e50(param_1,0x527,&LAB_1805215c0);
  FUN_180395e50(param_1,0x528,&LAB_1805215e0);
  FUN_180395e50(param_1,0x529,&LAB_1805215f0);
  FUN_180395e50(param_1,0x52a,FUN_180521ca0);
  FUN_180395e50(param_1,0x52b,FUN_1805223a0);
  FUN_180395e50(param_1,0x52c,FUN_180522820);
  FUN_180395e50(param_1,0x52d,FUN_180522a00);
  FUN_180395e50(param_1,0x52e,FUN_1805221f0);
  FUN_180395e50(param_1,0x52f,FUN_180522700);
  FUN_180395e50(param_1,0x530,FUN_180521700);
  FUN_180395e50(param_1,0x531,FUN_180521600);
  FUN_180395e50(param_1,0x532,&LAB_180521df0);
  FUN_180395e50(param_1,0x533,FUN_180522160);
  FUN_180395e50(param_1,0x534,&LAB_1804b3f20);
  FUN_180395e50(param_1,0x535,FUN_180521770);
  FUN_180395e50(param_1,0x536,FUN_180522d00);
  FUN_180395e50(param_1,0x537,&LAB_180521dc0);
  FUN_180395e50(param_1,0x538,FUN_180522d10);
  FUN_180395e50(param_1,0x539,&LAB_180521db0);
  FUN_180395e50(param_1,0x53a,&LAB_180522d70);
  FUN_180395e50(param_1,0x53b,&LAB_180521e00);
  FUN_180395e50(param_1,0x53c,FUN_180521ac0);
  FUN_180395e50(param_1,0x53d,&LAB_180521e10);
  FUN_180395e50(param_1,0x53e,FUN_1805220b0);
  FUN_180395e50(param_1,0x53f,FUN_180522bc0);
  FUN_180395e50(param_1,0x540,FUN_180521fc0);
  FUN_180395e50(param_1,0x541,FUN_180522660);
  FUN_180395e50(param_1,0x542,&LAB_180522fd0);
  FUN_180395e50(param_1,0x543,FUN_180522d80);
  FUN_180395e50(param_1,0x544,&LAB_1804ca110);
  FUN_180395e50(param_1,0x545,FUN_1805226a0);
  FUN_180395e50(param_1,0x546,FUN_180522500);
  FUN_180395e50(param_1,0x547,FUN_180523170);
  FUN_180395e50(param_1,0x548,FUN_180523270);
  FUN_180395e50(param_1,0x549,FUN_1805235b0);
  FUN_180395e50(param_1,0x54a,&LAB_1805235a0);
  FUN_180395e50(param_1,0x54b,FUN_1805232e0);
  FUN_180395e50(param_1,0x54c,&LAB_180523620);
  FUN_180395e50(param_1,0x54d,&LAB_180523650);
  FUN_180395e50(param_1,0x54e,FUN_180523450);
  FUN_180395e50(param_1,0x54f,&LAB_180523590);
  FUN_180395e50(param_1,0x550,&LAB_180523580);
  FUN_180395e50(param_1,0x551,FUN_180523510);
  FUN_180395e50(param_1,0x552,&LAB_180523660);
  FUN_180395e50(param_1,0x553,FUN_1805239e0);
  FUN_180395e50(param_1,0x554,FUN_180523970);
  FUN_180395e50(param_1,0x555,FUN_180523970);
  FUN_180395e50(param_1,0x556,FUN_180523a50);
  FUN_180395e50(param_1,0x557,FUN_180523780);
  FUN_180395e50(param_1,0x558,&LAB_180523960);
  FUN_180395e50(param_1,0x559,FUN_180523680);
  FUN_180395e50(param_1,0x55a,&LAB_180523890);
  FUN_180395e50(param_1,0x55b,FUN_1805238c0);
  FUN_180395e50(param_1,0x55c,FUN_180525510);
  FUN_180395e50(param_1,0x55d,_guard_check_icall);
  FUN_180395e50(param_1,0x55e,log_loading_time);
  FUN_180395e50(param_1,0x55f,FUN_1805252b0);
  FUN_180395e50(param_1,0x560,_guard_check_icall);
  FUN_180395e50(param_1,0x561,FUN_180524c30);
  FUN_180395e50(param_1,0x562,_guard_check_icall);
  FUN_180395e50(param_1,0x563,FUN_180524320);
  FUN_180395e50(param_1,0x564,FUN_180524f90);
  FUN_180395e50(param_1,0x565,_guard_check_icall);
  FUN_180395e50(param_1,0x566,&LAB_180525c40);
  FUN_180395e50(param_1,0x567,_guard_check_icall);
  FUN_180395e50(param_1,0x568,FUN_180523ea0);
  FUN_180395e50(param_1,0x569,FUN_180524ef0);
  FUN_180395e50(param_1,0x56a,FUN_180524d80);
  FUN_180395e50(param_1,0x56b,_guard_check_icall);
  FUN_180395e50(param_1,0x56c,&LAB_180525240);
  FUN_180395e50(param_1,0x56d,_guard_check_icall);
  FUN_180395e50(param_1,0x56e,&LAB_1805273b0);
  FUN_180395e50(param_1,0x56f,stub_return_false);
  FUN_180395e50(param_1,0x570,FUN_180524020);
  FUN_180395e50(param_1,0x571,FUN_1805241a0);
  FUN_180395e50(param_1,0x572,&LAB_180525250);
  FUN_180395e50(param_1,0x573,&LAB_180526a50);
  FUN_180395e50(param_1,0x574,_guard_check_icall);
  FUN_180395e50(param_1,0x575,_guard_check_icall);
  FUN_180395e50(param_1,0x576,_guard_check_icall);
  FUN_180395e50(param_1,0x577,_guard_check_icall);
  FUN_180395e50(param_1,0x578,FUN_180526b40);
  FUN_180395e50(param_1,0x579,FUN_1805240e0);
  FUN_180395e50(param_1,0x57a,&LAB_180525280);
  FUN_180395e50(param_1,0x57b,&LAB_180525230);
  FUN_180395e50(param_1,0x57c,&LAB_180527240);
  FUN_180395e50(param_1,0x57d,FUN_180525110);
  FUN_180395e50(param_1,0x57e,FUN_1805251e0);
  FUN_180395e50(param_1,0x57f,FUN_180523f10);
  FUN_180395e50(param_1,0x580,_guard_check_icall);
  FUN_180395e50(param_1,0x581,_guard_check_icall);
  FUN_180395e50(param_1,0x582,_guard_check_icall);
  FUN_180395e50(param_1,0x583,FUN_180524c80);
  FUN_180395e50(param_1,0x584,FUN_180524090);
  FUN_180395e50(param_1,0x585,report_application_memory);
  FUN_180395e50(param_1,0x586,FUN_180526890);
  FUN_180395e50(param_1,0x587,FUN_180525a60);
  FUN_180395e50(param_1,0x588,FUN_180525840);
  FUN_180395e50(param_1,0x589,&LAB_180523c50);
  FUN_180395e50(param_1,0x58a,FUN_180071250);
  FUN_180395e50(param_1,0x58b,&LAB_180525d00);
  FUN_180395e50(param_1,0x58c,&LAB_180525100);
  FUN_180395e50(param_1,0x58d,FUN_180071250);
  FUN_180395e50(param_1,0x58e,&LAB_180525e30);
  FUN_180395e50(param_1,0x58f,&DAT_180526a30);
  FUN_180395e50(param_1,0x590,FUN_180526dc0);
  FUN_180395e50(param_1,0x591,&LAB_180525ce0);
  FUN_180395e50(param_1,0x592,&LAB_180525820);
  FUN_180395e50(param_1,0x593,FUN_180527740);
  FUN_180395e50(param_1,0x594,_guard_check_icall);
  FUN_180395e50(param_1,0x595,FUN_180071250);
  FUN_180395e50(param_1,0x596,&LAB_180525cd0);
  FUN_180395e50(param_1,0x597,_guard_check_icall);
  FUN_180395e50(param_1,0x598,FUN_180071250);
  FUN_180395e50(param_1,0x599,FUN_180524230);
  FUN_180395e50(param_1,0x59a,&LAB_1805251f0);
  FUN_180395e50(param_1,0x59b,stub_return_false);
  FUN_180395e50(param_1,0x59c,FUN_180524b50);
  FUN_180395e50(param_1,0x59d,FUN_180524690);
  FUN_180395e50(param_1,0x59e,FUN_1805244c0);
  FUN_180395e50(param_1,0x59f,FUN_180524610);
  FUN_180395e50(param_1,0x5a0,&LAB_180525de0);
  FUN_180395e50(param_1,0x5a1,FUN_180071250);
  FUN_180395e50(param_1,0x5a2,FUN_1805256f0);
  FUN_180395e50(param_1,0x5a3,&LAB_180525d20);
  FUN_180395e50(param_1,0x5a4,&LAB_180525290);
  FUN_180395e50(param_1,0x5a5,&LAB_180526d90);
  FUN_180395e50(param_1,0x5a6,FUN_180071250);
  FUN_180395e50(param_1,0x5a7,FUN_180524450);
  FUN_180395e50(param_1,0x5a8,report_memory_allocation);
  FUN_180395e50(param_1,0x5a9,&LAB_1805256e0);
  FUN_180395e50(param_1,0x5aa,FUN_180525d40);
  FUN_180395e50(param_1,0x5ab,mono_util_get_platform_module_paths);
  FUN_180395e50(param_1,0x5ac,FUN_1805277e0);
  FUN_180395e50(param_1,0x5ad,&LAB_180525210);
  FUN_180395e50(param_1,0x5ae,&LAB_180526d00);
  FUN_180395e50(param_1,0x5af,FUN_1805248f0);
  FUN_180395e50(param_1,0x5b0,&LAB_180526ba0);
  FUN_180395e50(param_1,0x5b1,log_game_locale);
  FUN_180395e50(param_1,0x5b2,FUN_1805276a0);
  FUN_180395e50(param_1,0x5b3,visual_tests_tests_path);
  FUN_180395e50(param_1,0x5b4,visual_tests_valid_visuals);
  FUN_180395e50(param_1,0x5b5,FUN_180527200);
  FUN_180395e50(param_1,0x5b6,&LAB_180523c60);
  FUN_180395e50(param_1,0x5b7,&LAB_180525830);
  FUN_180395e50(param_1,0x5b8,stub_return_false);
  FUN_180395e50(param_1,0x5b9,stub_return_false);
  FUN_180395e50(param_1,0x5ba,&LAB_180527950);
  FUN_180395e50(param_1,0x5bb,&LAB_180525b10);
  FUN_180395e50(param_1,0x5bc,&LAB_180525cf0);
  FUN_180395e50(param_1,0x5bd,FUN_180525c50);
  FUN_180395e50(param_1,0x5be,FUN_1805273d0);
  FUN_180395e50(param_1,0x5bf,FUN_1805274d0);
  FUN_180395e50(param_1,0x5c0,FUN_180527450);
  FUN_180395e50(param_1,0x5c1,FUN_180527550);
  FUN_180395e50(param_1,0x5c2,&LAB_180525270);
  FUN_180395e50(param_1,0x5c3,&LAB_180525260);
  FUN_180395e50(param_1,0x5c4,FUN_180526990);
  FUN_180395e50(param_1,0x5c5,_guard_check_icall);
  FUN_180395e50(param_1,0x5c6,&LAB_180523c70);
  FUN_180395e50(param_1,0x5c7,&LAB_180526a40);
  FUN_180395e50(param_1,0x5c8,FUN_180524390);
  FUN_180395e50(param_1,0x5c9,FUN_1805267d0);
  FUN_180395e50(param_1,0x5ca,&LAB_1805251d0);
  FUN_180395e50(param_1,0x5cb,FUN_180526d10);
  FUN_180395e50(param_1,0x5cc,FUN_1805275d0);
  FUN_180395e50(param_1,0x5cd,FUN_180526060);
  FUN_180395e50(param_1,0x5ce,_guard_check_icall);
  FUN_180395e50(param_1,0x5cf,_guard_check_icall);
  FUN_180395e50(param_1,0x5d0,apply_option_default_value);
  FUN_180395e50(param_1,0x5d1,&LAB_180526a90);
  FUN_180395e50(param_1,0x5d2,FUN_180523c00);
  FUN_180395e50(param_1,0x5d3,&LAB_180523c40);
  FUN_180395e50(param_1,0x5d4,&LAB_1805250f0);
  FUN_180395e50(param_1,0x5d5,&LAB_180524c00);
  FUN_180395e50(param_1,0x5d6,&LAB_180524c10);
  FUN_180395e50(param_1,0x5d7,&LAB_1805267c0);
  FUN_180395e50(param_1,0x5d8,&LAB_1805267b0);
  FUN_180395e50(param_1,0x5d9,&LAB_180524c20);
  FUN_180395e50(param_1,0x5da,&LAB_1805240d0);
  FUN_180395e50(param_1,0x5db,FUN_1805242a0);
  FUN_180395e50(param_1,0x5dc,&LAB_180523bd0);
  FUN_180395e50(param_1,0x5dd,_guard_check_icall);
  FUN_180395e50(param_1,0x5de,FUN_180526bb0);
  FUN_180395e50(param_1,0x5df,_guard_check_icall);
  FUN_180395e50(param_1,0x5e0,&LAB_180525c30);
  FUN_180395e50(param_1,0x5e1,&LAB_180523c80);
  FUN_180395e50(param_1,0x5e2,&LAB_1805250e0);
  FUN_180395e50(param_1,0x5e3,&LAB_1805240c0);
  FUN_180395e50(param_1,0x5e4,&LAB_180524f80);
  FUN_180395e50(param_1,0x5e5,_guard_check_icall);
  FUN_180395e50(param_1,0x5e6,&LAB_180526a70);
  FUN_180395e50(param_1,0x5e7,&LAB_1805250e0);
  FUN_180395e50(param_1,0x5e8,&LAB_1805271e0);
  FUN_180395e50(param_1,0x5e9,FUN_180527260);
  FUN_180395e50(param_1,0x5ea,FUN_1805263e0);
  FUN_180395e50(param_1,0x5eb,&LAB_180527230);
  FUN_180395e50(param_1,0x5ec,FUN_180525ad0);
  FUN_180395e50(param_1,0x5ed,FUN_180525b30);
  FUN_180395e50(param_1,0x5ee,FUN_180525bd0);
  FUN_180395e50(param_1,0x5ef,FUN_180523f10);
  FUN_180395e50(param_1,0x5f0,&LAB_180524f60);
  FUN_180395e50(param_1,0x5f1,FUN_180527ae0);
  FUN_180395e50(param_1,0x5f2,&LAB_180527fe0);
  FUN_180395e50(param_1,0x5f3,FUN_180527f80);
  FUN_180395e50(param_1,0x5f4,FUN_180527c90);
  FUN_180395e50(param_1,0x5f5,FUN_180527ef0);
  FUN_180395e50(param_1,0x5f6,&LAB_180528160);
  FUN_180395e50(param_1,0x5f7,&LAB_180528120);
  FUN_180395e50(param_1,0x5f8,&LAB_180528110);
  FUN_180395e50(param_1,0x5f9,FUN_1805280b0);
  FUN_180395e50(param_1,0x5fa,&LAB_180528130);
  FUN_180395e50(param_1,0x5fb,FUN_180528180);
  FUN_180395e50(param_1,0x5fc,FUN_180528200);
  FUN_180395e50(param_1,0x5fd,&LAB_180528280);
  FUN_180395e50(param_1,0x5fe,&LAB_180528040);
  FUN_180395e50(param_1,0x5ff,&LAB_180528150);
  FUN_180395e50(param_1,0x600,&LAB_180528080);
  FUN_180395e50(param_1,0x601,&LAB_180528090);
  FUN_180395e50(param_1,0x602,&LAB_1805280a0);
  FUN_180395e50(param_1,0x603,&LAB_180528170);
  FUN_180395e50(param_1,0x604,&LAB_180527ff0);
  return;
}



/* FUN_1804b7170 @ 0x1804b7170 */

void FUN_1804b7170(undefined4 param_1,undefined4 param_2)

{
  option_set_invalid_value_default_4(DAT_180d91da8,param_1);
  option_set_invalid_value_default_3(DAT_180d91da8,param_2);
  return;
}



/* FUN_1804b74e0 @ 0x1804b74e0 */

void FUN_1804b74e0(void)

{
  float fVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar8;
  
  gpu_device_enumerate_display_modes();
  pfVar2 = *(float **)(DAT_180d91cf0 + 0x100);
  uVar10 = *(longlong *)(DAT_180d91cf0 + 0x108) - (longlong)pfVar2 >> 4;
  if (uVar10 != 0) {
    bVar3 = false;
    uVar12 = 0;
    uVar5 = uVar12;
    do {
      if ((((float)*(int *)(DAT_180d91da8 + 0x1d50) == pfVar2[uVar5 * 4]) &&
          ((float)*(int *)(DAT_180d91da8 + 0x1dc0) == pfVar2[uVar5 * 4 + 1])) &&
         ((float)((uint)(pfVar2[uVar5 * 4 + 2] / pfVar2[uVar5 * 4 + 3] -
                        *(float *)(DAT_180d91da8 + 0x1e30)) & DAT_180b28950) < DAT_180b26e1c)) {
        bVar3 = true;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (uVar5 < uVar10);
    if (!bVar3) {
      uVar11 = 0;
      iVar9 = 0x7fffffff;
      if (uVar10 != 0) {
        uVar5 = uVar12;
        pfVar6 = pfVar2;
        uVar8 = uVar12;
        do {
          iVar4 = (int)(float)((uint)(pfVar6[1] - (float)*(int *)(DAT_180d91da8 + 0x1dc0)) &
                              DAT_180b28950) +
                  (int)(float)((uint)(*pfVar6 - (float)*(int *)(DAT_180d91da8 + 0x1d50)) &
                              DAT_180b28950);
          uVar11 = (uint)uVar8;
          if (iVar9 < iVar4) {
            uVar11 = (uint)uVar5;
          }
          uVar7 = (uint)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          pfVar6 = pfVar6 + 4;
          uVar5 = (ulonglong)uVar11;
          if (iVar9 < iVar4) {
            iVar4 = iVar9;
          }
          iVar9 = iVar4;
        } while ((ulonglong)(longlong)(int)uVar7 < uVar10);
      }
      fVar1 = pfVar2[(longlong)(int)uVar11 * 4 + 1];
      if (uVar10 != 0) {
        fVar13 = 0.0;
        do {
          fVar14 = fVar13;
          if ((((float)(int)pfVar2[(longlong)(int)uVar11 * 4] == pfVar2[uVar12 * 4]) &&
              ((float)(int)fVar1 == pfVar2[uVar12 * 4 + 1])) &&
             (fVar14 = pfVar2[uVar12 * 4 + 2] / pfVar2[uVar12 * 4 + 3],
             pfVar2[uVar12 * 4 + 2] / pfVar2[uVar12 * 4 + 3] <= fVar13)) {
            fVar14 = fVar13;
          }
          uVar12 = (ulonglong)((int)uVar12 + 1);
          fVar13 = fVar14;
        } while (uVar12 < uVar10);
      }
      option_set_invalid_value_default_4(DAT_180d91da8);
      option_set_invalid_value_default_3(DAT_180d91da8,(int)fVar1);
      option_set_invalid_value_warn();
      if ((*(int *)(DAT_180d91da8 + 0x4d0) == 4) && (*(int *)(DAT_180d91da8 + 0x1d50) < 0xf00)) {
        options_value_45(DAT_180d91da8,1);
      }
    }
  }
  return;
}



/* FUN_1804b9240 @ 0x1804b9240 */

float FUN_1804b9240(undefined4 param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_res10;
  
  lVar4 = DAT_180d91da8;
  fVar9 = DAT_180b27698;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  switch(param_1) {
  case 0:
    fVar9 = *(float *)(DAT_180d91da8 + 0x13b0);
    goto switchD_1804b92bf_caseD_42;
  case 1:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1570);
    goto switchD_1804b92bf_caseD_42;
  case 2:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1420);
    goto switchD_1804b92bf_caseD_42;
  case 3:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1490);
    goto switchD_1804b92bf_caseD_42;
  case 4:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1500);
    goto switchD_1804b92bf_caseD_42;
  case 5:
    iVar8 = (**(code **)(*DAT_180d91d00 + 0xa0))();
    break;
  case 6:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1340);
    break;
  case 7:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1650);
    break;
  case 8:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2370);
    break;
  case 9:
    iVar8 = *(int *)(DAT_180d91da8 + 0x23e0);
    break;
  case 10:
    fVar9 = *(float *)(DAT_180d91da8 + 0x16c0);
    goto switchD_1804b92bf_caseD_42;
  case 0xb:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1730);
    break;
  case 0xc:
    fVar9 = *(float *)(DAT_180d91da8 + 0x18f0);
    goto switchD_1804b92bf_caseD_42;
  case 0xd:
    fVar9 = *(float *)(DAT_180d91da8 + 0x17a0);
    goto switchD_1804b92bf_caseD_42;
  case 0xe:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2300);
    break;
  case 0xf:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      iVar8 = *(int *)(DAT_180d91da8 + 0x2450);
      break;
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x10:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      fVar9 = *(float *)(DAT_180d91da8 + 0x24c0);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x11:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      iVar8 = *(int *)(DAT_180d91da8 + 0x2530);
      break;
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x12:
    iVar8 = *(int *)(DAT_180d91da8 + 0x25a0);
    break;
  case 0x13:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1ea0);
    break;
  case 0x14:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1f10);
    break;
  case 0x15:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1810);
    break;
  case 0x16:
    get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_res10);
    if (((float)local_res10 == (float)*(int *)(DAT_180d91da8 + 0x1d50)) &&
       (local_res10._4_4_ == (float)*(int *)(DAT_180d91da8 + 0x1dc0))) {
      iVar8 = FUN_1804b6e40();
      break;
    }
    iVar5 = FUN_1804b6e40();
    iVar8 = 0;
    iVar6 = FUN_1804b6e40();
    fVar9 = (float)(iVar5 + 1);
    if (0 < iVar6) {
      do {
        uVar7 = FUN_1804b71a0(iVar8);
        local_res10._0_4_ = (float)uVar7;
        if (((float)local_res10 == (float)*(int *)(DAT_180d91da8 + 0x1d50)) &&
           (local_res10._4_4_ = (float)((ulonglong)uVar7 >> 0x20),
           local_res10._4_4_ == (float)*(int *)(DAT_180d91da8 + 0x1dc0))) goto LAB_1804b985b;
        iVar8 = iVar8 + 1;
        local_res10 = uVar7;
        iVar5 = FUN_1804b6e40();
      } while (iVar8 < iVar5);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x17:
    iVar5 = FUN_1804b73c0();
    fVar3 = DAT_180b26e14;
    iVar8 = 0;
    if (0 < iVar5) {
      fVar1 = *(float *)(lVar4 + 0x1e30);
      do {
        fVar10 = fVar1;
        if (fVar1 <= 0.0) {
          fVar10 = fVar1 - fVar3;
        }
        iVar6 = FUN_1804b7430(iVar8);
        if (iVar6 == (int)fVar10) goto LAB_1804b985b;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x18:
    fVar9 = DAT_180b273b0;
    if (!bVar2) {
      fVar9 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    goto switchD_1804b92bf_caseD_42;
  case 0x19:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1b90);
    break;
  case 0x1a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1f80);
    break;
  case 0x1b:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1180);
    goto switchD_1804b92bf_caseD_42;
  case 0x1c:
    iVar8 = config_resolve_effective_preset();
    break;
  case 0x1d:
    iVar8 = *(int *)(DAT_180d91da8 + 0x700);
    break;
  case 0x1e:
    iVar8 = *(int *)(DAT_180d91da8 + 0x310);
    break;
  case 0x1f:
    iVar8 = *(int *)(DAT_180d91da8 + 0x380);
    break;
  case 0x20:
    iVar8 = *(int *)(DAT_180d91da8 + 0xd20);
    break;
  case 0x21:
    iVar8 = *(int *)(DAT_180d91da8 + 0xcb0);
    break;
  case 0x22:
    iVar8 = *(int *)(DAT_180d91da8 + 0xd90);
    break;
  case 0x23:
    iVar8 = *(int *)(DAT_180d91da8 + 0xb60);
    break;
  case 0x24:
    iVar8 = *(int *)(DAT_180d91da8 + 0xbd0);
    break;
  case 0x25:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe0);
    break;
  case 0x26:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe70);
    break;
  case 0x27:
    iVar8 = *(int *)(DAT_180d91da8 + 0xe00);
    break;
  case 0x28:
    iVar8 = *(int *)(DAT_180d91da8 + 0xee0);
    break;
  case 0x29:
    iVar8 = *(int *)(DAT_180d91da8 + 0x150);
    break;
  case 0x2a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1c0);
    break;
  case 0x2b:
    iVar8 = *(int *)(DAT_180d91da8 + 0x540);
    break;
  case 0x2c:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2a0);
    break;
  case 0x2d:
    iVar8 = *(int *)(DAT_180d91da8 + 0x3f0);
    break;
  case 0x2e:
    iVar8 = *(int *)(DAT_180d91da8 + 0x850);
    break;
  case 0x2f:
    iVar8 = *(int *)(DAT_180d91da8 + 0x460);
    break;
  case 0x30:
    iVar8 = *(int *)(DAT_180d91da8 + 0x4d0);
    break;
  case 0x31:
    iVar8 = *(int *)(DAT_180d91da8 + 0xc40);
    break;
  case 0x32:
    iVar8 = *(int *)(DAT_180d91da8 + 0x230);
    break;
  case 0x33:
    iVar8 = *(int *)(DAT_180d91da8 + 0x8c0);
    break;
  case 0x34:
    iVar8 = *(int *)(DAT_180d91da8 + 0x7e0);
    break;
  case 0x35:
    iVar8 = *(int *)(DAT_180d91da8 + 0x5b0);
    break;
  case 0x36:
    iVar8 = *(int *)(DAT_180d91da8 + 0x690);
    break;
  case 0x37:
    iVar8 = *(int *)(DAT_180d91da8 + 0x9a0);
    break;
  case 0x38:
    iVar8 = *(int *)(DAT_180d91da8 + 0x770);
    break;
  case 0x39:
    iVar8 = *(int *)(DAT_180d91da8 + 0xaf0);
    break;
  case 0x3a:
    iVar8 = *(int *)(DAT_180d91da8 + 0x930);
    break;
  case 0x3b:
    iVar8 = *(int *)(DAT_180d91da8 + 0xa10);
    break;
  case 0x3c:
    iVar8 = *(int *)(DAT_180d91da8 + 0xa80);
    break;
  case 0x3d:
    fVar9 = *(float *)(DAT_180d91da8 + 0x2060);
    goto switchD_1804b92bf_caseD_42;
  case 0x3e:
    if (*(int *)(DAT_180d91da8 + 0xf50) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xcb0);
joined_r0x0001804b979b:
      fVar9 = DAT_180b26e1c;
      if (iVar8 != 0) goto switchD_1804b92bf_caseD_42;
    }
    goto LAB_1804b97aa;
  case 0x3f:
    if (*(int *)(DAT_180d91da8 + 0xfc0) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xd20);
      goto joined_r0x0001804b979b;
    }
    goto LAB_1804b97aa;
  case 0x40:
    if (*(int *)(DAT_180d91da8 + 0x1030) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xd90);
      goto joined_r0x0001804b979b;
    }
    goto LAB_1804b97aa;
  case 0x41:
    if (*(int *)(DAT_180d91da8 + 0x1110) != 0) {
      iVar8 = *(int *)(DAT_180d95e50 + 0xe70);
      goto joined_r0x0001804b979b;
    }
LAB_1804b97aa:
    fVar9 = 0.0;
  case 0x42:
  case 0x49:
    goto switchD_1804b92bf_caseD_42;
  case 0x43:
    fVar9 = *(float *)(DAT_180d91da8 + 0x11f0);
    goto switchD_1804b92bf_caseD_42;
  case 0x44:
    fVar9 = *(float *)(DAT_180d91da8 + 0x1260);
    goto switchD_1804b92bf_caseD_42;
  case 0x45:
    iVar8 = *(int *)(DAT_180d91da8 + 0x1ab0);
    break;
  case 0x46:
    fVar9 = *(float *)(DAT_180d91da8 + 0x12d0);
    goto switchD_1804b92bf_caseD_42;
  case 0x47:
    iVar8 = *(int *)(DAT_180d91da8 + 0x2140);
    break;
  case 0x48:
    iVar8 = *(int *)(DAT_180d91da8 + 0x21b0);
    break;
  case 0x4a:
    iVar8 = (int)*(float *)(DAT_180d91da8 + 0x2610);
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    else if (1 < iVar8) {
      iVar8 = 1;
    }
    break;
  default:
    goto switchD_1804b92bf_default;
  }
LAB_1804b985b:
  fVar9 = (float)iVar8;
switchD_1804b92bf_caseD_42:
switchD_1804b92bf_default:
  return fVar9;
}



/* FUN_1804b99c0 @ 0x1804b99c0 */

void FUN_1804b99c0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return;
  case 1:
    return;
  case 2:
    return;
  case 3:
    return;
  case 4:
    return;
  case 5:
    return;
  case 6:
    return;
  case 7:
    return;
  case 8:
    return;
  case 9:
    return;
  case 10:
    return;
  case 0xb:
    return;
  case 0xc:
    return;
  case 0xd:
    return;
  case 0xe:
    return;
  case 0xf:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x10:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x11:
    if ((*(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 100) - 2U & 0xfffffffd) == 0) {
      return;
    }
    break;
  case 0x12:
    return;
  case 0x13:
    return;
  case 0x14:
    return;
  case 0x15:
    return;
  case 0x18:
    return;
  case 0x19:
    return;
  case 0x1a:
    return;
  case 0x1b:
    return;
  case 0x1c:
    config_resolve_effective_preset();
    return;
  case 0x1d:
    return;
  case 0x1e:
    return;
  case 0x1f:
    return;
  case 0x20:
    return;
  case 0x21:
    return;
  case 0x22:
    return;
  case 0x23:
    return;
  case 0x24:
    return;
  case 0x25:
    return;
  case 0x26:
    return;
  case 0x27:
    return;
  case 0x28:
    return;
  case 0x29:
    return;
  case 0x2a:
    return;
  case 0x2b:
    return;
  case 0x2c:
    return;
  case 0x2d:
    return;
  case 0x2e:
    return;
  case 0x2f:
    return;
  case 0x30:
    return;
  case 0x31:
    return;
  case 0x32:
    return;
  case 0x33:
    return;
  case 0x34:
    return;
  case 0x35:
    return;
  case 0x36:
    return;
  case 0x37:
    return;
  case 0x38:
    return;
  case 0x39:
    return;
  case 0x3a:
    return;
  case 0x3b:
    return;
  case 0x3c:
    return;
  case 0x3d:
    return;
  case 0x3e:
    if (*(int *)(DAT_180d91da8 + 0xf98) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xcb0) == 0) {
      return;
    }
    return;
  case 0x3f:
    if (*(int *)(DAT_180d91da8 + 0x1008) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd20) == 0) {
      return;
    }
    return;
  case 0x40:
    if (*(int *)(DAT_180d91da8 + 0x1078) == 0) {
      return;
    }
    if (*(int *)(DAT_180d95e50 + 0xd90) == 0) {
      return;
    }
    return;
  case 0x41:
    if ((*(int *)(DAT_180d91da8 + 0x1158) != 0) && (*(int *)(DAT_180d95e50 + 0xe70) != 0)) {
      return;
    }
    return;
  case 0x43:
    return;
  case 0x44:
    return;
  case 0x45:
    return;
  case 0x46:
    return;
  case 0x47:
    return;
  case 0x48:
    return;
  case 0x4a:
    if ((int)*(float *)(DAT_180d91da8 + 0x2658) < 0) {
      return;
    }
  }
  return;
}



/* option_value_validate2 @ 0x1804ba7a0 */

void option_value_validate2(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x2670) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x2678))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x2620) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x2620);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x2610) = *(undefined4 *)(lVar1 + 0x2658);
    return;
  }
  *(undefined4 *)(lVar1 + 0x2610) = param_2;
  return;
}



/* option_value_validate3 @ 0x1804ba830 */

void option_value_validate3(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x1800) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x1808))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x17b0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x17b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x17a0) = *(undefined4 *)(lVar1 + 0x17e8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x17a0) = param_2;
  return;
}



/* option_value_validate4 @ 0x1804ba8c0 */

void option_value_validate4(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x11e0) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x11e8))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x1190) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x1190);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x1180) = *(undefined4 *)(lVar1 + 0x11c8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x1180) = param_2;
  return;
}



/* mono_game_entity_get_local_frame @ 0x1804c0140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_local_frame(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x38);
    *param_2 = *(undefined8 *)(param_1 + 0x30);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x48);
    param_2[2] = *(undefined8 *)(param_1 + 0x40);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    param_2[4] = *(undefined8 *)(param_1 + 0x50);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    param_2[6] = *(undefined8 *)(param_1 + 0x60);
    param_2[7] = uVar1;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_local_frame command failed: Entity not found!");
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}



/* mono_game_entity_get_global_frame @ 0x1804c01f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_global_frame(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    *param_2 = *(undefined8 *)(param_1 + 0x70);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x88);
    param_2[2] = *(undefined8 *)(param_1 + 0x80);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    param_2[4] = *(undefined8 *)(param_1 + 0x90);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    param_2[6] = *(undefined8 *)(param_1 + 0xa0);
    param_2[7] = uVar1;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_global_frame command failed: Entity not found!");
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  return;
}



/* mono_game_entity_get_previous_global_frame @ 0x1804c0540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_previous_global_frame(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x28);
    uVar2 = *(undefined8 *)(lVar1 + 0xc0);
    *param_2 = *(undefined8 *)(lVar1 + 0xb8);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xd0);
    param_2[2] = *(undefined8 *)(lVar1 + 200);
    param_2[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xe0);
    param_2[4] = *(undefined8 *)(lVar1 + 0xd8);
    param_2[5] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xf0);
    param_2[6] = *(undefined8 *)(lVar1 + 0xe8);
    param_2[7] = uVar2;
    return;
  }
  FUN_180722320("IMono_GameEntity::get_previous_global_frame command failed: Entity not found!");
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  uVar2 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar2;
  uVar2 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar2;
  uVar2 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar2;
  return;
}



/* mono_game_entity_get_body_world_transform @ 0x1804c05c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_game_entity_get_body_world_transform(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_1 == 0) {
    FUN_180722320("IMono_GameEntity::get_body_world_transform command failed: Entity not found!");
    uVar2 = _UNK_180ae2678;
    *param_2 = _DAT_180ae2670;
    param_2[1] = uVar2;
    uVar2 = _UNK_180ae2688;
    param_2[2] = _DAT_180ae2680;
    param_2[3] = uVar2;
    uVar2 = _UNK_180ae2698;
    param_2[4] = _DAT_180ae2690;
    param_2[5] = uVar2;
    uVar2 = _UNK_180ae26a8;
    param_2[6] = _DAT_180ae26a0;
    param_2[7] = uVar2;
    return;
  }
  plVar1 = *(longlong **)(param_1 + 0x278);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x140))(plVar1,&local_48);
    *param_2 = local_48;
    param_2[1] = uStack_40;
    param_2[2] = local_38;
    param_2[3] = uStack_30;
    param_2[4] = local_28;
    param_2[5] = uStack_20;
    param_2[6] = local_18;
    param_2[7] = uStack_10;
    return;
  }
  FUN_180722320("get_body_world_transform() command failed: Rigid body not found!");
  uVar8 = _UNK_180ae26a8;
  uVar7 = _DAT_180ae26a0;
  uVar6 = _UNK_180ae2698;
  uVar5 = _DAT_180ae2690;
  uVar4 = _UNK_180ae2688;
  uVar3 = _DAT_180ae2680;
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  return;
}



/* mono_mesh_register @ 0x1804caae0 */

undefined4 * mono_mesh_register(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3,0xfffffffffffffffe);
  plVar3 = (longlong *)mesh_construct(uVar2,param_2,1);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"IMono_Mesh");
  uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return param_1;
}



/* mono_mesh_register_2 @ 0x1804cab90 */

undefined4 * mono_mesh_register_2(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3,0xfffffffffffffffe);
  plVar3 = (longlong *)mesh_construct(uVar2,1);
  local_res10 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"IMono_Mesh");
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  mesh_set_material(plVar3,&local_res8);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return param_1;
}



/* mono_callback_add_mesh_to_mesh @ 0x1804cb590 */

void mono_callback_add_mesh_to_mesh(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *local_58;
  longlong *local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  longlong *local_30;
  char local_28;
  char local_27;
  char local_26;
  
  if (param_2 == 0) {
    FUN_180722320("Mono Callback AddMeshToMesh() failed!");
  }
  else {
    if (param_1 != (longlong *)0x0) {
      (**(code **)(*param_1 + 0x28))();
    }
    local_58 = (longlong *)0x0;
    local_50 = (longlong *)0x0;
    local_30 = (longlong *)0x0;
    local_40 = 0;
    local_48[0] = 0;
    FUN_18026b7e0(&local_58,param_1,0);
    if (param_1 != (longlong *)0x0) {
      (**(code **)(*param_1 + 0x38))(param_1);
    }
    local_68 = DAT_180b283f0;
    uStack_64 = DAT_180b283f4;
    uStack_60 = DAT_180b283f8;
    uStack_5c = DAT_180b283fc;
    mesh_merger_check_skinning(&local_58,param_2,param_3,0xff,&local_68,1,0,0,1);
    if ((local_58 != (longlong *)0x0) && (local_50 != (longlong *)0x0)) {
      if (local_26 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_48);
      if (local_28 != '\0') {
        mesh_wait_and_clear_edits(local_58);
      }
      if (local_27 != '\0') {
        mesh_wait_and_clear_edits(local_58);
      }
      plVar1 = local_50;
      local_50 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_48);
    if (local_30 != (longlong *)0x0) {
      (**(code **)(*local_30 + 0x38))();
    }
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    if (local_58 != (longlong *)0x0) {
      (**(code **)(*local_58 + 0x38))();
    }
  }
  return;
}



/* mono_meshbuilder_register @ 0x1804cc780 */

undefined4 *
mono_meshbuilder_register(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
             int param_6,longlong param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  int iVar13;
  undefined4 local_res10 [2];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  longlong *local_78;
  longlong *local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  longlong *local_50;
  char local_48;
  char local_47;
  char local_46;
  
  uVar12 = (ulonglong)param_4;
  lVar10 = (longlong)param_2;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar9 = (longlong *)mesh_construct(uVar8,1);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  (**(code **)(plVar9[2] + 0x10))(plVar9 + 2,"IMono_MeshBuilder");
  local_78 = (longlong *)0x0;
  local_70 = (longlong *)0x0;
  local_50 = (longlong *)0x0;
  local_60 = 0;
  local_68[0] = 0;
  FUN_18026b7e0(&local_78,plVar9,0);
  if (*(int *)((longlong)local_70 + 0x14) < param_2) {
    iVar1 = *(int *)((longlong)local_70 + 0x14);
    if (iVar1 < param_2) {
      if (param_2 == 0) {
        if (iVar1 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x14) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x14) = (iVar1 >> 1) + iVar1;
        }
      }
      else {
        *(int *)((longlong)local_70 + 0x14) = param_2;
      }
      vector_grow_16byte();
    }
    if (((int)local_70[7] != 0) && (iVar1 = *(int *)((longlong)local_70 + 0x3c), iVar1 < param_2)) {
      if (param_2 == 0) {
        if (iVar1 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x3c) = (iVar1 >> 1) + iVar1;
        }
      }
      else {
        *(int *)((longlong)local_70 + 0x3c) = param_2;
      }
      vector_grow_16byte();
    }
  }
  if (0 < param_2) {
    do {
      plVar5 = local_70;
      uVar7 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uStack_7c = param_3[3];
      iVar1 = (int)local_70[2];
      iVar13 = iVar1 + 1;
      iVar2 = *(int *)((longlong)local_70 + 0x14);
      if (iVar2 < iVar13) {
        if (iVar2 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x14) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x14) = (iVar2 >> 1) + iVar2;
        }
        vector_grow_16byte(local_70 + 2);
      }
      plVar6 = local_70;
      *(int *)(plVar5 + 2) = iVar13;
      puVar11 = (undefined4 *)(local_70[3] + (longlong)iVar1 * 0x10);
      *puVar11 = uVar7;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uStack_7c;
      if ((int)local_70[7] != 0) {
        iVar2 = *(int *)((longlong)local_70 + 0x3c);
        if (iVar2 < iVar13) {
          if (iVar2 < 2) {
            *(undefined4 *)((longlong)local_70 + 0x3c) = 8;
          }
          else {
            *(int *)((longlong)local_70 + 0x3c) = (iVar2 >> 1) + iVar2;
          }
          vector_grow_16byte(local_70 + 7);
        }
        *(int *)(plVar6 + 7) = iVar13;
        puVar11 = (undefined4 *)(local_70[8] + (longlong)iVar1 * 0x10);
        *puVar11 = uVar7;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uStack_7c;
      }
      local_48 = '\x01';
      local_46 = '\x01';
      param_3 = param_3 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if ((*(int *)((longlong)local_70 + 100) < (int)param_4) &&
     (iVar1 = *(int *)((longlong)local_70 + 100), iVar1 < (int)param_4)) {
    if (param_4 == 0) {
      if (iVar1 < 2) {
        *(undefined4 *)((longlong)local_70 + 100) = 8;
        vector_grow_0x5c();
      }
      else {
        *(int *)((longlong)local_70 + 100) = (iVar1 >> 1) + iVar1;
        vector_grow_0x5c();
      }
      goto LAB_1804cca0b;
    }
    *(uint *)((longlong)local_70 + 100) = param_4;
    vector_grow_0x5c();
  }
  if (0 < (int)param_4) {
    puVar11 = param_5 + 1;
    do {
      local_res10[0] = param_5[7];
      FUN_180271910(&local_78,*param_5,puVar11,&PTR_180ae1378,local_res10,puVar11 + 2);
      puVar11 = puVar11 + 8;
      param_5 = param_5 + 8;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_1804cca0b:
  lVar10 = (longlong)param_6;
  if ((*(int *)((longlong)local_70 + 0x8c) < param_6) &&
     (iVar1 = *(int *)((longlong)local_70 + 0x8c), iVar1 < param_6)) {
    if (param_6 == 0) {
      if (iVar1 < 2) {
        *(undefined4 *)((longlong)local_70 + 0x8c) = 8;
      }
      else {
        *(int *)((longlong)local_70 + 0x8c) = (iVar1 >> 1) + iVar1;
      }
    }
    else {
      *(int *)((longlong)local_70 + 0x8c) = param_6;
    }
    vector_grow_0xc();
  }
  if (0 < param_6) {
    puVar11 = (undefined4 *)(param_7 + 4);
    do {
      FUN_180271ab0(&local_78,puVar11[-1],*puVar11,puVar11[1]);
      puVar11 = puVar11 + 3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  uVar7 = (**(code **)(*plVar9 + 8))(plVar9);
  (**(code **)(*plVar9 + 0x28))(plVar9);
  local_88 = SUB84(plVar9,0);
  uStack_84 = (undefined4)((ulonglong)plVar9 >> 0x20);
  *param_1 = local_88;
  param_1[1] = uStack_84;
  param_1[2] = uVar7;
  param_1[3] = uStack_7c;
  if ((local_78 != (longlong *)0x0) && (local_70 != (longlong *)0x0)) {
    if (local_46 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_68);
    if (local_48 != '\0') {
      mesh_wait_and_clear_edits(local_78);
    }
    if (local_47 != '\0') {
      mesh_wait_and_clear_edits(local_78);
    }
    plVar5 = local_70;
    local_70 = (longlong *)0x0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_68);
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x38))();
  }
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x38))();
  }
  (**(code **)(*plVar9 + 0x38))(plVar9);
  return param_1;
}



/* mono_get_bone_entitial_rest_frame @ 0x18051f3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_get_bone_entitial_rest_frame(longlong param_1,char param_2,char param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    if (param_3 != '\0') {
      param_2 = *(char *)((longlong)param_2 + 0xc0 + *(longlong *)(param_1 + 0x248));
    }
    lVar4 = (longlong)param_2 * 0x1b0;
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
    uVar3 = ((undefined8 *)(lVar4 + lVar2))[1];
    *param_4 = *(undefined8 *)(lVar4 + lVar2);
    param_4[1] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar2);
    uVar3 = puVar1[1];
    param_4[2] = *puVar1;
    param_4[3] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar2);
    uVar3 = puVar1[1];
    param_4[4] = *puVar1;
    param_4[5] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x30 + lVar2);
    uVar3 = puVar1[1];
    param_4[6] = *puVar1;
    param_4[7] = uVar3;
    return;
  }
  FUN_180722320("get_bone_entitial_rest_frame() command failed: Skeleton not found!");
  uVar3 = _UNK_180ae2678;
  *param_4 = _DAT_180ae2670;
  param_4[1] = uVar3;
  uVar3 = _UNK_180ae2688;
  param_4[2] = _DAT_180ae2680;
  param_4[3] = uVar3;
  uVar3 = _UNK_180ae2698;
  param_4[4] = _DAT_180ae2690;
  param_4[5] = uVar3;
  uVar3 = _UNK_180ae26a8;
  param_4[6] = _DAT_180ae26a0;
  param_4[7] = uVar3;
  return;
}



/* mono_get_bone_local_rest_frame @ 0x18051f480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mono_get_bone_local_rest_frame(longlong param_1,char param_2,char param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    if (param_3 != '\0') {
      param_2 = *(char *)((longlong)param_2 + 0xc0 + *(longlong *)(param_1 + 0x248));
    }
    lVar4 = (longlong)param_2 * 0x1b0;
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
    puVar1 = (undefined8 *)(lVar4 + 0x50 + lVar2);
    uVar3 = puVar1[1];
    *param_4 = *puVar1;
    param_4[1] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x60 + lVar2);
    uVar3 = puVar1[1];
    param_4[2] = *puVar1;
    param_4[3] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x70 + lVar2);
    uVar3 = puVar1[1];
    param_4[4] = *puVar1;
    param_4[5] = uVar3;
    puVar1 = (undefined8 *)(lVar4 + 0x80 + lVar2);
    uVar3 = puVar1[1];
    param_4[6] = *puVar1;
    param_4[7] = uVar3;
    return;
  }
  FUN_180722320("get_bone_local_rest_frame() command failed: Skeleton not found!");
  uVar3 = _UNK_180ae2678;
  *param_4 = _DAT_180ae2670;
  param_4[1] = uVar3;
  uVar3 = _UNK_180ae2688;
  param_4[2] = _DAT_180ae2680;
  param_4[3] = uVar3;
  uVar3 = _UNK_180ae2698;
  param_4[4] = _DAT_180ae2690;
  param_4[5] = uVar3;
  uVar3 = _UNK_180ae26a8;
  param_4[6] = _DAT_180ae26a0;
  param_4[7] = uVar3;
  return;
}



/* FUN_180524390 @ 0x180524390 */

void FUN_180524390(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined ***local_res18 [2];
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *DAT_180d91cf0;
  local_res18[0] = &local_30;
  uVar3 = FUN_180722ca0(&local_30);
  uVar2 = module_map_find_index(lVar1,uVar3,param_3,param_4,uVar4);
  FUN_180722ca0(&local_30,param_1);
  local_res18[0] = (undefined ***)CONCAT44(local_res18[0]._4_4_,uVar2);
  uVar3 = string_map_emplace_hint(lVar1 + 0x858,&local_30);
  vector_push_uint(uVar3,local_res18);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1805244c0 @ 0x1805244c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1805244c0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  undefined **local_290;
  longlong local_288;
  undefined8 local_270;
  undefined1 *local_268;
  undefined1 local_260 [40];
  undefined **local_238 [68];
  ulonglong local_18;
  
  local_270 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_298 = 0;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  lVar5 = *DAT_180d91cf0;
  local_268 = local_260;
  uVar4 = FUN_180722ca0(local_260,param_1);
  iVar2 = module_map_find_index(lVar5,uVar4);
  if (-1 < iVar2) {
    if ((ulonglong)(longlong)iVar2 <
        (ulonglong)(*(longlong *)(lVar5 + 0x890) - *(longlong *)(lVar5 + 0x888) >> 5)) {
      lVar5 = (longlong)iVar2 * 0x20 + *(longlong *)(lVar5 + 0x888);
      goto LAB_180524563;
    }
  }
  lVar5 = FUN_180724280();
LAB_180524563:
  uVar4 = path_expand_base(local_238,lVar5);
  uVar4 = FUN_180722d50(&local_290,uVar4);
  local_298 = 1;
  local_238[0] = rglString_base::vftable;
  uVar3 = (*pcVar1)(DAT_180d9da28,uVar4);
  local_298 = 0;
  local_290 = rglVarString::vftable;
  if (local_288 != 0) {
    FUN_18074b280();
  }
  return uVar3;
}



/* FUN_180525c50 @ 0x180525c50 */

void FUN_180525c50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *local_res10 [3];
  undefined1 local_40 [16];
  undefined1 local_30 [40];
  
  uVar1 = *DAT_180d91cf0;
  local_res10[0] = local_30;
  uVar3 = FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  iVar2 = module_map_find_index(uVar1,uVar3);
  local_res10[0] = (undefined1 *)CONCAT44(local_res10[0]._4_4_,iVar2);
  if (iVar2 != -1) {
    int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_40,local_res10);
  }
  granite_load_tileset(DAT_180d95e58);
  return;
}



/* FUN_1805267d0 @ 0x1805267d0 */

undefined4
FUN_1805267d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_50;
  longlong local_48;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  native_managed_interface_init();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* mono_util_get_platform_module_paths @ 0x180526df0 */

undefined4 mono_util_get_platform_module_paths(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  int iVar19;
  longlong *plVar20;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  ulonglong local_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined4 local_58;
  longlong *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  log_message_default(DAT_180d91db0,"IMono_Util::get_platform_module_paths\n");
  local_50 = (longlong *)0x0;
  lStack_48 = 0;
  iVar19 = 0;
  local_40 = 0;
  local_38 = 3;
  if (DAT_180d9fca0 != 0) {
    FUN_180754510(&local_50);
  }
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = 0;
  local_58 = 3;
  enumerate_modules_validate_dlc(DAT_180d91cf0,&local_70);
  puVar16 = local_70;
  uVar13 = (longlong)puStack_68 - (longlong)local_70 >> 5;
  if (uVar13 != 0) {
    puVar14 = local_70 + 1;
    iVar11 = iVar19;
    do {
      puVar17 = &DAT_180a6d643;
      if ((undefined1 *)*puVar14 != (undefined1 *)0x0) {
        puVar17 = (undefined1 *)*puVar14;
      }
      log_message_default(DAT_180d91db0,"\tmodules[%d]: %s\n",iVar11,puVar17);
      iVar11 = iVar11 + 1;
      puVar14 = puVar14 + 4;
    } while ((ulonglong)(longlong)iVar11 < uVar13);
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined1 *)0x0;
  local_80 = 0;
  bVar5 = true;
  uVar18 = lStack_48 - (longlong)local_50 >> 3;
  plVar20 = local_50;
  if (uVar18 != 0) {
    do {
      if (!bVar5) {
        uVar12 = local_80 + 1;
        if (uVar12 != 0) {
          uVar7 = local_80 + 2;
          if (local_88 == (undefined1 *)0x0) {
            if ((int)uVar7 < 0x10) {
              uVar7 = 0x10;
            }
            local_88 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
            *local_88 = 0;
          }
          else {
            if (uVar7 <= (uint)local_78) goto LAB_180526f8f;
            local_88 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13);
          }
          uVar8 = FUN_18074b310(local_88);
          local_78 = CONCAT44(local_78._4_4_,uVar8);
        }
LAB_180526f8f:
        *(undefined2 *)(local_88 + local_80) = DAT_180b1187c;
        local_80 = uVar12;
      }
      puVar17 = &DAT_180a6d643;
      if (*(undefined1 **)(*plVar20 + 8) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(*plVar20 + 8);
      }
      log_message_default(DAT_180d91db0,"\tplatform_modules[%d]: %s\n",iVar19,puVar17);
      lVar4 = *plVar20;
      iVar11 = 0;
      if (uVar13 != 0) {
        iVar2 = *(int *)(lVar4 + 0x10);
        puVar16 = local_70 + 1;
        do {
          iVar3 = *(int *)(puVar16 + 1);
          iVar10 = iVar2;
          if (iVar3 == iVar2) {
            if (iVar3 != 0) {
              pbVar9 = (byte *)*puVar16;
              lVar15 = *(longlong *)(lVar4 + 8) - (longlong)pbVar9;
              do {
                pbVar1 = pbVar9 + lVar15;
                iVar10 = (uint)*pbVar9 - (uint)*pbVar1;
                if (iVar10 != 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar1 != 0);
            }
LAB_18052702e:
            if (iVar10 == 0) {
              if (iVar11 != -1) {
                if (0 < *(int *)(lVar4 + 0x98)) {
                  uVar12 = local_80 + *(int *)(lVar4 + 0x98);
                  if (uVar12 != 0) {
                    uVar7 = uVar12 + 1;
                    if (local_88 == (undefined1 *)0x0) {
                      if ((int)uVar7 < 0x10) {
                        uVar7 = 0x10;
                      }
                      local_88 = (undefined1 *)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                      *local_88 = 0;
                    }
                    else {
                      if (uVar7 <= (uint)local_78) goto LAB_1805270c8;
                      local_88 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13)
                      ;
                    }
                    uVar8 = FUN_18074b310(local_88);
                    local_78 = CONCAT44(local_78._4_4_,uVar8);
                  }
LAB_1805270c8:
                  memcpy(local_88 + local_80,*(void **)(lVar4 + 0x90),
                         (longlong)(*(int *)(lVar4 + 0x98) + 1));
                  local_80 = uVar12;
                }
                puVar17 = &DAT_180a6d643;
                if (*(undefined1 **)(*plVar20 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(*plVar20 + 8);
                }
                log_message_default(DAT_180d91db0,"\tplatform_modules[%d]: %s - correct\n",iVar19,puVar17)
                ;
                bVar5 = false;
              }
              break;
            }
          }
          else if (iVar3 == 0) goto LAB_18052702e;
          iVar11 = iVar11 + 1;
          puVar16 = puVar16 + 4;
        } while ((ulonglong)(longlong)iVar11 < uVar13);
      }
      iVar19 = iVar19 + 1;
      puVar16 = local_70;
      plVar20 = plVar20 + 1;
    } while ((ulonglong)(longlong)iVar19 < uVar18);
  }
  uVar8 = (**(code **)(*DAT_180d9da28 + 0x78))(DAT_180d9da28,&local_90);
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puVar6 = puStack_68;
  local_88 = (undefined1 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  for (puVar14 = puVar16; puVar14 != puVar6; puVar14 = puVar14 + 4) {
    (**(code **)*puVar14)(puVar14,0);
  }
  if (puVar16 != (undefined8 *)0x0) {
    FUN_18074b280(puVar16);
  }
  if (local_50 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return uVar8;
}



/* module_native_base_path @ 0x18056b170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018056b332) */
/* WARNING: Removing unreachable block (ram,0x00018056b338) */
/* WARNING: Removing unreachable block (ram,0x00018056b344) */

undefined8 * module_native_base_path(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *_Dst;
  char *_Src;
  uint uVar4;
  undefined1 auStackY_c8 [32];
  char local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStackY_c8;
  *param_1 = rglApplication_base::vftable;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = MB_Application::vftable;
  _eh_vector_constructor_iterator_(param_1 + 3,0x20,0x20,FUN_180722be0,FUN_180722f20);
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined4 *)(param_1 + 0x86) = 3;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0xffffffff;
  FUN_18056bb50();
  (**(code **)(DAT_180da1190 + 0x10))(&DAT_180da1190,"Native");
  *(undefined4 *)(param_1 + 2) = 0;
  local_40[0] = '\0';
  strcpy_s(local_40,0x10,"$BASE/");
  _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *_Dst = 0;
  uVar1 = FUN_18074b310(_Dst);
  _Src = "";
  if (local_40 != (char *)0x0) {
    _Src = local_40;
  }
  memcpy(_Dst,_Src,7);
  uVar4 = 0xe;
  if (_Dst == (undefined1 *)0x0) {
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *_Dst = 0;
LAB_18056b3ac:
    uVar1 = FUN_18074b310(_Dst);
  }
  else if (uVar1 < 0xf) {
    _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,0xf,0x10);
    goto LAB_18056b3ac;
  }
  *(undefined8 *)(_Dst + 6) = s_Modules__180ae96c8._0_8_;
  _Dst[0xe] = s_Modules__180ae96c8[8];
  if (0 < DAT_180da11a0) {
    uVar4 = DAT_180da11a0 + 0xe;
    if (uVar4 != 0) {
      uVar2 = DAT_180da11a0 + 0xf;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar2 < 0x10) {
          uVar2 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar2 <= uVar1) goto LAB_18056b44d;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar2,0x10);
      }
      uVar1 = FUN_18074b310(_Dst);
    }
LAB_18056b44d:
    memcpy(_Dst + 0xe,DAT_180da1198,(longlong)(DAT_180da11a0 + 1));
  }
  uVar2 = uVar4 + 1;
  if (uVar2 != 0) {
    uVar3 = uVar4 + 2;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar3 <= uVar1) goto LAB_18056b4d0;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar3,0x10);
    }
    FUN_18074b310(_Dst);
  }
LAB_18056b4d0:
  *(undefined2 *)(_Dst + uVar4) = DAT_180ae0560;
  if (_Dst != (undefined1 *)0x0) {
    FUN_180722b50(&DAT_180da11b0,uVar2);
  }
  if (uVar2 != 0) {
    memcpy(DAT_180da11b8,_Dst,(ulonglong)uVar2);
  }
  DAT_180da11c0 = uVar2;
  if (DAT_180da11b8 != (void *)0x0) {
    *(undefined1 *)((ulonglong)uVar2 + (longlong)DAT_180da11b8) = 0;
  }
  DAT_180da11cc = 0;
  *(undefined4 *)(param_1 + 0x89) = 0;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}



/* FUN_18056bb50 @ 0x18056bb50 */

/* WARNING: Removing unreachable block (ram,0x00018056c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18056bb50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  DAT_180da4be8 = 0;
  uRam0000000180da4bf0 = 0;
  _DAT_180da4bf8 = 0;
  _DAT_180da4c00 = 3;
  _DAT_180da4c10 = 0xffffffffffffffff;
  DAT_180da4c08 = 0;
  DAT_180da4c18 = 1;
  _DAT_180da1188 = 0x100;
  DAT_180da1190 = rglVarString::vftable;
  _DAT_180da11a8 = 0;
  DAT_180da1198 = 0;
  DAT_180da11a0 = 0;
  _DAT_180da11b0 = rglVarString::vftable;
  _DAT_180da11c8 = 0;
  DAT_180da11b8 = 0;
  DAT_180da11c0 = 0;
  DAT_180da11d4 = 0;
  DAT_180da1248 = 1;
  DAT_180da1250 = 0;
  DAT_180da1258 = 0;
  FUN_18063a0a0();
  puVar1 = &DAT_180da48b8;
  lVar2 = 0x17;
  do {
    vector_init(puVar1);
    puVar1 = puVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_180da48b0 = 0;
  _Mtx_init_in_situ(&DAT_180da4a30,2,param_3,param_4,uVar3);
  DAT_180da4a80 = 0xffffffff;
  DAT_180da4a90 = 0;
  DAT_180da4a88 = 0;
  DAT_180da4a28 = 0xffdc;
  DAT_180da4a98 = 1;
  FUN_1805799c0(&DAT_180da1190);
  _DAT_180da4cd0 = 3;
  DAT_180da4cb8 = 0;
  DAT_180da4cc0 = 0;
  _DAT_180da4cc8 = 0;
  DAT_180da4cd8 = 1;
  DAT_180da4e11 = 0;
  DAT_180da4e20 = 0;
  DAT_180da4e18 = 0;
  DAT_180da4e40 = 1;
  _DAT_180da4dcc = 0;
  _DAT_180da4dec = 0;
  _DAT_180da4db0 = 0;
  DAT_180da4db8 = 0;
  _DAT_180da4dc0 = 0;
  _DAT_180da4dc8 = 3;
  DAT_180da4dd0._0_4_ = 0;
  DAT_180da4dd0._4_4_ = 0;
  DAT_180da4dd8._0_4_ = 0;
  DAT_180da4dd8._4_4_ = 0;
  _DAT_180da4de0 = 0;
  _DAT_180da4de4 = 0;
  _DAT_180da4de8 = 3;
  DAT_180da4df0 = 1;
  FUN_180589680(&DAT_180da4aa0);
  DAT_180da4f10 = 1;
  _DAT_180da4f0c = 3;
  _DAT_180da4f04 = 0x40000000;
  _DAT_180da4f00 = 0x3f800000;
  _DAT_180da4ef8 = 0;
  DAT_180da4ef0 = 1;
  DAT_180da4ee8 = &DAT_180cea000;
  _DAT_180da4ee0 = 0;
  DAT_180da4ed8 = 1;
  DAT_180da4ed0 = 0;
  _DAT_180da4ec8 = 3;
  _DAT_180da4ec0 = 0;
  uRam0000000180da4eb8 = 0;
  DAT_180da4eb0 = 0;
  DAT_180da4ea0 = 1;
  _DAT_180da4e9c = 3;
  _DAT_180da4e94 = 0x40000000;
  _DAT_180da4e90 = 0x3f800000;
  _DAT_180da4e88 = 0;
  DAT_180da4e80 = 1;
  DAT_180da4e78 = &DAT_180cea000;
  _DAT_180da4e68 = 4;
  _DAT_180da4e60 = 0;
  DAT_180da4e58 = 0;
  DAT_180da4e50 = 0;
  _DAT_180da4d80 = 3;
  _DAT_180da4d78 = 0;
  DAT_180da4d70 = 0;
  DAT_180da4d68 = 0;
  DAT_180da4d60 = 0;
  DAT_180da4d58 = 1;
  DAT_180da4d40 = 0;
  DAT_180da4d38 = 1;
  DAT_180da4d20 = 0;
  DAT_180da4d18 = 1;
  DAT_180da4d00 = 0;
  DAT_180da4cf8 = 1;
  DAT_180da4ce0 = 0;
  DAT_180da4cb0 = 1;
  DAT_180da4ca8 = 0;
  DAT_180da4ca0 = 0;
  _DAT_180da4c98 = 0;
  _DAT_180da4c90 = 3;
  uRam0000000180da4c88 = 0;
  DAT_180da4c80 = 0;
  DAT_180da4c78 = 0;
  _DAT_180da4c70 = 3;
  uRam0000000180da4c68 = 0;
  _DAT_180da4c60 = 0;
  DAT_180da4c58 = 0;
  _DAT_180da4c54 = 4;
  _DAT_180da4c4c = 0x40000000;
  _DAT_180da4c48 = 0x3f800000;
  _DAT_180da4c40 = 0;
  _DAT_180da4c38 = 1;
  _DAT_180da4c30 = &DAT_180cea000;
  DAT_180da4be0 = 1;
  _DAT_180da4bd8 = 3;
  _DAT_180da4bd0 = 0;
  DAT_180da4bc8 = 0;
  DAT_180da4bc0 = 0;
  DAT_180da4bb8 = 1;
  DAT_180da4d88 = 1;
  DAT_180da4d90 = 0;
  DAT_180da4da8 = 1;
  return;
}



/* module_base_path @ 0x18056c620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void module_base_path(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_c8 [32];
  undefined1 local_a8;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  uint local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_78 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_90 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Data_languages__180af1bc0._12_4_;
  uVar2 = s_Data_languages__180af1bc0._8_4_;
  uVar1 = s_Data_languages__180af1bc0._4_4_;
  *(undefined4 *)pcVar5 = s_Data_languages__180af1bc0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  local_88 = 0xf;
  if (uVar4 < 0x12) {
    local_a8 = 0x13;
    local_80._0_4_ = uVar4;
    pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,0x12,0x10);
    local_90 = pcVar5;
    uVar4 = FUN_18074b310(pcVar5);
  }
  *(undefined2 *)(pcVar5 + 0xf) = DAT_180af1ba4;
  pcVar5[0x11] = DAT_180af1ba6;
  local_88 = 0x11;
  local_80._0_4_ = uVar4;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
    *pcVar5 = '\0';
LAB_18056c75b:
    local_90 = pcVar5;
    local_80._0_4_ = FUN_18074b310(pcVar5);
  }
  else if (uVar4 < 0x20) {
    local_a8 = 0x13;
    pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,0x20,0x10);
    goto LAB_18056c75b;
  }
  *(undefined8 *)(pcVar5 + 0x11) = s__font_data_xml_180af1ba8._0_8_;
  *(undefined4 *)(pcVar5 + 0x19) = s__font_data_xml_180af1ba8._8_4_;
  *(undefined2 *)(pcVar5 + 0x1d) = s__font_data_xml_180af1ba8._12_2_;
  pcVar5[0x1f] = s__font_data_xml_180af1ba8[0xe];
  local_88 = 0x1f;
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 6;
  strcpy_s(local_30,0x10,"$BASE/");
  local_78 = 1;
  FUN_180722d50(&local_70,&local_48);
  local_78 = 0;
  local_48 = rglString_base::vftable;
  iVar6 = local_60 + 0x12;
  if (iVar6 != 0) {
    uVar4 = local_60 + 0x13;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar4 <= local_58) goto LAB_18056c861;
      local_a8 = 0x13;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar4,0x10);
    }
    local_58 = FUN_18074b310(local_68);
  }
LAB_18056c861:
  uVar3 = s_Data_font_data_xml_180af1bf8._12_4_;
  uVar2 = s_Data_font_data_xml_180af1bf8._8_4_;
  uVar1 = s_Data_font_data_xml_180af1bf8._4_4_;
  pcVar5 = local_68 + local_60;
  *(undefined4 *)pcVar5 = s_Data_font_data_xml_180af1bf8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Data_font_data_xml_180af1bf8._16_2_;
  pcVar5[0x12] = s_Data_font_data_xml_180af1bf8[0x12];
  local_60 = iVar6;
  font_load_xml(pcVar5,&DAT_180da11b0,&local_98,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1805728a0 @ 0x1805728a0 */

void FUN_1805728a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined ***local_res10;
  undefined1 local_70 [16];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  char (*local_38) [8];
  undefined4 local_30;
  undefined8 local_28;
  
  lVar1 = *DAT_180d91cf0;
  local_res10 = &local_60;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  FUN_180722b50(&local_60,6,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)local_58 = s_Native_180adee38._0_4_;
  *(undefined2 *)(local_58 + 4) = s_Native_180adee38._4_2_;
  local_58[6] = s_Native_180adee38[6];
  local_50 = 6;
  iVar2 = module_map_find_index(lVar1,&local_60);
  local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
  if (iVar2 != -1) {
    int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
  }
  if (DAT_180d8dcc6 != '\0') {
    lVar1 = *DAT_180d91cf0;
    local_res10 = &local_40;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    FUN_180722b50(&local_40,7);
    *local_38 = s_SandBox_180b05a28;
    local_30 = 7;
    iVar2 = module_map_find_index(lVar1,&local_40);
    local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
    if (iVar2 != -1) {
      int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
    }
  }
  lVar1 = *DAT_180d91cf0;
  if (*(char *)(lVar1 + 0x93c) != '\0') {
    local_res10 = &local_40;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    FUN_180722b50(&local_40,8);
    *local_38 = (char  [8])s_NavalDLC_180adf458._0_8_;
    *(char *)((longlong)local_38 + 8) = s_NavalDLC_180adf458[8];
    local_30 = 8;
    iVar2 = module_map_find_index(lVar1,&local_40);
    local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
    if (iVar2 != -1) {
      int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
    }
  }
  return;
}



/* loading_screen_init @ 0x18059a5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void loading_screen_init(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  undefined1 auStack_178 [32];
  ulonglong **local_158;
  undefined4 *local_150;
  ulonglong *local_148;
  undefined **local_140;
  undefined4 local_138 [2];
  undefined8 local_130;
  ulonglong *local_128;
  ulonglong *local_120;
  uint *local_118;
  undefined8 local_108;
  undefined **local_f8;
  ulonglong *local_f0;
  ulonglong local_e8;
  ulonglong local_e0 [2];
  longlong *local_d0;
  char local_c8;
  char local_c7;
  char local_c6;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  plVar7 = (longlong *)0x0;
  show_global_loading_screen();
  *(undefined4 *)(DAT_180d91cf0 + 0x268) = 0x3d088889;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_180d91da8 + 0x1b90);
  local_120 = (ulonglong *)0x0;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = local_e0[0] & 0xffffffffffffff00;
  local_e8._0_4_ = 0x10;
  strcpy_s((char *)local_e0,0x40,"load_menu_back_a");
  resource_find_mesh(DAT_180d91db8,&local_128,&local_f8);
  local_f8 = rglString_base::vftable;
  if (local_128 == (ulonglong *)0x0) {
    FUN_180722320(
                 "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                 );
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    puVar3 = (ulonglong *)mesh_construct(uVar2,1);
    if (puVar3 != (ulonglong *)0x0) {
      local_148 = puVar3;
      (**(code **)(*puVar3 + 0x28))(puVar3);
    }
    local_148 = (ulonglong *)0x0;
    local_120 = puVar3;
    uVar2 = resource_get_default_material(DAT_180d91d28,&local_148,0);
    mesh_set_material(puVar3,uVar2);
    if (local_148 != (ulonglong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (ulonglong *)0x0;
    local_118 = (uint *)&local_e8;
    local_d0 = (longlong *)0x0;
    local_e0[0] = 0;
    local_e8._0_4_ = (uint)local_e8 & 0xffffff00;
    FUN_18026b7e0(&local_f8,puVar3,0);
    local_138[0] = 0xffbbbbbb;
    local_130._0_4_ = 0x3f800000;
    local_130._4_4_ = 0x3f800000;
    local_140 = (undefined **)0x0;
    local_148 = (ulonglong *)&DAT_3f8000003f800000;
    local_150 = local_138;
    local_158 = (ulonglong **)&local_130;
    FUN_180271d50(&local_f8,&DAT_180ae2660,&local_148,&local_140);
    if ((local_f8 != (undefined **)0x0) && (local_f0 != (ulonglong *)0x0)) {
      if (local_c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(&local_e8);
      if (local_c8 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      if (local_c7 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      puVar5 = local_f0;
      local_148 = local_f0;
      local_f0 = (ulonglong *)0x0;
      if (puVar5 != (ulonglong *)0x0) {
        (**(code **)(*puVar5 + 0x38))();
      }
    }
    local_118 = (uint *)&local_e8;
    mesh_end_static_edit_operation(&local_e8);
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    ppuVar6 = local_f8;
    if (local_f0 != (ulonglong *)0x0) {
      (**(code **)(*local_f0 + 0x38))();
      ppuVar6 = local_f8;
    }
  }
  else {
    puVar4 = (undefined8 *)mesh_clone(local_128,&local_140);
    puVar3 = (ulonglong *)*puVar4;
    *puVar4 = 0;
    local_148 = (ulonglong *)0x0;
    ppuVar6 = local_140;
    local_120 = puVar3;
  }
  if (ppuVar6 != (undefined **)0x0) {
    (**(code **)(*ppuVar6 + 0x38))();
  }
  local_118 = (uint *)0x0;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0xd;
  strcpy_s(local_80,0x40,"warrider_logo");
  puVar4 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_130,&local_98);
  puVar5 = (ulonglong *)*puVar4;
  *puVar4 = 0;
  local_148 = local_128;
  if (local_128 != (ulonglong *)0x0) {
    uVar1 = *local_128;
    local_128 = puVar5;
    (**(code **)(uVar1 + 0x38))();
    puVar5 = local_128;
  }
  local_128 = puVar5;
  if ((longlong *)CONCAT44(local_130._4_4_,(undefined4)local_130) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(local_130._4_4_,(undefined4)local_130) + 0x38))();
  }
  local_98 = rglString_base::vftable;
  if (local_128 == (ulonglong *)0x0) {
    FUN_180722320(
                 "Could not load \"warrider_logo\" mesh for loading game logo, please check you module loads all up-to-date core resources"
                 );
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    puVar5 = (ulonglong *)mesh_construct(uVar2,1);
    if (puVar5 != (ulonglong *)0x0) {
      local_148 = puVar5;
      (**(code **)(*puVar5 + 0x28))(puVar5);
    }
    local_120 = puVar5;
    if (puVar3 != (ulonglong *)0x0) {
      local_148 = puVar3;
      (**(code **)(*puVar3 + 0x38))();
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (ulonglong *)0x0;
    local_148 = &local_e8;
    local_d0 = (longlong *)0x0;
    local_e0[0] = 0;
    local_e8._0_4_ = (uint)local_e8 & 0xffffff00;
    FUN_18026b7e0(&local_f8,puVar5,0);
    local_138[0] = 0xffbbbbbb;
    local_148 = (ulonglong *)&DAT_3f8000003f800000;
    local_140 = (undefined **)0x0;
    local_130._0_4_ = 0x3f800000;
    local_130._4_4_ = 0x3f800000;
    local_150 = local_138;
    local_158 = &local_148;
    FUN_180271d50(&local_f8,&DAT_180ae2660,&local_130,&local_140);
    uVar2 = resource_get_default_material(DAT_180d91d28,&local_148,0);
    mesh_set_material(puVar5,uVar2);
    if (local_148 != (ulonglong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    if ((local_f8 != (undefined **)0x0) && (local_f0 != (ulonglong *)0x0)) {
      if (local_c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(&local_e8);
      if (local_c8 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      if (local_c7 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      puVar3 = local_f0;
      local_148 = local_f0;
      local_f0 = (ulonglong *)0x0;
      if (puVar3 != (ulonglong *)0x0) {
        (**(code **)(*puVar3 + 0x38))();
      }
    }
    local_148 = &local_e8;
    mesh_end_static_edit_operation(&local_e8);
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    ppuVar6 = local_f8;
    if (local_f0 != (ulonglong *)0x0) {
      (**(code **)(*local_f0 + 0x38))();
      ppuVar6 = local_f8;
    }
  }
  else {
    puVar4 = (undefined8 *)mesh_clone(local_128,&local_140);
    plVar7 = (longlong *)*puVar4;
    *puVar4 = 0;
    local_148 = (ulonglong *)0x0;
    ppuVar6 = local_140;
    puVar5 = puVar3;
    local_118 = (uint *)plVar7;
  }
  if (ppuVar6 != (undefined **)0x0) {
    (**(code **)(*ppuVar6 + 0x38))();
  }
  (**(code **)(puVar5[2] + 0x10))(puVar5 + 2,"loading_background_mesh");
  *(undefined8 *)(param_1 + 0x30) = 0;
  engine_interface_end_frame();
  async_loader_task_submit();
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  if (local_128 != (ulonglong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  (**(code **)(*puVar5 + 0x38))(puVar5);
  return;
}



/* FUN_18071f1b0 @ 0x18071f1b0 */

void FUN_18071f1b0(HANDLE param_1,longlong param_2)

{
  undefined4 local_28 [2];
  undefined1 *local_20;
  DWORD local_18;
  undefined4 local_14;
  
  local_28[0] = 0x1000;
  local_20 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    local_20 = *(undefined1 **)(param_2 + 8);
  }
  local_18 = GetThreadId(param_1);
  local_14 = 0;
  RaiseException(0x406d1388,0,3,(ULONG_PTR *)local_28);
  return;
}



/* FUN_180723070 @ 0x180723070 */

undefined8 *
FUN_180723070(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722f70(param_2,param_1,param_3,param_4,1,0xfffffffffffffffe);
  if (0 < *(int *)(param_3 + 0x10)) {
    iVar1 = *(int *)(param_2 + 2) + *(int *)(param_3 + 0x10);
    FUN_180722b50(param_2,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(param_3 + 8),
           (longlong)(*(int *)(param_3 + 0x10) + 1));
    *(int *)(param_2 + 2) = iVar1;
  }
  return param_2;
}



/* FUN_180723cf0 @ 0x180723cf0 */

void FUN_180723cf0(longlong param_1,int param_2,longlong param_3)

{
  undefined **local_30;
  void *local_28;
  int local_20;
  
  FUN_1807250f0(param_1,&local_30,param_2,*(undefined4 *)(param_1 + 0x10),0xfffffffffffffffe);
  *(int *)(param_1 + 0x10) = param_2;
  if (0 < *(int *)(param_3 + 0x10)) {
    param_2 = param_2 + *(int *)(param_3 + 0x10);
    FUN_180722b50(param_1,param_2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),
           *(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
    *(int *)(param_1 + 0x10) = param_2;
  }
  if (0 < local_20) {
    param_2 = param_2 + local_20;
    FUN_180722b50(param_1,param_2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = param_2;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180724340 @ 0x180724340 */

int FUN_180724340(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_2 + 0x10);
  if (iVar8 <= iVar4) {
    if (iVar4 == iVar8) {
      if (iVar4 != 0) {
        pbVar6 = *(byte **)(param_1 + 8);
        lVar11 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
        do {
          pbVar1 = pbVar6 + lVar11;
          iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
          if (iVar8 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
      if (iVar8 == 0) {
        return 0;
      }
    }
    else {
      iVar9 = 0;
      if (-1 < iVar4 - iVar8) {
        lVar11 = 0;
        lVar10 = 0;
        do {
          bVar12 = true;
          iVar5 = iVar4;
          if (iVar9 + iVar8 < iVar4) {
            iVar5 = iVar9 + iVar8;
          }
          if ((iVar4 == 0) || (iVar5 - iVar9 < 1)) {
            bVar12 = iVar8 == 0;
LAB_180724421:
            if (bVar12) {
              return iVar9;
            }
          }
          else if ((iVar5 - iVar9 == iVar8) && (iVar8 != 0)) {
            lVar7 = lVar11;
            do {
              if (iVar5 <= lVar7) break;
              cVar2 = *(char *)(*(longlong *)(param_2 + 8) + lVar10 + lVar7);
              cVar3 = *(char *)(lVar7 + *(longlong *)(param_1 + 8));
              bVar12 = cVar3 == cVar2;
              lVar7 = lVar7 + 1;
            } while (cVar3 == cVar2);
            goto LAB_180724421;
          }
          iVar9 = iVar9 + 1;
          lVar11 = lVar11 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar11 <= iVar4 - iVar8);
      }
    }
  }
  return -1;
}



/* FUN_180724600 @ 0x180724600 */

void FUN_180724600(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    iVar1 = _Mtx_lock(param_1 + 8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    SymCleanup(DAT_180da4f18);
    *param_1 = '\0';
    iVar1 = _Mtx_unlock(param_1 + 8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}



/* FUN_180724d50 @ 0x180724d50 */

void FUN_180724d50(void)

{
  undefined8 *puVar1;
  undefined8 in_R9;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x30);
  *puVar1 = rglMemory_allocator_base::vftable;
  puVar1[4] = 0;
  puVar1[5] = _guard_check_icall;
  *puVar1 = rglHeap_allocator::vftable;
  *(undefined4 *)(puVar1 + 1) = 0x4000;
  if ((code *)puVar1[4] != (code *)0x0) {
    (*(code *)puVar1[4])(puVar1 + 2,0,0,in_R9,uVar2);
  }
  puVar1[4] = 0;
  puVar1[5] = _guard_check_icall;
  DAT_180d9d9a8 = puVar1;
  mi_print_options();
  return;
}



/* FUN_180724eb0 @ 0x180724eb0 */

ulonglong FUN_180724eb0(longlong param_1,longlong param_2,char param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint7 uVar4;
  undefined4 extraout_var;
  char *_Str1;
  longlong lVar5;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = (uint7)(uint3)((uint)iVar3 >> 8);
  if (iVar3 == *(int *)(param_2 + 0x10)) {
    if (iVar3 != 0) {
      _Str1 = *(char **)(param_1 + 8);
      if (param_3 == '\0') {
        iVar3 = _stricmp(_Str1,*(char **)(param_2 + 8));
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),iVar3 == 0);
      }
      lVar5 = (longlong)*(char **)(param_2 + 8) - (longlong)_Str1;
      do {
        cVar1 = *_Str1;
        cVar2 = _Str1[lVar5];
        if (cVar1 != cVar2) break;
        _Str1 = _Str1 + 1;
      } while (cVar2 != '\0');
      return (ulonglong)(cVar1 == cVar2);
    }
  }
  else if (iVar3 != 0) goto LAB_180724f14;
  if (*(int *)(param_2 + 0x10) == 0) {
    return CONCAT71(uVar4,1);
  }
LAB_180724f14:
  return (ulonglong)uVar4 << 8;
}



/* FUN_180724f20 @ 0x180724f20 */

int FUN_180724f20(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined **local_30;
  longlong local_28;
  int local_20;
  
  FUN_180722ca0(&local_30);
  iVar1 = (*(int *)(param_1 + 0x10) - local_20) + 1;
  iVar3 = 0;
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      uVar4 = 0;
      lVar2 = 0;
      if (0 < local_20) {
        do {
          if (*(char *)(*(longlong *)(param_1 + 8) + lVar5 + lVar2) != *(char *)(uVar4 + local_28))
          break;
          uVar4 = (ulonglong)((int)uVar4 + 1);
          lVar2 = lVar2 + 1;
        } while (lVar2 < local_20);
      }
      if ((int)uVar4 == local_20) goto LAB_180724faa;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar1);
  }
  iVar3 = -1;
LAB_180724faa:
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return iVar3;
}



/* FUN_1807250f0 @ 0x1807250f0 */

undefined8 * FUN_1807250f0(longlong param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)param_3;
  iVar3 = param_4;
  if (param_4 < 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar2 = *(int *)(param_1 + 0x10) - param_3;
  if (iVar3 - param_3 < iVar2) {
    iVar2 = iVar3 - param_3;
  }
  FUN_180722b50(param_2,iVar2 + 1,param_3,param_4,1,0xfffffffffffffffe);
  for (uVar5 = uVar4;
      ((longlong)uVar4 < (longlong)iVar3 && ((uint)uVar5 < *(uint *)(param_1 + 0x10)));
      uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    uVar1 = *(undefined1 *)(uVar4 + *(longlong *)(param_1 + 8));
    FUN_180722b50(param_2,*(int *)(param_2 + 2) + 1);
    *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = uVar1;
    *(undefined1 *)((ulonglong)(*(int *)(param_2 + 2) + 1) + param_2[1]) = 0;
    *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
    uVar4 = uVar4 + 1;
  }
  return param_2;
}



/* FUN_180749fb0 @ 0x180749fb0 */

void FUN_180749fb0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  longlong *plVar4;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfd;
  if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
    bVar3 = FUN_180749830(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    bVar3 = 0x4a;
  }
  lVar1 = *(longlong *)(param_1 + 0x30) + (ulonglong)bVar3 * 0x18;
  plVar4 = (longlong *)(lVar1 + 0x410);
  if ((((0x4000 < *(uint *)(param_1 + 0x1c)) || ((*(byte *)(param_1 + 0xe) & 1) != 0)) ||
      (*(longlong *)(lVar1 + 0x418) != param_1)) || (*plVar4 != param_1)) {
    FUN_180749f10(param_1,plVar4,0);
    return;
  }
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 1;
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) | 0x12;
  lVar1 = *(longlong *)(param_1 + 0x30);
  uVar2 = ((longlong)plVar4 + (-0x410 - lVar1)) / 0x18;
  if (uVar2 < *(ulonglong *)(lVar1 + 0xbd0)) {
    *(ulonglong *)(lVar1 + 0xbd0) = uVar2;
  }
  if (*(ulonglong *)(lVar1 + 0xbd8) < uVar2) {
    *(ulonglong *)(lVar1 + 0xbd8) = uVar2;
    return;
  }
  return;
}



/* FUN_18074b1f0 @ 0x18074b1f0 */

void FUN_18074b1f0(longlong param_1,undefined1 param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint *puVar3;
  
  lVar2 = param_1 + 0x80 + ((ulonglong)(param_3 - param_1) >> 0x10) * 0x50;
  puVar3 = (uint *)(lVar2 - (ulonglong)*(uint *)(lVar2 + 4));
  if ((*(byte *)((longlong)puVar3 + 0xe) & 2) != 0) {
    uVar1 = (ulonglong)puVar3[7];
    if (0x3ffffff < uVar1) {
      uVar1 = (ulonglong)*puVar3 << 0x10;
    }
    param_3 = param_3 - (ulonglong)
                        ((param_3 + (((longlong)puVar3 + (-0x80 - param_1)) / 0x50) * -0x10000) -
                        param_1) % uVar1;
  }
  FUN_18074b110(puVar3,param_2,param_3);
  return;
}



/* FUN_1807500f0 @ 0x1807500f0 */

void FUN_1807500f0(void *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong _Size;
  
  if (param_1 == (void *)0x0) {
    DAT_180d9dc90 = 0;
    return;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)((longlong)param_1 + lVar2) != '\0');
  uVar1 = (uint)lVar2;
  if (0x1fff < uVar1) {
    uVar1 = 0x1fff;
  }
  _Size = (ulonglong)(int)uVar1;
  memcpy(&DAT_180d9dc90,param_1,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d9dc90)[_Size] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}



/* FUN_180750170 @ 0x180750170 */

undefined8 *
FUN_180750170(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) != 0)) {
    uVar1 = mono_string_to_utf8(param_2);
    FUN_180722ca0(local_28,uVar1,param_3,param_4,uVar2,uVar3);
    mono_free(uVar1);
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    *(undefined4 *)(param_1 + 2) = local_18;
    param_1[1] = local_20;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_c;
    *(undefined4 *)(param_1 + 3) = local_10;
    return param_1;
  }
  uVar3 = FUN_180724280();
  FUN_180722e70(param_1,uVar3);
  return param_1;
}



/* mono_on_exception @ 0x180750280 */

void mono_on_exception(LPCSTR param_1)

{
  FUN_1807500f0();
  OutputDebugStringA(param_1);
  FUN_180722280("Mono exception occurred");
  DAT_180d9dc90 = 0;
  return;
}



/* mono_init_domain_config @ 0x180750420 */

void mono_init_domain_config(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  LPCSTR lpValue;
  LPCSTR lpName;
  undefined8 uVar5;
  longlong lVar6;
  
  puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3,0xfffffffffffffffe);
  *puVar4 = 1;
  puVar4[1] = FUN_1807502d0;
  puVar4[2] = FUN_180750310;
  puVar4[3] = FUN_180750380;
  puVar4[4] = FUN_1807503c0;
  mono_set_allocator_vtable(puVar4);
  lpValue = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *lpValue = '\0';
  FUN_18074b310(lpValue);
  uVar3 = s_nursery_size_8192k_180b25d08._12_4_;
  uVar2 = s_nursery_size_8192k_180b25d08._8_4_;
  uVar1 = s_nursery_size_8192k_180b25d08._4_4_;
  *(undefined4 *)lpValue = s_nursery_size_8192k_180b25d08._0_4_;
  *(undefined4 *)(lpValue + 4) = uVar1;
  *(undefined4 *)(lpValue + 8) = uVar2;
  *(undefined4 *)(lpValue + 0xc) = uVar3;
  *(undefined2 *)(lpValue + 0x10) = s_nursery_size_8192k_180b25d08._16_2_;
  lpValue[0x12] = s_nursery_size_8192k_180b25d08[0x12];
  lpName = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *lpName = '\0';
  FUN_18074b310(lpName);
  *(undefined8 *)lpName = s_MONO_GC_PARAMS_180b25cd8._0_8_;
  *(undefined4 *)(lpName + 8) = s_MONO_GC_PARAMS_180b25cd8._8_4_;
  *(undefined2 *)(lpName + 0xc) = s_MONO_GC_PARAMS_180b25cd8._12_2_;
  lpName[0xe] = s_MONO_GC_PARAMS_180b25cd8[0xe];
  SetEnvironmentVariableA(lpName,lpValue);
  FUN_18074b280(lpName);
  FUN_18074b280(lpValue);
  mono_set_dirs("mono/lib/","mono/etc/");
  if (DAT_180d9da30 == 0) {
    DAT_180d9da30 = mono_jit_init_version("MB3MonoDomain","v4.0.30319");
    mono_domain_set_config(DAT_180d9da30,"mono\\etc\\mono\\4.5","machine.config");
    uVar5 = mono_get_root_domain();
    mono_domain_set(uVar5,0);
  }
  lVar6 = mono_thread_get_main();
  if (lVar6 == 0) {
    uVar5 = mono_thread_current();
    mono_thread_set_main(uVar5);
  }
  mono_trace_set_log_handler(&LAB_1807502b0,0);
  mono_trace_set_print_handler(&LAB_180750270);
                    /* WARNING: Could not recover jumptable at 0x00018075067a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mono_trace_set_printerr_handler(mono_on_exception);
  return;
}



/* mono_interface_init @ 0x180750690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mono_interface_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 auStack_d8 [32];
  undefined **local_b8;
  char *local_b0;
  uint local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  undefined8 local_78;
  longlong local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  code **local_48;
  code **local_40;
  code **local_38;
  ulonglong local_30;
  
  plVar3 = DAT_180d9da38;
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined1 *)0x0;
  local_a8 = 0;
  FUN_180722b50(&local_b8,0x15);
  pcVar8 = local_b0;
  uVar2 = s_TaleWorlds_DotNet_dll_180b25df0._12_4_;
  uVar1 = s_TaleWorlds_DotNet_dll_180b25df0._8_4_;
  uVar4 = s_TaleWorlds_DotNet_dll_180b25df0._4_4_;
  uVar11 = (ulonglong)local_a8;
  pcVar7 = local_b0 + uVar11;
  *(undefined4 *)pcVar7 = s_TaleWorlds_DotNet_dll_180b25df0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  *(undefined4 *)(local_b0 + uVar11 + 0x10) = s_TaleWorlds_DotNet_dll_180b25df0._16_4_;
  *(undefined2 *)(local_b0 + uVar11 + 0x14) = s_TaleWorlds_DotNet_dll_180b25df0._20_2_;
  local_a8 = 0x15;
  pcVar7 = &DAT_180a6d643;
  if (local_b0 != (undefined1 *)0x0) {
    pcVar7 = local_b0;
  }
  lVar6 = mono_domain_assembly_open(DAT_180d9da30,pcVar7);
  local_b8 = rglVarString::vftable;
  if (pcVar8 != (undefined1 *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_b0 = (char *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  *plVar3 = lVar6;
  if (lVar6 == 0) {
    FUN_180722280("cannot open mono assembly : %s","TaleWorlds.DotNet.dll");
    lVar6 = *plVar3;
  }
  lVar6 = mono_assembly_get_image(lVar6);
  plVar3[1] = lVar6;
  if (lVar6 == 0) {
    FUN_180722280("cannot get image from mono assembly");
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (char *)0x0;
  local_80 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_88 = pcVar7;
  uVar4 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_Controller_180b25d68._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Controller_180b25d68._8_2_;
  pcVar7[10] = s_Controller_180b25d68[10];
  local_80 = 10;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  local_78._0_4_ = uVar4;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar8 = '\0';
  local_b0 = pcVar8;
  uVar5 = FUN_18074b310(pcVar8);
  uVar2 = s_TaleWorlds_DotNet_180b25d78._12_4_;
  uVar1 = s_TaleWorlds_DotNet_180b25d78._8_4_;
  uVar4 = s_TaleWorlds_DotNet_180b25d78._4_4_;
  *(undefined4 *)pcVar8 = s_TaleWorlds_DotNet_180b25d78._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined2 *)(pcVar8 + 0x10) = s_TaleWorlds_DotNet_180b25d78._16_2_;
  local_a8 = 0x11;
  local_a0._0_4_ = uVar5;
  uVar9 = mono_class_from_name(plVar3[1],pcVar8,pcVar7);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_90 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_88 = (undefined1 *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  local_90 = rglString_base::vftable;
  uVar9 = mono_class_get_method_from_name(uVar9,"SetEngineMethodsAsMono",3);
  local_70 = 0;
  local_68 = pass_controller_methods;
  local_60 = pass_managed_initialize_method_pointer;
  local_58 = pass_managed_library_callback_method_pointers;
  local_48 = &local_68;
  local_40 = &local_60;
  local_38 = &local_58;
  mono_runtime_invoke(uVar9,0,&local_48,&local_70);
  lVar6 = local_70;
  if (local_70 != 0) {
    uVar9 = mono_method_desc_new("::ToString()",0);
    uVar10 = mono_get_exception_class();
    uVar10 = mono_method_desc_search_in_class(uVar9,uVar10);
    uVar10 = mono_object_get_virtual_method(lVar6,uVar10);
    uVar10 = mono_runtime_invoke(uVar10,lVar6,0,0);
    FUN_180750170(&local_90,uVar10);
    local_98 = 1;
    mono_free(uVar9);
    pcVar7 = &DAT_180a6d643;
    if (local_88 != (undefined1 *)0x0) {
      pcVar7 = local_88;
    }
    FUN_180722320("mono_exception on Mono_interface::init() : %s",pcVar7);
    local_98 = 0;
    local_90 = rglVarString::vftable;
    if (local_88 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}



/* mono_init_trusted_platform_assemblies @ 0x180750c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool mono_init_trusted_platform_assemblies(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined2 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  HMODULE pHVar20;
  LPCSTR lpProcName;
  FARPROC pFVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  INT_PTR IVar24;
  undefined **ppuVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined **ppuVar28;
  ulonglong uVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auStack_338 [32];
  undefined1 **local_318;
  longlong local_310;
  longlong local_308;
  undefined **local_2f8;
  char *local_2f0;
  int local_2e8;
  undefined8 local_2e0;
  undefined **local_2d8;
  undefined4 *local_2d0;
  undefined4 local_2c8;
  ulonglong local_2c0;
  undefined **local_2b8;
  undefined1 *local_2b0;
  uint local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined **local_290;
  undefined1 *local_288;
  uint local_280;
  ulonglong local_278;
  undefined **local_270;
  undefined1 *local_268;
  uint local_260;
  ulonglong local_258;
  undefined **local_250;
  undefined1 *local_248;
  uint local_240;
  ulonglong local_238;
  undefined **local_230;
  undefined1 *local_228;
  uint local_220;
  ulonglong local_218;
  undefined **local_210;
  undefined1 *local_208;
  uint local_200;
  undefined4 local_1f8;
  longlong local_1f0;
  ulonglong local_1e8;
  undefined1 *local_1e0;
  char *local_1d8;
  FARPROC local_1d0;
  undefined **local_1c8;
  longlong local_1c0;
  undefined4 local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  undefined8 local_188;
  undefined **local_180;
  undefined **ppuStack_178;
  undefined8 local_170;
  uint local_168 [4];
  undefined **local_158;
  undefined1 *local_150;
  int local_148;
  ulonglong local_38;
  
  local_188 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  puVar15 = (undefined1 *)0x0;
  uVar8 = 0;
  local_298 = 0;
  local_1f0 = DAT_180d9fc90;
  local_180 = rglConstString<16>::vftable;
  ppuStack_178 = (undefined **)local_168;
  local_168[0] = local_168[0] & 0xffffff00;
  local_170 = CONCAT44((int)((ulonglong)local_170 >> 0x20),6);
  strcpy_s((char *)local_168,0x10,"$BASE/");
  local_298 = 1;
  FUN_180722d50(&local_1a8,&local_180);
  local_298 = 0;
  local_180 = rglString_base::vftable;
  FUN_18071f9a0(&local_158,&local_1a8);
  local_270 = rglVarString::vftable;
  local_258 = 0;
  local_268 = (undefined1 *)0x0;
  local_260 = 0;
  puVar12 = puVar15;
  if (local_148 == 0) {
LAB_180750dd6:
    if ((local_150 != (undefined1 *)0x0) && (local_260 = 0, puVar12 != (undefined1 *)0x0)) {
      *puVar12 = 0;
    }
  }
  else {
    iVar6 = local_148 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_268 = puVar12;
    uVar5 = FUN_18074b310(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar5);
    if (local_148 < 1) goto LAB_180750dd6;
    puVar18 = &DAT_180a6d643;
    if (local_150 != (undefined1 *)0x0) {
      puVar18 = local_150;
    }
    memcpy(puVar12,puVar18,(longlong)(local_148 + 1));
    local_260 = local_148;
  }
  local_2d8 = rglVarString::vftable;
  local_2c0 = 0;
  local_2d0 = (undefined4 *)0x0;
  local_2c8 = 0;
  puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar13 = 0;
  local_2d0 = puVar13;
  uVar5 = FUN_18074b310(puVar13);
  local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
  *puVar13 = DAT_180b25eb4;
  *(undefined1 *)(puVar13 + 1) = DAT_180b25eb8;
  local_2c8 = 4;
  lVar14 = FUN_180723070(&local_270,&local_180,&local_2d8);
  local_2b8 = rglVarString::vftable;
  local_2a0 = 0;
  local_2b0 = (undefined1 *)0x0;
  local_2a8 = 0;
  local_298 = 2;
  uVar11 = *(uint *)(lVar14 + 0x10);
  uVar29 = (ulonglong)uVar11;
  uVar7 = 0;
  if (*(longlong *)(lVar14 + 8) == 0) {
LAB_180750ed8:
    uVar8 = uVar7;
    if (uVar11 != 0) {
      memcpy(puVar15,*(void **)(lVar14 + 8),uVar29);
    }
  }
  else if (uVar11 != 0) {
    iVar6 = uVar11 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_2b0 = puVar15;
    uVar7 = FUN_18074b310(puVar15);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar7);
    goto LAB_180750ed8;
  }
  if (puVar15 != (undefined1 *)0x0) {
    puVar15[uVar29] = 0;
  }
  local_2a0 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_2a0);
  if (uVar11 + 0x15 != 0) {
    uVar7 = uVar11 + 0x16;
    local_2a8 = uVar11;
    if (puVar15 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar15 = 0;
    }
    else {
      if (uVar7 <= uVar8) goto LAB_180750f6a;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar7,0x10);
    }
    local_2b0 = puVar15;
    uVar5 = FUN_18074b310(puVar15);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar5);
  }
LAB_180750f6a:
  uVar2 = s_Win64_Shipping_Client_180a6d3e8._12_4_;
  uVar1 = s_Win64_Shipping_Client_180a6d3e8._8_4_;
  uVar5 = s_Win64_Shipping_Client_180a6d3e8._4_4_;
  pcVar17 = puVar15 + uVar29;
  *(undefined4 *)pcVar17 = s_Win64_Shipping_Client_180a6d3e8._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined4 *)(puVar15 + uVar29 + 0x10) = s_Win64_Shipping_Client_180a6d3e8._16_4_;
  *(undefined2 *)(puVar15 + uVar29 + 0x14) = s_Win64_Shipping_Client_180a6d3e8._20_2_;
  puVar18 = (undefined1 *)0x0;
  uVar7 = 0;
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (char *)0x0;
  local_2e8 = 0;
  local_2a8 = uVar11 + 0x15;
  puVar16 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar16 = 0;
  local_2f0 = (char *)puVar16;
  uVar5 = FUN_18074b310(puVar16);
  *puVar16 = DAT_180ae0560;
  local_2e8 = 1;
  local_2e0._0_4_ = uVar5;
  FUN_180723070(&local_2b8,&local_210,&local_2f8);
  local_2f8 = rglVarString::vftable;
  FUN_18074b280(puVar16);
  local_2f0 = (char *)0x0;
  uVar8 = 0;
  local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
  local_2f8 = rglString_base::vftable;
  local_298 = 0;
  local_2b8 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_2b0 = (undefined1 *)0x0;
  local_2a0 = local_2a0 & 0xffffffff00000000;
  local_2b8 = rglString_base::vftable;
  local_180 = rglVarString::vftable;
  if (ppuStack_178 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_178 = (undefined **)0x0;
  local_168[0] = 0;
  local_180 = rglString_base::vftable;
  local_2d8 = rglVarString::vftable;
  FUN_18074b280(puVar13);
  local_2d0 = (undefined4 *)0x0;
  local_2c0 = local_2c0 & 0xffffffff00000000;
  local_2d8 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_268 = (undefined1 *)0x0;
  local_258 = local_258 & 0xffffffff00000000;
  local_270 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  local_278 = 0;
  local_288 = (undefined1 *)0x0;
  local_280 = 0;
  puVar12 = puVar18;
  if (local_148 == 0) {
LAB_18075115e:
    if ((local_150 != (undefined1 *)0x0) && (local_280 = 0, puVar12 != (undefined1 *)0x0)) {
      *puVar12 = 0;
    }
  }
  else {
    iVar6 = local_148 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_288 = puVar12;
    uVar5 = FUN_18074b310(puVar12);
    local_278 = CONCAT44(local_278._4_4_,uVar5);
    if (local_148 < 1) goto LAB_18075115e;
    puVar15 = &DAT_180a6d643;
    if (local_150 != (undefined1 *)0x0) {
      puVar15 = local_150;
    }
    memcpy(puVar12,puVar15,(longlong)(local_148 + 1));
    local_280 = local_148;
  }
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (char *)0x0;
  local_2e8 = 0;
  pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar17 = '\0';
  local_2f0 = pcVar17;
  uVar5 = FUN_18074b310(pcVar17);
  *(undefined8 *)pcVar17 = s_Modules__180ae96c8._0_8_;
  pcVar17[8] = s_Modules__180ae96c8[8];
  local_2e8 = 8;
  local_2e0._0_4_ = uVar5;
  FUN_180723070(&local_290,&local_1c8,&local_2f8);
  local_2f8 = rglVarString::vftable;
  FUN_18074b280(pcVar17);
  local_2f0 = (undefined1 *)0x0;
  local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
  local_2f8 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  uVar11 = local_200;
  local_288 = (undefined1 *)0x0;
  local_278 = local_278 & 0xffffffff00000000;
  local_290 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  local_258 = 0;
  local_268 = (undefined1 *)0x0;
  local_260 = 0;
  puVar12 = puVar18;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_268 = puVar12;
    uVar8 = FUN_18074b310(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar8);
    memcpy(puVar12,local_208,(longlong)(int)(local_200 + 1));
    local_260 = uVar11;
  }
  uVar11 = local_260;
  uVar30 = local_260 + 0x15;
  if (uVar30 != 0) {
    uVar9 = local_260 + 0x16;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_180751306;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar9,0x10);
    }
    local_268 = puVar12;
    uVar5 = FUN_18074b310(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar5);
  }
LAB_180751306:
  uVar8 = local_200;
  uVar2 = s_Microsoft_NETCore_App_180b25e80._12_4_;
  uVar1 = s_Microsoft_NETCore_App_180b25e80._8_4_;
  uVar5 = s_Microsoft_NETCore_App_180b25e80._4_4_;
  uVar29 = (ulonglong)uVar11;
  pcVar17 = puVar12 + uVar29;
  *(undefined4 *)pcVar17 = s_Microsoft_NETCore_App_180b25e80._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined4 *)(puVar12 + uVar29 + 0x10) = s_Microsoft_NETCore_App_180b25e80._16_4_;
  *(undefined2 *)(puVar12 + uVar29 + 0x14) = s_Microsoft_NETCore_App_180b25e80._20_2_;
  local_290 = rglVarString::vftable;
  local_278 = 0;
  local_288 = (undefined1 *)0x0;
  local_280 = 0;
  puVar15 = (undefined1 *)0x0;
  local_260 = uVar30;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar18 = 0;
    local_288 = puVar18;
    uVar7 = FUN_18074b310(puVar18);
    local_278 = CONCAT44(local_278._4_4_,uVar7);
    memcpy(puVar18,local_208,(longlong)(int)(local_200 + 1));
    local_280 = uVar8;
  }
  uVar8 = local_280;
  iVar6 = local_280 + 0x18;
  if (iVar6 != 0) {
    uVar9 = local_280 + 0x19;
    if (puVar18 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar18 = 0;
    }
    else {
      if (uVar9 <= uVar7) goto LAB_18075141c;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar18 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar18,uVar9,0x10);
    }
    local_288 = puVar18;
    uVar5 = FUN_18074b310(puVar18);
    local_278 = CONCAT44(local_278._4_4_,uVar5);
  }
LAB_18075141c:
  uVar7 = local_200;
  uVar2 = s_Microsoft_AspNetCore_App_180b25e98._12_4_;
  uVar1 = s_Microsoft_AspNetCore_App_180b25e98._8_4_;
  uVar5 = s_Microsoft_AspNetCore_App_180b25e98._4_4_;
  uVar29 = (ulonglong)uVar8;
  pcVar17 = puVar18 + uVar29;
  *(undefined4 *)pcVar17 = s_Microsoft_AspNetCore_App_180b25e98._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined8 *)(puVar18 + uVar29 + 0x10) = s_Microsoft_AspNetCore_App_180b25e98._16_8_;
  puVar18[uVar29 + 0x18] = s_Microsoft_AspNetCore_App_180b25e98[0x18];
  local_230 = rglVarString::vftable;
  local_218 = 0;
  local_228 = (undefined1 *)0x0;
  local_220 = 0;
  uVar8 = 0;
  local_280 = iVar6;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_228 = puVar15;
    uVar8 = FUN_18074b310(puVar15);
    local_218 = CONCAT44(local_218._4_4_,uVar8);
    memcpy(puVar15,local_208,(longlong)(int)(local_200 + 1));
    local_220 = uVar7;
  }
  uVar7 = local_220;
  iVar6 = local_220 + 0x1c;
  if (iVar6 != 0) {
    uVar9 = local_220 + 0x1d;
    if (puVar15 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar15 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_180751542;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar9,0x10);
    }
    local_228 = puVar15;
    uVar5 = FUN_18074b310(puVar15);
    local_218 = CONCAT44(local_218._4_4_,uVar5);
  }
LAB_180751542:
  uVar2 = s_Microsoft_WindowsDesktop_App_180b25e50._12_4_;
  uVar1 = s_Microsoft_WindowsDesktop_App_180b25e50._8_4_;
  uVar5 = s_Microsoft_WindowsDesktop_App_180b25e50._4_4_;
  pcVar17 = puVar15 + uVar7;
  *(undefined4 *)pcVar17 = s_Microsoft_WindowsDesktop_App_180b25e50._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined8 *)(pcVar17 + 0x10) = s_Microsoft_WindowsDesktop_App_180b25e50._16_8_;
  *(undefined4 *)(pcVar17 + 0x18) = s_Microsoft_WindowsDesktop_App_180b25e50._24_4_;
  pcVar17[0x1c] = s_Microsoft_WindowsDesktop_App_180b25e50[0x1c];
  uVar8 = 0;
  local_2b8 = rglVarString::vftable;
  local_2a0 = 0;
  local_2b0 = (undefined1 *)0x0;
  local_2a8 = 0;
  local_220 = iVar6;
  if (0 < (int)uVar30) {
    iVar6 = uVar11 + 0x16;
    iVar10 = iVar6;
    if (iVar6 < 0x10) {
      iVar10 = 0x10;
    }
    local_2b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *local_2b0 = 0;
    uVar8 = FUN_18074b310(local_2b0);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    memcpy(local_2b0,puVar12,(longlong)iVar6);
    local_2a8 = uVar30;
  }
  uVar11 = local_2a8;
  uVar7 = local_2a8 + 1;
  puVar19 = local_2b0;
  if (uVar7 != 0) {
    uVar30 = local_2a8 + 2;
    if (local_2b0 == (undefined1 *)0x0) {
      if ((int)uVar30 < 0x10) {
        uVar30 = 0x10;
      }
      puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
      *puVar19 = 0;
      local_2b0 = puVar19;
      uVar8 = FUN_18074b310(puVar19);
      local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    }
    else if (uVar8 < uVar30) {
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar19 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2b0,uVar30,0x10);
      local_2b0 = puVar19;
      uVar8 = FUN_18074b310(puVar19);
      local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    }
  }
  *(undefined2 *)(puVar19 + uVar11) = DAT_180adeae0;
  if (uVar11 + 0xc != 0) {
    uVar30 = uVar11 + 0xd;
    local_2a8 = uVar7;
    if (puVar19 == (undefined1 *)0x0) {
      if ((int)uVar30 < 0x10) {
        uVar30 = 0x10;
      }
      puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
      *puVar19 = 0;
    }
    else {
      if (uVar30 <= uVar8) goto LAB_180751700;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar19 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar19,uVar30,0x10);
    }
    local_2b0 = puVar19;
    uVar5 = FUN_18074b310(puVar19);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar5);
  }
LAB_180751700:
  *(undefined8 *)(puVar19 + uVar7) = s_coreclr_dll_180b25e70._0_8_;
  *(undefined4 *)(puVar19 + (ulonglong)uVar7 + 8) = s_coreclr_dll_180b25e70._8_4_;
  puVar22 = &DAT_180a6d643;
  if (puVar19 != (undefined1 *)0x0) {
    puVar22 = puVar19;
  }
  local_2a8 = uVar11 + 0xc;
  FUN_180722ca0(&local_180,puVar22);
  ppuVar25 = (undefined **)"";
  if (ppuStack_178 != (undefined **)0x0) {
    ppuVar25 = ppuStack_178;
  }
  pHVar20 = LoadLibraryA((LPCSTR)ppuVar25);
  lVar14 = local_1f0;
  *(HMODULE *)(local_1f0 + 0x10) = pHVar20;
  local_180 = rglVarString::vftable;
  if (ppuStack_178 != (undefined **)0x0) {
    FUN_18074b280();
  }
  uVar8 = 0;
  puVar22 = (undefined1 *)0x0;
  ppuStack_178 = (undefined **)0x0;
  local_168[0] = 0;
  local_180 = rglString_base::vftable;
  if (*(longlong *)(lVar14 + 0x10) != 0) {
    local_2f8 = rglVarString::vftable;
    local_2e0 = 0;
    local_2f0 = (char *)0x0;
    local_2e8 = 0;
    lpProcName = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *lpProcName = '\0';
    local_2f0 = lpProcName;
    uVar5 = FUN_18074b310(lpProcName);
    uVar3 = s_coreclr_initialize_180b25e30._8_8_;
    *(undefined8 *)lpProcName = s_coreclr_initialize_180b25e30._0_8_;
    *(undefined8 *)(lpProcName + 8) = uVar3;
    *(undefined2 *)(lpProcName + 0x10) = s_coreclr_initialize_180b25e30._16_2_;
    lpProcName[0x12] = s_coreclr_initialize_180b25e30[0x12];
    local_2e8 = 0x12;
    local_2e0._0_4_ = uVar5;
    pFVar21 = GetProcAddress(*(HMODULE *)(lVar14 + 0x10),lpProcName);
    local_2f8 = rglVarString::vftable;
    local_1d0 = pFVar21;
    FUN_18074b280(lpProcName);
    local_2f0 = (undefined1 *)0x0;
    local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
    local_2f8 = rglString_base::vftable;
    if (pFVar21 != (FARPROC)0x0) {
      local_250 = rglVarString::vftable;
      uVar11 = 0;
      local_238 = 0;
      local_248 = (undefined1 *)0x0;
      local_240 = 0;
      local_180 = (undefined **)0x0;
      ppuStack_178 = (undefined **)0x0;
      local_170 = 0;
      local_168[0] = 3;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = FUN_18074b310(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807284c0(&local_270,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        FUN_18074b280();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      local_2f8 = rglVarString::vftable;
      local_2e0 = 0;
      local_2f0 = (char *)0x0;
      local_2e8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2f0 = (char *)puVar13;
      uVar5 = FUN_18074b310(puVar13);
      local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2e8 = 4;
      FUN_1807284c0(&local_290,&local_180,&local_2f8);
      local_2f8 = rglVarString::vftable;
      if (local_2f0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_2f0 = (char *)0x0;
      local_2e0 = local_2e0 & 0xffffffff00000000;
      local_2f8 = rglString_base::vftable;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = FUN_18074b310(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807284c0(&local_230,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        FUN_18074b280();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      local_2f8 = rglVarString::vftable;
      local_2e0 = 0;
      local_2f0 = (char *)0x0;
      local_2e8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2f0 = (char *)puVar13;
      uVar5 = FUN_18074b310(puVar13);
      local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2e8 = 4;
      FUN_1807284c0(&local_210,&local_180,&local_2f8);
      local_2f8 = rglVarString::vftable;
      if (local_2f0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_2f0 = (undefined1 *)0x0;
      local_2e0 = local_2e0 & 0xffffffff00000000;
      local_2f8 = rglString_base::vftable;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = FUN_18074b310(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807287f0(&local_1c8,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        FUN_18074b280();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      uVar29 = (longlong)ppuStack_178 - (longlong)local_180 >> 5;
      local_1e8 = uVar29;
      if (uVar29 != 0) {
        uVar23 = 0;
        puVar12 = puVar22;
        do {
          uVar26 = 0;
          FUN_180722e70(&local_2f8,local_180 + uVar23 * 4);
          if (0 < local_2e8) {
            do {
              if (local_2f0[uVar26] == '/') {
                local_2f0[uVar26] = 0x5c;
              }
              uVar7 = (int)uVar26 + 1;
              uVar26 = (ulonglong)uVar7;
            } while ((int)uVar7 < local_2e8);
          }
          pcVar17 = &DAT_180a6d643;
          if (local_2f0 != (undefined1 *)0x0) {
            pcVar17 = local_2f0;
          }
          lVar14 = -1;
          do {
            lVar27 = lVar14;
            lVar14 = lVar27 + 1;
          } while (pcVar17[lVar14] != '\0');
          uVar7 = uVar8;
          if (0 < (int)lVar14) {
            uVar7 = uVar8 + (int)lVar14;
            if (uVar7 != 0) {
              uVar30 = uVar7 + 1;
              if (puVar22 == (undefined1 *)0x0) {
                if ((int)uVar30 < 0x10) {
                  uVar30 = 0x10;
                }
                puVar22 = (undefined1 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,
                                        CONCAT71((uint7)(uint3)((uint)local_2e8 >> 8),0x13));
                *puVar22 = 0;
                local_248 = puVar22;
                uVar11 = FUN_18074b310(puVar22);
              }
              else {
                if (uVar30 <= uVar11) goto LAB_180751ce4;
                local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
                puVar22 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar22,uVar30,0x10);
                local_248 = puVar22;
                uVar11 = FUN_18074b310(puVar22);
              }
              local_238 = CONCAT44(local_238._4_4_,uVar11);
            }
LAB_180751ce4:
            memcpy(puVar22 + uVar8,pcVar17,(longlong)((int)lVar27 + 2));
            uVar29 = local_1e8;
            local_240 = uVar7;
          }
          uVar8 = uVar7 + 1;
          if (uVar8 != 0) {
            uVar30 = uVar7 + 2;
            if (puVar22 == (undefined1 *)0x0) {
              if ((int)uVar30 < 0x10) {
                uVar30 = 0x10;
              }
              puVar22 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
              *puVar22 = 0;
            }
            else {
              if (uVar30 <= uVar11) goto LAB_180751d70;
              local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
              puVar22 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar22,uVar30,0x10);
            }
            local_248 = puVar22;
            uVar11 = FUN_18074b310(puVar22);
            local_238 = CONCAT44(local_238._4_4_,uVar11);
          }
LAB_180751d70:
          *(undefined2 *)(puVar22 + uVar7) = DAT_180af3720;
          local_2f8 = rglVarString::vftable;
          local_240 = uVar8;
          if (local_2f0 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_2f0 = (undefined1 *)0x0;
          local_2e0 = local_2e0 & 0xffffffff00000000;
          local_2f8 = rglString_base::vftable;
          uVar7 = (int)puVar12 + 1;
          puVar12 = (undefined1 *)(ulonglong)uVar7;
          uVar23 = (ulonglong)(int)uVar7;
        } while (uVar23 < uVar29);
      }
      ppuVar25 = local_180;
      local_1d8 = "TRUSTED_PLATFORM_ASSEMBLIES";
      local_1e0 = &DAT_180a6d643;
      if (puVar22 != (undefined1 *)0x0) {
        local_1e0 = puVar22;
      }
      puVar12 = &DAT_180a6d643;
      if (local_208 != (undefined1 *)0x0) {
        puVar12 = local_208;
      }
      local_308 = local_1f0 + 8;
      local_310 = local_1f0;
      local_318 = &local_1e0;
      IVar24 = (*local_1d0)(puVar12,"TaleWorlds",1,&local_1d8);
      ppuVar4 = ppuStack_178;
      bVar31 = -1 < (int)IVar24;
      for (ppuVar28 = ppuVar25; ppuVar28 != ppuVar4; ppuVar28 = ppuVar28 + 4) {
        (**(code **)*ppuVar28)(ppuVar28,0);
      }
      if (ppuVar25 != (undefined **)0x0) {
        FUN_18074b280(ppuVar25);
      }
      local_250 = rglVarString::vftable;
      if (puVar22 != (undefined1 *)0x0) {
        FUN_18074b280(puVar22);
      }
      local_248 = (undefined1 *)0x0;
      local_238 = local_238 & 0xffffffff00000000;
      local_250 = rglString_base::vftable;
      puVar15 = local_228;
      puVar12 = local_268;
      puVar19 = local_2b0;
      puVar18 = local_288;
      goto LAB_180751ea4;
    }
  }
  bVar31 = false;
LAB_180751ea4:
  local_2b8 = rglVarString::vftable;
  if (puVar19 != (undefined1 *)0x0) {
    FUN_18074b280(puVar19);
  }
  local_2b0 = (undefined1 *)0x0;
  local_2a0 = local_2a0 & 0xffffffff00000000;
  local_2b8 = rglString_base::vftable;
  local_230 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_228 = (undefined1 *)0x0;
  local_218 = local_218 & 0xffffffff00000000;
  local_230 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  if (puVar18 != (undefined1 *)0x0) {
    FUN_18074b280(puVar18);
  }
  local_288 = (undefined1 *)0x0;
  local_278 = local_278 & 0xffffffff00000000;
  local_290 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_268 = (undefined1 *)0x0;
  local_258 = local_258 & 0xffffffff00000000;
  local_270 = rglString_base::vftable;
  local_1c8 = rglVarString::vftable;
  if (local_1c0 != 0) {
    FUN_18074b280();
  }
  local_1c0 = 0;
  local_1b0 = 0;
  local_1c8 = rglString_base::vftable;
  local_210 = rglVarString::vftable;
  if (local_208 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_208 = (undefined1 *)0x0;
  local_1f8 = 0;
  local_210 = rglString_base::vftable;
  local_158 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  if (local_1a0 != 0) {
    FUN_18074b280();
  }
  return bVar31;
}



/* FUN_180754920 @ 0x180754920 */

undefined8
FUN_180754920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *local_res10 [3];
  undefined **local_30;
  longlong local_28;
  uint local_20;
  
  FUN_180722e70(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = 0;
  if (local_20 != 0) {
    lVar3 = 0;
    do {
      if ((byte)(*(char *)(local_28 + lVar3) + 0xbfU) < 0x1a) {
        *(char *)(local_28 + lVar3) = *(char *)(local_28 + lVar3) + ' ';
      }
      uVar1 = uVar1 + 1;
      lVar3 = lVar3 + 1;
    } while (uVar1 < local_20);
  }
  FUN_180754a00(uVar1,local_res10,&local_30);
  if (local_res10[0] == &DAT_180da5518) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_res10[0][8];
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}



/* FUN_1809dc4f8 @ 0x1809dc4f8 */

void FUN_1809dc4f8(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1809dd994();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1809dd974();
}



