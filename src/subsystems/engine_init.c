/* Subsystem: engine_init — grouped by name-prefix + call-graph affinity. */

/* clear_global_state_and_register_atexit @ 0x180037e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clear_global_state_and_register_atexit(void)

{
  _DAT_180d03918 = 0;
  _DAT_180d03920 = 0;
  _DAT_180d03928 = 0;
  _DAT_180d03930 = 0;
  _DAT_180d03938 = 0;
  _DAT_180d03940 = 0;
  _DAT_180d03948 = 0;
  _DAT_180d03950 = 0;
  _DAT_180d03958 = 0;
  DAT_180d03960 = 0;
  _DAT_180d03968 = 0;
  DAT_180d03970 = 0;
  _DAT_180d03978 = 0;
  DAT_180d03980 = 0;
  _DAT_180d03990 = 0;
  DAT_180d03998 = 0;
  _DAT_180d039ac = 0xffffffffffffffff;
  _DAT_180d039b4 = 0xffffffff;
  _DAT_180d039bc = 0xffffffffffffffff;
  atexit(FUN_180a27690);
  return;
}



/* register_atexit_cleanup_1 @ 0x18003d250 */

void register_atexit_cleanup_1(void)

{
  atexit(FUN_180a27ee0);
  return;
}



/* register_atexit_cleanup_2 @ 0x18003d270 */

void register_atexit_cleanup_2(void)

{
  atexit(FUN_180a27f40);
  return;
}



/* register_atexit_cleanup_3 @ 0x18003d290 */

void register_atexit_cleanup_3(void)

{
  atexit(FUN_180a27fa0);
  return;
}



/* init_static_data @ 0x18003ec30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_data(void)

{
  _DAT_180d06cb0 = _DAT_180b278a0;
  uRam0000000180d06cb8 = _UNK_180b278a8;
  DAT_180d06ca0 = 0;
  _DAT_180d06cc0 = 0;
  _DAT_180d06cc8 = 0;
  atexit(FUN_180a28080);
  return;
}



/* init_mutex_and_string @ 0x18003ed20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_mutex_and_string(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da0ca0,2,param_3,param_4,0xfffffffffffffffe);
  _DAT_180da0d00 = rglConstString<1024>::vftable;
  _DAT_180da0d08 = &DAT_180da0d18;
  _DAT_180da0d10 = 0;
  DAT_180da0d18 = 0;
  atexit(FUN_180a28210);
  return;
}



/* init_subsystem @ 0x180040620 */

void init_subsystem(void)

{
  FUN_1805443d0();
  atexit(FUN_180a28310);
  return;
}



/* register_atexit_cleanup @ 0x1800406a0 */

void register_atexit_cleanup(void)

{
  atexit(FUN_180a284a0);
  return;
}



/* init_static_object @ 0x1800406c0 */

void init_static_object(void)

{
  FUN_180473cc0(&DAT_180e58c90);
  atexit(FUN_180a28470);
  return;
}



/* init_core_subsystem @ 0x180045000 */

void init_core_subsystem(void)

{
  FUN_180724d50();
  atexit((_func_5014 *)&DAT_180a28bb0);
  return;
}



/* init_static_table_13 @ 0x1800453e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_table_13(void)

{
  int iVar1;
  
  _DAT_180d17ed8 = 0x100;
  iVar1 = 0;
  do {
    FUN_180841d40(iVar1,0x4000000000000000,0xffff7fff,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xd);
  *(uint *)(PTR_DAT_180ceb500 + 0x28) = *(uint *)(PTR_DAT_180ceb500 + 0x28) | 4;
  DAT_180ceb384 = 0xffffffff;
  atexit((_func_5014 *)&DAT_180a28cd0);
  return;
}



/* init_static_singleton_17e60 @ 0x180045440 */

void init_static_singleton_17e60(void)

{
  FUN_18081af80(&DAT_180d17e60);
  atexit((_func_5014 *)&LAB_180a28ce0);
  return;
}



/* init_static_array_16 @ 0x1800455f0 */

void init_static_array_16(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_180d409f0;
  lVar2 = 0x10;
  do {
    FUN_180841890(puVar1);
    *puVar1 = &PTR_FUN_180a60c90;
    puVar1 = puVar1 + 0x2b;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  atexit((_func_5014 *)&LAB_180a28cf0);
  return;
}



/* init_static_singleton_5a920 @ 0x180045710 */

void init_static_singleton_5a920(void)

{
  FUN_18098eba0(&DAT_180d5a920);
  atexit((_func_5014 *)&LAB_180a28d90);
  return;
}



/* stub_return_false @ 0x180047f70 */

undefined1 stub_return_false(void)

{
  return 0;
}



/* set_application_path @ 0x18004e620 */

void set_application_path(longlong param_1)

{
  undefined1 *_Src;
  ulonglong _Size;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  longlong local_68 [3];
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if (param_1 == 0) {
    DAT_180d8dcf0 = 0;
  }
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_50 = 3;
  FUN_180722ca0(&local_48,param_1);
  FUN_18074eed0(local_68,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 3;
  FUN_18074f630(&local_88,local_68);
  FUN_18074ff20(&local_88,&local_a8);
  if (0x1fff < local_98) {
    local_98 = 0x1fff;
  }
  _Src = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    _Src = local_a0;
  }
  _Size = (ulonglong)(int)local_98;
  memcpy(&DAT_180d8dcf0,_Src,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d8dcf0)[_Size] = 0;
    local_a8 = rglVarString::vftable;
    if (local_a0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_a0 = (undefined1 *)0x0;
    local_90 = 0;
    local_a8 = rglString_base::vftable;
    array_delete_all_and_free(&local_88);
    if (local_68[0] != 0) {
      FUN_18074b280();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}



/* set_secondary_path_buffer @ 0x18004e800 */

void set_secondary_path_buffer(void *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong _Size;
  
  if (param_1 == (void *)0x0) {
    DAT_180d8fcf0 = 0;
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
  memcpy(&DAT_180d8fcf0,param_1,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d8fcf0)[_Size] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}



/* app_window_dtor @ 0x18004f270 */

void app_window_dtor(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)param_1[0x89];
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[0x14] = rglVarString::vftable;
    if (puVar1[0x15] != 0) {
      FUN_18074b280();
    }
    puVar1[0x15] = 0;
    *(undefined4 *)(puVar1 + 0x17) = 0;
    puVar1[0x14] = rglString_base::vftable;
    puVar1[0x10] = rglVarString::vftable;
    if (puVar1[0x11] != 0) {
      FUN_18074b280();
    }
    puVar1[0x11] = 0;
    *(undefined4 *)(puVar1 + 0x13) = 0;
    puVar1[0x10] = rglString_base::vftable;
    if (puVar1[0xc] != 0) {
      FUN_18074b280();
    }
    vector_destruct_args_0x58();
    vector_destruct_args_0x58();
    *puVar1 = rglVarString::vftable;
    if (puVar1[1] != 0) {
      FUN_18074b280();
    }
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *puVar1 = rglString_base::vftable;
    FUN_18074b280(puVar1);
  }
  param_1[0x89] = 0;
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    *puVar1 = rglApp_window_winapi::vftable;
    thread_pool_unregister_thread(DAT_180d8dce8,puVar1[0x28]);
    puVar1[0x28] = 0;
    puVar1[0x29] = rglVarString::vftable;
    if (puVar1[0x2a] != 0) {
      FUN_18074b280();
    }
    puVar1[0x2a] = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    puVar1[0x29] = rglString_base::vftable;
    FUN_180198c60();
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[1] = 0;
  lVar2 = *param_1;
  if (lVar2 != 0) {
    engine_interface_destructor(lVar2);
    FUN_18074b280(lVar2);
  }
  *param_1 = 0;
  lVar2 = DAT_180d91da0;
  if (DAT_180d91da0 != 0) {
    hashmap_clear_plain();
    FUN_18074b280(lVar2);
  }
  DAT_180d91da0 = 0;
  engine_globals_destroy();
  DAT_180d91dd0 = 0;
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  param_1[6] = 0;
  param_1[0x7a] = (longlong)rglVarString::vftable;
  if (param_1[0x7b] != 0) {
    FUN_18074b280();
  }
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7d) = 0;
  param_1[0x7a] = (longlong)rglString_base::vftable;
  param_1[0x76] = (longlong)rglVarString::vftable;
  if (param_1[0x77] != 0) {
    FUN_18074b280();
  }
  param_1[0x77] = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  param_1[0x76] = (longlong)rglString_base::vftable;
  vector_release_pointers();
  tree_nodes_recursive_free(param_1 + 0x69,param_1[0x6b]);
  param_1[0x65] = (longlong)rglVarString::vftable;
  if (param_1[0x66] != 0) {
    FUN_18074b280();
  }
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x65] = (longlong)rglString_base::vftable;
  param_1[0x5f] = (longlong)rglVarString::vftable;
  if (param_1[0x60] != 0) {
    FUN_18074b280();
  }
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x5f] = (longlong)rglString_base::vftable;
  param_1[0x5b] = (longlong)rglVarString::vftable;
  if (param_1[0x5c] != 0) {
    FUN_18074b280();
  }
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  param_1[0x5b] = (longlong)rglString_base::vftable;
  param_1[0x46] = (longlong)rglVarString::vftable;
  if (param_1[0x47] != 0) {
    FUN_18074b280();
  }
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x46] = (longlong)rglString_base::vftable;
  param_1[0x3f] = (longlong)rglString_base::vftable;
  param_1[0x3b] = (longlong)rglVarString::vftable;
  if (param_1[0x3c] != 0) {
    FUN_18074b280();
  }
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x3b] = (longlong)rglString_base::vftable;
  param_1[0x36] = (longlong)rglVarString::vftable;
  if (param_1[0x37] != 0) {
    FUN_18074b280();
  }
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  param_1[0x36] = (longlong)rglString_base::vftable;
  if (param_1[0x2e] != 0) {
    FUN_18074b280();
  }
  param_1[0x28] = (longlong)rglVarString::vftable;
  if (param_1[0x29] != 0) {
    FUN_18074b280();
  }
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  param_1[0x28] = (longlong)rglString_base::vftable;
  if (param_1[0x20] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x1a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1a] + 0x38))();
  }
  hashtable_clear(param_1 + 0x13);
  if ((1 < (ulonglong)param_1[0x15]) && (param_1[0x14] != 0)) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  return;
}



/* get_engine_module_path @ 0x180054870 */

undefined8
get_engine_module_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,DAT_180d91cf0 + 0x328,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}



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



/* FUN_180071260 @ 0x180071260 */

undefined4 FUN_180071260(void)

{
  return DAT_180b27598;
}



/* FUN_180071270 @ 0x180071270 */

undefined8
FUN_180071270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  uVar1 = FUN_180724280();
  FUN_180722e70(param_2,uVar1,param_3,param_4,uVar2,uVar3);
  return param_2;
}



/* FUN_1800712c0 @ 0x1800712c0 */

undefined4 FUN_1800712c0(void)

{
  return DAT_180b27698;
}



/* singleton_lazy_init @ 0x1800712d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * singleton_lazy_init(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57fa0) {
    _Init_thread_header(&DAT_180e57fa0);
    if (DAT_180e57fa0 == -1) {
      DAT_180e57fa8 = 0;
      DAT_180e57fb0 = 0;
      _DAT_180e57fb8 = 0;
      _DAT_180e57fc0 = 3;
      atexit(FUN_180a26ff0);
      _Init_thread_footer(&DAT_180e57fa0);
      return &DAT_180e57fa8;
    }
  }
  return &DAT_180e57fa8;
}



/* FUN_180071370 @ 0x180071370 */

undefined ** FUN_180071370(void)

{
  return &PTR_180ae1378;
}



/* platform_dispatch_callback @ 0x180071400 */

void platform_dispatch_callback(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180071410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x68))((longlong *)*DAT_180d9d998,param_1);
  return;
}



/* initialization_task_destructor @ 0x180071420 */

undefined8 * initialization_task_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInitialization_task::vftable;
  param_1[0x19] = rglVarString::vftable;
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
  }
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x19] = rglString_base::vftable;
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* final_cleanup_task_destructor @ 0x180072e90 */

undefined8 * final_cleanup_task_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglFinal_cleanup_task::vftable;
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* engine_get_flag @ 0x18007a300 */

undefined1 engine_get_flag(void)

{
  return *(undefined1 *)(DAT_180d91cf0 + 0x27);
}



/* engine_is_mode_flag_set @ 0x18007a310 */

undefined8 engine_is_mode_flag_set(void)

{
  return CONCAT71((int7)((ulonglong)DAT_180d95e50 >> 8),*(int *)(DAT_180d95e50 + 0xe0) != 0);
}



/* library_is_active @ 0x18007a330 */

undefined8 library_is_active(void)

{
  return CONCAT71((int7)((ulonglong)DAT_180d95e50 >> 8),*(int *)(DAT_180d95e50 + 0xc40) != 0);
}



/* engine_synchronize @ 0x18007a350 */

uint engine_synchronize(void)

{
  uint in_EAX;
  int iVar1;
  uint extraout_EAX;
  longlong lVar2;
  
  if (DAT_180d91dc8 != 0) {
    lVar2 = DAT_180d91dc8 + 0x110;
    iVar1 = _Mtx_lock(lVar2);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(lVar2);
    in_EAX = 0;
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
      in_EAX = extraout_EAX;
    }
  }
  return in_EAX & 0xffffff00;
}



/* engine_forward_arg @ 0x18007a3b0 */

void engine_forward_arg(undefined8 param_1,undefined8 param_2)

{
  task_scheduler_enqueue_background(param_2);
  return;
}



/* engine_get_device_string @ 0x18007a3c0 */

void engine_get_device_string(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  plVar1 = *(longlong **)(DAT_180d91cf0 + 0x318);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x118))(plVar1,&local_30,param_3,param_4,0xfffffffffffffffe);
    varstring_move_assign(param_2,uVar2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}



/* show_global_loading_screen @ 0x18009d7f0 */

void show_global_loading_screen(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  lVar10 = DAT_180d91dd0;
  uVar11 = 0xfffffffffffffffe;
  lVar1 = DAT_180d91dd0 + 0x1818;
  iVar6 = _Mtx_lock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  lVar9 = DAT_180d91cf0;
  *(undefined1 *)(DAT_180d91cf0 + 0x254) = 0;
  plVar2 = (longlong *)(lVar10 + 0x1810);
  lVar10 = *plVar2;
  if (lVar10 == 0) {
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x180,8,3,uVar11);
    uVar11 = loading_screen_view_load(uVar11);
    smart_ptr_assign_addref(plVar2,uVar11);
    lVar10 = *plVar2;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar8 = '\0';
    local_48 = pcVar8;
    uVar7 = FUN_18074b310(pcVar8);
    uVar5 = s_GlobalLoadingScreen_180ae3830._12_4_;
    uVar4 = s_GlobalLoadingScreen_180ae3830._8_4_;
    uVar3 = s_GlobalLoadingScreen_180ae3830._4_4_;
    *(undefined4 *)pcVar8 = s_GlobalLoadingScreen_180ae3830._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    *(undefined4 *)(pcVar8 + 0x10) = s_GlobalLoadingScreen_180ae3830._16_4_;
    local_40 = 0x13;
    local_38._0_4_ = uVar7;
    FUN_180722f70(lVar10 + 0x20,&local_50);
    local_50 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    local_48 = (char *)0x0;
    local_38 = (ulonglong)local_38._4_4_ << 0x20;
    local_50 = rglString_base::vftable;
    lVar10 = *plVar2;
    lVar9 = DAT_180d91cf0;
  }
  *(undefined4 *)(lVar9 + 0x268) = 0x3d088889;
  *(undefined1 *)(lVar10 + 0xfd) = 1;
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}



/* hide_global_loading_screen @ 0x18009d980 */

void hide_global_loading_screen(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  undefined8 uVar7;
  
  lVar3 = DAT_180d91dd0;
  uVar7 = 0xfffffffffffffffe;
  lVar1 = DAT_180d91dd0 + 0x1818;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar5 = DAT_180d91cf0;
  *(undefined1 *)(DAT_180d91cf0 + 0x254) = 1;
  plVar2 = *(longlong **)(lVar3 + 0x1810);
  if (plVar2 != (longlong *)0x0) {
    *(undefined1 *)((longlong)plVar2 + 0xfd) = 0;
    (**(code **)(*plVar2 + 200))();
    *(undefined1 *)(*(longlong *)(lVar3 + 0x1810) + 0x110) = 1;
    lVar5 = DAT_180d91cf0;
  }
  fVar6 = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
  *(float *)(lVar5 + 0x268) = fVar6;
  iVar4 = _Mtx_unlock(lVar1,fVar6,param_3,param_4,uVar7);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* module_manager_ctor @ 0x180164ca0 */

undefined8 * module_manager_ctor(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglConstString<1024>::vftable;
  param_1[5] = param_1 + 7;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x87] = rglString_base::vftable;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x89) = 0;
  param_1[0x87] = rglConstString<1024>::vftable;
  param_1[0x88] = param_1 + 0x8a;
  *(undefined4 *)(param_1 + 0x89) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  puVar1 = param_1 + 0x10b;
  param_1[0x10e] = 0;
  *(undefined4 *)(param_1 + 0x110) = 3;
  *puVar1 = puVar1;
  param_1[0x10c] = puVar1;
  param_1[0x10d] = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  param_1[0x10f] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  *(undefined4 *)(param_1 + 0x114) = 3;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 3;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  *(undefined4 *)(param_1 + 0x11c) = 3;
  puVar1 = param_1 + 0x11d;
  param_1[0x120] = 0;
  *(undefined4 *)(param_1 + 0x122) = 3;
  *puVar1 = puVar1;
  param_1[0x11e] = puVar1;
  param_1[0x11f] = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  param_1[0x121] = 0;
  param_1[0x123] = rglString_base::vftable;
  param_1[0x124] = 0;
  *(undefined4 *)(param_1 + 0x125) = 0;
  param_1[0x123] = rglVarString::vftable;
  param_1[0x126] = 0;
  param_1[0x124] = 0;
  *(undefined4 *)(param_1 + 0x125) = 0;
  puVar1 = param_1 + 0x128;
  param_1[299] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 3;
  *puVar1 = puVar1;
  param_1[0x129] = puVar1;
  param_1[0x12a] = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  param_1[300] = 0;
  puVar1 = param_1 + 0x12e;
  param_1[0x131] = 0;
  *(undefined4 *)(param_1 + 0x133) = 3;
  *puVar1 = puVar1;
  param_1[0x12f] = puVar1;
  param_1[0x130] = 0;
  *(undefined1 *)(param_1 + 0x131) = 0;
  param_1[0x132] = 0;
  puVar1 = param_1 + 0x134;
  param_1[0x137] = 0;
  *(undefined4 *)(param_1 + 0x139) = 3;
  *puVar1 = puVar1;
  param_1[0x135] = puVar1;
  param_1[0x136] = 0;
  *(undefined1 *)(param_1 + 0x137) = 0;
  param_1[0x138] = 0;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x127) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x93c) = 0;
  return param_1;
}



/* module_find_index_by_name @ 0x180164ea0 */

ulonglong module_find_index_by_name(longlong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined2 *puVar10;
  undefined1 *_Src;
  byte *pbVar11;
  ulonglong uVar12;
  char *pcVar13;
  longlong lVar14;
  uint uVar15;
  size_t _Size;
  char *pcVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong local_res18;
  byte *local_e0;
  undefined **local_c0;
  byte *local_b8;
  uint local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  char *local_98;
  int local_90;
  ulonglong local_88;
  undefined **local_80;
  undefined2 *local_78;
  undefined4 local_70;
  ulonglong local_68;
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  ulonglong local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  FUN_180722e70(&local_c0);
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (char *)0x0;
  local_90 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_98 = pcVar9;
  uVar3 = FUN_18074b310(pcVar9);
  local_88 = CONCAT44(local_88._4_4_,uVar3);
  *(undefined8 *)pcVar9 = s__Modules__180ae54d0._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s__Modules__180ae54d0._8_2_;
  local_90 = 9;
  iVar4 = FUN_180724340(&local_c0,&local_a0);
  iVar18 = 0;
  if ((iVar4 < 0) && (param_1[1] - *param_1 >> 5 != 0)) {
    local_res18 = 0;
    do {
      local_80 = rglVarString::vftable;
      local_68 = 0;
      local_78 = (undefined2 *)0x0;
      local_70 = 0;
      puVar10 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar10 = 0;
      local_78 = puVar10;
      uVar3 = FUN_18074b310(puVar10);
      local_68 = CONCAT44(local_68._4_4_,uVar3);
      *puVar10 = DAT_180ae0560;
      local_70 = 1;
      lVar14 = local_res18 + *param_1;
      pcVar9 = (char *)0x0;
      uVar7 = 0;
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      _Src = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *_Src = 0;
      local_58 = _Src;
      uVar5 = FUN_18074b310(_Src);
      *_Src = *(undefined1 *)puVar10;
      _Size = 1;
      local_50 = 1;
      _Src[1] = 0;
      local_48 = (ulonglong)uVar5;
      iVar4 = *(int *)(lVar14 + 0x10);
      if (0 < iVar4) {
        uVar15 = iVar4 + 1;
        _Size = (size_t)uVar15;
        if ((uVar15 != 0) && (uVar5 < iVar4 + 2U)) {
          _Src = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar4 + 2U,0x10,0x13);
          local_58 = _Src;
          uVar3 = FUN_18074b310(_Src);
          local_48 = CONCAT44(local_48._4_4_,uVar3);
          iVar4 = *(int *)(lVar14 + 0x10);
        }
        memcpy(_Src + 1,*(void **)(lVar14 + 8),(longlong)(iVar4 + 1));
        local_50 = uVar15;
      }
      iVar4 = (int)_Size;
      uVar5 = 0;
      if (_Src == (undefined1 *)0x0) {
LAB_180165119:
        uVar7 = uVar5;
        if (iVar4 != 0) {
          memcpy(pcVar9,_Src,_Size);
        }
      }
      else if (iVar4 != 0) {
        iVar6 = iVar4 + 1;
        if (iVar6 < 0x10) {
          iVar6 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *pcVar9 = '\0';
        uVar5 = FUN_18074b310(pcVar9);
        goto LAB_180165119;
      }
      if (pcVar9 != (char *)0x0) {
        pcVar9[_Size] = '\0';
      }
      iVar6 = iVar4 + 1;
      if (iVar6 != 0) {
        uVar5 = iVar4 + 2;
        if (pcVar9 == (char *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *pcVar9 = '\0';
        }
        else {
          if (uVar5 <= uVar7) goto LAB_1801651af;
          pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,uVar5,0x10,0x13);
        }
        uVar7 = FUN_18074b310(pcVar9);
      }
LAB_1801651af:
      *(undefined2 *)(pcVar9 + _Size) = DAT_180ae0560;
      if (local_98 != (char *)0x0) {
        FUN_18074b280();
      }
      local_88 = (ulonglong)uVar7;
      local_60 = rglVarString::vftable;
      local_98 = pcVar9;
      local_90 = iVar6;
      if (_Src != (undefined1 *)0x0) {
        FUN_18074b280(_Src);
      }
      local_58 = (undefined1 *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      local_80 = rglVarString::vftable;
      FUN_18074b280(local_78);
      local_78 = (undefined2 *)0x0;
      local_68 = local_68 & 0xffffffff00000000;
      local_80 = rglString_base::vftable;
      iVar4 = FUN_180724340(&local_c0);
      if (-1 < iVar4) {
        uVar5 = iVar6 + iVar4;
        if (iVar6 + iVar4 < 0) {
          uVar5 = local_b0;
        }
        uVar17 = 0;
        uVar15 = 0;
        local_e0 = (byte *)0x0;
        uVar7 = local_b0;
        if ((int)uVar5 < (int)local_b0) {
          uVar7 = uVar5;
        }
        uVar19 = uVar17;
        if (uVar7 != 0xffffffff) {
          iVar4 = uVar7 + 2;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          local_e0 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *local_e0 = 0;
          uVar19 = FUN_18074b310(local_e0);
        }
        uVar12 = 0;
        uVar7 = (uint)uVar19;
        uVar21 = uVar12;
        uVar20 = uVar12;
        if ((int)uVar5 < 1) goto LAB_1801654ef;
        goto LAB_180165445;
      }
      iVar18 = iVar18 + 1;
      local_res18 = local_res18 + 0x20;
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)(param_1[1] - *param_1 >> 5));
  }
  lVar14 = get_game_directory_paths(&local_80,&local_c0);
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_b0 = *(uint *)(lVar14 + 0x10);
  local_b8 = *(byte **)(lVar14 + 8);
  local_a8 = *(ulonglong *)(lVar14 + 0x18);
  *(undefined4 *)(lVar14 + 0x10) = 0;
  *(undefined8 *)(lVar14 + 8) = 0;
  *(undefined8 *)(lVar14 + 0x18) = 0;
  local_80 = rglVarString::vftable;
  if (local_78 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  local_78 = (undefined2 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  goto LAB_18016532c;
LAB_180165445:
  do {
    uVar7 = (uint)uVar19;
    uVar15 = (uint)uVar17;
    if (local_b0 <= (uint)uVar21) break;
    bVar2 = *(byte *)(uVar20 + (longlong)local_b8);
    iVar4 = (int)uVar12;
    uVar15 = iVar4 + 1;
    uVar12 = (ulonglong)uVar15;
    if (uVar15 != 0) {
      uVar8 = iVar4 + 2;
      if (local_e0 == (byte *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        local_e0 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *local_e0 = 0;
      }
      else {
        if (uVar8 <= uVar7) goto LAB_1801654bd;
        local_e0 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar8,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_e0);
      uVar19 = (ulonglong)uVar7;
    }
LAB_1801654bd:
    uVar7 = (uint)uVar19;
    local_e0[uVar17] = bVar2;
    local_e0[uVar12] = 0;
    uVar17 = (ulonglong)uVar15;
    uVar21 = (ulonglong)((uint)uVar21 + 1);
    uVar20 = uVar20 + 1;
  } while ((longlong)uVar20 < (longlong)(int)uVar5);
LAB_1801654ef:
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_a8 = (ulonglong)uVar7;
  local_b8 = local_e0;
  local_b0 = uVar15;
LAB_18016532c:
  uVar17 = 0;
  uVar19 = (ulonglong)local_b0;
  if (0 < (int)local_b0) {
    if ((local_b8[(int)(local_b0 - 1)] == (byte)DAT_180ae0560) &&
       (local_b8[(longlong)(int)(local_b0 - 1) + 1] == DAT_180ae0560._1_1_)) goto LAB_18016559f;
  }
  uVar5 = local_b0 + 1;
  if (uVar5 != 0) {
    uVar7 = local_b0 + 2;
    if (local_b8 == (byte *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_b8 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,
                                       CONCAT71((uint7)(uint3)(local_b0 >> 8),0x13));
      *local_b8 = 0;
    }
    else {
      if (uVar7 <= (uint)local_a8) goto LAB_180165585;
      local_b8 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_b8,uVar7,0x10,0x13);
    }
    uVar3 = FUN_18074b310(local_b8);
    uVar19 = (ulonglong)local_b0;
    local_a8 = CONCAT44(local_a8._4_4_,uVar3);
  }
LAB_180165585:
  *(undefined2 *)(local_b8 + uVar19) = DAT_180ae0560;
  uVar19 = (ulonglong)uVar5;
  local_b0 = uVar5;
LAB_18016559f:
  uVar21 = uVar17;
  uVar20 = uVar17;
  if ((int)uVar19 != 0) {
    do {
      bVar2 = local_b8[uVar20];
      if ((byte)(bVar2 + 0xbf) < 0x1a) {
        local_b8[uVar20] = bVar2 + 0x20;
        uVar19 = (ulonglong)local_b0;
      }
      uVar5 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar5;
      uVar20 = uVar20 + 1;
    } while (uVar5 < (uint)uVar19);
  }
  iVar4 = (int)(param_1[0x112] - param_1[0x111] >> 5);
  uVar19 = uVar17;
  uVar21 = uVar17;
  if (0 < iVar4) {
    do {
      pcVar16 = (char *)0x0;
      lVar14 = param_1[0x111] + uVar21;
      pcVar9 = pcVar16;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180165753:
        if ((*(longlong *)(lVar14 + 8) != 0) && (pcVar16 = (char *)0x0, pcVar9 != (char *)0x0)) {
          *pcVar9 = '\0';
        }
      }
      else {
        iVar18 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar18 < 0x10) {
          iVar18 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar18,0x13);
        *pcVar9 = '\0';
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180165753;
        memcpy(pcVar9,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        pcVar16 = (char *)(ulonglong)*(uint *)(lVar14 + 0x10);
      }
      uVar5 = (uint)pcVar16;
      pcVar13 = pcVar9;
      if (uVar5 != 0) {
        do {
          if ((byte)(*pcVar13 + 0xbfU) < 0x1a) {
            *pcVar13 = *pcVar13 + ' ';
          }
          pcVar16 = pcVar16 + -1;
          pcVar13 = pcVar13 + 1;
        } while (pcVar16 != (char *)0x0);
      }
      if (local_b0 == uVar5) {
        if (local_b0 != 0) {
          pbVar11 = local_b8;
          do {
            pbVar1 = pbVar11 + ((longlong)pcVar9 - (longlong)local_b8);
            uVar5 = (uint)*pbVar11 - (uint)*pbVar1;
            if (uVar5 != 0) break;
            pbVar11 = pbVar11 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801657be:
        if (uVar5 == 0) {
          if (pcVar9 != (char *)0x0) {
            FUN_18074b280(pcVar9);
          }
          goto LAB_18016583e;
        }
      }
      else if (local_b0 == 0) goto LAB_1801657be;
      if (pcVar9 != (char *)0x0) {
        FUN_18074b280(pcVar9);
      }
      uVar17 = (ulonglong)((int)uVar17 + 1);
      uVar19 = uVar19 + 1;
      uVar21 = uVar21 + 0x20;
    } while ((longlong)uVar19 < (longlong)iVar4);
  }
  uVar17 = 0xffffffff;
LAB_18016583e:
  local_a0 = rglVarString::vftable;
  if (local_98 != (char *)0x0) {
    FUN_18074b280();
  }
  local_98 = (char *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  return uVar17;
}



/* module_map_find_index @ 0x1801658a0 */

undefined4 module_map_find_index(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar5;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar5 = uVar4;
  if (*(int *)(param_2 + 2) != 0) {
    do {
      param_4 = param_2[1];
      if ((byte)(*(char *)(param_4 + uVar5) + 0xbfU) < 0x1a) {
        *(char *)(param_4 + uVar5) = *(char *)(param_4 + uVar5) + ' ';
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 1;
    } while (uVar3 < *(uint *)(param_2 + 2));
  }
  local_res10 = param_2;
  plVar2 = (longlong *)tree_map_find_by_string(param_1 + 0x8e8,local_res8,param_2,param_4,0xfffffffffffffffe);
  if (*plVar2 == param_1 + 0x8e8) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*plVar2 + 0x40);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  *param_2 = rglString_base::vftable;
  return uVar1;
}



/* managed_interface_register_object @ 0x180173d30 */

void managed_interface_register_object(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180d95e48;
  FUN_180395e60(DAT_180d95e48 + 8,*(undefined4 *)(DAT_180d95e48 + 0x2d0),param_1);
  *(int *)(lVar1 + 0x2d0) = *(int *)(lVar1 + 0x2d0) + 1;
  return;
}



/* managed_interface_ctor @ 0x180173d60 */

undefined8 * managed_interface_ctor(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglManaged_interface::vftable;
  param_1[1] = Managed_engine_callbacks::vftable;
  param_1[2] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  DAT_180d95e48 = param_1;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  plVar1 = (longlong *)param_1[0x58];
  param_1[0x58] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x59];
  param_1[0x59] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}



/* managed_interface_dtor @ 0x180173e10 */

undefined8 * managed_interface_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglManaged_interface::vftable;
  DAT_180d95e48 = 0;
  if ((longlong *)param_1[0x59] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x59] + 0x38))();
  }
  if ((longlong *)param_1[0x58] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x58] + 0x38))();
  }
  param_1[1] = Managed_engine_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* managed_callback_dispatch @ 0x180174200 */

void managed_callback_dispatch(undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5,undefined4 param_6,undefined1 param_7)

{
  code *pcVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  switch(param_6) {
  case 0:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x150);
    param_5 = param_5 + 0x10;
    break;
  case 1:
    (**(code **)(DAT_180d95e48 + 0x110))(*param_2,param_3,param_4,param_5[0x50],param_7);
    goto switchD_180174250_caseD_b;
  case 2:
    (**(code **)(DAT_180d95e48 + 0x128))
              (*param_2,param_3,param_4,*(undefined4 *)(param_5 + 0x51),param_7);
    goto switchD_180174250_caseD_b;
  case 3:
    (**(code **)(DAT_180d95e48 + 0x100))
              (*param_2,param_3,param_4,*(int *)((longlong)param_5 + 0x28c) != 0,param_7);
    goto switchD_180174250_caseD_b;
  case 4:
    (**(code **)(DAT_180d95e48 + 0x130))
              (*param_2,param_3,param_4,*(undefined4 *)(param_5 + 0x52),param_7);
    goto switchD_180174250_caseD_b;
  case 5:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x160);
    local_58 = *(undefined4 *)(param_5 + 10);
    uStack_54 = *(undefined4 *)((longlong)param_5 + 0x54);
    uStack_50 = *(undefined4 *)(param_5 + 0xb);
    uStack_4c = *(undefined4 *)((longlong)param_5 + 0x5c);
    param_5 = (undefined8 *)&local_58;
    break;
  case 6:
    param_5 = (undefined8 *)param_5[0xc];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x118);
    break;
  case 7:
    param_5 = (undefined8 *)param_5[0xd];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x158);
    break;
  case 8:
    param_5 = (undefined8 *)param_5[0xe];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x148);
    break;
  case 9:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x120);
    param_5 = param_5 + 0x30;
    break;
  case 10:
    param_5 = (undefined8 *)param_5[0xf];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x138);
    break;
  default:
    goto switchD_180174250_caseD_b;
  case 0xc:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x108);
    local_58 = *(undefined4 *)(param_5 + 8);
    uStack_54 = *(undefined4 *)((longlong)param_5 + 0x44);
    uStack_50 = *(undefined4 *)(param_5 + 9);
    uStack_4c = *(undefined4 *)((longlong)param_5 + 0x4c);
    param_5 = (undefined8 *)&local_58;
    break;
  case 0xd:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x140);
    local_48 = *param_5;
    uStack_40 = param_5[1];
    local_38 = param_5[2];
    uStack_30 = param_5[3];
    local_28 = *(undefined4 *)(param_5 + 4);
    uStack_24 = *(undefined4 *)((longlong)param_5 + 0x24);
    uStack_20 = *(undefined4 *)(param_5 + 5);
    uStack_1c = *(undefined4 *)((longlong)param_5 + 0x2c);
    local_18 = *(undefined4 *)(param_5 + 6);
    uStack_14 = *(undefined4 *)((longlong)param_5 + 0x34);
    uStack_10 = *(undefined4 *)(param_5 + 7);
    uStack_c = *(undefined4 *)((longlong)param_5 + 0x3c);
    param_5 = &local_48;
  }
  (*pcVar1)(*param_2,param_3,param_4,param_5,param_7);
switchD_180174250_caseD_b:
  if ((*param_2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}



/* collect_managed_field_hashes @ 0x1801744a0 */

void collect_managed_field_hashes(undefined8 param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  char *_Dst;
  char *pcVar6;
  int *_Dst_00;
  void *pvVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *_Src;
  longlong lVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(param_2 + 8);
  }
  iVar2 = (**(code **)(DAT_180d95e48 + 0x208))(puVar9);
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
  }
  iVar3 = (**(code **)(DAT_180d9da28 + 200))(iVar2);
  iVar14 = 0;
  if (0 < iVar3) {
    do {
      _Dst = (char *)0x0;
      lVar5 = (**(code **)(DAT_180d9da28 + 0xd0))(iVar2,iVar14);
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(lVar5 + 8);
      }
      if (puVar9 != (undefined1 *)0x0) {
        lVar5 = -1;
        do {
          lVar10 = lVar5;
          lVar5 = lVar10 + 1;
        } while (puVar9[lVar5] != '\0');
        if ((int)lVar5 != 0) {
          uVar12 = (int)lVar10 + 2;
          uVar4 = uVar12;
          if ((int)uVar12 < 0x10) {
            uVar4 = 0x10;
          }
          _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
          *_Dst = '\0';
          FUN_18074b310(_Dst);
          memcpy(_Dst,puVar9,(ulonglong)uVar12);
        }
      }
      pcVar6 = "";
      if (_Dst != (char *)0x0) {
        pcVar6 = _Dst;
      }
      iVar13 = 0x1505;
      cVar1 = *pcVar6;
      while (cVar1 != '\0') {
        pcVar6 = pcVar6 + 1;
        iVar13 = iVar13 * 0x21 + (int)cVar1;
        cVar1 = *pcVar6;
      }
      piVar11 = (int *)param_3[1];
      if (piVar11 < (int *)param_3[2]) {
        param_3[1] = (longlong)(piVar11 + 1);
        *piVar11 = iVar13;
      }
      else {
        _Src = (int *)*param_3;
        lVar5 = (longlong)piVar11 - (longlong)_Src >> 2;
        if (lVar5 == 0) {
          lVar5 = 1;
LAB_18017466e:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,(char)param_3[3]);
          piVar11 = (int *)param_3[1];
          _Src = (int *)*param_3;
        }
        else {
          lVar5 = lVar5 * 2;
          if (lVar5 != 0) goto LAB_18017466e;
          _Dst_00 = (int *)0x0;
        }
        piVar8 = _Dst_00;
        if (_Src != piVar11) {
          pvVar7 = memmove(_Dst_00,_Src,(longlong)piVar11 - (longlong)_Src);
          piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar11 - (longlong)_Src >> 2) * 4);
        }
        *piVar8 = iVar13;
        if (*param_3 != 0) {
          FUN_18074b280();
        }
        *param_3 = (longlong)_Dst_00;
        param_3[1] = (longlong)(piVar8 + 1);
        param_3[2] = (longlong)(_Dst_00 + lVar5);
      }
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar3);
  }
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
  }
  return;
}



/* managed_callbacks_ctor @ 0x180174750 */

void managed_callbacks_ctor(undefined8 *param_1)

{
  *param_1 = Managed_engine_callbacks::vftable;
  return;
}



/* managed_callbacks_dtor @ 0x180174760 */

undefined8 * managed_callbacks_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Managed_engine_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* advance_state_to_2 @ 0x180193c60 */

undefined8 *
advance_state_to_2(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  if (*(int *)(DAT_180d91d18 + 8) == 1) {
    *(undefined4 *)(DAT_180d91d18 + 8) = 2;
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaecc;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaed0;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}



