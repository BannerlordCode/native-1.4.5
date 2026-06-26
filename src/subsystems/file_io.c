/* Subsystem: file_io — grouped by name-prefix + call-graph affinity. */

/* runtime_data_cache_name @ 0x18003edb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_data_cache_name(void)

{
  PTR_vftable_180d05720 = (undefined *)rglConstString<1024>::vftable;
  DAT_180d05728 = &DAT_180d05738;
  DAT_180d05738 = 0;
  _DAT_180d05730 = 0x10;
  strcpy_s(&DAT_180d05738,0x400,"RuntimeDataCache");
  atexit(FUN_180a28250);
  return;
}



/* runtime_data_cache_dir @ 0x18003ee20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_data_cache_dir(void)

{
  PTR_vftable_180d05b40 = (undefined *)rglConstString<1024>::vftable;
  DAT_180d05b48 = &DAT_180d05b58;
  DAT_180d05b58 = 0;
  _DAT_180d05b50 = 3;
  strcpy_s(&DAT_180d05b58,0x400,"rdc");
  atexit(FUN_180a28270);
  return;
}



/* runtime_temp_dir @ 0x18003ee90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_temp_dir(void)

{
  PTR_vftable_180d05f60 = (undefined *)rglConstString<1024>::vftable;
  _DAT_180d05f68 = &DAT_180d05f78;
  DAT_180d05f78 = 0;
  _DAT_180d05f70 = 5;
  strcpy_s(&DAT_180d05f78,0x400,"rtemp");
  atexit(FUN_180a28290);
  return;
}



/* rgl_async_file_read_mgr_dtor @ 0x180047b00 */

undefined8 * rgl_async_file_read_mgr_dtor(undefined8 *param_1,uint param_2)

{
  *param_1 = rglAsync_file_read_manager_windows::vftable;
  PostQueuedCompletionStatus((HANDLE)param_1[0x42686],0,0xffffffffffffffff,(LPOVERLAPPED)0x0);
  CloseHandle((HANDLE)param_1[0x42686]);
  if (param_1[0x42687] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  async_file_read_manager_destruct(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* file_stream_destroy @ 0x18004ad00 */

void file_stream_destroy(longlong param_1)

{
  if (param_1 != 0) {
    if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
      fclose(*(FILE **)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    FUN_18074b280(param_1);
  }
  return;
}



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



/* path_resolve_and_store @ 0x18006a490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void path_resolve_and_store(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 auStack_2d8 [32];
  undefined1 local_2b8;
  undefined **local_2a8;
  undefined1 *local_2a0;
  uint local_298;
  ulonglong local_290;
  undefined **local_288;
  longlong local_280;
  undefined4 local_270;
  undefined **local_268;
  longlong local_260;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 *local_240;
  char local_238 [512];
  ulonglong local_38;
  
  local_248 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  local_240 = param_1;
  FUN_180722e70(&local_288);
  memset(local_238,0,0x200);
  FUN_180727330(&local_288,local_238);
  puVar5 = (undefined1 *)0x0;
  uVar2 = 0;
  local_2a8 = rglVarString::vftable;
  local_290 = 0;
  local_2a0 = (undefined1 *)0x0;
  local_298 = 0;
  uVar9 = *(uint *)(param_1 + 2);
  if (0 < (int)uVar9) {
    iVar7 = uVar9 + 1;
    if ((int)(uVar9 + 1) < 0x10) {
      iVar7 = 0x10;
    }
    puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *puVar5 = 0;
    local_2a0 = puVar5;
    uVar2 = FUN_18074b310(puVar5);
    local_290 = CONCAT44(local_290._4_4_,uVar2);
    memcpy(puVar5,(void *)param_1[1],(longlong)(*(int *)(param_1 + 2) + 1));
    local_298 = uVar9;
  }
  uVar9 = local_298;
  uVar11 = local_298 + 1;
  if (uVar11 != 0) {
    uVar3 = local_298 + 2;
    if (puVar5 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *puVar5 = 0;
    }
    else {
      if (uVar3 <= uVar2) goto LAB_18006a619;
      local_2b8 = 0x13;
      puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10);
    }
    local_2a0 = puVar5;
    uVar2 = FUN_18074b310(puVar5);
    local_290 = CONCAT44(local_290._4_4_,uVar2);
  }
LAB_18006a619:
  *(undefined2 *)(puVar5 + uVar9) = DAT_180ae0560;
  lVar1 = -1;
  do {
    lVar8 = lVar1;
    lVar1 = lVar8 + 1;
  } while (local_238[lVar8 + 1] != '\0');
  iVar7 = (int)(lVar8 + 1);
  local_298 = uVar11;
  if (0 < iVar7) {
    uVar9 = iVar7 + uVar11;
    if (uVar9 != 0) {
      uVar3 = uVar9 + 1;
      if (puVar5 == (undefined1 *)0x0) {
        if ((int)uVar3 < 0x10) {
          uVar3 = 0x10;
        }
        puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
        *puVar5 = 0;
      }
      else {
        if (uVar3 <= uVar2) goto LAB_18006a6c0;
        local_2b8 = 0x13;
        puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10);
      }
      local_2a0 = puVar5;
      uVar4 = FUN_18074b310(puVar5);
      local_290 = CONCAT44(local_290._4_4_,uVar4);
    }
LAB_18006a6c0:
    memcpy(puVar5 + uVar11,local_238,(longlong)((int)lVar8 + 2));
    local_298 = uVar9;
  }
  puVar5 = (undefined1 *)0x0;
  FUN_1807299f0(&local_2a8,&local_288);
  local_2a8 = rglVarString::vftable;
  if (local_2a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2a0 = (undefined1 *)0x0;
  local_290 = local_290 & 0xffffffff00000000;
  local_2a8 = rglString_base::vftable;
  local_288 = rglVarString::vftable;
  if (local_280 != 0) {
    FUN_18074b280();
  }
  local_280 = 0;
  local_270 = 0;
  local_288 = rglString_base::vftable;
  FUN_180722e70(&local_268);
  memset(local_238,0,0x200);
  FUN_180727330(&local_268,local_238);
  local_2a8 = rglVarString::vftable;
  local_290 = 0;
  local_2a0 = (undefined1 *)0x0;
  local_298 = 0;
  uVar9 = *(uint *)(param_1 + 2);
  puVar6 = puVar5;
  puVar10 = puVar5;
  if (0 < (int)uVar9) {
    puVar10 = (undefined1 *)0x0;
    iVar7 = 0;
    if (uVar9 != 0) {
      iVar7 = uVar9 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar5 = 0;
      local_2a0 = puVar5;
      puVar6 = (undefined1 *)FUN_18074b310(puVar5);
      local_290 = CONCAT44(local_290._4_4_,(int)puVar6);
      iVar7 = *(int *)(param_1 + 2);
      puVar10 = (undefined1 *)((ulonglong)puVar6 & 0xffffffff);
    }
    memcpy(puVar5,(void *)param_1[1],(longlong)(iVar7 + 1));
    local_298 = uVar9;
  }
  uVar9 = local_298;
  uVar2 = (uint)puVar6;
  uVar11 = local_298 + 1;
  if (uVar11 != 0) {
    uVar3 = local_298 + 2;
    if (puVar5 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *puVar5 = 0;
      local_2a0 = puVar5;
      uVar2 = FUN_18074b310(puVar5);
      local_290 = CONCAT44(local_290._4_4_,uVar2);
    }
    else if ((uint)puVar10 < uVar3) {
      local_2b8 = 0x13;
      puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10);
      local_2a0 = puVar5;
      uVar2 = FUN_18074b310(puVar5);
      local_290 = CONCAT44(local_290._4_4_,uVar2);
    }
  }
  *(undefined2 *)(puVar5 + uVar9) = DAT_180ae0560;
  lVar1 = -1;
  do {
    lVar8 = lVar1;
    lVar1 = lVar8 + 1;
  } while (local_238[lVar8 + 1] != '\0');
  iVar7 = (int)(lVar8 + 1);
  local_298 = uVar11;
  if (iVar7 < 1) goto LAB_18006a952;
  uVar9 = iVar7 + uVar11;
  if (uVar9 != 0) {
    uVar3 = uVar9 + 1;
    if (puVar5 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *puVar5 = 0;
    }
    else {
      if (uVar3 <= uVar2) goto LAB_18006a939;
      local_2b8 = 0x13;
      puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10);
    }
    local_2a0 = puVar5;
    uVar4 = FUN_18074b310(puVar5);
    local_290 = CONCAT44(local_290._4_4_,uVar4);
  }
LAB_18006a939:
  memcpy(puVar5 + uVar11,local_238,(longlong)((int)lVar8 + 2));
  local_298 = uVar9;
LAB_18006a952:
  FUN_1807299f0(&local_2a8,&local_268);
  local_2a8 = rglVarString::vftable;
  if (local_2a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2a0 = (undefined1 *)0x0;
  local_290 = local_290 & 0xffffffff00000000;
  local_2a8 = rglString_base::vftable;
  local_268 = rglVarString::vftable;
  if (local_260 != 0) {
    FUN_18074b280();
  }
  local_260 = 0;
  local_250 = 0;
  local_268 = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* find_latest_save_file @ 0x18006abd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void find_latest_save_file(longlong param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  undefined1 auStack_318 [32];
  undefined1 local_2f8;
  undefined8 *local_2e8;
  undefined8 *puStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  longlong local_2c0;
  undefined8 *local_2b8;
  undefined8 *puStack_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined **local_298;
  longlong local_290;
  undefined8 local_278;
  undefined **local_270;
  undefined1 *local_268;
  uint local_260;
  ulonglong local_258;
  longlong local_250;
  char local_238 [512];
  ulonglong local_38;
  ulonglong uVar13;
  
  local_278 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_318;
  uVar13 = 0;
  local_2c0 = param_1;
  get_game_saves_path(&local_298);
  local_2e8 = (undefined8 *)0x0;
  puStack_2e0 = (undefined8 *)0x0;
  local_2d8 = 0;
  local_2d0 = 3;
  local_2b8 = (undefined8 *)0x0;
  puStack_2b0 = (undefined8 *)0x0;
  local_2a8 = 0;
  local_2a0 = 3;
  FUN_180728f80(&local_298,&local_2e8,&local_2b8);
  uVar18 = 0xffffffff;
  lVar15 = -0x8000000000000000;
  uVar14 = (uint)((longlong)puStack_2e0 - (longlong)local_2e8 >> 5);
  uVar17 = uVar13;
  puVar2 = local_2b8;
  puVar4 = puStack_2b0;
  if (uVar14 == 0) goto joined_r0x00018006af56;
  do {
    iVar5 = *(int *)((longlong)local_2e8 + uVar17 + 0x10);
    if (iVar5 < 4) {
LAB_18006acd9:
      bVar1 = false;
    }
    else {
      lVar9 = 0;
      do {
        lVar10 = lVar9 + 1;
        if (*(char *)(*(longlong *)((longlong)local_2e8 + uVar17 + 8) + (longlong)(iVar5 + -4) +
                     lVar9) != (&DAT_180ae0aec)[lVar9]) goto LAB_18006acd9;
        lVar9 = lVar10;
      } while (lVar10 != 5);
      bVar1 = true;
    }
    if (bVar1) {
      puVar8 = *(undefined1 **)((longlong)local_2e8 + uVar17 + 8);
      puVar11 = &DAT_180a6d643;
      if (puVar8 != (undefined1 *)0x0) {
        puVar11 = puVar8;
      }
      iVar5 = _stat64i32(puVar11);
      if ((iVar5 != -1) && (lVar15 < local_250)) {
        lVar15 = local_250;
        uVar18 = uVar13;
      }
    }
    uVar12 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar12;
    uVar17 = uVar17 + 0x20;
  } while (uVar12 < uVar14);
  iVar5 = (int)uVar18;
  puVar2 = local_2b8;
  puVar4 = puStack_2b0;
  if (iVar5 < 0) goto joined_r0x00018006af56;
  memset(local_238,0,0x200);
  FUN_180727330(local_2e8 + (longlong)iVar5 * 4,local_238);
  lVar15 = local_2c0;
  puVar8 = (undefined1 *)0x0;
  uVar12 = 0;
  local_270 = rglVarString::vftable;
  local_258 = 0;
  local_268 = (undefined1 *)0x0;
  local_260 = 0;
  uVar14 = *(uint *)(local_2c0 + 0x10);
  if (0 < (int)uVar14) {
    iVar19 = uVar14 + 1;
    if ((int)(uVar14 + 1) < 0x10) {
      iVar19 = 0x10;
    }
    puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar19,0x13);
    *puVar8 = 0;
    local_268 = puVar8;
    uVar12 = FUN_18074b310(puVar8);
    local_258 = CONCAT44(local_258._4_4_,uVar12);
    memcpy(puVar8,*(void **)(lVar15 + 8),(longlong)(*(int *)(lVar15 + 0x10) + 1));
    local_260 = uVar14;
  }
  uVar14 = local_260;
  uVar16 = local_260 + 1;
  if (uVar16 != 0) {
    uVar6 = local_260 + 2;
    if (puVar8 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar8 = 0;
    }
    else {
      if (uVar6 <= uVar12) goto LAB_18006ae4a;
      local_2f8 = 0x13;
      puVar8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar8,uVar6,0x10);
    }
    local_268 = puVar8;
    uVar12 = FUN_18074b310(puVar8);
    local_258 = CONCAT44(local_258._4_4_,uVar12);
  }
LAB_18006ae4a:
  *(undefined2 *)(puVar8 + uVar14) = DAT_180adeae0;
  lVar15 = -1;
  do {
    lVar9 = lVar15;
    lVar15 = lVar9 + 1;
  } while (local_238[lVar9 + 1] != '\0');
  iVar19 = (int)(lVar9 + 1);
  local_260 = uVar16;
  if (0 < iVar19) {
    uVar14 = iVar19 + uVar16;
    if (uVar14 != 0) {
      uVar6 = uVar14 + 1;
      if (puVar8 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *puVar8 = 0;
      }
      else {
        if (uVar6 <= uVar12) goto LAB_18006aedd;
        local_2f8 = 0x13;
        puVar8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar8,uVar6,0x10);
      }
      local_268 = puVar8;
      uVar7 = FUN_18074b310(puVar8);
      local_258 = CONCAT44(local_258._4_4_,uVar7);
    }
LAB_18006aedd:
    memcpy(puVar8 + uVar16,local_238,(longlong)((int)lVar9 + 2));
    local_260 = uVar14;
  }
  FUN_1807299f0(&local_270,local_2e8 + (longlong)iVar5 * 4);
  local_270 = rglVarString::vftable;
  if (local_268 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_268 = (undefined1 *)0x0;
  local_258 = local_258 & 0xffffffff00000000;
  local_270 = rglString_base::vftable;
  puVar2 = local_2b8;
  puVar4 = puStack_2b0;
joined_r0x00018006af56:
  for (; puVar3 = puStack_2b0, puVar2 != puStack_2b0; puVar2 = puVar2 + 4) {
    puStack_2b0 = puVar4;
    (**(code **)*puVar2)(puVar2,0);
    puVar4 = puStack_2b0;
    puStack_2b0 = puVar3;
  }
  puVar2 = local_2e8;
  puVar3 = puStack_2e0;
  puStack_2b0 = puVar4;
  if (local_2b8 != (undefined8 *)0x0) {
    FUN_18074b280();
    puVar2 = local_2e8;
    puVar3 = puStack_2e0;
  }
  for (; puVar4 = puStack_2e0, puVar2 != puStack_2e0; puVar2 = puVar2 + 4) {
    puStack_2e0 = puVar3;
    (**(code **)*puVar2)(puVar2,0);
    puVar3 = puStack_2e0;
    puStack_2e0 = puVar4;
  }
  puStack_2e0 = puVar3;
  if (local_2e8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_298 = rglVarString::vftable;
  if (local_290 != 0) {
    FUN_18074b280();
  }
  return;
}



/* async_read_check_failure @ 0x18006e5f0 */

void async_read_check_failure(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  LPOVERLAPPED p_Var3;
  BOOL BVar4;
  DWORD DVar5;
  HANDLE hThread;
  undefined8 uVar6;
  longlong *plVar7;
  DWORD local_res8 [2];
  LPOVERLAPPED local_res10;
  ulonglong local_res18;
  longlong *local_res20;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined1 *local_48;
  
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,0);
  local_res8[0] = 0;
  local_res18 = 0;
  local_res10 = (LPOVERLAPPED)0x0;
  while( true ) {
    while (BVar4 = GetQueuedCompletionStatus
                             (*(HANDLE *)(param_1 + 0x30),local_res8,&local_res18,&local_res10,
                              0xffffffff), p_Var3 = local_res10, BVar4 == 0) {
      DVar5 = GetLastError();
      if (DVar5 == 0x2df) {
        return;
      }
      if (local_res10 == (LPOVERLAPPED)0x0) {
        log_message_default(DAT_180d91db0,"Async read operation failed %d",DVar5);
      }
      else {
        async_load_failure_handler(*(undefined8 *)(param_1 + 0x28));
      }
    }
    if (local_res18 == 0xffffffffffffffff) break;
    local_res10[0xe].InternalHigh = local_res10[0xe].InternalHigh - (ulonglong)local_res8[0];
    uVar2 = DAT_180d91dc0;
    if ((longlong)local_res10[0xe].InternalHigh < 1) {
      lVar1 = *(longlong *)(param_1 + 0x28);
      uVar6 = crash_write_dump(DAT_180d9d9a8,0x48,8,10);
      local_res20 = &local_60;
      local_50 = &LAB_1800701d0;
      local_48 = &LAB_1800701c0;
      local_70 = (undefined4)uVar2;
      uStack_6c = (undefined4)((ulonglong)uVar2 >> 0x20);
      uStack_68 = SUB84(p_Var3,0);
      uStack_64 = (undefined4)((ulonglong)p_Var3 >> 0x20);
      local_60._0_4_ = local_70;
      local_60._4_4_ = uStack_6c;
      uStack_58 = uStack_68;
      uStack_54 = uStack_64;
      plVar7 = (longlong *)simple_task_unwaitable_construct(uVar6,&local_60);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      uVar2 = DAT_180d8dce8;
      local_res20 = plVar7;
      if (*(char *)(lVar1 + 0x368) == '\0') {
        plVar7[4] = -4;
        (**(code **)(*plVar7 + 0x28))(plVar7);
        thread_pool_submit_task(uVar2,&local_res20);
      }
      else {
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x28))(plVar7);
        }
        thread_pool_submit_persistent_task(uVar2,&local_res20);
      }
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))(plVar7);
      }
    }
  }
  return;
}



/* async_load_failure_handler @ 0x18006e7b0 */

/* WARNING: Type propagation algorithm not settling */

void async_load_failure_handler(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong ***ppplVar5;
  undefined8 ***pppuVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 **ppuVar9;
  longlong lVar10;
  undefined1 *puVar11;
  code *pcVar12;
  longlong ***local_res8;
  undefined8 ***local_res10;
  undefined1 ***local_res18;
  undefined1 ***local_res20;
  undefined1 **local_c8 [2];
  code *local_b8;
  code *local_b0;
  undefined1 local_a8 [16];
  code *local_98;
  code *local_90;
  undefined1 **local_88 [2];
  code *local_78;
  code *local_70;
  undefined1 ***local_68 [2];
  code *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 ***local_40;
  
  local_48 = 0xfffffffffffffffe;
  puVar3 = *(undefined1 **)(*(longlong *)(param_2 + 0x1f8) + 0x10);
  puVar11 = &DAT_180a6d643;
  if (puVar3 != (undefined1 *)0x0) {
    puVar11 = puVar3;
  }
  log_message_default(DAT_180d91db0,"Async load failure %s",puVar11);
  FUN_180722460("File read failed! Please try to verify your installation!");
  lVar10 = 0;
  if (*(longlong *)(param_2 + 0x198) != 0) {
    local_98 = (code *)0x0;
    local_90 = _guard_check_icall;
    if (local_a8 != (undefined1 *)(param_2 + 0x188)) {
      pcVar12 = (code *)0x0;
      if (*(code **)(param_2 + 0x198) != (code *)0x0) {
        (**(code **)(param_2 + 0x198))(local_a8,(undefined1 *)(param_2 + 0x188),1);
        pcVar12 = *(code **)(param_2 + 0x198);
      }
      local_90 = *(code **)(param_2 + 0x1a0);
      local_98 = pcVar12;
    }
    uVar8 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    local_res8 = (longlong ***)local_68;
    local_res10 = (undefined8 ***)local_c8;
    local_res18 = local_c8;
    local_b8 = (code *)0x0;
    local_b0 = _guard_check_icall;
    if (local_98 != (code *)0x0) {
      (*local_98)(local_c8,local_a8,1);
    }
    local_b8 = local_98;
    local_b0 = local_90;
    local_res10 = (undefined8 ***)local_c8;
    local_res18 = local_88;
    local_res20 = local_88;
    local_78 = (code *)0x0;
    local_70 = _guard_check_icall;
    callable_move_construct(local_88,local_c8);
    local_res18 = local_88;
    local_58 = callable_polymorphic_dispatch;
    local_50 = &LAB_180070210;
    local_68[0] = (undefined1 ***)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    local_68[0][2] = (undefined1 **)0x0;
    local_68[0][3] = (undefined1 **)_guard_check_icall;
    local_res20 = local_68[0];
    local_40 = local_68[0];
    if (local_68[0] != local_88) {
      callable_move_construct(local_68[0],local_88);
    }
    local_res18 = local_88;
    if (local_78 != (code *)0x0) {
      (*local_78)(local_88,0,0);
    }
    local_res10 = (undefined8 ***)local_c8;
    if (local_b8 != (code *)0x0) {
      (*local_b8)(local_c8,0,0);
    }
    ppuVar9 = (undefined8 **)simple_task_unwaitable_construct(uVar8,local_68);
    ppplVar5 = (longlong ***)ppuVar9;
    pppuVar6 = &local_res8;
    local_res20 = (undefined1 ***)ppuVar9;
    uVar8 = DAT_180d8dce8;
    if (ppuVar9 != (undefined8 **)0x0) {
      (*(code *)(*ppuVar9)[5])(ppuVar9);
      uVar8 = DAT_180d8dce8;
      local_res8 = (longlong ***)ppuVar9;
      local_res10 = &local_res8;
      (*(code *)(*ppuVar9)[5])(ppuVar9);
      ppplVar5 = local_res8;
      pppuVar6 = local_res10;
    }
    local_res10 = pppuVar6;
    local_res8 = ppplVar5;
    thread_pool_submit_task(uVar8,&local_res8);
    if (ppuVar9 != (undefined8 **)0x0) {
      (*(code *)(*ppuVar9)[7])(ppuVar9);
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(local_a8,0,0);
    }
  }
  LOCK();
  piVar1 = (int *)(*(longlong *)(param_2 + 0x1f8) + 0x120);
  *piVar1 = *piVar1 + -1;
  lVar4 = DAT_180d91dc0;
  UNLOCK();
  local_res10 = *(undefined8 ****)(param_2 + 0x1a8);
  moodycamel_enqueue(DAT_180d91dc0 + 0x10,&local_res10);
  iVar7 = _Cnd_signal(lVar4 + 0x278);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar4 = DAT_180d91dc0;
  local_res18 = *(undefined1 ****)(param_2 + 0x1b0);
  moodycamel_enqueue(DAT_180d91dc0 + 0x10,&local_res18);
  iVar7 = _Cnd_signal(lVar4 + 0x278);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar4 = *(longlong *)(param_2 + 0x1c0);
  if (*(longlong *)(param_2 + 0x1b8) != 0) {
    FUN_18074b280();
  }
  if (lVar4 != 0) {
    FUN_18074b280(lVar4);
  }
  if (*(longlong *)(param_2 + 0x150) == 0) {
    if (*(longlong *)(param_2 + 0x148) == 0) {
      lVar10 = *(longlong *)(param_2 + 0x140);
    }
  }
  else {
    lVar10 = *(longlong *)(param_2 + 0x140);
    if (*(longlong *)(param_2 + 0x148) == 0) {
      lVar10 = lVar10 + *(longlong *)(param_2 + 0x158);
    }
  }
  LOCK();
  plVar2 = (longlong *)(*(longlong *)(DAT_180d91dc0 + 8) + 0x3f8);
  *plVar2 = *plVar2 - lVar10;
  UNLOCK();
  LOCK();
  piVar1 = (int *)(*(longlong *)(DAT_180d91dc0 + 8) + 0x400);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  FUN_18006fb30(param_1 + 0x370,param_2);
  return;
}



/* async_read_complete_decompress @ 0x18006eb70 */

void async_read_complete_decompress(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  undefined ***local_res8;
  longlong *local_res10;
  longlong local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined2 local_b0;
  undefined1 local_ae;
  longlong local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined2 local_90;
  undefined1 local_8e;
  undefined1 local_88 [24];
  char local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar6 = param_1[1];
  iVar8 = *(int *)(lVar6 + 0x138) - *(int *)(lVar6 + 0x1d8);
  lVar2 = *(longlong *)(lVar6 + 0x150);
  plVar7 = (longlong *)0x0;
  if (lVar2 == 0) {
    local_ae = 3;
    lVar6 = param_1[1];
    local_b8 = *(undefined8 *)(lVar6 + 0x140);
    local_c8 = (longlong)iVar8 + *(longlong *)(lVar6 + 0x1f0);
    local_b0 = 1;
    lStack_c0 = local_c8;
    (**(code **)(lVar6 + 0x180))(&local_c8,*(longlong *)(lVar6 + 0x1f8) + 8);
    if (((char)local_b0 == '\0') && (local_c8 != 0)) {
      FUN_18074b280();
      local_c8 = 0;
      local_b8 = 0;
      lStack_c0 = 0;
    }
  }
  else {
    uVar3 = *(undefined8 *)(lVar6 + 0x158);
    uVar4 = *(undefined8 *)(lVar6 + 0x1e0);
    local_res8 = *(undefined ****)(lVar6 + 0x140);
    lVar6 = *(longlong *)(lVar6 + 0x1f0);
    plVar5 = plVar7;
    if (lVar2 - 2U < 2) {
      plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
      *plVar5 = (longlong)rglCompressor_interface::vftable;
      *plVar5 = (longlong)rglData_compressor_lz4hc::vftable;
      *(bool *)(plVar5 + 1) = lVar2 == 3;
      local_res10 = plVar5;
    }
    (**(code **)(*plVar5 + 0x20))(plVar5,local_88,iVar8 + lVar6,local_res8,uVar4,uVar3);
    lVar6 = __RTCastToVoid(plVar5);
    (**(code **)*plVar5)(plVar5,0);
    if (lVar6 != 0) {
      FUN_18074b280(lVar6);
    }
    if (local_70 == '\x01') {
      local_res8 = &local_68;
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
    }
    else {
      local_res8 = &local_68;
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
    }
    local_50 = 0;
    local_60 = 0;
    local_68 = rglString_base::vftable;
    local_8e = 3;
    lVar6 = param_1[1];
    local_98 = *(undefined8 *)(lVar6 + 0x158);
    local_a8 = *(longlong *)(lVar6 + 0x1e0);
    local_90 = 1;
    lStack_a0 = local_a8;
    (**(code **)(lVar6 + 0x180))(&local_a8,*(longlong *)(lVar6 + 0x1f8) + 8);
    if (((char)local_90 == '\0') && (local_a8 != 0)) {
      FUN_18074b280();
      local_a8 = 0;
      local_98 = 0;
      lStack_a0 = 0;
    }
  }
  LOCK();
  piVar1 = (int *)(*(longlong *)(param_1[1] + 0x1f8) + 0x120);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  local_res8 = *(undefined ****)(param_1[1] + 0x1a8);
  lVar6 = *param_1;
  moodycamel_enqueue(lVar6 + 0x10,&local_res8);
  iVar8 = _Cnd_signal(lVar6 + 0x278);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  local_res10 = *(longlong **)(param_1[1] + 0x1b0);
  lVar6 = *param_1;
  moodycamel_enqueue(lVar6 + 0x10,&local_res10);
  iVar8 = _Cnd_signal(lVar6 + 0x278);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  lVar6 = *(longlong *)(param_1[1] + 0x1c0);
  if (*(longlong *)(param_1[1] + 0x1b8) != 0) {
    FUN_18074b280();
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  lVar6 = param_1[1];
  if (*(longlong *)(lVar6 + 0x150) == 0) {
    if (*(longlong *)(lVar6 + 0x148) == 0) {
      plVar7 = *(longlong **)(lVar6 + 0x140);
    }
  }
  else {
    plVar7 = *(longlong **)(lVar6 + 0x140);
    if (*(longlong *)(lVar6 + 0x148) == 0) {
      plVar7 = (longlong *)((longlong)plVar7 + *(longlong *)(lVar6 + 0x158));
    }
  }
  LOCK();
  plVar5 = (longlong *)(*(longlong *)(*param_1 + 8) + 0x3f8);
  *plVar5 = *plVar5 - (longlong)plVar7;
  UNLOCK();
  LOCK();
  piVar1 = (int *)(*(longlong *)(*param_1 + 8) + 0x400);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  FUN_18006fb30(*param_1 + 0x370,param_1[1]);
  return;
}



/* io_completion_port_handler @ 0x18006ef20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * io_completion_port_handler(undefined8 *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  HANDLE pvVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *_Dst;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 auStack_b8 [32];
  longlong local_98;
  longlong *local_88;
  longlong *local_80;
  longlong **local_78;
  undefined8 local_70;
  undefined8 *local_68;
  longlong *local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_68 = param_1;
  rgl_async_io_init();
  *param_1 = rglAsync_file_read_manager_windows::vftable;
  local_88 = param_1 + 0x6e;
  memset(local_88,0,0x200000);
  _Dst = (undefined8 *)0x0;
  param_1[0x4006e] = 0;
  param_1[0x4006f] = 0;
  local_80 = param_1 + 0x40070;
  _Mtx_init_in_situ();
  local_88 = param_1 + 0x4007a;
  memset(local_88,0,0x13000);
  param_1[0x4267a] = 0;
  param_1[0x4267b] = 0;
  local_80 = param_1 + 0x4267c;
  _Mtx_init_in_situ(local_80,2);
  plVar1 = param_1 + 0x42687;
  *plVar1 = 0;
  param_1[0x42688] = 0;
  param_1[0x42689] = 0;
  *(undefined4 *)(param_1 + 0x4268a) = 3;
  lVar10 = 1;
  local_88 = plVar1;
  pvVar3 = CreateIoCompletionPort((HANDLE)0xffffffffffffffff,(HANDLE)0x0,0,1);
  param_1[0x42686] = pvVar3;
  lVar6 = DAT_180d8dce8;
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 0xd;
  strcpy_s(local_40,0x10,"IO Completion");
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  local_98 = lVar6 + 0x98;
  local_88 = plVar4;
  FUN_180242580(plVar4,&local_58,3,lVar6 + 0x310);
  *plVar4 = (longlong)rglPersistent_background_thread::vftable;
  local_88 = plVar4;
  FUN_180242c50(plVar4);
  vector_push_back(lVar6 + 0x68,&local_88);
  local_58 = rglString_base::vftable;
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
  lVar6 = param_1[0x42686];
  *plVar5 = (longlong)ftlObject::vftable;
  *plVar5 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar5 + 1) = 0;
  *plVar5 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar5[2] = -1;
  LOCK();
  *(undefined1 *)(plVar5 + 3) = 0;
  UNLOCK();
  plVar5[4] = -1;
  *plVar5 = (longlong)rglAsync_file_read_manager_windows::Completion_port_task::vftable;
  plVar5[5] = (longlong)param_1;
  plVar5[6] = lVar6;
  local_78 = (longlong **)plVar5;
  local_60 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  pcVar2 = *(code **)*plVar4;
  local_78 = &local_80;
  local_80 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  (*pcVar2)(plVar4,&local_80);
  puVar9 = (undefined8 *)param_1[0x42688];
  if (puVar9 < (undefined8 *)param_1[0x42689]) {
    param_1[0x42688] = puVar9 + 1;
    *puVar9 = plVar4;
  }
  else {
    _Src = (undefined8 *)*plVar1;
    lVar6 = (longlong)puVar9 - (longlong)_Src >> 3;
    if ((lVar6 == 0) || (lVar10 = lVar6 * 2, lVar10 != 0)) {
      _Dst = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,*(undefined1 *)(param_1 + 0x4268a));
      puVar9 = (undefined8 *)param_1[0x42688];
      _Src = (undefined8 *)*plVar1;
    }
    puVar8 = _Dst;
    if (_Src != puVar9) {
      pvVar7 = memmove(_Dst,_Src,(longlong)puVar9 - (longlong)_Src);
      puVar8 = (undefined8 *)((longlong)pvVar7 + ((longlong)puVar9 - (longlong)_Src >> 3) * 8);
    }
    *puVar8 = plVar4;
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    *plVar1 = (longlong)_Dst;
    param_1[0x42688] = puVar8 + 1;
    param_1[0x42689] = _Dst + lVar10;
  }
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return param_1;
}



/* async_io_request_copy_assign @ 0x18006f7f0 */

longlong async_io_request_copy_assign(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char *_Src;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s(*(char **)(param_1 + 8),0x100,_Src);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  lVar1 = param_1 + 0x148;
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(param_2 + 0x140);
  if (lVar1 != param_2 + 0x148) {
    if (*(code **)(param_1 + 0x158) != (code *)0x0) {
      (**(code **)(param_1 + 0x158))(lVar1,0,0);
    }
    uVar2 = 0;
    if (*(code **)(param_2 + 0x158) != (code *)0x0) {
      (**(code **)(param_2 + 0x158))(lVar1,param_2 + 0x148,1);
      uVar2 = *(undefined8 *)(param_2 + 0x158);
    }
    *(undefined8 *)(param_1 + 0x158) = uVar2;
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  }
  lVar1 = param_1 + 0x168;
  if (lVar1 != param_2 + 0x168) {
    if (*(code **)(param_1 + 0x178) != (code *)0x0) {
      (**(code **)(param_1 + 0x178))(lVar1,0,0);
    }
    uVar2 = 0;
    if (*(code **)(param_2 + 0x178) != (code *)0x0) {
      (**(code **)(param_2 + 0x178))(lVar1,param_2 + 0x168,1);
      uVar2 = *(undefined8 *)(param_2 + 0x178);
    }
    *(undefined8 *)(param_1 + 0x178) = uVar2;
    *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x180);
  }
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  return param_1;
}



/* async_file_record_release @ 0x18006f980 */

void async_file_record_release(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  CloseHandle((HANDLE)param_2[0x25]);
  iVar1 = _Mtx_lock(param_1 + 0x2133e0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  (**(code **)*param_2)(param_2,0,param_3,param_4,uVar2);
  *param_2 = *(undefined8 *)(param_1 + 0x2133d8);
  *(undefined8 **)(param_1 + 0x2133d8) = param_2;
  iVar1 = _Mtx_unlock(param_1 + 0x2133e0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* async_io_reclaim_completed @ 0x18006fa10 */

void async_io_reclaim_completed(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  
  cVar4 = async_io_dequeue_completed(param_1 + 0x10,&local_res8);
  do {
    if (cVar4 == '\0') {
      return;
    }
    plVar2 = *(longlong **)(param_1 + 0x318);
    if (local_res8 != (longlong *)0x0) {
      *(undefined1 *)(local_res8 + 4) = 0;
      *plVar2 = *plVar2 - local_res8[1];
      plVar2[2] = plVar2[2] + local_res8[1];
      plVar7 = (longlong *)local_res8[3];
      plVar6 = (longlong *)plVar2[3];
      plVar5 = local_res8;
      if (plVar7 != plVar6) {
        do {
          if ((plVar7 == (longlong *)0x0) || ((char)plVar7[4] != '\0')) break;
          lVar3 = plVar5[2];
          plVar7[2] = lVar3;
          if (lVar3 != 0) {
            *(longlong **)(lVar3 + 0x18) = plVar7;
          }
          plVar7[1] = plVar7[1] + plVar5[1];
          *plVar5 = plVar2[0x28005];
          plVar2[0x28005] = (longlong)plVar5;
          plVar6 = (longlong *)plVar2[3];
          plVar1 = plVar7 + 3;
          plVar5 = plVar7;
          plVar7 = (longlong *)*plVar1;
        } while ((longlong *)*plVar1 != plVar6);
      }
      plVar7 = (longlong *)plVar5[2];
      while (((plVar5 != plVar6 && (plVar7 != (longlong *)0x0)) && ((char)plVar7[4] == '\0'))) {
        lVar3 = plVar7[2];
        plVar5[2] = lVar3;
        if (lVar3 != 0) {
          *(longlong **)(lVar3 + 0x18) = plVar5;
        }
        plVar5[1] = plVar5[1] + plVar7[1];
        *plVar7 = plVar2[0x28005];
        plVar2[0x28005] = (longlong)plVar7;
        plVar6 = (longlong *)plVar2[3];
        plVar7 = (longlong *)plVar5[2];
      }
    }
    cVar4 = async_io_dequeue_completed(param_1 + 0x10,&local_res8);
  } while( true );
}



/* FUN_18006fb30 @ 0x18006fb30 */

void FUN_18006fb30(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x200010);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  async_io_request_destruct(param_2 + 4);
  *param_2 = *(undefined8 *)(param_1 + 0x200008);
  *(undefined8 **)(param_1 + 0x200008) = param_2;
  iVar1 = _Mtx_unlock(param_1 + 0x200010);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* async_request_hash_insert @ 0x18006fbc0 */

longlong *
async_request_hash_insert(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             ulonglong param_5)

{
  size_t _Size;
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar6 = param_5;
  uVar9 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = async_request_chain_find(param_1,*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 8),param_4);
  if (lVar2 == 0) {
    FUN_180772c10(param_1 + 0x20,&param_5,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x18),1);
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x128,*(undefined1 *)(param_1 + 0x2c));
    const_string_256_init(lVar2);
    *(undefined8 *)(lVar2 + 0x118) = 0;
    *(undefined8 *)(lVar2 + 0x120) = 0;
    if ((char)param_5 == '\0') {
      _Dst = *(void **)(param_1 + 8);
    }
    else {
      uVar7 = (ulonglong)param_5._4_4_;
      uVar9 = uVar6 % uVar7;
      _Size = uVar7 * 8;
      _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
      memset(_Dst,0,_Size);
      *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
      uVar6 = 0;
      if (*(longlong *)(param_1 + 0x10) == 0) {
        lVar5 = *(longlong *)(param_1 + 8);
        uVar4 = 0;
      }
      else {
        do {
          lVar5 = *(longlong *)(param_1 + 8);
          lVar1 = *(longlong *)(lVar5 + uVar6 * 8);
          while (lVar1 != 0) {
            uVar8 = 0;
            uVar4 = 0;
            if (0 < *(int *)(lVar1 + 0x10)) {
              do {
                uVar8 = uVar8 * 0x1f + (longlong)*(char *)(uVar4 + *(longlong *)(lVar1 + 8));
                uVar3 = (int)uVar4 + 1;
                uVar4 = (ulonglong)uVar3;
              } while ((int)uVar3 < *(int *)(lVar1 + 0x10));
            }
            *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar6 * 8) = *(undefined8 *)(lVar1 + 0x120)
            ;
            *(undefined8 *)(lVar1 + 0x120) = *(undefined8 *)((longlong)_Dst + (uVar8 % uVar7) * 8);
            *(longlong *)((longlong)_Dst + (uVar8 % uVar7) * 8) = lVar1;
            lVar5 = *(longlong *)(param_1 + 8);
            lVar1 = *(longlong *)(lVar5 + uVar6 * 8);
          }
          uVar6 = uVar6 + 1;
          uVar4 = *(ulonglong *)(param_1 + 0x10);
        } while (uVar6 < uVar4);
      }
      if ((1 < uVar4) && (lVar5 != 0)) {
        FUN_18074b280();
      }
      *(ulonglong *)(param_1 + 0x10) = uVar7;
      *(void **)(param_1 + 8) = _Dst;
    }
    *(undefined8 *)(lVar2 + 0x120) = *(undefined8 *)((longlong)_Dst + uVar9 * 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + uVar9 * 8) = lVar2;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    lVar5 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar5 + uVar9 * 8;
    *(undefined1 *)(param_2 + 2) = 1;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar5 + uVar9 * 8;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  return param_2;
}



/* async_io_dequeue_completed @ 0x18006fdf0 */

undefined8 async_io_dequeue_completed(ulonglong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar11 = *param_1;
  uVar10 = 0;
  uVar8 = uVar10;
  uVar12 = uVar10;
  uVar14 = uVar10;
  do {
    uVar9 = uVar8;
    if (uVar11 == 0) break;
    uVar7 = *(longlong *)(uVar11 + 0x20) - *(longlong *)(uVar11 + 0x28);
    if ((ulonglong)(*(longlong *)(uVar11 + 0x28) - *(longlong *)(uVar11 + 0x20)) <
        0x8000000000000001) {
      uVar7 = uVar10;
    }
    uVar13 = uVar12;
    if ((uVar7 != 0) && (uVar14 = uVar14 + 1, uVar9 = uVar11, uVar13 = uVar7, uVar7 <= uVar12)) {
      uVar9 = uVar8;
      uVar13 = uVar12;
    }
    plVar1 = (longlong *)(uVar11 + 8);
    uVar11 = *plVar1 - 8;
    if (*plVar1 == 0) {
      uVar11 = uVar10;
    }
    uVar8 = uVar9;
    uVar12 = uVar13;
  } while (uVar14 < 3);
  if (uVar14 != 0) {
    cVar5 = async_io_queue_pop_one(uVar9,param_2);
    if (cVar5 != '\0') {
      return 1;
    }
    uVar11 = *param_1;
    while (uVar11 != 0) {
      if (uVar11 != uVar9) {
        lVar4 = *(longlong *)(uVar11 + 0x38);
        if (*(char *)(uVar11 + 0x48) == '\0') {
          if ((ulonglong)((*(longlong *)(uVar11 + 0x30) - lVar4) - *(longlong *)(uVar11 + 0x20)) <
              0x8000000000000001) goto LAB_18006fff2;
          LOCK();
          plVar1 = (longlong *)(uVar11 + 0x30);
          lVar3 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if ((ulonglong)((lVar3 - *(longlong *)(uVar11 + 0x20)) - lVar4) < 0x8000000000000001)
          goto LAB_18006ffe7;
          LOCK();
          puVar2 = (ulonglong *)(uVar11 + 0x28);
          uVar8 = *puVar2;
          *puVar2 = *puVar2 + 1;
          UNLOCK();
          plVar1 = *(longlong **)(uVar11 + 0x60);
          lVar3 = *(longlong *)
                   (plVar1[3] +
                   (((uVar8 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5)
                    + plVar1[1] & *plVar1 - 1U) * 8);
          lVar4 = *(longlong *)(lVar3 + 8);
          *param_2 = *(undefined8 *)(lVar4 + (ulonglong)((uint)uVar8 & 0x1f) * 8);
          LOCK();
          plVar1 = (longlong *)(lVar4 + 0x108);
          lVar4 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (lVar4 == 0x1f) {
            *(undefined8 *)(lVar3 + 8) = 0;
            block_pool_release(*(undefined8 *)(uVar11 + 0x50));
          }
          bVar6 = true;
        }
        else {
          if (0x8000000000000000 <
              (ulonglong)((*(longlong *)(uVar11 + 0x30) - lVar4) - *(longlong *)(uVar11 + 0x20))) {
            LOCK();
            plVar1 = (longlong *)(uVar11 + 0x30);
            lVar3 = *plVar1;
            *plVar1 = *plVar1 + 1;
            UNLOCK();
            if (0x8000000000000000 < (ulonglong)((lVar3 - *(longlong *)(uVar11 + 0x20)) - lVar4)) {
              LOCK();
              puVar2 = (ulonglong *)(uVar11 + 0x28);
              uVar8 = *puVar2;
              *puVar2 = *puVar2 + 1;
              UNLOCK();
              plVar1 = *(longlong **)(uVar11 + 0x58);
              uVar12 = (ulonglong)((uint)uVar8 & 0x1f);
              lVar4 = *(longlong *)
                       (plVar1[2] + 8 +
                       (((uVar8 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10)
                        >> 5) + plVar1[1] & *plVar1 - 1U) * 0x10);
              *param_2 = *(undefined8 *)(lVar4 + uVar12 * 8);
              *(undefined1 *)((lVar4 - uVar12) + 0x12f) = 1;
              bVar6 = true;
              goto LAB_18006fff4;
            }
LAB_18006ffe7:
            LOCK();
            *(longlong *)(uVar11 + 0x38) = *(longlong *)(uVar11 + 0x38) + 1;
            UNLOCK();
          }
LAB_18006fff2:
          bVar6 = false;
        }
LAB_18006fff4:
        if (bVar6) {
          return 1;
        }
      }
      plVar1 = (longlong *)(uVar11 + 8);
      uVar11 = *plVar1 - 8;
      if (*plVar1 == 0) {
        uVar11 = uVar10;
      }
    }
  }
  return 0;
}



/* async_io_queue_pop_one @ 0x180070040 */

undefined8 async_io_queue_pop_one(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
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
      lVar5 = *(longlong *)
               (plVar1[3] +
               (((uVar4 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 8);
      lVar3 = *(longlong *)(lVar5 + 8);
      *param_2 = *(undefined8 *)(lVar3 + (ulonglong)((uint)uVar4 & 0x1f) * 8);
      LOCK();
      plVar1 = (longlong *)(lVar3 + 0x108);
      lVar3 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (lVar3 == 0x1f) {
        *(undefined8 *)(lVar5 + 8) = 0;
        block_pool_release(*(undefined8 *)(param_1 + 0x50));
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
      uVar6 = (ulonglong)((uint)uVar4 & 0x1f);
      lVar3 = *(longlong *)
               (plVar1[2] + 8 +
               (((uVar4 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 0x10);
      *param_2 = *(undefined8 *)(lVar3 + uVar6 * 8);
      *(undefined1 *)((lVar3 - uVar6) + 0x12f) = 1;
      return 1;
    }
  }
  LOCK();
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
  UNLOCK();
  return 0;
}



/* async_io_request_init_empty @ 0x1800703d0 */

undefined8 * async_io_request_init_empty(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<256>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = _guard_check_icall;
  param_1[0x2f] = 0;
  param_1[0x30] = _guard_check_icall;
  param_1[0x27] = 0xffffffffffffffff;
  param_1[0x24] = 0xffffffffffffffff;
  param_1[0x23] = 0xffffffffffffffff;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  return param_1;
}



/* async_request_chain_find @ 0x180070820 */

longlong async_request_chain_find(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    do {
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar2 == iVar4) {
        if (iVar2 != 0) {
          pbVar3 = *(byte **)(param_3 + 8);
          lVar5 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
          do {
            pbVar1 = pbVar3 + lVar5;
            iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
            if (iVar4 != 0) break;
            pbVar3 = pbVar3 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18007086e:
        if (iVar4 == 0) {
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_18007086e;
      param_2 = *(longlong *)(param_2 + 0x120);
    } while (param_2 != 0);
  }
  return 0;
}



/* async_io_request_destruct @ 0x180070890 */

void async_io_request_destruct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if ((code *)param_1[0x2f] != (code *)0x0) {
    (*(code *)param_1[0x2f])(param_1 + 0x2d,0,0,param_4,0xfffffffffffffffe);
  }
  if ((code *)param_1[0x2b] != (code *)0x0) {
    (*(code *)param_1[0x2b])(param_1 + 0x29,0,0);
  }
  *param_1 = rglString_base::vftable;
  return;
}



/* async_io_release_node_blocks @ 0x180070930 */

void async_io_release_node_blocks(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x318);
  if (param_2 != (longlong *)0x0) {
    *(undefined1 *)(param_2 + 4) = 0;
    *plVar1 = *plVar1 - param_2[1];
    plVar1[2] = plVar1[2] + param_2[1];
    plVar4 = (longlong *)plVar1[3];
    plVar3 = (longlong *)param_2[3];
    if ((longlong *)param_2[3] != plVar4) {
      do {
        plVar5 = plVar3;
        if ((plVar5 == (longlong *)0x0) || ((char)plVar5[4] != '\0')) break;
        lVar2 = param_2[2];
        plVar5[2] = lVar2;
        if (lVar2 != 0) {
          *(longlong **)(lVar2 + 0x18) = plVar5;
        }
        plVar5[1] = plVar5[1] + param_2[1];
        *param_2 = plVar1[0x28005];
        plVar1[0x28005] = (longlong)param_2;
        plVar4 = (longlong *)plVar1[3];
        plVar3 = (longlong *)plVar5[3];
        param_2 = plVar5;
      } while ((longlong *)plVar5[3] != plVar4);
    }
    plVar3 = (longlong *)param_2[2];
    while (((param_2 != plVar4 && (plVar3 != (longlong *)0x0)) && ((char)plVar3[4] == '\0'))) {
      lVar2 = plVar3[2];
      param_2[2] = lVar2;
      if (lVar2 != 0) {
        *(longlong **)(lVar2 + 0x18) = param_2;
      }
      param_2[1] = param_2[1] + plVar3[1];
      *plVar3 = plVar1[0x28005];
      plVar1[0x28005] = (longlong)plVar3;
      plVar4 = (longlong *)plVar1[3];
      plVar3 = (longlong *)param_2[2];
    }
  }
  return;
}



/* async_file_read_manager_destructor @ 0x1800732b0 */

void * async_file_read_manager_destructor(void *param_1,ulonglong param_2)

{
  async_file_read_manager_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* async_request_hash_clear_thunk @ 0x1800732f0 */

void async_request_hash_clear_thunk(void)

{
  async_request_hashmap_clear();
  return;
}



/* FUN_180073310 @ 0x180073310 */

void FUN_180073310(void)

{
  async_request_hashmap_clear();
  return;
}



/* async_read_allocate_buffers @ 0x180073330 */

undefined8
async_read_allocate_buffers(longlong param_1,longlong param_2,longlong *param_3,longlong *param_4,
             longlong *param_5)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined7 uVar7;
  
  lVar3 = 0;
  if (*(longlong *)(param_2 + 0x128) != 0) {
    *param_3 = *(longlong *)(param_2 + 0x128);
    lVar3 = *(longlong *)(param_2 + 0x128);
  }
  lVar1 = *(longlong *)(param_2 + 0x130);
  uVar4 = 0;
  if (lVar1 == 0) {
    if (lVar3 == 0) {
      uVar4 = *(ulonglong *)(param_2 + 0x120);
    }
  }
  else {
    uVar4 = *(ulonglong *)(param_2 + 0x120);
    if (lVar3 == 0) {
      uVar4 = uVar4 + *(longlong *)(param_2 + 0x138);
    }
  }
  *(undefined8 *)(param_2 + 0x1a0) = 0;
  *(undefined8 *)(param_2 + 0x198) = 0;
  *(undefined8 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x188) = 0;
  uVar5 = (*(longlong *)(param_2 + 0x120) - (*(ulonglong *)(param_2 + 0x118) & 0xfffffffffffff000))
          + *(ulonglong *)(param_2 + 0x118);
  uVar6 = uVar5 & 0xfffffffffffff000;
  lVar3 = (-(uint)((uVar5 & 0xfff) != 0) & 0x1000) + uVar6;
  if (*(ulonglong *)(param_1 + 0x360) < uVar4) {
    uVar7 = (undefined7)(uVar6 >> 8);
    if (lVar1 == 0) {
      if (*param_3 == 0) {
        lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3,CONCAT71(uVar7,3));
        *param_3 = lVar3;
        *(longlong *)(param_2 + 0x198) = lVar3;
        *param_5 = *param_3;
      }
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3,CONCAT71(uVar7,3));
      *param_4 = lVar3;
      *(longlong *)(param_2 + 0x198) = lVar3;
      *param_5 = *param_4;
      if (*param_3 == 0) {
        lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,*(undefined8 *)(param_2 + 0x138),3);
        *param_3 = lVar3;
        *(longlong *)(param_2 + 0x1a0) = lVar3;
      }
    }
  }
  else if (lVar1 == 0) {
    if (*param_3 == 0) {
      plVar2 = (longlong *)freelist_allocator_best_fit_alloc(param_1,lVar3);
      *(longlong **)(param_2 + 400) = plVar2;
      if (plVar2 == (longlong *)0x0) goto LAB_18007350f;
      lVar3 = *(longlong *)(param_1 + 800) + *plVar2;
      *param_3 = lVar3;
      *param_5 = lVar3;
    }
  }
  else {
    plVar2 = (longlong *)freelist_allocator_best_fit_alloc(param_1,lVar3);
    *(longlong **)(param_2 + 0x188) = plVar2;
    if (plVar2 == (longlong *)0x0) {
LAB_18007350f:
      async_io_release_node_blocks(param_1,*(undefined8 *)(param_2 + 0x188));
      async_io_release_node_blocks(param_1,*(undefined8 *)(param_2 + 400));
      return 0;
    }
    lVar3 = *plVar2 + *(longlong *)(param_1 + 800);
    *param_4 = lVar3;
    *param_5 = lVar3;
    if (*param_3 == 0) {
      plVar2 = (longlong *)freelist_allocator_best_fit_alloc(param_1,*(undefined8 *)(param_2 + 0x138));
      *(longlong **)(param_2 + 400) = plVar2;
      if (plVar2 == (longlong *)0x0) goto LAB_18007350f;
      *param_3 = *plVar2 + *(longlong *)(param_1 + 800);
    }
  }
  return 1;
}



/* async_file_read_manager_destruct @ 0x180073570 */

void async_file_read_manager_destruct(undefined8 *param_1)

{
  *param_1 = rglAsync_file_read_manager::vftable;
  async_request_hashmap_clear();
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  anim_memory_manager_destroy(param_1 + 2);
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  return;
}



/* async_read_memory_pool_warning @ 0x180073600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void async_read_memory_pool_warning(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  bool bVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  longlong *plVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  uint uVar18;
  int iVar19;
  longlong *plVar20;
  undefined8 *puVar22;
  undefined8 *puVar23;
  longlong lVar24;
  code *pcVar25;
  longlong *plVar26;
  char *_Src;
  ulonglong uVar27;
  undefined1 auStack_278 [32];
  ulonglong local_258;
  undefined8 *local_248;
  longlong *local_240;
  longlong local_238;
  longlong local_230;
  undefined1 local_228;
  undefined8 local_218;
  int iStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined **local_1f8;
  byte *local_1f0;
  int local_1e8;
  byte local_1e0 [256];
  undefined8 local_e0;
  ulonglong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined1 local_b8;
  undefined1 local_b0 [16];
  code *local_a0;
  code *local_98;
  undefined8 local_90 [2];
  code *local_80;
  code *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  ulonglong uVar21;
  
  local_208 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  cVar11 = *(char *)(*(longlong *)(param_1 + 0x3f0) + 0x58);
  do {
    if ((cVar11 == '\0') || (uVar21 = 0, *(char *)(param_1 + 0x408) != '\0')) {
      return;
    }
    local_1f8 = rglConstString<256>::vftable;
    local_1f0 = local_1e0;
    local_1e8 = 0;
    local_1e0[0] = 0;
    local_a0 = (code *)0x0;
    local_98 = _guard_check_icall;
    local_248 = local_90;
    local_80 = (code *)0x0;
    local_78 = _guard_check_icall;
    local_c0 = -1;
    local_d8 = 0xffffffffffffffff;
    local_e0 = 0xffffffffffffffff;
    local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    lVar15 = *(longlong *)(param_1 + 0x3d0);
    lVar16 = *(longlong *)(param_1 + 0x3d8) - lVar15;
    lVar12 = lVar16 >> 0x3f;
    if (lVar16 / 0x1a8 + lVar12 == lVar12) {
      cVar11 = asyncio_consume_from_producers(param_1 + 0xd0,&local_1f8);
      if (cVar11 == '\0') {
        lVar15 = param_1 + 0x380;
        local_228 = 0;
        local_230 = lVar15;
        iVar19 = _Mtx_lock(lVar15);
        if (iVar19 != 0) {
          std::_Throw_C_error(iVar19);
        }
        local_228 = 1;
        lVar12 = _Xtime_get_ticks();
        lVar16 = (lVar12 + 50000) * 100;
        lVar12 = lVar16 / 1000000000;
        local_48 = (int)lVar12;
        iStack_210 = (int)lVar16 + local_48 * -1000000000;
        local_218._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
        uStack_44 = local_218._4_4_;
        uStack_3c = uStack_20c;
        local_218 = lVar12;
        iStack_40 = iStack_210;
        iVar19 = _Mtx_current_owns(lVar15);
        if (iVar19 == 0) {
          std::_Throw_Cpp_error(4);
        }
        uVar18 = _Cnd_timedwait(param_1 + 0x338,lVar15,&local_48);
        if ((uVar18 & 0xfffffffd) != 0) {
          std::_Throw_C_error(uVar18);
        }
        cVar11 = asyncio_consume_from_producers(param_1 + 0xd0,&local_1f8);
        if (cVar11 == '\0') {
          iVar19 = _Mtx_unlock(lVar15);
          if (iVar19 != 0) {
            std::_Throw_C_error(iVar19);
          }
          bVar9 = false;
        }
        else {
          iVar19 = _Mtx_unlock();
          if (iVar19 != 0) {
            std::_Throw_C_error(iVar19);
          }
          bVar9 = true;
        }
      }
      else {
        bVar9 = true;
      }
    }
    else {
      local_1e8 = *(int *)(lVar15 + 0x10);
      _Src = "";
      if (*(char **)(lVar15 + 8) != (char *)0x0) {
        _Src = *(char **)(lVar15 + 8);
      }
      strcpy_s((char *)local_1f0,0x100,_Src);
      local_e0 = *(undefined8 *)(lVar15 + 0x118);
      local_d8 = *(ulonglong *)(lVar15 + 0x120);
      local_d0 = *(longlong *)(lVar15 + 0x128);
      local_c8 = *(longlong *)(lVar15 + 0x130);
      local_c0 = *(longlong *)(lVar15 + 0x138);
      local_b8 = *(undefined1 *)(lVar15 + 0x140);
      if (local_b0 != (undefined1 *)(lVar15 + 0x148)) {
        if (local_a0 != (code *)0x0) {
          (*local_a0)(local_b0,0,0);
        }
        pcVar25 = (code *)0x0;
        if (*(code **)(lVar15 + 0x158) != (code *)0x0) {
          (**(code **)(lVar15 + 0x158))(local_b0,(undefined1 *)(lVar15 + 0x148),1);
          pcVar25 = *(code **)(lVar15 + 0x158);
        }
        local_98 = *(code **)(lVar15 + 0x160);
        local_a0 = pcVar25;
      }
      if (local_90 != (undefined8 *)(lVar15 + 0x168)) {
        if (local_80 != (code *)0x0) {
          (*local_80)(local_90,0,0);
        }
        pcVar25 = (code *)0x0;
        if (*(code **)(lVar15 + 0x178) != (code *)0x0) {
          (**(code **)(lVar15 + 0x178))(local_90,(undefined8 *)(lVar15 + 0x168),1);
          pcVar25 = *(code **)(lVar15 + 0x178);
        }
        local_78 = *(code **)(lVar15 + 0x180);
        local_80 = pcVar25;
      }
      local_70 = *(undefined8 *)(lVar15 + 0x188);
      local_68 = *(undefined8 *)(lVar15 + 400);
      local_60 = *(undefined8 *)(lVar15 + 0x198);
      local_58 = *(undefined8 *)(lVar15 + 0x1a0);
      *(longlong *)(param_1 + 0x3d8) = *(longlong *)(param_1 + 0x3d8) + -0x1a8;
      async_io_request_destruct();
      bVar9 = true;
    }
    plVar5 = *(longlong **)(param_1 + 200);
    if ((undefined **)*plVar5 == rglAsync_file_read_manager_windows::vftable) {
      cVar11 = async_io_dequeue_completed(plVar5 + 2,&local_240);
      while (cVar11 != '\0') {
        plVar26 = (longlong *)plVar5[99];
        if (local_240 != (longlong *)0x0) {
          *(undefined1 *)(local_240 + 4) = 0;
          *plVar26 = *plVar26 - local_240[1];
          plVar26[2] = plVar26[2] + local_240[1];
          plVar20 = (longlong *)local_240[3];
          plVar17 = (longlong *)plVar26[3];
          plVar13 = local_240;
          if (plVar20 != plVar17) {
            do {
              if ((plVar20 == (longlong *)0x0) || ((char)plVar20[4] != '\0')) break;
              lVar15 = plVar13[2];
              plVar20[2] = lVar15;
              if (lVar15 != 0) {
                *(longlong **)(lVar15 + 0x18) = plVar20;
              }
              plVar20[1] = plVar20[1] + plVar13[1];
              *plVar13 = plVar26[0x28005];
              plVar26[0x28005] = (longlong)plVar13;
              plVar1 = plVar20 + 3;
              plVar17 = (longlong *)plVar26[3];
              plVar13 = plVar20;
              plVar20 = (longlong *)*plVar1;
            } while ((longlong *)*plVar1 != plVar17);
          }
          plVar20 = (longlong *)plVar13[2];
          while (((plVar13 != plVar17 && (plVar20 != (longlong *)0x0)) && ((char)plVar20[4] == '\0')
                 )) {
            lVar15 = plVar20[2];
            plVar13[2] = lVar15;
            if (lVar15 != 0) {
              *(longlong **)(lVar15 + 0x18) = plVar13;
            }
            plVar13[1] = plVar13[1] + plVar20[1];
            *plVar20 = plVar26[0x28005];
            plVar26[0x28005] = (longlong)plVar20;
            plVar17 = (longlong *)plVar26[3];
            plVar20 = (longlong *)plVar13[2];
          }
        }
        cVar11 = async_io_dequeue_completed(plVar5 + 2,&local_240);
      }
    }
    else {
      (*(code *)((undefined **)*plVar5)[3])(plVar5);
    }
    if (bVar9) {
      plVar5 = *(longlong **)(param_1 + 200);
      uVar27 = uVar21;
      if (0 < local_1e8) {
        do {
          uVar27 = uVar27 * 0x1f + (longlong)(char)local_1f0[uVar21];
          uVar18 = (int)uVar21 + 1;
          uVar21 = (ulonglong)uVar18;
        } while ((int)uVar18 < local_1e8);
      }
      plVar26 = (longlong *)plVar5[0x67];
      for (lVar15 = plVar26[uVar27 % (ulonglong)*(uint *)(plVar5 + 0x68)]; lVar15 != 0;
          lVar15 = *(longlong *)(lVar15 + 0x120)) {
        iVar19 = *(int *)(lVar15 + 0x10);
        if (local_1e8 == iVar19) {
          if (local_1e8 != 0) {
            pbVar14 = local_1f0;
            do {
              pbVar3 = pbVar14 + (*(longlong *)(lVar15 + 8) - (longlong)local_1f0);
              iVar19 = (uint)*pbVar14 - (uint)*pbVar3;
              if (iVar19 != 0) break;
              pbVar14 = pbVar14 + 1;
            } while (*pbVar3 != 0);
          }
LAB_180073bae:
          if (iVar19 == 0) {
            if (lVar15 != 0) {
              lVar12 = plVar5[0x68];
              goto LAB_180073bd2;
            }
            break;
          }
        }
        else if (local_1e8 == 0) goto LAB_180073bae;
      }
      lVar12 = plVar5[0x68];
      lVar15 = plVar26[lVar12];
LAB_180073bd2:
      if ((lVar15 != plVar26[lVar12]) && (lVar15 = *(longlong *)(lVar15 + 0x118), lVar15 != 0)) {
LAB_180073de2:
        if (local_c8 == 0) {
          uVar21 = 0;
          if (local_d0 == 0) {
            uVar21 = local_d8;
          }
        }
        else {
          uVar21 = local_d8;
          if (local_d0 == 0) {
            uVar21 = local_d8 + local_c0;
          }
        }
        LOCK();
        plVar5 = (longlong *)(param_1 + 0x3f8);
        lVar12 = *plVar5;
        *plVar5 = *plVar5 + uVar21;
        UNLOCK();
        LOCK();
        piVar2 = (int *)(param_1 + 0x400);
        iVar19 = *piVar2;
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        puVar22 = *(undefined8 **)(param_1 + 200);
        uVar27 = puVar22[0x6c];
        iVar4 = *(int *)(param_1 + 0x404);
        if (uVar27 < uVar21) {
          pbVar14 = &DAT_180a6d643;
          if (local_1f0 != (byte *)0x0) {
            pbVar14 = local_1f0;
          }
          local_258 = uVar27;
          log_message_default(DAT_180d91db0,
                        "Performance warning read %lu byte from %s is bigger than memory pool limit %lu\n"
                        ,uVar21,pbVar14);
          puVar22 = *(undefined8 **)(param_1 + 200);
          if (uVar21 <= uVar27) goto LAB_180073e8f;
LAB_180073e99:
          cVar11 = (**(code **)*puVar22)(puVar22,lVar15,&local_1f8);
          if (cVar11 == '\0') goto LAB_180073eb0;
        }
        else {
LAB_180073e8f:
          if ((lVar12 + uVar21 <= uVar27) && ((longlong)iVar19 + 1U <= (ulonglong)(longlong)iVar4))
          goto LAB_180073e99;
LAB_180073eb0:
          LOCK();
          *(longlong *)(param_1 + 0x3f8) = *(longlong *)(param_1 + 0x3f8) - uVar21;
          UNLOCK();
          LOCK();
          *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + -1;
          UNLOCK();
          async_request_vector_push_back(param_1 + 0x3d0,&local_1f8);
LAB_180073fd4:
          pcVar25 = *(code **)(**(longlong **)(param_1 + 200) + 0x28);
          if (pcVar25 != _guard_check_icall) {
            (*pcVar25)();
          }
          Sleep(1);
        }
        pcVar25 = *(code **)(**(longlong **)(param_1 + 200) + 0x20);
        if (pcVar25 != _guard_check_icall) {
          (*pcVar25)();
        }
        goto LAB_180074025;
      }
      if (*(int *)((longlong)plVar5 + 0x32c) < (int)plVar5[0x65]) {
        puVar22 = (undefined8 *)*plVar26;
        plVar20 = plVar26;
        if (puVar22 == (undefined8 *)0x0) {
          plVar20 = plVar26 + 1;
          puVar22 = (undefined8 *)*plVar20;
          if (puVar22 == (undefined8 *)0x0) {
            do {
              plVar20 = plVar20 + 1;
              puVar22 = (undefined8 *)*plVar20;
            } while (puVar22 == (undefined8 *)0x0);
            lVar12 = plVar5[0x68];
          }
        }
        if (puVar22 != (undefined8 *)plVar26[lVar12]) {
          do {
            plVar26 = plVar20;
            if (*(int *)(puVar22[0x23] + 0x120) == 0) {
              uVar6 = puVar22[0x23];
              *(int *)(plVar5 + 0x65) = (int)plVar5[0x65] + -1;
              (**(code **)(*plVar5 + 0x10))(plVar5,uVar6);
              puVar23 = (undefined8 *)puVar22[0x24];
              while (puVar23 == (undefined8 *)0x0) {
                plVar26 = plVar26 + 1;
                puVar23 = (undefined8 *)*plVar26;
              }
              puVar7 = (undefined8 *)*plVar20;
              puVar8 = (undefined8 *)puVar7[0x24];
              if (puVar7 == puVar22) {
                *plVar20 = (longlong)puVar8;
              }
              else {
                for (; puVar8 != puVar22; puVar8 = (undefined8 *)puVar8[0x24]) {
                  puVar7 = puVar8;
                }
                puVar7[0x24] = puVar8[0x24];
              }
              *puVar22 = rglString_base::vftable;
              local_248 = puVar22;
              FUN_18074b280(puVar22);
              plVar5[0x69] = plVar5[0x69] + -1;
            }
            else {
              puVar23 = (undefined8 *)puVar22[0x24];
              while (puVar23 == (undefined8 *)0x0) {
                plVar26 = plVar26 + 1;
                puVar23 = (undefined8 *)*plVar26;
              }
            }
            puVar22 = puVar23;
            plVar20 = plVar26;
          } while (puVar23 != *(undefined8 **)(plVar5[0x67] + plVar5[0x68] * 8));
        }
      }
      plVar26 = (longlong *)(param_1 + 0x3d0);
      lVar15 = 0;
      plVar5 = *(longlong **)(param_1 + 200);
      if (*(int *)((longlong)plVar5 + 0x32c) < (int)plVar5[0x65]) {
        uVar21 = *(ulonglong *)(param_1 + 0x3d8);
        if (uVar21 < *(ulonglong *)(param_1 + 0x3e0)) {
          *(ulonglong *)(param_1 + 0x3d8) = uVar21 + 0x1a8;
          async_io_request_copy_construct(uVar21,&local_1f8);
        }
        else {
          lVar12 = *plVar26;
          lVar16 = (longlong)(uVar21 - lVar12) / 0x1a8;
          if (lVar16 == 0) {
            lVar16 = 1;
LAB_180073f3c:
            lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x1a8,*(undefined1 *)(param_1 + 1000));
            uVar21 = *(ulonglong *)(param_1 + 0x3d8);
            lVar12 = *plVar26;
          }
          else {
            lVar16 = lVar16 * 2;
            if (lVar16 != 0) goto LAB_180073f3c;
          }
          asyncio_request_array_construct(&local_238,lVar12,uVar21,lVar15);
          lVar10 = local_238;
          async_io_request_copy_construct(local_238,&local_1f8);
          lVar12 = *(longlong *)(param_1 + 0x3d8);
          lVar24 = *plVar26;
          if (lVar24 != lVar12) {
            do {
              async_io_request_destruct(lVar24);
              lVar24 = lVar24 + 0x1a8;
            } while (lVar24 != lVar12);
            lVar24 = *plVar26;
          }
          if (lVar24 != 0) {
            FUN_18074b280(lVar24);
          }
          *plVar26 = lVar15;
          *(longlong *)(param_1 + 0x3d8) = lVar10 + 0x1a8;
          *(longlong *)(param_1 + 0x3e0) = lVar16 * 0x1a8 + lVar15;
        }
        goto LAB_180073fd4;
      }
      *(int *)(plVar5 + 0x65) = (int)plVar5[0x65] + 1;
      lVar15 = (**(code **)(*plVar5 + 8))(plVar5,&local_1f8);
      if (lVar15 != 0) goto LAB_180073de2;
      (*local_78)(local_90);
      local_248 = local_90;
      if (local_80 != (code *)0x0) {
        (*local_80)(local_90,0,0);
      }
      local_248 = (undefined8 *)local_b0;
      if (local_a0 != (code *)0x0) {
        (*local_a0)(local_b0,0,0);
      }
    }
    else {
      pcVar25 = *(code **)(**(longlong **)(param_1 + 200) + 0x28);
      if (pcVar25 != _guard_check_icall) {
        (*pcVar25)();
      }
LAB_180074025:
      local_248 = local_90;
      if (local_80 != (code *)0x0) {
        (*local_80)(local_90,0,0);
      }
      local_248 = (undefined8 *)local_b0;
      if (local_a0 != (code *)0x0) {
        (*local_a0)(local_b0,0,0);
      }
    }
    cVar11 = *(char *)(*(longlong *)(param_1 + 0x3f0) + 0x58);
  } while( true );
}



/* async_request_hashmap_clear @ 0x180074120 */

void async_request_hashmap_clear(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar6 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[0x24];
        *puVar4 = rglString_base::vftable;
        FUN_18074b280();
        puVar4 = puVar3;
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



/* async_request_vector_push_back @ 0x1800741e0 */

void async_request_vector_push_back(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar4 = param_1[1];
  if (uVar4 < (ulonglong)param_1[2]) {
    param_1[1] = uVar4 + 0x1a8;
    async_io_request_copy_construct(uVar4);
    return;
  }
  lVar5 = *param_1;
  lVar3 = (longlong)(uVar4 - lVar5) / 0x1a8;
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) {
      lVar1 = 0;
      goto LAB_18007427f;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x1a8,(char)param_1[3]);
  uVar4 = param_1[1];
  lVar5 = *param_1;
LAB_18007427f:
  asyncio_request_array_construct(&local_res8,lVar5,uVar4,lVar1);
  async_io_request_copy_construct(local_res8,param_2);
  lVar5 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar5) {
    do {
      async_io_request_destruct(lVar2);
      lVar2 = lVar2 + 0x1a8;
    } while (lVar2 != lVar5);
    lVar2 = *param_1;
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  *param_1 = lVar1;
  param_1[1] = local_res8 + 0x1a8;
  param_1[2] = lVar3 * 0x1a8 + lVar1;
  return;
}



/* async_io_request_copy_construct @ 0x180074310 */

longlong async_io_request_copy_construct(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  const_string_256_init();
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(param_2 + 0x140);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(code **)(param_1 + 0x160) = _guard_check_icall;
  if (param_1 + 0x148 != param_2 + 0x148) {
    uVar1 = 0;
    if (*(code **)(param_2 + 0x158) != (code *)0x0) {
      (**(code **)(param_2 + 0x158))(param_1 + 0x148,param_2 + 0x148,1,param_4,uVar2);
      uVar1 = *(undefined8 *)(param_2 + 0x158);
    }
    *(undefined8 *)(param_1 + 0x158) = uVar1;
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  }
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(code **)(param_1 + 0x180) = _guard_check_icall;
  if (param_1 + 0x168 != param_2 + 0x168) {
    uVar2 = 0;
    if (*(code **)(param_2 + 0x178) != (code *)0x0) {
      (**(code **)(param_2 + 0x178))(param_1 + 0x168,param_2 + 0x168,1);
      uVar2 = *(undefined8 *)(param_2 + 0x178);
    }
    *(undefined8 *)(param_1 + 0x178) = uVar2;
    *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x180);
  }
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  return param_1;
}



/* asyncio_slot_freelist_push @ 0x180074a20 */

void asyncio_slot_freelist_push(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  LOCK();
  piVar1 = (int *)(param_2 + 0x3530);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -0x80000000;
  UNLOCK();
  if (iVar2 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    do {
      *(longlong *)(param_2 + 0x3538) = lVar4;
      *(undefined4 *)(param_2 + 0x3530) = 1;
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
      piVar1 = (int *)(param_2 + 0x3530);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 0x7fffffff;
      UNLOCK();
      lVar4 = lVar3;
    } while (iVar2 == 1);
  }
  return;
}



/* asyncio_consume_from_producers @ 0x180074a70 */

undefined8 asyncio_consume_from_producers(ulonglong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar13 = 0;
  uVar7 = *param_1;
  uVar8 = uVar13;
  uVar10 = uVar13;
  uVar12 = uVar13;
  do {
    uVar9 = uVar8;
    uVar6 = 0;
    uVar11 = uVar10;
    if (uVar7 == 0) break;
    uVar6 = *(longlong *)(uVar7 + 0x20) - *(longlong *)(uVar7 + 0x28);
    if ((ulonglong)(*(longlong *)(uVar7 + 0x28) - *(longlong *)(uVar7 + 0x20)) < 0x8000000000000001)
    {
      uVar6 = uVar13;
    }
    if ((uVar6 != 0) && (uVar12 = uVar12 + 1, uVar9 = uVar7, uVar11 = uVar6, uVar6 <= uVar10)) {
      uVar9 = uVar8;
      uVar11 = uVar10;
    }
    plVar1 = (longlong *)(uVar7 + 8);
    uVar7 = *plVar1 - 8;
    if (*plVar1 == 0) {
      uVar7 = uVar13;
    }
    uVar8 = uVar9;
    uVar6 = uVar7;
    uVar10 = uVar11;
  } while (uVar12 < 3);
  if (uVar12 != 0) {
    cVar5 = asyncio_producer_dequeue(uVar9,param_2,uVar6,uVar11,0xfffffffffffffffe);
    if (cVar5 != '\0') {
      return 1;
    }
    uVar7 = *param_1;
    while (uVar7 != 0) {
      if (uVar7 != uVar9) {
        if (*(char *)(uVar7 + 0x48) == '\0') {
          cVar5 = asyncio_producer_consume(uVar7,param_2);
        }
        else {
          if (0x8000000000000000 <
              (ulonglong)
              ((*(longlong *)(uVar7 + 0x30) - *(longlong *)(uVar7 + 0x38)) -
              *(longlong *)(uVar7 + 0x20))) {
            LOCK();
            plVar1 = (longlong *)(uVar7 + 0x30);
            lVar3 = *plVar1;
            *plVar1 = *plVar1 + 1;
            UNLOCK();
            if (0x8000000000000000 <
                (ulonglong)((lVar3 - *(longlong *)(uVar7 + 0x20)) - *(longlong *)(uVar7 + 0x38))) {
              LOCK();
              puVar2 = (ulonglong *)(uVar7 + 0x28);
              uVar8 = *puVar2;
              *puVar2 = *puVar2 + 1;
              UNLOCK();
              plVar1 = *(longlong **)(uVar7 + 0x58);
              lVar4 = *(longlong *)
                       (plVar1[2] + 8 +
                       (((uVar8 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10)
                        >> 5) + plVar1[1] & *plVar1 - 1U) * 0x10);
              uVar8 = (ulonglong)((uint)uVar8 & 0x1f);
              lVar3 = uVar8 * 0x1a8 + lVar4;
              asyncio_request_copy(param_2,lVar3);
              async_io_request_destruct(lVar3);
              *(undefined1 *)((lVar4 - uVar8) + 0x352f) = 1;
              cVar5 = '\x01';
              goto LAB_180074c0d;
            }
            LOCK();
            *(longlong *)(uVar7 + 0x38) = *(longlong *)(uVar7 + 0x38) + 1;
            UNLOCK();
          }
          cVar5 = '\0';
        }
LAB_180074c0d:
        if (cVar5 != '\0') {
          return 1;
        }
      }
      plVar1 = (longlong *)(uVar7 + 8);
      uVar7 = *plVar1 - 8;
      if (*plVar1 == 0) {
        uVar7 = uVar13;
      }
    }
  }
  return 0;
}



/* asyncio_producer_enqueue @ 0x180074c50 */

undefined8 asyncio_producer_enqueue(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  if ((uVar1 & 0x1f) != 0) {
    async_io_request_copy_construct((ulonglong)((uint)uVar1 & 0x1f) * 0x1a8 + *(longlong *)(param_1 + 0x40));
LAB_180074d8b:
    *(ulonglong *)(param_1 + 0x20) = uVar1 + 1;
    return 1;
  }
  if ((0x8000000000000000 < (*(longlong *)(param_1 + 0x28) - uVar1) - 0x20) &&
     (plVar2 = *(longlong **)(param_1 + 0x60), plVar2 != (longlong *)0x0)) {
    uVar4 = *plVar2 - 1U & plVar2[1] + 1U;
    puVar5 = *(ulonglong **)(plVar2[3] + uVar4 * 8);
    if ((*puVar5 == 1) || (puVar5[1] == 0)) {
      *puVar5 = uVar1;
      plVar2[1] = uVar4;
    }
    else {
      cVar3 = producer_grow_block_order(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      plVar2 = *(longlong **)(param_1 + 0x60);
      uVar4 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar5 = *(ulonglong **)(plVar2[3] + uVar4 * 8);
      *puVar5 = uVar1;
      plVar2[1] = uVar4;
    }
    uVar4 = asyncio_slot_pool_alloc(*(undefined8 *)(param_1 + 0x50));
    if (uVar4 != 0) {
      *(undefined8 *)(uVar4 + 0x3508) = 0;
      async_io_request_copy_construct(uVar4,param_2,param_3,param_4,uVar6);
      puVar5[1] = uVar4;
      *(ulonglong *)(param_1 + 0x40) = uVar4;
      goto LAB_180074d8b;
    }
    plVar2 = *(longlong **)(param_1 + 0x60);
    plVar2[1] = *plVar2 - 1U & plVar2[1] - 1U;
    puVar5[1] = 0;
  }
  return 0;
}



/* asyncio_producer_dequeue @ 0x180074da0 */

undefined8 asyncio_producer_dequeue(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar7 = asyncio_producer_consume();
  }
  else {
    if (0x8000000000000000 <
        (ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20))) {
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
        lVar5 = plVar1[2];
        lVar6 = *(longlong *)
                 (lVar5 + 8 +
                 (((uVar4 & 0xffffffffffffffe0) - *(longlong *)(lVar5 + plVar1[1] * 0x10) >> 5) +
                  plVar1[1] & *plVar1 - 1U) * 0x10);
        uVar8 = (ulonglong)((uint)uVar4 & 0x1f);
        lVar3 = uVar8 * 0x1a8 + lVar6;
        asyncio_request_copy(param_2,lVar3,plVar1,lVar5,0xfffffffffffffffe,lVar6,uVar4);
        async_io_request_destruct(lVar3);
        *(undefined1 *)((lVar6 - uVar8) + 0x352f) = 1;
        return 1;
      }
      LOCK();
      *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
      UNLOCK();
    }
    uVar7 = 0;
  }
  return uVar7;
}



/* asyncio_slot_pool_alloc @ 0x180074eb0 */

longlong asyncio_slot_pool_alloc(longlong param_1)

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
       (lVar6 = uVar4 * 0x3548 + *(longlong *)(param_1 + 0x18), lVar6 != 0)) {
      return lVar6;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x28);
LAB_180074ee7:
  do {
    lVar9 = lVar6;
    if (lVar9 == 0) {
LAB_180074f86:
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x3548,10);
      if (lVar6 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar6 + 0x3500) = 0;
      *(undefined8 *)(lVar6 + 0x3508) = 0;
      *(undefined4 *)(lVar6 + 0x3530) = 0;
      *(undefined8 *)(lVar6 + 0x3538) = 0;
      *(undefined2 *)(lVar6 + 0x3540) = 0x100;
      return lVar6;
    }
    puVar2 = (uint *)(lVar9 + 0x3530);
    uVar5 = *puVar2;
    if ((uVar5 & 0x7fffffff) == 0) {
LAB_180074f67:
      lVar6 = *(longlong *)(param_1 + 0x28);
      goto LAB_180074ee7;
    }
    LOCK();
    uVar3 = *puVar2;
    if (uVar5 == uVar3) {
      *puVar2 = uVar5 + 1;
    }
    UNLOCK();
    if (uVar5 != uVar3) goto LAB_180074f67;
    LOCK();
    lVar6 = *(longlong *)(param_1 + 0x28);
    bVar10 = lVar9 == lVar6;
    if (bVar10) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(lVar9 + 0x3538);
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
      goto LAB_180074f86;
    }
    LOCK();
    uVar5 = *puVar2;
    *puVar2 = *puVar2 - 1;
    UNLOCK();
    if (uVar5 == 0x80000001) {
      lVar8 = *(longlong *)(param_1 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x3538) = lVar8;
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



/* asyncio_slot_mark_done @ 0x180074fe0 */

void asyncio_slot_mark_done(longlong *param_1)

{
  async_io_request_destruct((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x1a8 + *param_1);
  *(undefined1 *)((*param_1 - (ulonglong)(*(uint *)(param_1 + 1) & 0x1f)) + 0x352f) = 1;
  return;
}



/* asyncio_producer_consume @ 0x180075020 */

ulonglong asyncio_producer_consume(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar8 = (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
          *(longlong *)(param_1 + 0x20);
  if (0x8000000000000000 < uVar8) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar5 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    uVar8 = *(ulonglong *)(param_1 + 0x20);
    if (0x8000000000000000 < (lVar5 - uVar8) - *(longlong *)(param_1 + 0x38)) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x60);
      uVar11 = (uVar8 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5;
      lVar5 = *(longlong *)(plVar1[3] + (plVar1[1] + uVar11 & *plVar1 - 1U) * 8);
      uVar6 = *(ulonglong *)(lVar5 + 8);
      lVar10 = (ulonglong)((uint)uVar8 & 0x1f) * 0x1a8 + uVar6;
      lVar7 = *(longlong *)(param_1 + 0x50);
      asyncio_request_copy(param_2,lVar10,uVar11,plVar1,0xfffffffffffffffe,uVar6,uVar8,lVar5);
      async_io_request_destruct(lVar10);
      LOCK();
      puVar2 = (ulonglong *)(uVar6 + 0x3508);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      if (uVar8 == 0x1f) {
        *(undefined8 *)(lVar5 + 8) = 0;
        LOCK();
        puVar3 = (uint *)(uVar6 + 0x3530);
        uVar4 = *puVar3;
        *puVar3 = *puVar3 + 0x80000000;
        UNLOCK();
        uVar8 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar11 = *(ulonglong *)(lVar7 + 0x28);
          do {
            *(ulonglong *)(uVar6 + 0x3538) = uVar11;
            *(undefined4 *)(uVar6 + 0x3530) = 1;
            puVar2 = (ulonglong *)(lVar7 + 0x28);
            LOCK();
            uVar9 = *puVar2;
            bVar12 = uVar11 == uVar9;
            if (bVar12) {
              *puVar2 = uVar6;
              uVar9 = uVar11;
            }
            UNLOCK();
            uVar8 = uVar9;
            if (bVar12) break;
            LOCK();
            puVar3 = (uint *)(uVar6 + 0x3530);
            uVar4 = *puVar3;
            uVar8 = (ulonglong)uVar4;
            *puVar3 = *puVar3 + 0x7fffffff;
            UNLOCK();
            uVar11 = uVar9;
          } while (uVar4 == 1);
        }
      }
      return CONCAT71((int7)(uVar8 >> 8),1);
    }
    LOCK();
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    UNLOCK();
  }
  return uVar8 & 0xffffffffffffff00;
}



/* asyncio_slot_pool_release @ 0x1800751a0 */

void asyncio_slot_pool_release(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  async_io_request_destruct((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x1a8 + *param_1);
  LOCK();
  plVar1 = (longlong *)(*param_1 + 0x3508);
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (lVar4 == 0x1f) {
    *(undefined8 *)(param_1[2] + 8) = 0;
    lVar4 = *param_1;
    lVar5 = param_1[3];
    LOCK();
    piVar2 = (int *)(lVar4 + 0x3530);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -0x80000000;
    UNLOCK();
    if (iVar3 == 0) {
      lVar7 = *(longlong *)(lVar5 + 0x28);
      do {
        *(longlong *)(lVar4 + 0x3538) = lVar7;
        *(undefined4 *)(lVar4 + 0x3530) = 1;
        plVar1 = (longlong *)(lVar5 + 0x28);
        LOCK();
        lVar6 = *plVar1;
        bVar8 = lVar7 == lVar6;
        if (bVar8) {
          *plVar1 = lVar4;
          lVar6 = lVar7;
        }
        UNLOCK();
        if (bVar8) {
          return;
        }
        LOCK();
        piVar2 = (int *)(lVar4 + 0x3530);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + 0x7fffffff;
        UNLOCK();
        lVar7 = lVar6;
      } while (iVar3 == 1);
    }
  }
  return;
}



/* asyncio_request_copy @ 0x180075240 */

longlong asyncio_request_copy(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char *_Src;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s(*(char **)(param_1 + 8),0x100,_Src);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  lVar1 = param_1 + 0x148;
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(param_2 + 0x140);
  if (lVar1 != param_2 + 0x148) {
    if (*(code **)(param_1 + 0x158) != (code *)0x0) {
      (**(code **)(param_1 + 0x158))(lVar1,0,0);
    }
    callable_move_construct(lVar1,param_2 + 0x148);
  }
  lVar1 = param_1 + 0x168;
  if (lVar1 != param_2 + 0x168) {
    if (*(code **)(param_1 + 0x178) != (code *)0x0) {
      (**(code **)(param_1 + 0x178))(lVar1,0,0);
    }
    callable_move_construct(lVar1,param_2 + 0x168);
  }
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  return param_1;
}



/* asyncio_request_array_construct @ 0x180075390 */

longlong *
asyncio_request_array_construct(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *_Src;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    puVar3 = param_2 + 0x2b;
    do {
      *param_4 = rglString_base::vftable;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *param_4 = rglConstString<256>::vftable;
      param_4[1] = param_4 + 3;
      *(undefined4 *)(param_4 + 2) = 0;
      *(undefined1 *)(param_4 + 3) = 0;
      *(undefined4 *)(param_4 + 2) = *(undefined4 *)(puVar3 + -0x29);
      _Src = "";
      if ((char *)puVar3[-0x2a] != (char *)0x0) {
        _Src = (char *)puVar3[-0x2a];
      }
      strcpy_s((char *)param_4[1],0x100,_Src);
      param_4[0x23] = puVar3[-8];
      param_4[0x24] = puVar3[-7];
      param_4[0x25] = puVar3[-6];
      param_4[0x26] = puVar3[-5];
      param_4[0x27] = puVar3[-4];
      *(undefined1 *)(param_4 + 0x28) = *(undefined1 *)(puVar3 + -3);
      param_4[0x2b] = 0;
      param_4[0x2c] = _guard_check_icall;
      if (param_4 + 0x29 != puVar3 + -2) {
        uVar2 = 0;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(param_4 + 0x29,puVar3 + -2,2);
          uVar2 = *puVar3;
        }
        param_4[0x2b] = uVar2;
        param_4[0x2c] = puVar3[1];
        *puVar3 = 0;
        puVar3[1] = _guard_check_icall;
      }
      param_4[0x2f] = 0;
      param_4[0x30] = _guard_check_icall;
      if (param_4 + 0x2d != puVar3 + 2) {
        uVar2 = 0;
        if ((code *)puVar3[4] != (code *)0x0) {
          (*(code *)puVar3[4])(param_4 + 0x2d,puVar3 + 2,2);
          uVar2 = puVar3[4];
        }
        param_4[0x2f] = uVar2;
        param_4[0x30] = puVar3[5];
        puVar3[4] = 0;
        puVar3[5] = _guard_check_icall;
      }
      param_4[0x31] = puVar3[6];
      param_4[0x32] = puVar3[7];
      param_4[0x33] = puVar3[8];
      param_4[0x34] = puVar3[9];
      *param_1 = *param_1 + 0x1a8;
      param_4 = (undefined8 *)*param_1;
      puVar1 = puVar3 + 10;
      puVar3 = puVar3 + 0x35;
    } while (puVar1 != param_3);
  }
  return param_1;
}



/* compressor_interface_destructor @ 0x180075590 */

undefined8 * compressor_interface_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglCompressor_interface::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* asyncio_scheduler_destructor @ 0x180075670 */

void * asyncio_scheduler_destructor(void *param_1,ulonglong param_2)

{
  asyncio_request_array_destroy();
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  asyncio_destroy_producers_and_pool((longlong)param_1 + 0xd0);
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* asyncio_slot_pool_array_init @ 0x180075700 */

void asyncio_slot_pool_array_init(void)

{
  longlong lVar1;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x45ee8,10);
  if (lVar1 == 0) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x3500) = 0;
  *(undefined8 *)(lVar1 + 0x3508) = 0;
  *(undefined4 *)(lVar1 + 0x3530) = 0;
  *(undefined8 *)(lVar1 + 0x3538) = 0;
  *(undefined2 *)(lVar1 + 0x3540) = 0x100;
  *(undefined8 *)(lVar1 + 0x6a48) = 0;
  *(undefined8 *)(lVar1 + 0x6a50) = 0;
  *(undefined4 *)(lVar1 + 0x6a78) = 0;
  *(undefined8 *)(lVar1 + 0x6a80) = 0;
  *(undefined2 *)(lVar1 + 0x6a88) = 0x100;
  *(undefined8 *)(lVar1 + 0x9f90) = 0;
  *(undefined8 *)(lVar1 + 0x9f98) = 0;
  *(undefined4 *)(lVar1 + 0x9fc0) = 0;
  *(undefined8 *)(lVar1 + 0x9fc8) = 0;
  *(undefined2 *)(lVar1 + 0x9fd0) = 0x100;
  *(undefined8 *)(lVar1 + 0xd4d8) = 0;
  *(undefined8 *)(lVar1 + 0xd4e0) = 0;
  *(undefined4 *)(lVar1 + 0xd508) = 0;
  *(undefined8 *)(lVar1 + 0xd510) = 0;
  *(undefined2 *)(lVar1 + 0xd518) = 0x100;
  *(undefined8 *)(lVar1 + 0x10a20) = 0;
  *(undefined8 *)(lVar1 + 0x10a28) = 0;
  *(undefined4 *)(lVar1 + 0x10a50) = 0;
  *(undefined8 *)(lVar1 + 0x10a58) = 0;
  *(undefined2 *)(lVar1 + 0x10a60) = 0x100;
  *(undefined8 *)(lVar1 + 0x13f68) = 0;
  *(undefined8 *)(lVar1 + 0x13f70) = 0;
  *(undefined4 *)(lVar1 + 0x13f98) = 0;
  *(undefined8 *)(lVar1 + 0x13fa0) = 0;
  *(undefined2 *)(lVar1 + 0x13fa8) = 0x100;
  *(undefined8 *)(lVar1 + 0x174b0) = 0;
  *(undefined8 *)(lVar1 + 0x174b8) = 0;
  *(undefined4 *)(lVar1 + 0x174e0) = 0;
  *(undefined8 *)(lVar1 + 0x174e8) = 0;
  *(undefined2 *)(lVar1 + 0x174f0) = 0x100;
  *(undefined8 *)(lVar1 + 0x1a9f8) = 0;
  *(undefined8 *)(lVar1 + 0x1aa00) = 0;
  *(undefined4 *)(lVar1 + 0x1aa28) = 0;
  *(undefined8 *)(lVar1 + 0x1aa30) = 0;
  *(undefined2 *)(lVar1 + 0x1aa38) = 0x100;
  *(undefined8 *)(lVar1 + 0x1df40) = 0;
  *(undefined8 *)(lVar1 + 0x1df48) = 0;
  *(undefined4 *)(lVar1 + 0x1df70) = 0;
  *(undefined8 *)(lVar1 + 0x1df78) = 0;
  *(undefined2 *)(lVar1 + 0x1df80) = 0x100;
  *(undefined8 *)(lVar1 + 0x21488) = 0;
  *(undefined8 *)(lVar1 + 0x21490) = 0;
  *(undefined4 *)(lVar1 + 0x214b8) = 0;
  *(undefined8 *)(lVar1 + 0x214c0) = 0;
  *(undefined2 *)(lVar1 + 0x214c8) = 0x100;
  *(undefined8 *)(lVar1 + 0x249d0) = 0;
  *(undefined8 *)(lVar1 + 0x249d8) = 0;
  *(undefined4 *)(lVar1 + 0x24a00) = 0;
  *(undefined8 *)(lVar1 + 0x24a08) = 0;
  *(undefined2 *)(lVar1 + 0x24a10) = 0x100;
  *(undefined8 *)(lVar1 + 0x27f18) = 0;
  *(undefined8 *)(lVar1 + 0x27f20) = 0;
  *(undefined4 *)(lVar1 + 0x27f48) = 0;
  *(undefined8 *)(lVar1 + 0x27f50) = 0;
  *(undefined2 *)(lVar1 + 0x27f58) = 0x100;
  *(undefined8 *)(lVar1 + 0x2b460) = 0;
  *(undefined8 *)(lVar1 + 0x2b468) = 0;
  *(undefined4 *)(lVar1 + 0x2b490) = 0;
  *(undefined8 *)(lVar1 + 0x2b498) = 0;
  *(undefined2 *)(lVar1 + 0x2b4a0) = 0x100;
  *(undefined8 *)(lVar1 + 0x2e9a8) = 0;
  *(undefined8 *)(lVar1 + 0x2e9b0) = 0;
  *(undefined4 *)(lVar1 + 0x2e9d8) = 0;
  *(undefined8 *)(lVar1 + 0x2e9e0) = 0;
  *(undefined2 *)(lVar1 + 0x2e9e8) = 0x100;
  *(undefined8 *)(lVar1 + 0x31ef0) = 0;
  *(undefined8 *)(lVar1 + 0x31ef8) = 0;
  *(undefined4 *)(lVar1 + 0x31f20) = 0;
  *(undefined8 *)(lVar1 + 0x31f28) = 0;
  *(undefined2 *)(lVar1 + 0x31f30) = 0x100;
  *(undefined8 *)(lVar1 + 0x35438) = 0;
  *(undefined8 *)(lVar1 + 0x35440) = 0;
  *(undefined4 *)(lVar1 + 0x35468) = 0;
  *(undefined8 *)(lVar1 + 0x35470) = 0;
  *(undefined2 *)(lVar1 + 0x35478) = 0x100;
  *(undefined8 *)(lVar1 + 0x38980) = 0;
  *(undefined8 *)(lVar1 + 0x38988) = 0;
  *(undefined4 *)(lVar1 + 0x389b0) = 0;
  *(undefined8 *)(lVar1 + 0x389b8) = 0;
  *(undefined2 *)(lVar1 + 0x389c0) = 0x100;
  *(undefined8 *)(lVar1 + 0x3bec8) = 0;
  *(undefined8 *)(lVar1 + 0x3bed0) = 0;
  *(undefined4 *)(lVar1 + 0x3bef8) = 0;
  *(undefined8 *)(lVar1 + 0x3bf00) = 0;
  *(undefined2 *)(lVar1 + 0x3bf08) = 0x100;
  *(undefined8 *)(lVar1 + 0x3f410) = 0;
  *(undefined8 *)(lVar1 + 0x3f418) = 0;
  *(undefined4 *)(lVar1 + 0x3f440) = 0;
  *(undefined8 *)(lVar1 + 0x3f448) = 0;
  *(undefined2 *)(lVar1 + 0x3f450) = 0x100;
  *(undefined8 *)(lVar1 + 0x42958) = 0;
  *(undefined8 *)(lVar1 + 0x42960) = 0;
  *(undefined4 *)(lVar1 + 0x42988) = 0;
  *(undefined8 *)(lVar1 + 0x42990) = 0;
  *(undefined2 *)(lVar1 + 0x42998) = 0x100;
  *(undefined8 *)(lVar1 + 0x45ea0) = 0;
  *(undefined8 *)(lVar1 + 0x45ea8) = 0;
  *(undefined4 *)(lVar1 + 0x45ed0) = 0;
  *(undefined8 *)(lVar1 + 0x45ed8) = 0;
  *(undefined2 *)(lVar1 + 0x45ee0) = 0x100;
  return;
}



/* asyncio_destroy_producers_and_pool @ 0x180075a60 */

void asyncio_destroy_producers_and_pool(longlong *param_1)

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
    lVar2 = *(longlong *)(lVar3 + 0x3538);
    pcVar1 = (char *)(lVar3 + 0x3541);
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



/* asyncio_scheduler_destroy_partial @ 0x180075b40 */

void asyncio_scheduler_destroy_partial(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  asyncio_destroy_producers_and_pool(param_1);
  return;
}



/* asyncio_request_array_destroy @ 0x180075b90 */

void asyncio_request_array_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x1a8) {
    async_io_request_destruct(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* asyncio_request_array_destroy_thunk @ 0x180075c00 */

void asyncio_request_array_destroy_thunk(void)

{
  asyncio_request_array_destroy();
  return;
}



/* asyncio_scheduler_construct @ 0x180075c20 */

undefined8 * asyncio_scheduler_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  concurrent_task_base_init();
  *param_1 = rglAsyncIO_scheduler::vftable;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  puVar6 = param_1 + 0x25;
  lVar7 = 0x20;
  lVar4 = 0x20;
  puVar5 = puVar6;
  do {
    init_pointer_field(puVar5);
    puVar5 = puVar5 + 2;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  uVar2 = 0;
  *(undefined8 *)((longlong)param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0x20;
  param_1[0x23] = puVar6;
  do {
    *(undefined4 *)puVar6 = 0;
    puVar6 = puVar6 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_1[0x24] = 0;
  param_1[0x20] = param_1 + 0x22;
  param_1[0x1e] = 0x15;
  lVar4 = asyncio_slot_pool_array_init();
  param_1[0x1d] = lVar4;
  if (lVar4 == 0) {
    param_1[0x1e] = 0;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1[0x1e];
  }
  uVar3 = uVar2;
  if (uVar1 != 0) {
    do {
      *(undefined1 *)(uVar2 + 0x3541 + param_1[0x1d]) = 0;
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 + 0x3548;
    } while (uVar3 < (ulonglong)param_1[0x1e]);
  }
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(param_1 + 0x70,2);
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  *(undefined4 *)(param_1 + 0x7d) = 3;
  param_1[0x7f] = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)((longlong)param_1 + 0x404) = 4000;
  param_1[0x19] = param_2;
  param_1[0x7e] = param_3;
  *(undefined1 *)(param_1 + 0x81) = 0;
  return param_1;
}



/* compressor_interface_set_vftable @ 0x180075e30 */

void compressor_interface_set_vftable(undefined8 *param_1)

{
  *param_1 = rglCompressor_interface::vftable;
  return;
}



/* FUN_180075e40 @ 0x180075e40 */

undefined8 * FUN_180075e40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglCompressor_interface::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_180075e80 @ 0x180075e80 */

void FUN_180075e80(undefined8 *param_1)

{
  *param_1 = rglCompressor_interface::vftable;
  return;
}



/* basic_filebuf_ctor @ 0x1800a9050 */

basic_streambuf<char,std::char_traits<char>_> *
basic_filebuf_ctor(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  *(undefined ***)param_1 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  param_1[0x7c] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  param_1[0x71] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x74) = DAT_180e57a80;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return param_1;
}



/* basic_filebuf_open_wide @ 0x1800a90b0 */

basic_streambuf<char,std::char_traits<char>_> *
basic_filebuf_open_wide(basic_streambuf<char,std::char_traits<char>_> *param_1,wchar_t *param_2,int param_3)

{
  bool bVar1;
  _iobuf *p_Var2;
  undefined8 uVar3;
  codecvt_base *this;
  undefined8 *puVar4;
  longlong *local_18;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    p_Var2 = std::_Fiopen(param_2,param_3,0x40);
    if (p_Var2 != (_iobuf *)0x0) {
      basic_filebuf_attach_file(param_1,p_Var2,1);
      uVar3 = std::basic_streambuf<char,std::char_traits<char>_>::getloc(param_1);
      this = (codecvt_base *)use_facet_codecvt(uVar3);
      bVar1 = std::codecvt_base::always_noconv(this);
      if (bVar1) {
        *(undefined8 *)(param_1 + 0x68) = 0;
      }
      else {
        *(codecvt_base **)(param_1 + 0x68) = this;
        std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
      }
      if (local_18 != (longlong *)0x0) {
        puVar4 = (undefined8 *)(**(code **)(*local_18 + 0x10))();
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
      return param_1;
    }
  }
  return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
}



/* basic_ofstream_deleting_destructor @ 0x1800a9190 */

void * basic_ofstream_deleting_destructor(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xa8);
  basic_ofstream_destructor(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}



/* basic_ofstream_dtor_thunk @ 0x1800a91cc */

void basic_ofstream_dtor_thunk(longlong param_1)

{
  basic_ofstream_deleting_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}



/* basic_filebuf_deleting_destructor @ 0x1800a91e0 */

void * basic_filebuf_deleting_destructor(void *param_1,ulonglong param_2)

{
  basic_filebuf_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* basic_filebuf_lock @ 0x1800a9220 */

void basic_filebuf_lock(longlong param_1)

{
  if (*(FILE **)(param_1 + 0x80) != (FILE *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a922c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _lock_file(*(FILE **)(param_1 + 0x80));
    return;
  }
  return;
}



/* basic_filebuf_unlock @ 0x1800a9240 */

void basic_filebuf_unlock(longlong param_1)

{
  if (*(FILE **)(param_1 + 0x80) != (FILE *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a924c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _unlock_file(*(FILE **)(param_1 + 0x80));
    return;
  }
  return;
}



/* basic_filebuf_pbackfail @ 0x1800a9260 */

uint basic_filebuf_pbackfail(longlong param_1,uint param_2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  uVar2 = **(ulonglong **)(param_1 + 0x38);
  if (((uVar2 != 0) && (**(ulonglong **)(param_1 + 0x18) < uVar2)) &&
     ((param_2 == 0xffffffff || (*(byte *)(uVar2 - 1) == param_2)))) {
    **(int **)(param_1 + 0x50) = **(int **)(param_1 + 0x50) + 1;
    **(longlong **)(param_1 + 0x38) = **(longlong **)(param_1 + 0x38) + -1;
    if (param_2 == 0xffffffff) {
      param_2 = 0;
    }
    return param_2;
  }
  if ((*(FILE **)(param_1 + 0x80) != (FILE *)0x0) && (param_2 != 0xffffffff)) {
    if ((*(longlong *)(param_1 + 0x68) == 0) &&
       (iVar4 = ungetc(param_2 & 0xff,*(FILE **)(param_1 + 0x80)), iVar4 != -1)) {
      return param_2;
    }
    puVar1 = (undefined1 *)(param_1 + 0x70);
    if ((undefined1 *)**(longlong **)(param_1 + 0x38) != puVar1) {
      *puVar1 = (char)param_2;
      puVar3 = (undefined1 *)**(longlong **)(param_1 + 0x18);
      if (puVar3 != puVar1) {
        *(undefined1 **)(param_1 + 0x88) = puVar3;
        *(longlong *)(param_1 + 0x90) =
             (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38);
      }
      **(longlong **)(param_1 + 0x18) = (longlong)puVar1;
      **(longlong **)(param_1 + 0x38) = (longlong)puVar1;
      **(int **)(param_1 + 0x50) = ((int)param_1 - (int)puVar1) + 0x71;
      return param_2;
    }
  }
  return 0xffffffff;
}



/* basic_filebuf_uflow @ 0x1800a9350 */

ulonglong basic_filebuf_uflow(longlong param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  pbVar2 = (byte *)**(undefined8 **)(param_1 + 0x38);
  if ((pbVar2 != (byte *)0x0) && (pbVar2 < pbVar2 + **(int **)(param_1 + 0x50))) {
    return (ulonglong)*pbVar2;
  }
  uVar7 = basic_filebuf_underflow(param_1);
  uVar5 = (uint)uVar7;
  uVar8 = uVar7 & 0xffffffff;
  if (uVar5 == 0xffffffff) {
    return uVar7;
  }
  uVar3 = **(ulonglong **)(param_1 + 0x38);
  if (((uVar3 != 0) && (**(ulonglong **)(param_1 + 0x18) < uVar3)) &&
     (*(byte *)(uVar3 - 1) == uVar5)) {
    **(int **)(param_1 + 0x50) = **(int **)(param_1 + 0x50) + 1;
    **(longlong **)(param_1 + 0x38) = **(longlong **)(param_1 + 0x38) + -1;
    return uVar7 & 0xffffffff;
  }
  if (*(FILE **)(param_1 + 0x80) != (FILE *)0x0) {
    if ((*(longlong *)(param_1 + 0x68) == 0) &&
       (iVar6 = ungetc(uVar5 & 0xff,*(FILE **)(param_1 + 0x80)), iVar6 != -1)) {
      return uVar8;
    }
    puVar1 = (undefined1 *)(param_1 + 0x70);
    if ((undefined1 *)**(longlong **)(param_1 + 0x38) != puVar1) {
      *puVar1 = (char)uVar8;
      puVar4 = (undefined1 *)**(longlong **)(param_1 + 0x18);
      if (puVar4 != puVar1) {
        *(undefined1 **)(param_1 + 0x88) = puVar4;
        *(longlong *)(param_1 + 0x90) =
             (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38);
      }
      **(longlong **)(param_1 + 0x18) = (longlong)puVar1;
      **(longlong **)(param_1 + 0x38) = (longlong)puVar1;
      **(int **)(param_1 + 0x50) = ((int)param_1 - (int)puVar1) + 0x71;
    }
  }
  return uVar8;
}



/* basic_filebuf_underflow @ 0x1800a95a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint basic_filebuf_underflow(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  void *_Memory;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined1 auStackY_98 [32];
  byte local_58;
  char local_57 [7];
  char *local_50;
  byte *local_48;
  undefined8 local_40;
  char local_38;
  undefined7 uStack_37;
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_98;
  uVar10 = **(ulonglong **)(param_1 + 0x38);
  if ((uVar10 == 0) || ((longlong)**(int **)(param_1 + 0x50) + uVar10 <= uVar10)) {
    if (*(longlong *)(param_1 + 0x80) == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      if ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x18) ==
          param_1 + 0x70) {
        uVar1 = *(undefined8 *)(param_1 + 0x90);
        lVar2 = *(longlong *)(param_1 + 0x88);
        **(longlong **)(param_1 + 0x18) = lVar2;
        **(longlong **)(param_1 + 0x38) = lVar2;
        **(int **)(param_1 + 0x50) = (int)uVar1 - (int)lVar2;
      }
      if (*(longlong *)(param_1 + 0x68) == 0) {
        uVar4 = fgetc(*(FILE **)(param_1 + 0x80));
        uVar7 = uVar4 & 0xff;
        if (uVar4 == 0xffffffff) {
          uVar7 = 0xffffffff;
        }
      }
      else {
        local_28 = 0;
        local_20 = 0xf;
        local_38 = '\0';
        uVar7 = fgetc(*(FILE **)(param_1 + 0x80));
        if (uVar7 != 0xffffffff) {
LAB_1800a96a0:
          string_push_back_char(&local_38,uVar7 & 0xff);
          pcVar8 = &local_38;
          if (0xf < local_20) {
            pcVar8 = (char *)CONCAT71(uStack_37,local_38);
          }
          pcVar9 = &local_38;
          if (0xf < local_20) {
            pcVar9 = (char *)CONCAT71(uStack_37,local_38);
          }
          iVar5 = std::codecvt<char,char,_Mbstatet>::in
                            (*(codecvt<char,char,_Mbstatet> **)(param_1 + 0x68),
                             (_Mbstatet *)(param_1 + 0x74),pcVar9,pcVar8 + local_28,&local_50,
                             (char *)&local_58,local_57,(char **)&local_48);
          if (-1 < iVar5) {
            if (iVar5 < 2) {
              if (local_48 == &local_58) goto code_r0x0001800a9720;
              pcVar8 = &local_38;
              if (0xf < local_20) {
                pcVar8 = (char *)CONCAT71(uStack_37,local_38);
              }
              pcVar8 = pcVar8 + (local_28 - (longlong)local_50);
              while (0 < (longlong)pcVar8) {
                pcVar8 = pcVar8 + -1;
                ungetc((int)pcVar8[(longlong)local_50],*(FILE **)(param_1 + 0x80));
              }
              uVar7 = (uint)local_58;
              goto LAB_1800a9778;
            }
            if (iVar5 == 3) {
              pcVar8 = &local_38;
              if (0xf < local_20) {
                pcVar8 = (char *)CONCAT71(uStack_37,local_38);
              }
              uVar7 = (uint)*pcVar8;
              goto LAB_1800a9778;
            }
          }
        }
LAB_1800a9773:
        uVar7 = 0xffffffff;
LAB_1800a9778:
        if (0xf < local_20) {
          pvVar3 = (void *)CONCAT71(uStack_37,local_38);
          _Memory = pvVar3;
          if ((0xfff < local_20 + 1) &&
             (_Memory = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(_Memory);
        }
      }
    }
  }
  else {
    pbVar6 = (byte *)std::basic_streambuf<char,std::char_traits<char>_>::_Gninc(param_1);
    uVar7 = (uint)*pbVar6;
  }
  return uVar7;
code_r0x0001800a9720:
  pcVar8 = &local_38;
  if (0xf < local_20) {
    pcVar8 = (char *)CONCAT71(uStack_37,local_38);
  }
  uVar10 = (longlong)local_50 - (longlong)pcVar8;
  if (local_28 < (ulonglong)((longlong)local_50 - (longlong)pcVar8)) {
    uVar10 = local_28;
  }
  pcVar8 = &local_38;
  if (0xf < local_20) {
    pcVar8 = (char *)CONCAT71(uStack_37,local_38);
  }
  local_28 = local_28 - uVar10;
  memmove(pcVar8,pcVar8 + uVar10,local_28 + 1);
  uVar7 = fgetc(*(FILE **)(param_1 + 0x80));
  if (uVar7 == 0xffffffff) goto LAB_1800a9773;
  goto LAB_1800a96a0;
}



/* basic_filebuf_xsgetn @ 0x1800a9860 */

longlong basic_filebuf_xsgetn(basic_streambuf<char,std::char_traits<char>_> *param_1,char *param_2,
                      size_t param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  size_t sVar3;
  int iVar4;
  size_t _Count;
  FILE *_File;
  
  if (*(longlong *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a9890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = std::basic_streambuf<char,std::char_traits<char>_>::xsgetn(param_1,param_2,param_3);
    return lVar2;
  }
  if ((void *)**(undefined8 **)(param_1 + 0x38) == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(param_1 + 0x50);
  }
  _Count = param_3;
  if (0 < (longlong)param_3) {
    if (0 < iVar4) {
      sVar3 = (longlong)iVar4;
      if ((longlong)param_3 < (longlong)iVar4) {
        sVar3 = param_3;
      }
      memcpy(param_2,(void *)**(undefined8 **)(param_1 + 0x38),sVar3);
      param_2 = param_2 + sVar3;
      _Count = param_3 - sVar3;
      **(int **)(param_1 + 0x50) = **(int **)(param_1 + 0x50) - (int)sVar3;
      **(longlong **)(param_1 + 0x38) = **(longlong **)(param_1 + 0x38) + (longlong)(int)sVar3;
    }
    if ((0 < (longlong)_Count) && (_File = *(FILE **)(param_1 + 0x80), _File != (FILE *)0x0)) {
      if ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x18) ==
          param_1 + 0x70) {
        lVar2 = *(longlong *)(param_1 + 0x88);
        uVar1 = *(undefined8 *)(param_1 + 0x90);
        **(longlong **)(param_1 + 0x18) = lVar2;
        **(longlong **)(param_1 + 0x38) = lVar2;
        **(int **)(param_1 + 0x50) = (int)uVar1 - (int)lVar2;
        _File = *(FILE **)(param_1 + 0x80);
      }
      sVar3 = fread(param_2,1,_Count,_File);
      _Count = _Count - sVar3;
    }
  }
  return param_3 - _Count;
}



/* basic_filebuf_xsputn @ 0x1800a9970 */

longlong basic_filebuf_xsputn(basic_streambuf<char,std::char_traits<char>_> *param_1,char *param_2,
                      size_t param_3)

{
  longlong lVar1;
  size_t sVar2;
  int iVar3;
  size_t _Count;
  
  if (*(longlong *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a99a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = std::basic_streambuf<char,std::char_traits<char>_>::xsputn(param_1,param_2,param_3);
    return lVar1;
  }
  if ((void *)**(undefined8 **)(param_1 + 0x40) == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x58);
  }
  _Count = param_3;
  if (0 < (longlong)param_3) {
    if (0 < iVar3) {
      sVar2 = (longlong)iVar3;
      if ((longlong)param_3 < (longlong)iVar3) {
        sVar2 = param_3;
      }
      memcpy((void *)**(undefined8 **)(param_1 + 0x40),param_2,sVar2);
      param_2 = param_2 + sVar2;
      _Count = param_3 - sVar2;
      **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) - (int)sVar2;
      **(longlong **)(param_1 + 0x40) = **(longlong **)(param_1 + 0x40) + (longlong)(int)sVar2;
    }
    if ((0 < (longlong)_Count) && (*(FILE **)(param_1 + 0x80) != (FILE *)0x0)) {
      sVar2 = fwrite(param_2,1,_Count,*(FILE **)(param_1 + 0x80));
      _Count = _Count - sVar2;
    }
  }
  return param_3 - _Count;
}



/* basic_filebuf_seekoff @ 0x1800a9a50 */

fpos_t * basic_filebuf_seekoff(basic_filebuf<char,std::char_traits<char>_> *param_1,fpos_t *param_2,
                      longlong param_3,int param_4)

{
  fpos_t fVar1;
  char cVar2;
  int iVar3;
  fpos_t local_res8;
  
  if ((((basic_filebuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x38) ==
        param_1 + 0x70) && (param_4 == 1)) && (*(longlong *)(param_1 + 0x68) == 0)) {
    param_3 = param_3 + -1;
  }
  if ((((*(longlong *)(param_1 + 0x80) != 0) && (cVar2 = basic_filebuf_sync_flush(), cVar2 != '\0')) &&
      (((param_3 == 0 && (param_4 == 1)) ||
       (iVar3 = _fseeki64(*(FILE **)(param_1 + 0x80),param_3,param_4), iVar3 == 0)))) &&
     (iVar3 = fgetpos(*(FILE **)(param_1 + 0x80),&local_res8), iVar3 == 0)) {
    std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back(param_1);
    fVar1 = *(fpos_t *)(param_1 + 0x74);
    *param_2 = local_res8;
    param_2[1] = 0;
    param_2[2] = fVar1;
    return param_2;
  }
  *param_2 = -1;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}



/* basic_filebuf_seekpos @ 0x1800a9b30 */

longlong * basic_filebuf_seekpos(longlong param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong local_res8;
  
  local_res8 = param_3[1] + *param_3;
  if (*(longlong *)(param_1 + 0x80) != 0) {
    cVar2 = basic_filebuf_sync_flush();
    if (cVar2 != '\0') {
      iVar3 = fsetpos(*(FILE **)(param_1 + 0x80),&local_res8);
      if (iVar3 == 0) {
        lVar4 = param_3[2];
        *(longlong *)(param_1 + 0x74) = lVar4;
        if (**(longlong **)(param_1 + 0x18) == param_1 + 0x70) {
          lVar4 = *(longlong *)(param_1 + 0x88);
          uVar1 = *(undefined8 *)(param_1 + 0x90);
          **(longlong **)(param_1 + 0x18) = lVar4;
          **(longlong **)(param_1 + 0x38) = lVar4;
          **(int **)(param_1 + 0x50) = (int)uVar1 - (int)lVar4;
          lVar4 = *(longlong *)(param_1 + 0x74);
        }
        *param_2 = local_res8;
        param_2[1] = 0;
        param_2[2] = lVar4;
        return param_2;
      }
    }
  }
  *param_2 = -1;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}



/* basic_filebuf_setbuf @ 0x1800a9c10 */

longlong basic_filebuf_setbuf(longlong param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  if (*(FILE **)(param_1 + 0x80) != (FILE *)0x0) {
    if ((param_2 == (char *)0x0) && (param_3 == 0)) {
      iVar1 = 4;
    }
    else {
      iVar1 = 0;
    }
    iVar1 = setvbuf(*(FILE **)(param_1 + 0x80),param_2,iVar1,param_3);
    if (iVar1 == 0) {
      basic_filebuf_attach_file(param_1,*(undefined8 *)(param_1 + 0x80),1);
      return param_1;
    }
  }
  return 0;
}



/* basic_filebuf_sync @ 0x1800a9c70 */

undefined8 basic_filebuf_sync(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x80) != 0) {
    iVar1 = basic_filebuf_overflow(param_1,0xffffffff);
    if (iVar1 != -1) {
      iVar1 = fflush(*(FILE **)(param_1 + 0x80));
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



/* basic_filebuf_imbue @ 0x1800a9f00 */

void basic_filebuf_imbue(basic_streambuf<char,std::char_traits<char>_> *param_1,undefined8 param_2)

{
  bool bVar1;
  codecvt_base *this;
  
  this = (codecvt_base *)use_facet_codecvt(param_2);
  bVar1 = std::codecvt_base::always_noconv(this);
  if (bVar1) {
    *(undefined8 *)(param_1 + 0x68) = 0;
    return;
  }
  *(codecvt_base **)(param_1 + 0x68) = this;
                    /* WARNING: Could not recover jumptable at 0x0001800a9f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  return;
}



/* basic_filebuf_destructor @ 0x1800a9f90 */

void basic_filebuf_destructor(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  *(undefined ***)param_1 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((*(longlong *)(param_1 + 0x80) != 0) &&
     ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x18) ==
      param_1 + 0x70)) {
    uVar1 = *(undefined8 *)(param_1 + 0x90);
    lVar2 = *(longlong *)(param_1 + 0x88);
    **(longlong **)(param_1 + 0x18) = lVar2;
    **(longlong **)(param_1 + 0x38) = lVar2;
    **(int **)(param_1 + 0x50) = (int)uVar1 - (int)lVar2;
  }
  if (param_1[0x7c] != (basic_streambuf<char,std::char_traits<char>_>)0x0) {
    basic_filebuf_close(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800a9ffe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  return;
}



/* basic_ofstream_destructor @ 0x1800aa010 */

void basic_ofstream_destructor(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x15);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xa8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0xac) = *(int *)(*param_1 + 4) + -0xa8;
  basic_filebuf_destructor(param_1 + 1);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(param_1 + 2));
                    /* WARNING: Could not recover jumptable at 0x0001800aa082. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}



/* basic_filebuf_overflow @ 0x1800abae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int basic_filebuf_overflow(basic_streambuf<char,std::char_traits<char>_> *param_1,int param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  size_t _Count;
  char cVar7;
  undefined1 auStackY_88 [32];
  char local_48;
  char local_47 [7];
  char *local_40;
  char *local_38;
  char local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStackY_88;
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    uVar1 = **(ulonglong **)(param_1 + 0x40);
    cVar7 = (char)param_2;
    if ((uVar1 == 0) || ((longlong)**(int **)(param_1 + 0x58) + uVar1 <= uVar1)) {
      if (*(longlong *)(param_1 + 0x80) != 0) {
        if ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x18) ==
            param_1 + 0x70) {
          uVar2 = *(undefined8 *)(param_1 + 0x90);
          lVar3 = *(longlong *)(param_1 + 0x88);
          **(longlong **)(param_1 + 0x18) = lVar3;
          **(longlong **)(param_1 + 0x38) = lVar3;
          **(int **)(param_1 + 0x50) = (int)uVar2 - (int)lVar3;
        }
        if (*(codecvt<char,char,_Mbstatet> **)(param_1 + 0x68) ==
            (codecvt<char,char,_Mbstatet> *)0x0) {
          iVar4 = fputc((int)cVar7,*(FILE **)(param_1 + 0x80));
          if (iVar4 == -1) {
            return -1;
          }
          return param_2;
        }
        local_48 = cVar7;
        iVar4 = std::codecvt<char,char,_Mbstatet>::out
                          (*(codecvt<char,char,_Mbstatet> **)(param_1 + 0x68),
                           (_Mbstatet *)(param_1 + 0x74),&local_48,local_47,&local_38,local_30,
                           (char *)&local_10,&local_40);
        if (-1 < iVar4) {
          if (iVar4 < 2) {
            _Count = (longlong)local_40 - (longlong)local_30;
            if (((_Count == 0) ||
                (sVar6 = fwrite(local_30,1,_Count,*(FILE **)(param_1 + 0x80)), _Count == sVar6)) &&
               (param_1[0x71] = (basic_streambuf<char,std::char_traits<char>_>)0x1,
               local_38 != &local_48)) {
              return param_2;
            }
          }
          else if (iVar4 == 3) {
            iVar4 = fputc((int)local_48,*(FILE **)(param_1 + 0x80));
            if (iVar4 == -1) {
              return -1;
            }
            return param_2;
          }
        }
      }
      param_2 = -1;
    }
    else {
      pcVar5 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(param_1);
      *pcVar5 = cVar7;
    }
  }
  return param_2;
}



/* basic_filebuf_sync_flush @ 0x1800abc80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool basic_filebuf_sync_flush(longlong param_1)

{
  int iVar1;
  size_t sVar2;
  size_t _Count;
  undefined1 auStackY_68 [32];
  char *local_38;
  char local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStackY_68;
  if ((*(longlong *)(param_1 + 0x68) == 0) || (*(char *)(param_1 + 0x71) == '\0')) {
    return true;
  }
  iVar1 = basic_filebuf_overflow(param_1,0xffffffff);
  if (iVar1 != -1) {
    iVar1 = std::codecvt<char,char,_Mbstatet>::unshift
                      (*(codecvt<char,char,_Mbstatet> **)(param_1 + 0x68),
                       (_Mbstatet *)(param_1 + 0x74),local_30,(char *)&local_10,&local_38);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x71) = 0;
    }
    else if (iVar1 != 1) {
      if (iVar1 != 3) {
        return false;
      }
      return true;
    }
    _Count = (longlong)local_38 - (longlong)local_30;
    if ((_Count == 0) ||
       (sVar2 = fwrite(local_30,1,_Count,*(FILE **)(param_1 + 0x80)), _Count == sVar2)) {
      return *(char *)(param_1 + 0x71) == '\0';
    }
  }
  return false;
}



/* basic_filebuf_attach_file @ 0x1800abd50 */

void basic_filebuf_attach_file(basic_streambuf<char,std::char_traits<char>_> *param_1,longlong param_2,
                  int param_3)

{
  undefined8 local_res8;
  undefined8 local_res10 [2];
  undefined8 local_res20;
  
  param_1[0x71] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  param_1[0x7c] = (basic_streambuf<char,std::char_traits<char>_>)(param_3 == 1);
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  if (param_2 != 0) {
    local_res8 = 0;
    local_res10[0] = 0;
    local_res20 = 0;
    _get_stream_buffer_pointers(param_2,&local_res8,local_res10,&local_res20);
    *(undefined8 *)(param_1 + 0x18) = local_res8;
    *(undefined8 *)(param_1 + 0x20) = local_res8;
    *(undefined8 *)(param_1 + 0x38) = local_res10[0];
    *(undefined8 *)(param_1 + 0x40) = local_res10[0];
    *(undefined8 *)(param_1 + 0x50) = local_res20;
    *(undefined8 *)(param_1 + 0x58) = local_res20;
  }
  *(undefined8 *)(param_1 + 0x74) = DAT_180e57a80;
  *(longlong *)(param_1 + 0x80) = param_2;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}



/* basic_filebuf_close @ 0x1800abdf0 */

basic_streambuf<char,std::char_traits<char>_> *
basic_filebuf_close(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  basic_streambuf<char,std::char_traits<char>_> *pbVar3;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    pbVar3 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
  }
  else {
    cVar1 = basic_filebuf_sync_flush();
    pbVar3 = param_1;
    if (cVar1 == '\0') {
      pbVar3 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
    }
    iVar2 = fclose(*(FILE **)(param_1 + 0x80));
    if (iVar2 != 0) {
      pbVar3 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
    }
  }
  param_1[0x7c] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  param_1[0x71] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  *(undefined8 *)(param_1 + 0x74) = DAT_180e57a80;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return pbVar3;
}



/* get_shaders_path @ 0x1800c5f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * get_shaders_path(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_298 [32];
  undefined1 *local_278;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 *local_258;
  undefined1 local_248 [560];
  ulonglong local_18;
  
  local_260 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_268 = 0;
  local_278 = local_248;
  local_258 = param_1;
  SHGetFolderPathW(0,0x23,0,0);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_268 = 1;
  FUN_180724460(param_1,local_248);
  iVar1 = *(int *)(param_1 + 2);
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_180722b50(param_1,iVar1 + 0x1e);
  uVar4 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
  uVar3 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
  uVar2 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined4 *)pcVar5 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar2;
  *(undefined4 *)(pcVar5 + 8) = uVar3;
  *(undefined4 *)(pcVar5 + 0xc) = uVar4;
  *(undefined8 *)(pcVar5 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
  *(undefined2 *)(pcVar5 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  *(int *)(param_1 + 2) = iVar1 + 0x1e;
  FUN_180722b50(param_1,iVar1 + 0x27);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined8 *)pcVar5 = s__Shaders__180ae5498._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__Shaders__180ae5498._8_2_;
  *(int *)(param_1 + 2) = iVar1 + 0x27;
  if (DAT_180e57a88 == '\0') {
    DAT_180e57a88 = '\x01';
    FUN_1807279a0(param_1,CONCAT71((int7)((ulonglong)pcVar5 >> 8),1));
  }
  return param_1;
}



/* resolve_modules_path @ 0x1800c6af0 */

longlong resolve_modules_path(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *_Dst;
  undefined2 *puVar9;
  undefined1 *_Src;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong _Size;
  size_t _Size_00;
  char *pcVar12;
  int local_res18;
  longlong local_res20;
  undefined **local_e0;
  undefined2 *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  char *local_b8;
  int local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  char *local_98;
  int local_90;
  ulonglong local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  ulonglong local_68;
  longlong *local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  FUN_180722e70();
  local_c0 = rglVarString::vftable;
  local_a8 = 0;
  local_b8 = (char *)0x0;
  local_b0 = 0;
  _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *_Dst = '\0';
  local_b8 = _Dst;
  uVar3 = FUN_18074b310(_Dst);
  local_a8 = CONCAT44(local_a8._4_4_,uVar3);
  *(undefined8 *)_Dst = s__Modules__180ae54d0._0_8_;
  *(undefined2 *)(_Dst + 8) = s__Modules__180ae54d0._8_2_;
  iVar6 = 9;
  local_b0 = 9;
  iVar4 = FUN_180724340(param_1,&local_c0);
  if (iVar4 < 0) {
    local_60 = (longlong *)*DAT_180d91cf0;
    local_res18 = 0;
    if (local_60[1] - *local_60 >> 5 != 0) {
      local_res20 = 0;
      pcVar12 = _Dst;
      do {
        plVar2 = local_60;
        uVar7 = 0;
        local_e0 = rglVarString::vftable;
        local_c8 = 0;
        local_d8 = (undefined2 *)0x0;
        local_d0 = 0;
        puVar9 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar9 = 0;
        local_d8 = puVar9;
        uVar3 = FUN_18074b310(puVar9);
        local_c8 = CONCAT44(local_c8._4_4_,uVar3);
        *puVar9 = DAT_180ae0560;
        local_d0 = 1;
        lVar11 = *plVar2 + local_res20;
        local_80 = rglVarString::vftable;
        local_68 = 0;
        local_78 = (undefined1 *)0x0;
        local_70 = 0;
        _Src = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *_Src = 0;
        local_78 = _Src;
        uVar5 = FUN_18074b310(_Src);
        *_Src = *(undefined1 *)puVar9;
        _Size_00 = 1;
        local_70 = 1;
        _Src[1] = 0;
        local_68 = (ulonglong)uVar5;
        iVar4 = *(int *)(lVar11 + 0x10);
        if (0 < iVar4) {
          uVar1 = iVar4 + 1;
          _Size_00 = (size_t)uVar1;
          if ((uVar1 != 0) && (uVar5 < iVar4 + 2U)) {
            _Src = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar4 + 2U,0x10,0x13);
            local_78 = _Src;
            uVar3 = FUN_18074b310(_Src);
            local_68 = CONCAT44(local_68._4_4_,uVar3);
            iVar4 = *(int *)(lVar11 + 0x10);
          }
          memcpy(_Src + 1,*(void **)(lVar11 + 8),(longlong)(iVar4 + 1));
          local_70 = uVar1;
        }
        local_a0 = rglVarString::vftable;
        local_88 = 0;
        _Dst = (char *)0x0;
        local_98 = (char *)0x0;
        local_90 = 0;
        iVar4 = (int)_Size_00;
        uVar5 = 0;
        if (_Src == (undefined1 *)0x0) {
LAB_1800c6da0:
          uVar7 = uVar5;
          if (iVar4 != 0) {
            memcpy(_Dst,_Src,_Size_00);
          }
        }
        else if (iVar4 != 0) {
          iVar6 = iVar4 + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = '\0';
          local_98 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_88 = CONCAT44(local_88._4_4_,uVar5);
          goto LAB_1800c6da0;
        }
        if (_Dst != (char *)0x0) {
          _Dst[_Size_00] = '\0';
        }
        local_88 = local_88 & 0xffffffff;
        iVar6 = iVar4 + 1;
        if (iVar6 != 0) {
          uVar5 = iVar4 + 2;
          local_90 = iVar4;
          if (_Dst == (char *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *_Dst = '\0';
          }
          else {
            if (uVar5 <= uVar7) goto LAB_1800c6e33;
            _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
          }
          local_98 = _Dst;
          uVar7 = FUN_18074b310(_Dst);
          local_88 = CONCAT44(local_88._4_4_,uVar7);
        }
LAB_1800c6e33:
        *(undefined2 *)(_Dst + _Size_00) = DAT_180ae0560;
        if (pcVar12 != (char *)0x0) {
          local_90 = iVar6;
          FUN_18074b280(pcVar12);
        }
        local_a8 = (ulonglong)uVar7;
        local_90 = 0;
        local_98 = (char *)0x0;
        local_88 = 0;
        local_a0 = rglString_base::vftable;
        local_80 = rglVarString::vftable;
        local_b8 = _Dst;
        local_b0 = iVar6;
        if (_Src != (undefined1 *)0x0) {
          FUN_18074b280(_Src);
        }
        local_78 = (undefined1 *)0x0;
        local_68 = local_68 & 0xffffffff00000000;
        local_80 = rglString_base::vftable;
        local_e0 = rglVarString::vftable;
        FUN_18074b280(local_d8);
        local_d8 = (undefined2 *)0x0;
        local_c8 = local_c8 & 0xffffffff00000000;
        local_e0 = rglString_base::vftable;
        iVar4 = FUN_180724340(param_2,&local_c0);
        if (-1 < iVar4) goto LAB_1800c6f89;
        local_res18 = local_res18 + 1;
        local_res20 = local_res20 + 0x20;
        pcVar12 = _Dst;
      } while ((ulonglong)(longlong)local_res18 < (ulonglong)(local_60[1] - *local_60 >> 5));
    }
    lVar11 = FUN_180724280();
    uVar5 = *(uint *)(lVar11 + 0x10);
    _Size = (ulonglong)uVar5;
    if (*(longlong *)(lVar11 + 8) != 0) {
      FUN_180722b50(param_1,_Size);
    }
    if (uVar5 != 0) {
      memcpy(*(void **)(param_1 + 8),*(void **)(lVar11 + 8),_Size);
    }
    *(uint *)(param_1 + 0x10) = uVar5;
    if (*(longlong *)(param_1 + 8) != 0) {
      *(undefined1 *)(_Size + *(longlong *)(param_1 + 8)) = 0;
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar11 + 0x1c);
  }
  else {
LAB_1800c6f89:
    uVar10 = FUN_1807250f0(param_1,&local_80,iVar6 + iVar4,*(int *)(param_1 + 0x10) + 1);
    varstring_move_assign(param_1,uVar10);
    local_80 = rglVarString::vftable;
    if (local_78 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_78 = (undefined1 *)0x0;
    local_68 = local_68 & 0xffffffff00000000;
    local_80 = rglString_base::vftable;
    local_e0 = rglVarString::vftable;
    local_c8 = 0;
    local_d8 = (undefined2 *)0x0;
    local_d0 = 0;
    puVar9 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar9 = 0;
    local_d8 = puVar9;
    uVar3 = FUN_18074b310(puVar9);
    *puVar9 = DAT_180ae0560;
    local_d0 = 1;
    local_c8._0_4_ = uVar3;
    iVar8 = FUN_180724340(param_1,&local_e0);
    local_e0 = rglVarString::vftable;
    FUN_18074b280(puVar9);
    local_d8 = (undefined2 *)0x0;
    local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
    local_e0 = rglString_base::vftable;
    uVar10 = FUN_1807250f0(param_2,&local_e0,0,iVar8 + 1 + iVar6 + iVar4);
    varstring_move_assign(param_1,uVar10);
    local_e0 = rglVarString::vftable;
    if (local_d8 != (undefined2 *)0x0) {
      FUN_18074b280();
    }
    local_d8 = (undefined2 *)0x0;
    local_c8 = local_c8 & 0xffffffff00000000;
    local_e0 = rglString_base::vftable;
  }
  local_c0 = rglVarString::vftable;
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}



/* get_base_path_by_mode @ 0x1800c7100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * get_base_path_by_mode(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  char *_Src;
  undefined1 auStackY_558 [32];
  undefined **local_518;
  void *local_510;
  int local_508;
  undefined8 local_500;
  undefined4 local_4f8;
  undefined **local_4f0;
  char *local_4e8;
  int local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 *local_4c8;
  undefined **local_4b8;
  char *local_4b0;
  int local_4a8;
  char local_4a0 [264];
  CHAR local_398 [288];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_4d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_558;
  pcVar4 = (char *)0x0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_4f8 = 1;
  local_518 = rglVarString::vftable;
  local_500 = 0;
  local_510 = (void *)0x0;
  local_508 = 0;
  iVar1 = *param_2;
  local_4c8 = param_1;
  if (iVar1 == 0) {
    lVar5 = get_product_name(&local_4f0,&DAT_180ae54cc);
    if (local_510 != (void *)0x0) {
      FUN_18074b280();
    }
    local_508 = *(int *)(lVar5 + 0x10);
    local_510 = *(void **)(lVar5 + 8);
    local_500 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    local_4f0 = rglVarString::vftable;
    if (local_4e8 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        GetTempPathW(0x118,local_278);
        local_4f0 = rglVarString::vftable;
        local_4d8 = 0;
        local_4e8 = (char *)0x0;
        local_4e0 = 0;
        iVar1 = WideCharToMultiByte(0xfde9,0,local_278,-1,local_398,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          iVar2 = iVar1 + 1;
          if (iVar2 < 0x10) {
            iVar2 = 0x10;
          }
          pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
          *pcVar4 = '\0';
          local_4e8 = pcVar4;
          uVar3 = FUN_18074b310(pcVar4);
          local_4d8 = CONCAT44(local_4d8._4_4_,uVar3);
        }
        memcpy(pcVar4,local_398,(longlong)iVar1);
        local_4e0 = iVar1 + -1;
        pcVar4[local_4e0] = '\0';
        local_4b8 = rglConstString<256>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        _Src = "";
        if (pcVar4 != (char *)0x0) {
          _Src = pcVar4;
        }
        local_4a8 = local_4e0;
        strcpy_s(local_4a0,0x100,_Src);
        local_4f8 = 3;
        local_4f0 = rglVarString::vftable;
        if (pcVar4 != (char *)0x0) {
          FUN_18074b280(pcVar4);
        }
        local_4e8 = (char *)0x0;
        local_4d8 = local_4d8 & 0xffffffff00000000;
        local_4f0 = rglString_base::vftable;
        pcVar4 = "";
        if (local_4b0 != (char *)0x0) {
          pcVar4 = local_4b0;
        }
        (*(code *)local_518[2])(&local_518,pcVar4);
        local_4f8 = 1;
        local_4b8 = rglString_base::vftable;
      }
      goto LAB_1800c7438;
    }
    lVar5 = FUN_18071f560(&local_4f0);
    if (local_510 != (void *)0x0) {
      FUN_18074b280();
    }
    local_508 = *(int *)(lVar5 + 0x10);
    local_510 = *(void **)(lVar5 + 8);
    local_500 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    local_4f0 = rglVarString::vftable;
    if (local_4e8 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  local_4d8 = (ulonglong)local_4d8._4_4_ << 0x20;
  local_4e8 = (char *)0x0;
  local_4f0 = rglString_base::vftable;
LAB_1800c7438:
  iVar1 = *(int *)(param_1 + 2);
  if (0 < local_508) {
    iVar1 = iVar1 + local_508;
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_510,
           (longlong)(local_508 + 1));
    *(int *)(param_1 + 2) = iVar1;
  }
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_1807235d0(param_1,param_2 + 1);
  local_518 = rglVarString::vftable;
  if (local_510 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* basic_fstream_destructor @ 0x1800cf1f0 */

void basic_fstream_destructor(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x17);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb8) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0xbc) = *(int *)(*param_1 + 4) + -0xb8;
  basic_filebuf_destructor(param_1 + 3);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(param_1 + 4));
                    /* WARNING: Could not recover jumptable at 0x0001800cf262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}



/* basic_fstream_constructor @ 0x1800d0630 */

basic_iostream<char,std::char_traits<char>_> *
basic_fstream_constructor(basic_iostream<char,std::char_traits<char>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180ae5f98;
  *(undefined **)(param_1 + 0x10) = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xb8));
  std::basic_iostream<char,std::char_traits<char>_>::basic_iostream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x18));
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0xb8;
  basic_filebuf_ctor(param_1 + 0x18);
  return param_1;
}



/* basic_fstream_scalar_destructor @ 0x1800d06d0 */

void * basic_fstream_scalar_destructor(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xb8);
  basic_fstream_destructor(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}



/* basic_filebuf_open @ 0x1800d0710 */

basic_streambuf<char,std::char_traits<char>_> *
basic_filebuf_open(basic_streambuf<char,std::char_traits<char>_> *param_1,char *param_2,int param_3)

{
  bool bVar1;
  _iobuf *p_Var2;
  undefined8 uVar3;
  codecvt_base *this;
  undefined8 *puVar4;
  longlong *local_18;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    p_Var2 = std::_Fiopen(param_2,param_3,0x40);
    if (p_Var2 != (_iobuf *)0x0) {
      basic_filebuf_attach_file(param_1,p_Var2,1);
      uVar3 = std::basic_streambuf<char,std::char_traits<char>_>::getloc(param_1);
      this = (codecvt_base *)use_facet_codecvt(uVar3);
      bVar1 = std::codecvt_base::always_noconv(this);
      if (bVar1) {
        *(undefined8 *)(param_1 + 0x68) = 0;
      }
      else {
        *(codecvt_base **)(param_1 + 0x68) = this;
        std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
      }
      if (local_18 != (longlong *)0x0) {
        puVar4 = (undefined8 *)(**(code **)(*local_18 + 0x10))();
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
      return param_1;
    }
  }
  return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
}



/* basic_fstream_vector_deleting_destructor @ 0x1800d07e4 */

void basic_fstream_vector_deleting_destructor(longlong param_1)

{
  basic_fstream_scalar_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}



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



/* basic_ifstream_destructor @ 0x18011da00 */

void basic_ifstream_destructor(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x16);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0xb4) = *(int *)(*param_1 + 4) + -0xb0;
  basic_filebuf_destructor(param_1 + 2);
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 3));
                    /* WARNING: Could not recover jumptable at 0x00018011da72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}



/* basic_ifstream_close @ 0x18011f760 */

void basic_ifstream_close(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = basic_filebuf_close(param_1 + 2);
  if (lVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00018011f78d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),2,false);
    return;
  }
  return;
}



/* basic_ifstream_deleting_destructor @ 0x18011f7a0 */

void * basic_ifstream_deleting_destructor(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xb0);
  basic_ifstream_destructor(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}



/* basic_ifstream_destructor_thunk @ 0x18011faf8 */

void basic_ifstream_destructor_thunk(longlong param_1)

{
  basic_ifstream_deleting_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}



/* file_open_utf8 @ 0x180143d60 */

FILE * file_open_utf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  wchar_t *_Filename;
  FILE *pFVar3;
  int iVar4;
  
  iVar1 = utf8_count_chars(param_1,0);
  iVar1 = iVar1 + 1;
  iVar2 = utf8_count_chars(param_2,0);
  iVar4 = iVar2 + 1 + iVar1;
  _Filename = (wchar_t *)0x0;
  if (0 < iVar4) {
    if (iVar4 < 8) {
      iVar4 = 8;
    }
    _Filename = (wchar_t *)0x0;
    if (0 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Filename = (wchar_t *)mem_alloc((longlong)iVar4 * 2,DAT_180d95e38);
    }
  }
  utf8_to_utf16(_Filename,iVar1,param_1,param_4,0);
  utf8_to_utf16(_Filename + iVar1,iVar2 + 1,param_2,param_4,0);
  pFVar3 = _wfopen(_Filename,_Filename + iVar1);
  if (_Filename != (wchar_t *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(_Filename,DAT_180d95e38);
  }
  return pFVar3;
}



/* file_read_all @ 0x180143e80 */

void * file_read_all(undefined8 param_1,undefined8 param_2,size_t *param_3)

{
  int iVar1;
  long lVar2;
  FILE *_File;
  void *_DstBuf;
  size_t sVar3;
  size_t _Count;
  
  if (param_3 != (size_t *)0x0) {
    *param_3 = 0;
  }
  _File = (FILE *)file_open_utf8(param_1,&DAT_180ae4190);
  if (_File == (FILE *)0x0) {
    return (void *)0x0;
  }
  iVar1 = fseek(_File,0,2);
  if (iVar1 == 0) {
    lVar2 = ftell(_File);
    _Count = (size_t)lVar2;
    if ((lVar2 != -1) && (iVar1 = fseek(_File,0,0), iVar1 == 0)) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _DstBuf = (void *)mem_alloc(_Count,DAT_180d95e38);
      if (_DstBuf != (void *)0x0) {
        sVar3 = fread(_DstBuf,1,_Count,_File);
        if (sVar3 != _Count) {
          fclose(_File);
          if (DAT_180d95e30 != 0) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(_DstBuf,DAT_180d95e38);
          return (void *)0x0;
        }
        fclose(_File);
        if (param_3 != (size_t *)0x0) {
          *param_3 = _Count;
          return _DstBuf;
        }
        return _DstBuf;
      }
    }
  }
  fclose(_File);
  return (void *)0x0;
}



/* FUN_1802381d0 @ 0x1802381d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1802381d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  char cVar8;
  longlong *plVar9;
  void *pvVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  int iVar15;
  float fVar16;
  undefined1 local_res10;
  longlong local_res20;
  
  plVar13 = (longlong *)0x0;
  local_res20 = 0;
  cVar8 = async_io_dequeue_completed(&DAT_180da0690,&local_res20);
  plVar9 = DAT_180da0998;
  lVar14 = local_res20;
  do {
    DAT_180da0998 = plVar9;
    local_res20 = lVar14;
    if (cVar8 == '\0') {
      FUN_1802384b0(DAT_180da0990,plVar9,(longlong)plVar9 - (longlong)DAT_180da0990 >> 4,local_res10
                   );
      plVar9 = (longlong *)(ulonglong)DAT_180da09b0;
      iVar15 = (int)((longlong)DAT_180da0998 - (longlong)DAT_180da0990 >> 4) + -1;
      fVar16 = (float)(int)DAT_180da09b0 - _DAT_180b2756c;
      if (iVar15 < 0) {
        DAT_180da09b4 = 0;
        return plVar9;
      }
      lVar14 = (longlong)iVar15 << 4;
      do {
        if ((int)fVar16 <= (int)plVar13) {
          DAT_180da09b4 = 0;
          return plVar9;
        }
        lVar12 = *(longlong *)(lVar14 + (longlong)DAT_180da0990);
        plVar9 = (longlong *)(ulonglong)*(uint *)(lVar12 + 0xe0);
        if ((*(uint *)(lVar12 + 0xe0) == 2) &&
           (plVar9 = (longlong *)(ulonglong)*(uint *)(lVar12 + 0xd8), *(uint *)(lVar12 + 0xd8) == 0)
           ) {
          LOCK();
          uVar1 = *(uint *)(lVar12 + 0xd8);
          if (uVar1 == 0) {
            *(uint *)(lVar12 + 0xd8) = 0xffffffff;
          }
          else {
            plVar9 = (longlong *)(ulonglong)uVar1;
          }
          UNLOCK();
          if (uVar1 == 0) {
            *(undefined1 *)(lVar12 + 0xdc) = 0;
            FUN_1803c8580(lVar12 + 0xe8);
            uVar5 = *(undefined8 *)(lVar12 + 0x88);
            iVar4 = *(int *)(lVar12 + 0x80);
            *(undefined8 *)(lVar12 + 0x88) = 0;
            *(undefined4 *)(lVar12 + 0x80) = 0;
            *(undefined4 *)(lVar12 + 0xe0) = 0;
            *(undefined4 *)(lVar12 + 0xd8) = 0;
            FUN_1804875e0(uVar5);
            LOCK();
            uVar1 = DAT_180da09b0 - iVar4;
            plVar9 = (longlong *)(ulonglong)DAT_180da09b0;
            UNLOCK();
            DAT_180da09b0 = uVar1;
            if (0 < iVar4) {
              plVar13 = (longlong *)(ulonglong)(uint)((int)plVar13 + iVar4);
              plVar9 = DAT_180da0990 + (longlong)iVar15 * 2 + 2;
              if (plVar9 < DAT_180da0998) {
                memmove(DAT_180da0990 + (longlong)iVar15 * 2,plVar9,
                        (longlong)DAT_180da0998 - (longlong)plVar9);
              }
              plVar9 = DAT_180da0998 + -2;
              DAT_180da0998 = plVar9;
            }
          }
        }
        lVar14 = lVar14 + -0x10;
        iVar15 = iVar15 + -1;
      } while (-1 < iVar15);
      DAT_180da09b4 = 0;
      return plVar9;
    }
    uVar2 = *(undefined4 *)(lVar14 + 0x84);
    uVar3 = *(undefined4 *)(lVar14 + 0x80);
    if (plVar9 < DAT_180da09a0) {
      DAT_180da0998 = plVar9 + 2;
      *plVar9 = lVar14;
      plVar9[1] = CONCAT44(uVar3,uVar2);
    }
    else {
      lVar12 = (longlong)plVar9 - (longlong)DAT_180da0990 >> 4;
      if (lVar12 == 0) {
        lVar12 = 1;
LAB_180238276:
        plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 4,DAT_180da09a8);
      }
      else {
        lVar12 = lVar12 * 2;
        plVar9 = plVar13;
        if (lVar12 != 0) goto LAB_180238276;
      }
      plVar7 = DAT_180da0998;
      plVar6 = DAT_180da0990;
      plVar11 = plVar9;
      if (DAT_180da0990 != DAT_180da0998) {
        pvVar10 = memmove(plVar9,DAT_180da0990,(longlong)DAT_180da0998 - (longlong)DAT_180da0990);
        plVar11 = (longlong *)
                  ((longlong)pvVar10 + ((longlong)plVar7 - (longlong)plVar6 & 0xfffffffffffffff0U));
      }
      *plVar11 = lVar14;
      plVar11[1] = CONCAT44(uVar3,uVar2);
      if (DAT_180da0990 != (longlong *)0x0) {
        FUN_18074b280();
      }
      DAT_180da09a0 = plVar9 + lVar12 * 2;
      DAT_180da0990 = plVar9;
      DAT_180da0998 = plVar11 + 2;
    }
    cVar8 = async_io_dequeue_completed(&DAT_180da0690,&local_res20);
    plVar9 = DAT_180da0998;
    lVar14 = local_res20;
  } while( true );
}



/* FUN_1805cd160 @ 0x1805cd160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805cd160(longlong param_1,int param_2,char param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  short *psVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  float fVar25;
  
  lVar17 = (longlong)param_2;
  uVar22 = 0;
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x62da44))) &&
      (-1 < *(short *)(param_1 + 0x62ca50 + lVar17 * 2))) ||
     ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
    lVar24 = param_1 + 0x2d50 + lVar17 * 0xc60;
    if ((*(longlong *)(lVar24 + 0x8f8) != 0) || (*(longlong *)(lVar24 + 0x900) != 0)) {
      FUN_1805faea0(lVar24,1,0,param_4,0,0xfffffffffffffffe);
    }
    if (param_3 != '\0') {
      FUN_1805faea0(lVar24,1,0);
    }
    iVar8 = *(int *)(param_1 + 0x1044748);
    if (0 < iVar8) {
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8) + 8 +
                    (ulonglong)((uint)uVar22 & 0xf) * 0xc00) != 0) break;
        uVar18 = (uint)uVar22 + 1;
        uVar22 = (ulonglong)uVar18;
      } while ((int)uVar18 < iVar8);
    }
    if ((int)uVar22 < iVar8) {
      do {
        lVar19 = (ulonglong)((uint)uVar22 & 0xf) * 0xc00 +
                 *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8);
        if (*(int *)(lVar19 + 0x2a4) == param_2) {
          *(undefined4 *)(lVar19 + 0x2a4) = 0xffffffff;
        }
        uVar18 = (uint)uVar22 + 1;
        uVar22 = (ulonglong)uVar18;
        iVar8 = *(int *)(param_1 + 0x1044748);
        if (iVar8 <= (int)uVar18) break;
        do {
          if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8) + 8 +
                      (ulonglong)((uint)uVar22 & 0xf) * 0xc00) != 0) break;
          uVar18 = (uint)uVar22 + 1;
          uVar22 = (ulonglong)uVar18;
        } while ((int)uVar18 < iVar8);
      } while ((int)uVar22 < iVar8);
    }
    if (-1 < *(int *)(lVar24 + 0x848)) {
      FUN_1805d5e00((longlong)
                    ((int)*(undefined8 *)(lVar24 + 0x848) +
                    (int)((ulonglong)*(undefined8 *)(lVar24 + 0x848) >> 0x20) *
                    *(int *)(param_1 + 0x1184378)) * 9 + *(longlong *)(param_1 + 0x1184380));
    }
    (**(code **)(**(longlong **)(param_1 + 0x1184388) + 0x18))();
    if (((param_3 == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
      iVar8 = _Mtx_lock(&DAT_180da41e8);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      cVar7 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      if ((cVar7 != '\0') &&
         (cVar7 = compression_encode_int_safe(&DAT_180da4238,0xd,&DAT_180adc100), cVar7 != '\0')) {
        compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adc130);
      }
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar8 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar8) {
        lVar15 = 0;
        lVar19 = DAT_180da1998;
        do {
          lVar21 = *(longlong *)(lVar19 + lVar15 * 8);
          if ((lVar21 != 0) && (*(char *)(*(longlong *)(lVar21 + 0x58f8) + 0x1c) != '\0')) {
            FUN_180698340(lVar21,&DAT_180da4238);
            lVar19 = DAT_180da1998;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < iVar8);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar8 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
    }
    lVar19 = DAT_180da1240;
    iVar8 = 0;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (iVar20 = iVar8, DAT_180da11d4 != 4)) {
      do {
        FUN_180695c10(&DAT_180da1260,iVar20 + param_2 * 0x10);
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0x10);
      if (DAT_180da19a0 - DAT_180da1998 >> 3 != 0) {
        lVar19 = 0;
        do {
          FUN_1805e1c90(*(longlong *)(lVar19 + DAT_180da1998) + 0x5940,param_2);
          iVar8 = iVar8 + 1;
          lVar19 = lVar19 + 8;
        } while ((ulonglong)(longlong)iVar8 < (ulonglong)(DAT_180da19a0 - DAT_180da1998 >> 3));
      }
      if (DAT_180da1240 != 0) {
        FUN_1805e1c90(DAT_180da1240 + 0x5f8);
      }
    }
    else if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      fVar25 = (float)DAT_180d9d9c8 * DAT_180b26804;
      if (DAT_180da11d4 == 1) {
        lVar19 = DAT_180da1250 + 0x4c488;
        do {
          FUN_180640670(lVar19);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x10);
      }
      else {
        uVar18 = param_2 << 4;
        lVar15 = lVar17 * 0xe00;
        lVar21 = 0x10;
        do {
          lVar3 = *(longlong *)(lVar19 + 0x650);
          if ((ulonglong)(longlong)(int)uVar18 <
              (ulonglong)((*(longlong *)(lVar19 + 0x658) - lVar3) / 0xe0)) {
            uVar11 = uVar18 & 0x8000000f;
            if ((int)uVar11 < 0) {
              uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
            }
            *(undefined8 *)(lVar15 + 0xd0 + lVar3) = DAT_180da5428;
            *(float *)(lVar15 + 0xd8 + lVar3) = fVar25;
            *(undefined1 *)(lVar15 + 0xdc + lVar3) = 0;
            uVar6 = _UNK_180ae266c;
            uVar5 = DAT_180ae2668;
            uVar4 = DAT_180ae2664;
            switch(uVar11) {
            case 0:
            case 9:
              FUN_1806955f0(lVar3 + 0x10 + lVar15);
              break;
            case 1:
              *(undefined8 *)(lVar15 + 0xa0 + lVar3) = 0xffffffffffffffff;
              *(undefined2 *)(lVar15 + 200 + lVar3) = 0xff;
              *(undefined8 *)(lVar15 + 0xa8 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xb0 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xb8 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xc0 + lVar3) = 0;
              *(undefined4 *)(lVar15 + 0xcc + lVar3) = 0;
              break;
            case 2:
              puVar1 = (undefined4 *)(lVar15 + lVar3);
              *puVar1 = DAT_180ae2660;
              puVar1[1] = uVar4;
              puVar1[2] = uVar5;
              puVar1[3] = uVar6;
              break;
            case 3:
            case 4:
            case 5:
            case 7:
            case 8:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
              *(undefined4 *)(lVar15 + lVar3) = 0;
              break;
            case 6:
              *(undefined4 *)(lVar15 + lVar3) = 1;
              break;
            case 0xf:
              *(undefined4 *)(lVar15 + lVar3) = 0xffffffff;
            }
          }
          uVar18 = uVar18 + 1;
          lVar15 = lVar15 + 0xe0;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
      }
    }
    *(undefined8 *)(lVar24 + 0x558) = 0xffffffffffffffff;
    iVar8 = *(int *)(param_1 + 0x62da44);
    iVar9 = 0;
    iVar20 = iVar8;
    lVar19 = DAT_180d9d970;
    if (0 < iVar8) {
      lVar15 = 0;
      piVar13 = (int *)(param_1 + 0x2d60);
      do {
        iVar20 = iVar9;
        if (-1 < *piVar13) break;
        iVar9 = iVar9 + 1;
        lVar15 = lVar15 + 1;
        piVar13 = piVar13 + 0x318;
        iVar20 = iVar8;
      } while (lVar15 < iVar8);
    }
    for (; DAT_180d9d970 = lVar19, iVar20 < iVar8;
        iVar20 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar20 * 2)) {
      lVar19 = (longlong)iVar20 * 0xc60 + param_1 + 0x2d50;
      if (*(int *)(lVar19 + 0x55c) == param_2) {
        FUN_180611000(lVar19,0xffffffff,0,0);
      }
      if (*(int *)(lVar19 + 0x558) == param_2) {
        FUN_180610ce0(lVar19,0xffffffff);
      }
      lVar15 = *(longlong *)(lVar19 + 0x8f8);
      if ((lVar15 != 0) && (*(int *)(lVar15 + 0x5a4) == param_2)) {
        *(undefined4 *)(lVar15 + 0x5a4) = 0xffffffff;
      }
      FUN_1805e6970(*(undefined8 *)(lVar19 + 0x888),param_2);
      lVar19 = DAT_180d9d970;
    }
    if (param_3 == '\0') {
      iVar8 = *(int *)(lVar24 + 0x18);
      if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar8);
      }
      (**(code **)(lVar19 + 0x238))(*(undefined4 *)(param_1 + 0x1184a30),iVar8);
      if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar8);
      }
    }
    FUN_1805fb660(lVar24,1,param_1 + 0x10438f8);
    FUN_1805e2510(lVar24,0);
    *(undefined1 *)(lVar24 + 0x1c) = 1;
    FUN_1806106b0(lVar24);
    plVar16 = (longlong *)(lVar17 * 0xc60 + param_1 + 0x2d50);
    (**(code **)(*plVar16 + 0x70))(plVar16);
    *(undefined4 *)(plVar16 + 2) = 0xffffffff;
    *(int *)(param_1 + 0x62da40) = *(int *)(param_1 + 0x62da40) + -1;
    iVar8 = param_2 + -1;
    uVar22 = (ulonglong)iVar8;
    if (-1 < iVar8) {
      psVar14 = (short *)(param_1 + 0x62ca50 + uVar22 * 2);
      uVar12 = uVar22;
      uVar23 = uVar22;
      do {
        if (*psVar14 == param_2) {
          sVar2 = *(short *)(param_1 + 0x62ca50 + lVar17 * 2);
          sVar10 = sVar2 + -1;
          if ((int)sVar2 != *(int *)(param_1 + 0x62da44)) {
            sVar10 = sVar2;
          }
          *(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar23 * 2) = sVar10;
          break;
        }
        uVar23 = (ulonglong)((int)uVar23 - 1);
        psVar14 = psVar14 + -1;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined2 *)(param_1 + 0x62ca50 + lVar17 * 2) = 0xffff;
    if ((*(int *)(param_1 + 0x62da44) == param_2 + 1) &&
       (*(undefined4 *)(param_1 + 0x62da44) = 0, -1 < (longlong)uVar22)) {
      piVar13 = (int *)(param_1 + 0x2d60 + uVar22 * 0xc60);
      uVar12 = uVar22;
      iVar20 = iVar8;
      do {
        if (-1 < *piVar13) {
          *(int *)(param_1 + 0x62da44) = iVar20 + 1;
          break;
        }
        iVar20 = iVar20 + -1;
        piVar13 = piVar13 + -0x318;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined4 *)(lVar17 * 0x230 + 0xc5876c + param_1) = 0xffffffff;
    *(int *)(param_1 + 0xd705c0) = *(int *)(param_1 + 0xd705c0) + -1;
    if (-1 < (longlong)uVar22) {
      psVar14 = (short *)(param_1 + 0xd6f5d0 + uVar22 * 2);
      uVar12 = uVar22;
      iVar20 = iVar8;
      do {
        if (*psVar14 == param_2) {
          sVar2 = *(short *)(param_1 + 0xd6f5d0 + lVar17 * 2);
          sVar10 = sVar2 + -1;
          if ((int)sVar2 != *(int *)(param_1 + 0xd705c4)) {
            sVar10 = sVar2;
          }
          *(short *)(param_1 + 0xd6f5d0 + (longlong)iVar20 * 2) = sVar10;
          break;
        }
        iVar20 = iVar20 + -1;
        psVar14 = psVar14 + -1;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined2 *)(param_1 + 0xd6f5d0 + lVar17 * 2) = 0xffff;
    if ((*(int *)(param_1 + 0xd705c4) == param_2 + 1) &&
       (*(undefined4 *)(param_1 + 0xd705c4) = 0, -1 < (longlong)uVar22)) {
      piVar13 = (int *)(param_1 + 0xc5876c + uVar22 * 0x230);
      do {
        if (-1 < *piVar13) {
          *(int *)(param_1 + 0xd705c4) = iVar8 + 1;
          break;
        }
        iVar8 = iVar8 + -1;
        piVar13 = piVar13 + -0x8c;
        uVar22 = uVar22 - 1;
      } while (-1 < (longlong)uVar22);
    }
    FUN_1805d56d0(param_1 + 0xd705c8,param_2);
    FUN_1805d56d0(param_1 + 0xed3f80,param_2);
    *(undefined1 *)(param_1 + 0x10438f0) = 1;
    *(undefined1 *)(param_1 + 0x1044854) = 1;
  }
  return;
}



/* FUN_1805cda30 @ 0x1805cda30 */

void FUN_1805cda30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  undefined8 local_res10;
  int local_res20 [2];
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38 [2];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [16];
  
  local_40 = 0xffffffffffffffff;
  local_38[0] = 0xffffffff;
  local_res10 = param_2;
  cVar1 = integer_compression_decode_safe(param_3,&local_48,&DAT_180adc130);
  if ((cVar1 != '\0') && (cVar1 = integer_compression_decode_safe(param_3,&local_44,&DAT_180adc130), cVar1 != '\0')) {
    local_res20[0] = (int)(char)local_res10;
    cVar1 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc0b0);
    if (((cVar1 != '\0') &&
        (((cVar1 = compression_decode_float_safe(param_3,local_30,&DAT_180adc090), cVar1 != '\0' &&
          (cVar1 = compression_decode_float_safe(param_3,local_2c,&DAT_180adc090), cVar1 != '\0')) &&
         (cVar1 = compression_decode_float_safe(param_3,local_28,&DAT_180adc0a0), cVar1 != '\0')))) &&
       (((cVar1 = integer_compression_decode_safe(param_3,&local_40,&DAT_180d067e0), cVar1 != '\0' &&
         (cVar1 = integer_compression_decode_safe(param_3,(longlong)&local_40 + 4,&DAT_180d067e0), cVar1 != '\0')) &&
        (cVar1 = integer_compression_decode_safe(param_3,local_38,&DAT_180d067e0), cVar1 != '\0')))) {
      local_res10 = CONCAT44(local_res10._4_4_,(uint)((char)local_res10 != '\0'));
      cVar1 = integer_compression_decode_safe(param_3,&local_res10,&DAT_180adc110);
      bVar2 = (int)local_res10 != 0;
      if (cVar1 != '\0') {
        local_res10 = CONCAT44(local_res10._4_4_,(uint)((char)local_res10 != '\0'));
        cVar1 = integer_compression_decode_safe(param_3,&local_res10,&DAT_180adc110);
        if (((cVar1 != '\0') && (-1 < local_48)) &&
           (((local_48 < *(int *)(param_1 + 0x62da44) &&
             (((-1 < *(short *)(param_1 + 0x62ca50 + (longlong)local_48 * 2) && (-1 < local_44)) &&
              (local_44 < *(int *)(param_1 + 0x62da44))))) &&
            (-1 < *(short *)(param_1 + 0x62ca50 + (longlong)local_44 * 2))))) {
          FUN_18068dcb0(*(undefined8 *)(param_1 + 0x1184a28),
                        param_1 + 0x2d50 + (longlong)local_48 * 0xc60,
                        param_1 + 0x2d50 + (longlong)local_44 * 0xc60,(undefined1)local_res20[0],
                        local_30,&local_40,bVar2,(int)local_res10 != 0);
        }
      }
    }
  }
  return;
}



/* FUN_1805d0870 @ 0x1805d0870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1805d0870(longlong param_1,int param_2,char param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong *local_res8;
  
  uVar9 = 0;
  if ((((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) && (param_3 != '\0')) {
    iVar5 = _Mtx_lock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    cVar4 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if ((cVar4 != '\0') && (cVar4 = compression_encode_int_safe(&DAT_180da4238,0xf,&DAT_180adc100), cVar4 != '\0')
       ) {
      compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adbfb0);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar5 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar7 = DAT_180da1998;
    uVar8 = uVar9;
    if (0 < iVar5) {
      do {
        lVar11 = *(longlong *)(lVar7 + uVar8 * 8);
        if ((lVar11 != 0) && (*(char *)(*(longlong *)(lVar11 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar11,&DAT_180da4238);
          lVar7 = DAT_180da1998;
        }
        uVar8 = uVar8 + 1;
      } while ((longlong)uVar8 < (longlong)iVar5);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar5 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  plVar1 = (longlong *)(param_1 + 0x1044e50);
  lVar7 = *plVar1;
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)((*(longlong *)(param_1 + 0x1044e58) - lVar7) / 0x38)) {
    lVar11 = (longlong)param_2 * 0x38;
    plVar2 = *(longlong **)(lVar11 + lVar7);
    if ((plVar2 != (longlong *)0x0) &&
       (lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x688) + 0x2d30),
       lVar3 != 0)) {
      FUN_180655330(lVar3,(int)((longlong *)(lVar11 + lVar7))[6]);
      lVar7 = *plVar1;
    }
    uVar8 = uVar9;
    if (*(longlong *)(lVar11 + 0x18 + lVar7) - *(longlong *)(lVar11 + 0x10 + lVar7) >> 3 != 0) {
      do {
        if (*(longlong *)(*(longlong *)(uVar9 + *(longlong *)(lVar7 + 0x10 + lVar11)) + 0x20) != 0)
        {
          rglscene_remove_entity();
        }
        uVar10 = (int)uVar8 + 1;
        uVar9 = uVar9 + 8;
        lVar7 = *plVar1;
        uVar8 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)
               (*(longlong *)(lVar7 + 0x18 + lVar11) - *(longlong *)(lVar7 + 0x10 + lVar11) >> 3));
    }
    vector_clear_pointers(lVar11 + 0x10 + lVar7);
    if ((plVar2 != (longlong *)0x0) && (plVar2[4] == *(longlong *)(param_1 + 0x18))) {
      FUN_180343430(plVar2);
      uVar10 = FUN_1805d4af0(param_1 + 0x1044e70);
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x1044e98) + (ulonglong)(uVar10 >> 4) * 8);
      local_res8 = plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
      FUN_1806906a0((ulonglong)(uVar10 & 0xf) * 0x40 + lVar7,param_1,&local_res8,DAT_180b26c6c,1);
    }
    FUN_1805d6be0(plVar1,lVar11 + *plVar1);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



/* FUN_1805e3370 @ 0x1805e3370 */

void FUN_1805e3370(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  undefined1 local_98 [16];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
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
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180d067e0);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_88,&DAT_180adc060);
      if (cVar2 != '\0') {
        cVar2 = compression_decode_float_safe(param_3,&uStack_84,&DAT_180adc060);
        if (cVar2 != '\0') {
          cVar2 = compression_decode_float_safe(param_3,&uStack_80,&DAT_180adc070);
          if (cVar2 != '\0') {
            cVar2 = FUN_180691460(param_3,local_98);
            if (cVar2 != '\0') {
              FUN_180737930(&local_78,local_98);
              local_48 = local_78;
              uStack_40 = uStack_70;
              local_38 = local_68;
              uStack_30 = uStack_60;
              local_28 = local_58;
              uStack_24 = uStack_54;
              uStack_20 = uStack_50;
              uStack_1c = uStack_4c;
              local_18 = local_88;
              uStack_14 = uStack_84;
              uStack_10 = uStack_80;
              uStack_c = uStack_7c;
              get_particle_effect_by_id(lVar1,local_res8[0],&local_48,0);
            }
          }
        }
      }
    }
  }
  return;
}



/* FUN_1805e3480 @ 0x1805e3480 */

void FUN_1805e3480(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  int local_res8 [2];
  int local_res20 [2];
  undefined4 local_a8 [4];
  undefined1 local_98 [16];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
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
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar3 = integer_compression_decode_safe(param_3,local_a8,&DAT_180d067e0);
    if (cVar3 != '\0') {
      cVar3 = compression_decode_float_safe(param_3,&local_88,&DAT_180adc090);
      if (cVar3 != '\0') {
        cVar3 = compression_decode_float_safe(param_3,&uStack_84,&DAT_180adc090);
        if (cVar3 != '\0') {
          cVar3 = compression_decode_float_safe(param_3,&uStack_80,&DAT_180adc0a0);
          if (cVar3 != '\0') {
            cVar3 = FUN_180691460(param_3,local_98);
            if (cVar3 != '\0') {
              cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
              if (cVar3 != '\0') {
                local_res8[0] = (int)(char)local_res8[0];
                cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc0b0);
                if (cVar3 != '\0') {
                  if (((-1 < local_res20[0]) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
                     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
                    lVar4 = (longlong)local_res20[0] * 0xc60;
                    lVar2 = *(longlong *)(lVar4 + 0x35d0 + lVar1);
                    if (((lVar2 != 0) && (*(char *)(lVar2 + 0x8ce) != '\0')) &&
                       ((char)local_res8[0] <
                        *(char *)(*(longlong *)(lVar4 + 0x3560 + lVar1) + 0x20))) {
                      FUN_180737930(&local_78,local_98);
                      local_48 = local_78;
                      uStack_40 = uStack_70;
                      local_38 = local_68;
                      uStack_30 = uStack_60;
                      local_28 = local_58;
                      uStack_24 = uStack_54;
                      uStack_20 = uStack_50;
                      uStack_1c = uStack_4c;
                      local_18 = local_88;
                      uStack_14 = uStack_84;
                      uStack_10 = uStack_80;
                      uStack_c = uStack_7c;
                      find_particle_effect_2(lVar1,local_a8[0],&local_48);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* FUN_1805e3650 @ 0x1805e3650 */

void FUN_1805e3650(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  uint local_res8 [2];
  undefined4 local_res20 [2];
  int local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    return;
  }
  local_res8[0] = (uint)((char)local_res8[0] != '\0');
  cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
  if (cVar2 != '\0') {
    cVar2 = integer_compression_decode_safe(param_3,&local_18,&DAT_180adc130);
    if (cVar2 != '\0') {
      cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
      if (cVar2 != '\0') {
        cVar2 = integer_compression_decode_safe(param_3,local_10,&DAT_180d067d0);
        if (cVar2 != '\0') {
          cVar2 = compression_decode_float_safe(param_3,&local_14,&DAT_180adc000);
          if (cVar2 != '\0') {
            bVar1 = true;
            goto LAB_1805e3700;
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_1805e3700:
  on_network_message_change_mount_rider_agent();
  if ((((bVar1) && (-1 < local_18)) && (local_18 < *(int *)(lVar3 + 0x62da44))) &&
     (-1 < *(short *)(lVar3 + 0x62ca50 + (longlong)local_18 * 2))) {
    lVar3 = lVar3 + 0x2d50 + (longlong)local_18 * 0xc60;
    if ((char)local_res8[0] != '\0') {
      FUN_1805ffef0(lVar3,local_res20[0],local_10[0],local_14);
      return;
    }
    FUN_180610ce0(lVar3,local_res20[0],1);
  }
  return;
}



/* FUN_1805e37b0 @ 0x1805e37b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805e37b0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 auStackY_1b8 [32];
  char local_188;
  uint local_184;
  int local_180 [2];
  undefined1 local_178 [4];
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [8];
  int local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_138;
  uint uStack_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  undefined1 local_e8 [192];
  undefined4 local_28;
  ulonglong local_18;
  
  local_130 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_1b8;
  if (*param_1 != 0) {
    _eh_vector_constructor_iterator_(local_e8,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_28 = 0;
    cVar1 = integer_compression_decode_safe(param_3,local_180,&DAT_180d06800);
    if (cVar1 != '\0') {
      cVar1 = compression_decode_float_safe(param_3,local_178,&DAT_180adc020);
      if (cVar1 != '\0') {
        cVar1 = compression_decode_float_safe(param_3,auStack_174,&DAT_180adc020);
        if (cVar1 != '\0') {
          cVar1 = compression_decode_float_safe(param_3,auStack_170,&DAT_180adc030);
          if (cVar1 != '\0') {
            local_184 = (uint)(local_188 != '\0');
            cVar1 = integer_compression_decode_safe(param_3,&local_184,&DAT_180adc110);
            bVar2 = local_184 != 0;
            if (cVar1 != '\0') {
              cVar1 = FUN_180691330(param_3,local_e8);
              if (cVar1 != '\0') {
                local_168 = local_180[0];
                uStack_164 = (undefined4)_local_178;
                uStack_160 = (undefined4)((ulonglong)_local_178 >> 0x20);
                uStack_15c = auStack_170._0_4_;
                uStack_158 = auStack_170._4_4_;
                uStack_150 = 0;
                uStack_148 = 0;
                local_140 = 0;
                local_138 = 0;
                uStack_154 = CONCAT13(bVar2,1);
                local_128 = CONCAT44(uStack_164,local_180[0]);
                uStack_120 = CONCAT44(uStack_15c,uStack_160);
                local_118 = uStack_158;
                uStack_114 = uStack_154;
                uStack_110 = 0;
                uStack_10c = 0;
                local_108 = 0;
                uStack_104 = 0;
                uStack_100 = 0;
                uStack_fc = DAT_180b26e1c;
                local_f8 = (ulonglong)uStack_134 << 0x20;
                if (-1 < local_180[0]) {
                  FUN_180620440(&DAT_180da4e00,&local_128,local_e8,0);
                }
              }
            }
          }
        }
      }
    }
    _eh_vector_destructor_iterator_(local_e8,0x30,4,varstring_destroy);
  }
  return;
}



/* FUN_1805e3c20 @ 0x1805e3c20 */

void FUN_1805e3c20(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  float local_res8 [2];
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    cVar3 = compression_decode_float_safe(param_3,local_res8,&DAT_180adbf30);
    on_network_message_add_stun();
    if (cVar3 != '\0') {
      iVar1 = *(int *)(lVar2 + 0x1184a38);
      if ((((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0x62da44))) &&
          (-1 < *(short *)(lVar2 + 0x62ca50 + (longlong)iVar1 * 2))) &&
         (DAT_180b26924 < local_res8[0])) {
        FUN_1806829b0(lVar2 + 0x2d78 + (longlong)iVar1 * 0xc60,local_res8[0],1);
      }
    }
  }
  return;
}



/* FUN_1805e6d70 @ 0x1805e6d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e6d70(longlong param_1,short param_2,int param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong **pplVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  longlong **pplVar10;
  longlong lVar11;
  longlong **pplVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong *local_res8;
  
  if (*(char *)(param_1 + 0x8b4) != '\0') {
    if (*(float *)(param_1 + 0x8b0) < DAT_180b26eb8) {
      return;
    }
    *(float *)(param_1 + 0x8b0) = *(float *)(param_1 + 0x8b0) - DAT_180b26eb8;
  }
  lVar2 = *(longlong *)(param_1 + 0x880);
  pfVar13 = (float *)(lVar2 + 0x8f4);
  pplVar12 = (longlong **)0x0;
  if (param_2 < 0) {
    if (((*(longlong **)(param_1 + 0x890) != (longlong *)0x0) &&
        (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))(), cVar7 != '\0')) &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x890) + 0x70))();
    }
  }
  else {
    local_res8 = (longlong *)0x0;
    if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) ||
       (fVar15 = *(float *)(DAT_180d91d00 + 0x1bc) - *(float *)(lVar2 + 0x8f8),
       fVar16 = *(float *)(DAT_180d91d00 + 0x1b8) - *pfVar13,
       fVar14 = *(float *)(DAT_180d91d00 + 0x1c0) - *(float *)(lVar2 + 0x8fc), pplVar10 = pplVar12,
       fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <= DAT_180b273b0)) {
      pplVar10 = &local_res8;
    }
    cVar7 = FUN_18061e5c0(*(undefined8 *)(param_1 + 0x880),(int)param_2,param_4,pfVar13,pplVar10,
                          *(undefined4 *)(param_1 + 0x640),*(int *)(param_1 + 0x568) == 2);
    plVar6 = local_res8;
    if (cVar7 != '\0') {
      if (((*(longlong **)(param_1 + 0x890) != (longlong *)0x0) &&
          (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))(), cVar7 != '\0')) &&
         (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x890) + 0x70))();
      }
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      plVar3 = *(longlong **)(param_1 + 0x890);
      *(longlong **)(param_1 + 0x890) = plVar6;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
  }
  if (((param_3 != 0) && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
     ((DAT_180da11d4 != 4 &&
      ((iVar8 = *(int *)(*(longlong *)(param_1 + 0x880) + 0x8c4), -1 < iVar8 &&
       (iVar8 = *(int *)(*(longlong *)((longlong)iVar8 * 0x60 + 0x48 + DAT_180da4dd0) +
                        (longlong)param_2 * 4), iVar8 != -1)))))) {
    pplVar10 = pplVar12;
    if (param_3 == 1) {
      pplVar10 = *(longlong ***)(param_1 + 0xac8);
    }
    fVar14 = *(float *)(*DAT_180da4e08 + 4 + (longlong)iVar8 * 0x14);
    uVar9 = FUN_180638b00(&DAT_180da1260);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    cVar7 = compression_encode_int_safe(uVar9,0,&DAT_180adc110);
    if ((((cVar7 != '\0') && (cVar7 = compression_encode_int_safe(uVar9,0x15,&DAT_180adc100), cVar7 != '\0')) &&
        (cVar7 = compression_encode_int_safe(uVar9,uVar1,&DAT_180adc130), cVar7 != '\0')) &&
       (cVar7 = compression_encode_int_safe(uVar9,(int)param_2,&DAT_180d06810), cVar7 != '\0')) {
      FUN_1806911f0(uVar9,param_4);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar8 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar11 = DAT_180da1998;
    if (0 < iVar8) {
      do {
        lVar4 = *(longlong *)(lVar11 + (longlong)pplVar12 * 8);
        if (((lVar4 != 0) &&
            (pplVar5 = *(longlong ***)(lVar4 + 0x58f8), *(char *)((longlong)pplVar5 + 0x1c) != '\0')
            ) && (((pplVar5 != pplVar10 &&
                   ((pplVar5 != (longlong **)0x0 && (*(char *)((longlong)pplVar5 + 0x27) != '\0'))))
                  && (fVar16 = *(float *)(lVar2 + 0x8f8) - *(float *)(lVar4 + 0x5904),
                     fVar17 = *pfVar13 - *(float *)(lVar4 + 0x5900),
                     fVar15 = *(float *)(lVar2 + 0x8fc) - *(float *)(lVar4 + 0x5908),
                     fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15 < fVar14 * fVar14)))) {
          FUN_180698340(lVar4,&DAT_180da4238);
          lVar11 = DAT_180da1998;
        }
        pplVar12 = (longlong **)((longlong)pplVar12 + 1);
      } while ((longlong)pplVar12 < (longlong)iVar8);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar8 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  return;
}



/* FUN_1805fb350 @ 0x1805fb350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fb350(longlong param_1,undefined1 param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  lVar7 = 0;
  FUN_1806004d0(param_1,2);
  lVar6 = DAT_180d9d970;
  local_58 = DAT_180b19430;
  uStack_5c = _UNK_180b1942c;
  uStack_60 = _UNK_180b19428;
  uStack_64 = _UNK_180b19424;
  local_68 = _DAT_180b19420;
  uStack_6c = _UNK_180b1941c;
  uStack_70 = _UNK_180b19418;
  uStack_74 = _UNK_180b19414;
  local_78 = _DAT_180b19410;
  uStack_7c = _UNK_180b1940c;
  uStack_80 = _UNK_180b19408;
  uStack_84 = _UNK_180b19404;
  local_88 = _DAT_180b19400;
  uStack_8c = _UNK_180b193fc;
  uStack_90 = _UNK_180b193f8;
  uStack_94 = _UNK_180b193f4;
  local_98 = _DAT_180b193f0;
  uStack_9c = _UNK_180b193ec;
  uStack_a0 = _UNK_180b193e8;
  uStack_a4 = _UNK_180b193e4;
  local_a8 = _DAT_180b193e0;
  uStack_ac = _UNK_180b193dc;
  uStack_b0 = _UNK_180b193d8;
  uStack_b4 = PTR_180b193d0._4_4_;
  local_b8 = PTR_180b193d0._0_4_;
  uVar1 = *(undefined4 *)(param_1 + 0x560);
  iVar5 = *(int *)(param_1 + 0x18);
  if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar5);
  }
  (**(code **)(lVar6 + 0x248))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar5,0,uVar1,&local_b8);
  if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar5);
  }
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    plVar2 = *(longlong **)(param_1 + 0xac0);
    iVar5 = _Mtx_lock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar1 = *(undefined4 *)(*plVar2 + 0x10);
    cVar4 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if (((cVar4 != '\0') &&
        (cVar4 = compression_encode_int_safe(&DAT_180da4238,0xc,&DAT_180adc100), cVar4 != '\0')) &&
       (cVar4 = compression_encode_int_safe(&DAT_180da4238,uVar1,&DAT_180adc130), cVar4 != '\0')) {
      compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adc110);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar5 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar6 = DAT_180da1998;
    if (0 < iVar5) {
      do {
        lVar3 = *(longlong *)(lVar6 + lVar7 * 8);
        if ((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar3,&DAT_180da4238);
          lVar6 = DAT_180da1998;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar5);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar5 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  FUN_1805fb240(param_1,param_2);
  return;
}



/* FUN_1805fdbb0 @ 0x1805fdbb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fdbb0(longlong param_1,longlong param_2,undefined8 *param_3,undefined1 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined2 uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int *piVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  byte bVar26;
  undefined8 uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  int local_res8;
  undefined8 local_278;
  float fStack_270;
  undefined4 uStack_26c;
  undefined **local_260;
  char *local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined1 local_234;
  int local_230;
  uint local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  uint local_218;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    bVar26 = 1;
  }
  else {
    bVar26 = 0;
  }
  local_res8 = CONCAT31(local_res8._1_3_,bVar26);
  if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
    lVar20 = *(longlong *)(param_1 + 0x8f8);
    uVar2 = *(ushort *)(lVar20 + 0x5aa);
    if (uVar2 != 0) {
      *(ushort *)(lVar20 + 0x5ac) = *(ushort *)(lVar20 + 0x5ac) | uVar2;
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
      *puVar1 = *puVar1 & ~uVar2;
      lVar20 = *(longlong *)(param_1 + 0x8f8);
    }
    *(undefined4 *)(lVar20 + 0x5a4) = 0xffffffff;
  }
  if (bVar26 == 0) {
    local_230 = *(int *)(param_2 + 0xb0);
  }
  else {
    local_230 = *(int *)((longlong)param_3 + 0x2c);
  }
  if ((-1 < local_230) &&
     (iVar7 = *(int *)((longlong)local_230 * 0xc60 + 0x32a8 + *(longlong *)(param_1 + 0xab8)),
     -1 < iVar7)) {
    local_230 = iVar7;
  }
  cVar6 = FUN_180603a60(param_1);
  if (cVar6 == '\0') {
    if (bVar26 == 0) goto LAB_1805fde3a;
  }
  else {
    *(undefined1 *)(param_1 + 0x580) = 1;
    if (bVar26 == 0) {
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        plVar3 = *(longlong **)(param_1 + 0xac0);
        iVar7 = _Mtx_lock(&DAT_180da41e8);
        if (iVar7 != 0) {
          std::_Throw_C_error(iVar7);
        }
        uVar36 = *(undefined4 *)(*plVar3 + 0x10);
        cVar6 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
        if ((cVar6 != '\0') &&
           (cVar6 = compression_encode_int_safe(&DAT_180da4238,4,&DAT_180adc100), cVar6 != '\0')) {
          compression_encode_int_safe(&DAT_180da4238,uVar36,&DAT_180adc130);
        }
        lVar20 = *(longlong *)(*plVar3 + 0xac8);
        lVar19 = 0;
        _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
        iVar7 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
        lVar21 = DAT_180da1998;
        if (0 < iVar7) {
          do {
            lVar25 = *(longlong *)(lVar21 + lVar19 * 8);
            if (((lVar25 != 0) && (*(char *)(*(longlong *)(lVar25 + 0x58f8) + 0x1c) != '\0')) &&
               (*(longlong *)(lVar25 + 0x58f8) != lVar20)) {
              FUN_180698340(lVar25,&DAT_180da4238);
              lVar21 = DAT_180da1998;
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 < iVar7);
        }
        if (DAT_180da4d60 != 0) {
          FUN_18063ee20(DAT_180da1240);
        }
        _DAT_180da47fc = 0;
        memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
        iVar7 = _Mtx_unlock(&DAT_180da41e8);
        if (iVar7 != 0) {
          std::_Throw_C_error(iVar7);
        }
      }
LAB_1805fde3a:
      lVar20 = *(longlong *)(param_1 + 0x888);
      if ((((byte)*(undefined4 *)(lVar20 + 0x2114) & 3) == 3) && (*(int *)(lVar20 + 0x21b0) != -1))
      {
        FUN_1805d1880(*(undefined8 *)(param_1 + 0xab8),*(undefined8 *)(lVar20 + 0x2188));
      }
    }
  }
  if (*(int *)(param_1 + 0x568) == 2) {
    *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x10d2368) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x1184370) = 0;
  }
  lVar20 = *(longlong *)(param_1 + 0x588);
  uVar23 = 0;
  if (*(longlong *)(lVar20 + 0x2480) != 0) {
    uVar23 = *(ulonglong *)(*(longlong *)(lVar20 + 0x2480) + 0x1d0);
  }
  uVar24 = *(ulonglong *)(lVar20 + 0x2490);
  uVar15 = uVar23 & 0xffffffffffffff00;
  if ((char)uVar24 == '\0') {
    uVar15 = uVar23;
  }
  uVar23 = uVar15 & 0xfffffffffffffff;
  if ((uVar24 & 0xf000000000000000) == 0) {
    uVar23 = uVar15;
  }
  uVar15 = 0;
  if (*(longlong *)(lVar20 + 0x24c8) != 0) {
    uVar15 = *(ulonglong *)(*(longlong *)(lVar20 + 0x24c8) + 0x1d0);
  }
  uVar4 = *(ulonglong *)(lVar20 + 0x24d8);
  uVar17 = uVar15 & 0xffffffffffffff00;
  if ((char)uVar4 == '\0') {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 & 0xfffffffffffffff;
  if ((uVar4 & 0xf000000000000000) == 0) {
    uVar15 = uVar17;
  }
  if (bVar26 == 0) {
    uVar8 = FUN_1805fd4f0(param_1,param_2);
  }
  else {
    uVar8 = *(uint *)(param_3 + 4);
  }
  local_250 = 0;
  local_238 = 0x1000000;
  local_24c = (undefined4)_DAT_180b289d0;
  uStack_248 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
  uStack_244 = (undefined4)_UNK_180b289d8;
  uStack_240 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
  local_23c = 0x3ecccccd;
  local_234 = 0;
  local_260 = (undefined **)((ulonglong)uVar8 << 0x20);
  local_258 = (char *)((ulonglong)bVar26 << 0x1f | (uVar15 | uVar4 | uVar23 | uVar24) & 0x200);
  FUN_1805ff4f0(param_1,&local_260);
  uVar8 = *(uint *)(*(longlong *)(param_1 + 0x588) + 0x2470);
  uVar23 = (ulonglong)(int)uVar8;
  iVar7 = -1;
  if (uVar8 != *(uint *)(param_1 + 0xc4c)) {
    puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 0x590) + 0x120);
    piVar22 = (int *)*puVar5;
    puVar18 = puVar5;
    if (piVar22 == (int *)0x0) {
      puVar18 = puVar5 + 1;
      piVar22 = (int *)*puVar18;
      while (piVar22 == (int *)0x0) {
        puVar18 = puVar18 + 1;
        piVar22 = (int *)*puVar18;
      }
    }
    uVar24 = uVar23;
    while (iVar7 = local_res8,
          piVar22 != (int *)puVar5[*(longlong *)(*(longlong *)(param_1 + 0x590) + 0x128)]) {
      iVar7 = piVar22[1];
      if ((int)uVar24 == iVar7) {
LAB_1805fe0df:
        iVar7 = (*piVar22 >> 10 & 7U) - 1;
        break;
      }
      if ((uVar23 != 0xffffffffffffffff) && (iVar7 != -1)) {
        lVar20 = *(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + DAT_180da4ca0
                  + 0x78);
        iVar9 = *(int *)(lVar20 + 4 + uVar23 * 8);
        if ((iVar9 == *(int *)(lVar20 + 4 + (longlong)iVar7 * 8)) && (iVar9 != -1))
        goto LAB_1805fe0df;
        uVar24 = (ulonglong)uVar8;
      }
      piVar22 = *(int **)(piVar22 + 2);
      while (piVar22 == (int *)0x0) {
        puVar18 = puVar18 + 1;
        piVar22 = (int *)*puVar18;
      }
    }
  }
  if ((bVar26 == 0) && (iVar7 == 4)) {
    cVar6 = '\0';
    if (-1 < *(char *)(param_2 + 0xb4)) {
      cVar6 = *(char *)(param_2 + 0xb4);
    }
    FUN_180606b00(param_1,cVar6);
  }
  uVar36 = *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0);
  iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,uVar8);
  iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
  if (iVar9 == -1) {
    lVar20 = 0;
  }
  else {
    lVar20 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
  }
  fVar34 = 0.0;
  fVar31 = DAT_180b27698;
  if (1 < (byte)((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) - 2)) {
    fVar32 = 0.0;
    fVar31 = *(float *)(lVar20 + 0x1d8);
    fVar33 = *(float *)(lVar20 + 0x188);
    iVar9 = *(int *)(lVar20 + 0x1f0);
    while ((fVar31 == 0.0 && (iVar9 != -1))) {
      fVar32 = fVar32 + fVar33;
      iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,*(undefined4 *)(lVar20 + 0x1f0));
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      fVar31 = *(float *)(lVar21 + 0x1d8);
      fVar33 = *(float *)(lVar21 + 0x188);
      iVar9 = *(int *)(lVar21 + 0x1f0);
    }
    fVar31 = fVar32 + fVar33 * fVar31;
  }
  if ((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) {
    fVar33 = *(float *)(lVar20 + 0x1e0);
    fVar32 = *(float *)(lVar20 + 0x188);
    iVar9 = *(int *)(lVar20 + 0x1f0);
    while ((fVar33 == 0.0 && (iVar9 != -1))) {
      fVar34 = fVar34 + fVar32;
      iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,*(undefined4 *)(lVar20 + 0x1f0));
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      fVar33 = *(float *)(lVar21 + 0x1e0);
      fVar32 = *(float *)(lVar21 + 0x188);
      iVar9 = *(int *)(lVar21 + 0x1f0);
    }
    fVar34 = fVar34 + fVar32 * fVar33;
  }
  if ((0.0 <= fVar31) && (fVar31 < DAT_180b26924)) {
    fVar31 = DAT_180b26c6c;
  }
  fVar33 = fVar31;
  if (fVar34 <= fVar31) {
    fVar33 = fVar34;
  }
  *(float *)(param_1 + 0xbe8) = fVar31;
  *(float *)(param_1 + 0xbec) = fVar33;
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    FUN_1806004d0(param_1,4);
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x48) < DAT_180e58e18) &&
       (_Init_thread_header(&DAT_180e58e18), DAT_180e58e18 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar12 = '\0';
      local_258 = pcVar12;
      uStack_248 = FUN_18074b310(pcVar12);
      *(undefined4 *)pcVar12 = s_Death_180b19060._0_4_;
      *(undefined2 *)(pcVar12 + 4) = s_Death_180b19060._4_2_;
      local_250 = 5;
      DAT_180e58e1c = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(pcVar12);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e18);
    }
    FUN_1805e6d70(param_1,DAT_180e58e1c,0,0);
    iVar9 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                          uVar8);
    uVar13 = DAT_180b28980;
    iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
    if (iVar9 == -1) {
      lVar20 = 0;
    }
    else {
      lVar20 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
    }
    if (iVar7 == 1) {
      if (*(float *)(lVar20 + 0x1dc) <= 0.0) {
        fVar34 = *(float *)(lVar20 + 0x1e8) - *(float *)(lVar20 + 0x188);
      }
      else {
        fVar34 = (float)((uint)*(float *)(lVar20 + 0x1dc) ^ DAT_180b28980);
      }
      *(float *)(param_1 + 0x57c) = fVar34;
    }
    if (-1 < *(int *)(param_1 + 0x558)) {
      local_250 = 0;
      local_238 = 0x1000000;
      local_24c = (undefined4)_DAT_180b289d0;
      uStack_248 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_244 = (undefined4)_UNK_180b289d8;
      uStack_240 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_23c = 0x3ecccccd;
      local_234 = 0;
      local_260 = (undefined **)((ulonglong)uVar8 << 0x20);
      local_258 = (char *)0x80000000;
      lVar20 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x558) * 0xc60
      ;
      FUN_1805ff4f0(lVar20,&local_260);
      iVar9 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar20 + 0x588) + 0xc0),
                            uVar8);
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      if (iVar7 == 1) {
        *(undefined4 *)(lVar20 + 0x820) = 0xffffffff;
        fVar34 = *(float *)(lVar21 + 0x1dc);
        *(uint *)(lVar20 + 0x57c) = (uint)fVar34 ^ uVar13;
        if (fVar34 <= DAT_180b275a8) {
          *(float *)(lVar20 + 0x57c) = *(float *)(lVar21 + 0x1e8) - *(float *)(lVar21 + 0x188);
        }
      }
      *(longlong *)(lVar20 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(lVar20 + 0x868)] - (longlong)DAT_180b2779c;
      lVar19 = FUN_1806150d0(lVar21);
      FUN_180611000(lVar20,0xffffffff,1,*(float *)(lVar21 + 0x188) * *(float *)(lVar19 + 8));
      FUN_180610ce0(param_1,0xffffffff,1);
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        FUN_180614230(lVar20);
      }
    }
    uVar27 = _DAT_180ae2668;
    *(undefined8 *)(param_1 + 0xc10) = _DAT_180ae2660;
    *(undefined8 *)(param_1 + 0xc18) = uVar27;
    uVar27 = _DAT_180ae2668;
    *(undefined8 *)(param_1 + 0xc20) = _DAT_180ae2660;
    *(undefined8 *)(param_1 + 0xc28) = uVar27;
    *(undefined1 *)(param_1 + 0xc30) = 1;
    *(undefined8 *)(param_1 + 0xbd8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)];
    goto LAB_1805fedd7;
  }
  if ((*(longlong *)(param_1 + 0x588) != 0) &&
     (lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x45f0), lVar20 != 0)) {
    *(undefined4 *)(lVar20 + 0x28) = 0xbe99999a;
    *(undefined4 *)(lVar20 + 0x2c) = 0x3e99999a;
    *(undefined4 *)(lVar20 + 0x30) = 0x49742400;
    *(undefined4 *)(lVar20 + 0x34) = 0x3e4ccccd;
    *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x25f5) = 1;
  }
  bVar28 = local_230 < 0;
  if (bVar28) {
    local_22c = 0;
    puVar10 = &local_22c;
    uVar13 = 0;
  }
  else {
    puVar10 = (uint *)FUN_1805e29d0((longlong)local_230 * 0xc60 +
                                    *(longlong *)(param_1 + 0xab8) + 0x2d50,&local_228);
    uVar13 = *puVar10;
  }
  local_218 = uVar13;
  *puVar10 = 0;
  if (((bVar28) && (local_22c != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if (((!bVar28) && ((int)local_228 != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  lVar20 = DAT_180d9d970;
  if (bVar26 == 0) {
    uVar36 = *(undefined4 *)(param_2 + 0xb8);
    uVar27 = *(undefined8 *)(param_2 + 0x38);
  }
  else {
    uVar36 = *(undefined4 *)((longlong)param_3 + 0x24);
    uVar27 = param_3[10];
  }
  uVar14 = *(uint *)(param_1 + 0x18);
  local_22c = uVar14;
  if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(uVar14);
  }
  iVar7 = (**(code **)(lVar20 + 0x1f8))
                    (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),uVar13,uVar14,
                     uVar36,uVar27);
  if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
  }
  FUN_1806004d0(param_1,iVar7);
  iVar9 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x48);
  if (iVar7 == 4) {
    uVar16 = DAT_180e58e24;
    if ((iVar9 < DAT_180e58e20) &&
       (_Init_thread_header(&DAT_180e58e20), uVar16 = DAT_180e58e24, DAT_180e58e20 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar12 = '\0';
      local_258 = pcVar12;
      uStack_248 = FUN_18074b310(pcVar12);
      *(undefined4 *)pcVar12 = s_Death_180b19060._0_4_;
      *(undefined2 *)(pcVar12 + 4) = s_Death_180b19060._4_2_;
      local_250 = 5;
      DAT_180e58e24 = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(pcVar12);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e20);
      uVar16 = DAT_180e58e24;
    }
  }
  else {
    uVar16 = DAT_180e58e2c;
    if ((iVar9 < DAT_180e58e28) &&
       (_Init_thread_header(&DAT_180e58e28), uVar16 = DAT_180e58e2c, DAT_180e58e28 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      puVar11 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar11 = 0;
      local_258 = (char *)puVar11;
      uStack_248 = FUN_18074b310(puVar11);
      *puVar11 = DAT_180b19058;
      *(undefined1 *)(puVar11 + 1) = DAT_180b1905c;
      local_250 = 4;
      DAT_180e58e2c = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(puVar11);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e28);
      uVar16 = DAT_180e58e2c;
    }
  }
  FUN_1805e6d70(param_1,uVar16,0,0);
  if ((DAT_180d9a12a != '\0') && (*(int *)(param_1 + 0x568) == 2)) {
    FUN_18061af70(*(undefined8 *)(param_1 + 0x880),0x21);
  }
  if (bVar26 == 0) {
    if ((*(char *)(param_2 + 0x50) == '\0') ||
       (fVar34 = ((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26f2c,
       *(float *)(param_2 + 0x90) <= fVar34 && fVar34 != *(float *)(param_2 + 0x90))) {
      local_228 = 0;
      uStack_220 = 0;
      local_278 = 0;
      uStack_26c = 0;
      local_228._0_4_ = 0;
      local_228._4_4_ = 0;
      uStack_220._0_4_ = 0;
      uStack_220._4_4_ = 0;
      fStack_270 = 0.0;
      uVar36 = (int)local_228;
      uVar37 = local_228._4_4_;
      uVar38 = (undefined4)uStack_220;
      uVar39 = uStack_220._4_4_;
      goto LAB_1805fe9f8;
    }
    puVar11 = (undefined4 *)
              FUN_180617170(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70,&local_260,
                            param_2 + 0x58);
    uVar36 = *puVar11;
    uVar37 = puVar11[1];
    uVar38 = puVar11[2];
    uVar39 = puVar11[3];
    *(undefined8 *)(param_1 + 0xbe8) = 0;
    if (((*(uint *)(param_2 + 0x38) >> 0xd & 1) == 0) || (*(char *)(param_2 + 0xb4) != -1)) {
      local_278._0_4_ = *(float *)(param_2 + 0x4c);
      fStack_270 = (float)local_278 * *(float *)(param_2 + 0x28);
      local_278._4_4_ = (float)local_278 * *(float *)(param_2 + 0x24);
      local_278._0_4_ = (float)local_278 * *(float *)(param_2 + 0x20);
    }
    else {
      lVar20 = *(longlong *)(param_1 + 0x20);
      fVar35 = *(float *)(lVar20 + 0x14) - *(float *)(param_2 + 0x18);
      fVar32 = *(float *)(lVar20 + 0x10) - *(float *)(param_2 + 0x14);
      fVar33 = *(float *)(lVar20 + 0xc) - *(float *)(param_2 + 0x10);
      fVar31 = fVar33 * fVar33 + fVar32 * fVar32 + fVar35 * fVar35;
      auVar30 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
      fVar34 = auVar30._0_4_;
      fVar34 = _DAT_180b27fa0 * fVar34 * (_DAT_180b28510 - fVar31 * fVar34 * fVar34);
      local_278._0_4_ =
           (SQRT(*(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x20) +
                 *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24) +
                 *(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28)) *
           *(float *)(param_2 + 0x4c)) / (fVar34 * fVar31);
      fStack_270 = fVar35 * fVar34 * (float)local_278;
      local_278._4_4_ = fVar32 * fVar34 * (float)local_278;
      local_278._0_4_ = fVar33 * fVar34 * (float)local_278;
    }
    uStack_26c = 0x7f7fffff;
    fVar34 = (float)local_278 * (float)local_278 + local_278._4_4_ * local_278._4_4_ +
             fStack_270 * fStack_270;
    if (_DAT_180b27540 < fVar34) {
      auVar30 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
      fVar31 = auVar30._0_4_;
      fVar34 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar34 * fVar31 * fVar31);
      fStack_270 = fStack_270 * fVar34 * DAT_180b27450;
      local_278 = CONCAT44(local_278._4_4_ * fVar34 * DAT_180b27450,
                           (float)local_278 * fVar34 * DAT_180b27450);
      uStack_26c = 0x7f7fffff;
      goto LAB_1805fe9f8;
    }
  }
  else {
    if (((*(float *)(param_3 + 2) != 0.0) || (*(float *)((longlong)param_3 + 0x14) != 0.0)) ||
       (*(float *)(param_3 + 3) != 0.0)) {
      *(undefined8 *)(param_1 + 0xbe8) = 0;
    }
    local_278 = param_3[2];
    fStack_270 = *(float *)(param_3 + 3);
    uStack_26c = (undefined4)((ulonglong)param_3[3] >> 0x20);
    uVar36 = *(undefined4 *)param_3;
    uVar37 = *(undefined4 *)((longlong)param_3 + 4);
    uVar38 = *(undefined4 *)(param_3 + 1);
    uVar39 = *(undefined4 *)((longlong)param_3 + 0xc);
LAB_1805fe9f8:
  }
  local_278._0_4_ = (float)local_278 * DAT_180da51a4;
  local_278._4_4_ = local_278._4_4_ * DAT_180da51a4;
  fStack_270 = fStack_270 * DAT_180da51a4;
  *(undefined4 *)(param_1 + 0xc10) = uVar36;
  *(undefined4 *)(param_1 + 0xc14) = uVar37;
  *(undefined4 *)(param_1 + 0xc18) = uVar38;
  *(undefined4 *)(param_1 + 0xc1c) = uVar39;
  *(float *)(param_1 + 0xc20) = (float)local_278;
  *(float *)(param_1 + 0xc24) = local_278._4_4_;
  *(float *)(param_1 + 0xc28) = fStack_270;
  *(undefined4 *)(param_1 + 0xc2c) = uStack_26c;
  *(undefined1 *)(param_1 + 0xc30) = 1;
  *(undefined8 *)(param_1 + 0xbd8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)];
  if (-1 < *(int *)(param_1 + 0x55c)) {
    lVar20 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    *(undefined4 *)(lVar20 + 0x4a0) = 0;
    *(undefined **)(lVar20 + 0x4a4) = PTR_180ae1378;
    puVar1 = (ushort *)(*(longlong *)(lVar20 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 0x200;
    iVar7 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                          local_278._4_4_);
    iVar7 = *(int *)(DAT_180da4c58 + (longlong)iVar7 * 4);
    if (iVar7 == -1) {
      lVar21 = 0;
    }
    else {
      lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar7 * 8);
    }
    fVar34 = *(float *)(lVar21 + 0x1dc);
    if (fVar34 <= 0.0) {
      fVar34 = *(float *)(lVar21 + 0x188);
    }
    *(longlong *)(lVar20 + 0x870) =
         (&DAT_180d9d9c0)[*(int *)(lVar20 + 0x878)] - (longlong)(fVar34 * DAT_180b2778c);
    if (*(int *)(lVar20 + 0x558) == *(int *)(param_1 + 0x10)) {
      FUN_180610ce0(lVar20,0xffffffff,1);
    }
    *(undefined4 *)(*(longlong *)(lVar20 + 0x908) + 0xcc) =
         *(undefined4 *)(*(longlong *)(lVar20 + 0x888) + 0x14f8);
    lVar21 = *(longlong *)(lVar20 + 3000);
    lVar19 = *(longlong *)(lVar20 + 0x20);
    if ((lVar21 == 0) ||
       (cVar6 = FUN_180413700(lVar21,lVar19 + 0xc), local_120 = lVar21, cVar6 == '\0')) {
      local_120 = 0;
    }
    local_128 = *(undefined8 *)(*(longlong *)(lVar20 + 0xab8) + 0x18);
    local_110 = *(undefined8 *)(lVar19 + 0xc);
    uStack_108 = *(undefined8 *)(lVar19 + 0x14);
    local_100 = *(undefined4 *)(lVar19 + 0xb0);
    uStack_fc = *(undefined4 *)(lVar19 + 0xb4);
    uStack_f8 = *(undefined4 *)(lVar19 + 0xb8);
    uStack_f4 = *(undefined4 *)(lVar19 + 0xbc);
    local_e8 = 3;
    local_118 = lVar21;
    local_f0 = local_110;
    uVar29 = FUN_1809dd4e0();
    uVar14 = *(uint *)(lVar20 + 0x918) << 0xd ^ *(uint *)(lVar20 + 0x918);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(lVar20 + 0x918) = uVar14;
    fVar34 = (float)(uVar14 - 1) * DAT_180b2679c + DAT_180b26c6c;
    fVar31 = local_110._4_4_ + (float)((ulonglong)uVar29 >> 0x20) * fVar34;
    fVar34 = (float)local_110 - (float)uVar29 * fVar34;
    local_228 = CONCAT44(fVar31,fVar34);
    if (((float)local_110 != fVar34) || (local_110._4_4_ != fVar31)) {
      local_e8 = 0;
      local_110 = local_228;
    }
    uVar14 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar14 = uVar14 >> 0x11 ^ uVar14;
    DAT_180d00908 = uVar14 << 5 ^ uVar14;
    *(float *)(*(longlong *)(lVar20 + 0x888) + 0x14d0) =
         (float)(DAT_180d00908 - 1) * _DAT_180b267bc + DAT_180b27244;
    uVar23 = CONCAT71((int7)((ulonglong)uVar27 >> 8),1);
    cVar6 = FUN_1806beab0(*(longlong *)(lVar20 + 0x888) + 0x180,&local_128,DAT_180b26e1c,1,uVar23);
    if (cVar6 == '\0') {
      lVar21 = *(longlong *)(lVar20 + 0x888);
      lVar19 = *(longlong *)(lVar20 + 3000);
      lVar25 = *(longlong *)(lVar20 + 0x20);
      if ((lVar19 == 0) || (cVar6 = FUN_180413700(lVar19), local_c8 = lVar19, cVar6 == '\0')) {
        local_c8 = 0;
      }
      local_d0 = *(undefined8 *)(*(longlong *)(lVar20 + 0xab8) + 0x18);
      local_b8 = *(undefined8 *)(lVar25 + 0xc);
      uStack_b0 = *(undefined8 *)(lVar25 + 0x14);
      local_a8 = *(undefined4 *)(lVar25 + 0xb0);
      uStack_a4 = *(undefined4 *)(lVar25 + 0xb4);
      uStack_a0 = *(undefined4 *)(lVar25 + 0xb8);
      uStack_9c = *(undefined4 *)(lVar25 + 0xbc);
      local_90 = 3;
      local_c0 = lVar19;
      local_98 = local_b8;
      FUN_1806beab0(lVar21 + 0x180,&local_d0,0,0,uVar23 & 0xffffffffffffff00);
    }
  }
  if ((uVar13 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
LAB_1805fedd7:
  uStack_140 = 0xffffffff;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    local_198 = *param_3;
    uStack_190 = param_3[1];
    local_188 = param_3[2];
    uStack_180 = param_3[3];
    local_178 = param_3[4];
    uStack_170._0_4_ = (undefined4)param_3[5];
    local_168 = param_3[6];
    uStack_160 = param_3[7];
    local_158 = param_3[8];
    uStack_150 = param_3[9];
    local_148 = *(undefined4 *)(param_3 + 10);
    uStack_144 = *(undefined4 *)((longlong)param_3 + 0x54);
    uStack_140 = *(undefined4 *)(param_3 + 0xb);
    uStack_13c = *(undefined4 *)((longlong)param_3 + 0x5c);
    local_138 = param_3[0xc];
  }
  else {
    if (*(char *)(param_2 + 0x50) == '\0') {
      iVar7 = *(int *)(param_2 + 0xb0);
      if ((-1 < iVar7) && (-1 < *(int *)(param_2 + 0x48))) {
        uStack_140 = *(undefined4 *)
                      ((longlong)*(int *)(param_2 + 0x48) * 0x2f8 + 0x38 +
                      *(longlong *)
                       ((longlong)iVar7 * 0xc60 + 0x3828 + *(longlong *)(param_1 + 0xab8)));
      }
    }
    else {
      uStack_140 = *(undefined4 *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044770) +
                        (ulonglong)(*(uint *)(param_2 + 0x48) >> 4) * 8) + 0xf0 +
                      (ulonglong)(*(uint *)(param_2 + 0x48) & 0xf) * 0xc00) + 0x30);
      iVar7 = *(int *)(param_2 + 0xb0);
    }
    local_198 = *(undefined8 *)(param_1 + 0xc10);
    uStack_190 = *(undefined8 *)(param_1 + 0xc18);
    local_188 = *(undefined8 *)(param_1 + 0xc20);
    uStack_180 = *(undefined8 *)(param_1 + 0xc28);
    local_1e8 = CONCAT44(*(undefined4 *)(param_2 + 0xb8),uVar8);
    uStack_170._0_4_ = *(undefined4 *)(param_2 + 0xa8);
    uStack_1e0 = CONCAT44(iVar7,(undefined4)uStack_170);
    local_1d8 = CONCAT71(local_1d8._1_7_,*(undefined1 *)(param_2 + 0xb5));
    local_1d8 = CONCAT44(*(undefined4 *)(param_2 + 0x40),(undefined4)local_1d8);
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,param_4);
    uStack_1cc = (undefined4)*(undefined8 *)(param_2 + 0x58);
    uStack_1c8 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x58) >> 0x20);
    uStack_1c4 = (undefined4)*(undefined8 *)(param_2 + 0x60);
    uStack_1c0 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x60) >> 0x20);
    uVar27 = *(undefined8 *)(param_2 + 0x38);
    uStack_13c = *(undefined4 *)(param_2 + 0x88);
    local_1a8._0_2_ = CONCAT11(1,*(char *)(param_2 + 0x50));
    local_178 = local_1e8;
    uStack_160 = CONCAT44(uStack_1cc,uStack_1d0);
    local_168 = local_1d8;
    local_158 = CONCAT44(uStack_1c4,uStack_1c8);
    uStack_150 = CONCAT44(uStack_1bc,uStack_1c0);
    local_1b8._0_4_ = (undefined4)uVar27;
    local_1b8._4_4_ = (undefined4)((ulonglong)uVar27 >> 0x20);
    local_148 = (undefined4)local_1b8;
    uStack_144 = local_1b8._4_4_;
    local_138 = local_1a8;
    local_1b8 = uVar27;
    uStack_1b0 = uStack_140;
    uStack_1ac = uStack_13c;
  }
  uStack_170 = CONCAT44(local_230,(undefined4)uStack_170);
  iVar7 = local_230;
  if (((bVar26 == 0) && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
    plVar3 = *(longlong **)(param_1 + 0xac0);
    iVar7 = _Mtx_lock(&DAT_180da41e8);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    FUN_180690d10(&DAT_180da4238,*(undefined4 *)(*plVar3 + 0x10),&local_198);
    lVar21 = 0;
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar7 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar20 = DAT_180da1998;
    if (0 < iVar7) {
      do {
        lVar19 = *(longlong *)(lVar20 + lVar21 * 8);
        if ((lVar19 != 0) && (*(char *)(*(longlong *)(lVar19 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar19,&DAT_180da4238);
          lVar20 = DAT_180da1998;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 < iVar7);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar7 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    iVar7 = uStack_170._4_4_;
  }
  iVar9 = 0;
  if (((-1 < iVar7) &&
      (iVar9 = *(int *)((longlong)iVar7 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0xab8)),
      iVar9 != 0)) && (DAT_180d9da28 != 0)) {
    local_228._0_4_ = iVar9;
    (**(code **)(DAT_180d9da28 + 0x30))(iVar9);
  }
  lVar20 = DAT_180d9d970;
  local_228 = (ulonglong)local_228._4_4_ << 0x20;
  uVar36 = *(undefined4 *)(param_1 + 0x560);
  iVar7 = *(int *)(param_1 + 0x18);
  local_218 = iVar7;
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar7);
  }
  local_208 = local_198;
  uStack_200 = uStack_190;
  local_1f8 = local_188;
  uStack_1f0 = uStack_180;
  local_1e8 = local_178;
  uStack_1e0 = uStack_170;
  local_1d8 = local_168;
  uStack_1d0 = (undefined4)uStack_160;
  uStack_1cc = (undefined4)((ulonglong)uStack_160 >> 0x20);
  uStack_1c8 = (undefined4)local_158;
  uStack_1c4 = (undefined4)((ulonglong)local_158 >> 0x20);
  uStack_1c0 = (undefined4)uStack_150;
  uStack_1bc = (undefined4)((ulonglong)uStack_150 >> 0x20);
  local_1b8 = CONCAT44(uStack_144,local_148);
  uStack_1b0 = uStack_140;
  uStack_1ac = uStack_13c;
  local_1a8 = local_138;
  (**(code **)(lVar20 + 0x248))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar7,iVar9,uVar36,
             &local_208);
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar7);
  }
  if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
  }
  return;
}



/* FUN_180639c90 @ 0x180639c90 */

bool FUN_180639c90(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  int *piVar2;
  ulonglong local_res8;
  
  FUN_180639540();
  param_3 = param_3 + param_2 * 0x10;
  local_res8 = (ulonglong)DAT_180da4a28;
  piVar2 = (int *)((longlong)param_3 * 0xd08 + *(longlong *)(param_1 + 0x758));
  iVar1 = *piVar2;
  if (iVar1 != param_4) {
    *(ulonglong *)(piVar2 + 0x340) = local_res8;
    *piVar2 = param_4;
    piVar2[0x1c9] = 0;
    piVar2[0x1ca] = 0;
    memset(*(void **)(piVar2 + 0x1be),0,(longlong)(piVar2[0x1bc] >> 3));
    compression_encode_int_safe(piVar2 + 0x58,param_4,param_5);
    piVar2[0x1c9] = 0;
    FUN_180639830(param_1,param_3,&local_res8);
  }
  return iVar1 != param_4;
}



/* FUN_180644960 @ 0x180644960 */

ulonglong FUN_180644960(longlong param_1)

{
  ulonglong *puVar1;
  undefined *puVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  float fVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  uint local_60;
  
  lVar11 = 0;
  local_68 = PTR_180ae1378;
  uStack_90 = 0;
  fVar14 = atan2f(DAT_180b275a8,DAT_180b26e1c);
  lVar3 = DAT_180da4d60;
  local_60 = local_60 & 0xffffff00;
  *(undefined8 *)(param_1 + 0x60c) = 0;
  memset(*(void **)(param_1 + 0x5e0),0,(longlong)(*(int *)(param_1 + 0x5d8) >> 3));
  compression_encode_int_safe(param_1 + 0x48,0,&DAT_180adad78);
  sVar8 = *(short *)(param_1 + 0x710);
  compression_encode_int_safe(param_1 + 0x48,(int)sVar8,&DAT_180adad88);
  *(short *)(param_1 + 0x710) = sVar8;
  compression_encode_int_safe(param_1 + 0x48,*(undefined4 *)(param_1 + 0x714),&DAT_180adade8);
  *(int *)(param_1 + 0x6b8) = *(int *)(param_1 + 0x6b8) + 1;
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x6b8);
  FUN_180742a00(param_1 + 0x48);
  FUN_1806e9c20(param_1 + 290000,param_1 + 0x48);
  lVar13 = lVar11;
  if (lVar3 != 0) {
    uVar5 = *(int *)(lVar3 + 0x10d236c) + *(int *)(lVar3 + 0x10d2368) & 0x800003ff;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffc00) + 1;
    }
    uVar5 = uVar5 + 0x3ff & 0x800003ff;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffc00) + 1;
    }
    lVar13 = *(longlong *)((longlong)(int)uVar5 * 0x230 + lVar3 + 0x1046378);
  }
  compression_encode_int64_safe(param_1 + 0x48,lVar13,&DAT_180adcdd0);
  lVar13 = *(longlong *)(param_1 + 0x46c78) +
           SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(*(longlong *)(param_1 + 0x46c78)),8);
  uVar10 = (lVar13 >> 6) - (lVar13 >> 0x3f);
  cVar4 = compression_encode_int_safe(param_1 + 0x48,0x3fffff < (longlong)uVar10,&DAT_180adcdb0);
  if ((longlong)uVar10 < 0x400000) {
    if (cVar4 != '\0') {
      compression_encode_int_safe(param_1 + 0x48,uVar10 & 0xffffffff,&DAT_180adcdc0);
    }
  }
  else if (cVar4 != '\0') {
    compression_encode_int64_safe(param_1 + 0x48,*(undefined8 *)(param_1 + 0x46c78),&DAT_180adcdd0);
  }
  compression_encode_int_safe(param_1 + 0x48,lVar3 != 0,&DAT_180adadf8);
  if (lVar3 != 0) {
    if (((*(int *)(lVar3 + 0x1184a38) < 0) ||
        (lVar11 = lVar3 + 0x2d50 + (longlong)*(int *)(lVar3 + 0x1184a38) * 0xc60, lVar11 == 0)) ||
       (*(int *)(lVar11 + 0x560) != 1)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    compression_encode_int_safe(param_1 + 0x48,cVar4,&DAT_180adadf8);
    if (cVar4 != '\0') {
      local_98 = *(undefined4 *)(lVar11 + 0x474);
      uStack_94 = *(undefined4 *)(lVar11 + 0x478);
      uStack_90 = *(undefined4 *)(lVar11 + 0x47c);
      uStack_8c = *(undefined4 *)(lVar11 + 0x480);
      fVar14 = *(float *)(lVar11 + 0x484);
      uStack_84 = *(undefined4 *)(lVar11 + 0x488);
      uStack_80 = *(undefined4 *)(lVar11 + 0x48c);
      uStack_7c = *(undefined4 *)(lVar11 + 0x490);
      uStack_78 = *(undefined4 *)(lVar11 + 0x494);
      iVar16 = *(int *)(lVar11 + 0x498);
      uStack_70 = *(uint *)(lVar11 + 0x49c);
      uStack_6c = *(undefined4 *)(lVar11 + 0x4a0);
      puVar2 = *(undefined **)(lVar11 + 0x4a4);
      uVar15 = *(undefined4 *)(lVar11 + 0x4ac);
      if (-1 < *(int *)(lVar11 + 0x55c)) {
        uStack_70 = uStack_70 |
                    *(uint *)((longlong)*(int *)(lVar11 + 0x55c) * 0xc60 + 0x31ec + lVar3) & 0x7800c
        ;
      }
      cVar4 = FUN_180742920(param_1 + 0x48,local_98,&DAT_180adadb8);
      if ((cVar4 != '\0') &&
         (cVar4 = FUN_180742920(param_1 + 0x48,uStack_94,&DAT_180adadb8), cVar4 != '\0')) {
        FUN_180742920(param_1 + 0x48,uStack_90,&DAT_180adadc8);
      }
      local_68._0_4_ = SUB84(puVar2,0);
      uVar5 = float_compression_encode_safe(&DAT_180adadd8,(undefined4)local_68);
      uVar9 = *(int *)(param_1 + 0x60c) >> 0x1f & 0x1f;
      iVar6 = *(int *)(param_1 + 0x60c) + uVar9;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x5e0) + (longlong)(iVar6 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar5 << (((byte)iVar6 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + 0x20;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 0x20;
      local_68._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
      uVar5 = float_compression_encode_safe(&DAT_180adadd8,local_68._4_4_);
      uVar9 = *(int *)(param_1 + 0x60c) >> 0x1f & 0x1f;
      iVar6 = *(int *)(param_1 + 0x60c) + uVar9;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x5e0) + (longlong)(iVar6 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar5 << (((byte)iVar6 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + 0x20;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 0x20;
      *(undefined4 *)(param_1 + 0x46c80) = *(undefined4 *)(param_1 + 0x46c84);
      piVar12 = (int *)(param_1 + 0x46ca8);
      *piVar12 = *(int *)(param_1 + 0x46cac);
      *(undefined4 *)(param_1 + 0x46c84) = *(undefined4 *)(param_1 + 0x46c88);
      *(undefined4 *)(param_1 + 0x46cac) = *(undefined4 *)(param_1 + 0x46cb0);
      *(undefined4 *)(param_1 + 0x46c88) = *(undefined4 *)(param_1 + 0x46c8c);
      *(undefined4 *)(param_1 + 0x46cb0) = *(undefined4 *)(param_1 + 0x46cb4);
      *(undefined4 *)(param_1 + 0x46c8c) = *(undefined4 *)(param_1 + 0x46c90);
      *(undefined4 *)(param_1 + 0x46cb4) = *(undefined4 *)(param_1 + 0x46cb8);
      *(undefined4 *)(param_1 + 0x46c90) = *(undefined4 *)(param_1 + 0x46c94);
      *(undefined4 *)(param_1 + 0x46cb8) = *(undefined4 *)(param_1 + 0x46cbc);
      *(undefined4 *)(param_1 + 0x46c94) = *(undefined4 *)(param_1 + 0x46c98);
      *(undefined4 *)(param_1 + 0x46cbc) = *(undefined4 *)(param_1 + 0x46cc0);
      *(undefined4 *)(param_1 + 0x46c98) = *(undefined4 *)(param_1 + 0x46c9c);
      *(undefined4 *)(param_1 + 0x46cc0) = *(undefined4 *)(param_1 + 0x46cc4);
      *(undefined4 *)(param_1 + 0x46c9c) = *(undefined4 *)(param_1 + 0x46ca0);
      *(undefined4 *)(param_1 + 0x46cc4) = *(undefined4 *)(param_1 + 0x46cc8);
      *(undefined4 *)(param_1 + 0x46ca0) = *(undefined4 *)(param_1 + 0x46ca4);
      *(undefined4 *)(param_1 + 0x46cc8) = *(undefined4 *)(param_1 + 0x46ccc);
      *(undefined4 *)(param_1 + 0x46ca4) = uStack_6c;
      *(undefined4 *)(param_1 + 0x46ccc) = *(undefined4 *)(param_1 + 0x5e8);
      lVar13 = 10;
      do {
        compression_encode_uint_safe(param_1 + 0x48,piVar12[-10],&DAT_180adad98);
        if (*piVar12 == 0) {
          sVar8 = 0;
        }
        else {
          uVar5 = *piVar12 - 1;
          sVar8 = (short)uVar5 + (short)(uVar5 / 0xffdc) * 0x24 + 1;
        }
        compression_encode_int_safe(param_1 + 0x48,sVar8,&DAT_180adcda0);
        piVar12 = piVar12 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      local_60._0_1_ = (char)uVar15;
      compression_encode_int_safe(param_1 + 0x48,(char)local_60 != '\0',&DAT_180adadf8);
      local_60 = CONCAT31((int3)((uint)uVar15 >> 8),(char)local_60 != '\0');
      compression_encode_int_safe(param_1 + 0x48,-1 < iVar16,&DAT_180adadf8);
      local_68 = puVar2;
      if (-1 < iVar16) {
        compression_encode_int_safe(param_1 + 0x48,iVar16,&DAT_180adada8);
      }
      goto LAB_180645000;
    }
    if (*(int *)(lVar3 + 0x1184a30) == 0) {
      cVar4 = FUN_180742920(param_1 + 0x48,0,&DAT_180adadb8);
      if ((cVar4 != '\0') && (cVar4 = FUN_180742920(param_1 + 0x48,0,&DAT_180adadb8), cVar4 != '\0')
         ) {
        uVar15 = 0;
        goto LAB_180644f79;
      }
    }
    else {
      cVar4 = FUN_180742920(param_1 + 0x48,*(undefined4 *)(lVar3 + 0x1184a84),&DAT_180adadb8);
      if ((cVar4 != '\0') &&
         (cVar4 = FUN_180742920(param_1 + 0x48,*(undefined4 *)(lVar3 + 0x1184a88),&DAT_180adadb8),
         cVar4 != '\0')) {
        uVar15 = *(undefined4 *)(lVar3 + 0x1184a8c);
LAB_180644f79:
        FUN_180742920(param_1 + 0x48,uVar15,&DAT_180adadc8);
      }
    }
    uVar5 = *(uint *)(lVar3 + 0x1184a78) ^ DAT_180b28980;
    uVar9 = *(uint *)(lVar3 + 0x1184a7c) ^ DAT_180b28980;
    cVar4 = FUN_180742920(param_1 + 0x48,*(uint *)(lVar3 + 0x1184a74) ^ DAT_180b28980,&DAT_180adadb8
                         );
    if ((cVar4 != '\0') &&
       (cVar4 = FUN_180742920(param_1 + 0x48,uVar5,&DAT_180adadb8), cVar4 != '\0')) {
      FUN_180742920(param_1 + 0x48,uVar9,&DAT_180adadc8);
    }
  }
  local_98 = 0;
  uStack_94 = 0x3f800000;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  iVar16 = -1;
  uStack_70 = 0;
  uStack_6c = 0;
LAB_180645000:
  iVar6 = *(int *)(param_1 + 0x610);
  iVar7 = FUN_180645ed0(param_1 + 0x4b878,param_1 + 0x48);
  compression_encode_int_safe(param_1 + 0x48,0 < iVar7,&DAT_180adadf8);
  if (0 < iVar7) {
    FUN_18070de60(param_1 + 0x4b878,param_1 + 0x48,0x2bc0 - iVar6,1);
  }
  uVar10 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x20))
                     ((longlong *)(param_1 + 0x28),param_1 + 0x5d8,
                      ((int)*(uint *)(param_1 + 0x610) >> 3) +
                      (uint)((*(uint *)(param_1 + 0x610) & 7) != 0),param_1 + 0x10);
  if ((int)uVar10 < 1) {
    uVar10 = uVar10 & 0xffffffffffffff00;
  }
  else {
    *(undefined4 *)(param_1 + 0x6c0) = local_98;
    *(undefined4 *)(param_1 + 0x6c4) = uStack_94;
    *(undefined4 *)(param_1 + 0x6c8) = uStack_90;
    *(undefined4 *)(param_1 + 0x6cc) = uStack_8c;
    *(float *)(param_1 + 0x6d0) = fVar14;
    *(undefined4 *)(param_1 + 0x6d4) = uStack_84;
    *(undefined4 *)(param_1 + 0x6d8) = uStack_80;
    *(undefined4 *)(param_1 + 0x6dc) = uStack_7c;
    *(undefined4 *)(param_1 + 0x6e0) = uStack_78;
    *(int *)(param_1 + 0x6e4) = iVar16;
    *(uint *)(param_1 + 0x6e8) = uStack_70;
    *(undefined4 *)(param_1 + 0x6ec) = uStack_6c;
    *(undefined **)(param_1 + 0x6f0) = local_68;
    *(uint *)(param_1 + 0x6f8) = local_60;
    uVar10 = CONCAT71((uint7)(uint3)(local_60 >> 8),1);
  }
  return uVar10;
}



/* FUN_180645280 @ 0x180645280 */

void FUN_180645280(longlong param_1,float param_2)

{
  short sVar1;
  bool bVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  double dVar10;
  uint uStack_50;
  int iStack_4c;
  
  dVar3 = DAT_180b276b8;
  bVar9 = false;
  uStack_50 = 0;
  if (((DAT_180da4d60 != 0) && (-1 < *(int *)(DAT_180da4d60 + 0x1184a38))) &&
     (lVar8 = DAT_180da4d60 + 0x2d50 + (longlong)*(int *)(DAT_180da4d60 + 0x1184a38) * 0xc60,
     lVar8 != 0)) {
    uStack_50 = (uint)*(undefined8 *)(lVar8 + 0x49c);
    if (-1 < *(int *)(lVar8 + 0x55c)) {
      uStack_50 = uStack_50 |
                  *(uint *)((longlong)*(int *)(lVar8 + 0x55c) * 0xc60 + 0x31ec + DAT_180da4d60) &
                  0x7800c;
    }
    iStack_4c = (int)((ulonglong)*(undefined8 *)(lVar8 + 0x49c) >> 0x20);
    bVar9 = *(int *)(param_1 + 0x6ec) != iStack_4c;
  }
  dVar10 = *(double *)(param_1 + 0x708) - (double)param_2;
  bVar2 = dVar10 < DAT_180b276b8;
  *(double *)(param_1 + 0x708) = dVar10;
  if (bVar2) {
    *(undefined8 *)(param_1 + 0x708) = 0xbfb1111111111111;
    dVar10 = dVar3;
  }
  if (uStack_50 == 0) {
    if ((!bVar9) && (0.0 < dVar10)) {
      return;
    }
  }
  else {
    iVar5 = _Mtx_lock(param_1 + 0x4c4e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar6 = FUN_1806eab30(param_1 + 290000,0x28);
    cVar4 = compression_encode_int_safe(uVar6,0,&DAT_180adcc90);
    if ((cVar4 != '\0') && (cVar4 = compression_encode_int_safe(uVar6,3,&DAT_180adccb0), cVar4 != '\0')) {
      compression_encode_uint_safe(uVar6,uStack_50,&DAT_180adcca0);
    }
    FUN_1806eabb0(param_1 + 290000);
    iVar5 = _Mtx_unlock(param_1 + 0x4c4e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  *(undefined8 *)(param_1 + 0x4b818) = 0;
  *(undefined4 *)(param_1 + 0x4b820) = 0x348;
  dVar3 = DAT_180b26e88;
  if (*(double *)(param_1 + 0x708) <= 0.0) {
    dVar3 = *(double *)(param_1 + 0x708) + DAT_180b26e88;
  }
  *(double *)(param_1 + 0x708) = dVar3;
  FUN_180644960(param_1);
  lVar7 = *(longlong *)(param_1 + 0x4b880) - *(longlong *)(param_1 + 0x4b878);
  lVar8 = lVar7 >> 0x3f;
  if (lVar7 / 0x5d8 + lVar8 != lVar8) {
    do {
      *(undefined8 *)(param_1 + 0x60c) = 0;
      memset(*(void **)(param_1 + 0x5e0),0,(longlong)(*(int *)(param_1 + 0x5d8) >> 3));
      compression_encode_int_safe(param_1 + 0x48,3,&DAT_180adad78);
      sVar1 = *(short *)(param_1 + 0x710);
      compression_encode_int_safe(param_1 + 0x48,(int)sVar1,&DAT_180adad88);
      *(short *)(param_1 + 0x710) = sVar1;
      compression_encode_int_safe(param_1 + 0x48,*(undefined4 *)(param_1 + 0x714),&DAT_180adade8);
      FUN_18070de60(param_1 + 0x4b878,param_1 + 0x48,0x2ba8,1);
      (**(code **)(*(longlong *)(param_1 + 0x28) + 0x20))
                (param_1 + 0x28,param_1 + 0x5d8,
                 (uint)((*(uint *)(param_1 + 0x610) & 7) != 0) +
                 ((int)*(uint *)(param_1 + 0x610) >> 3),param_1 + 0x10);
      lVar7 = *(longlong *)(param_1 + 0x4b880) - *(longlong *)(param_1 + 0x4b878);
      lVar8 = lVar7 >> 0x3f;
    } while (lVar7 / 0x5d8 + lVar8 != lVar8);
  }
  return;
}



/* FUN_180645780 @ 0x180645780 */

void FUN_180645780(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = _Mtx_lock(param_1 + 0x4c4e8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar3 = FUN_1806eab30(param_1 + 290000,0x28);
  cVar1 = compression_encode_int_safe(uVar3,0,&DAT_180adcc90);
  if (cVar1 != '\0') {
    compression_encode_int_safe(uVar3,2,&DAT_180adccb0);
  }
  FUN_1806eabb0(param_1 + 290000);
  iVar2 = _Mtx_unlock(param_1 + 0x4c4e8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}



/* FUN_180645820 @ 0x180645820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180645820(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  char extraout_AL;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  uint7 uVar10;
  uint7 extraout_var;
  undefined8 *puVar8;
  void *pvVar9;
  int *piVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  ulonglong *puVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  bool bVar24;
  undefined1 auStack_658 [32];
  byte local_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined1 local_618 [1416];
  longlong local_90;
  undefined4 local_88 [2];
  undefined1 *local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 local_58;
  uint local_50;
  ulonglong local_48;
  
  local_620 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_658;
  bVar4 = true;
  local_630 = CONCAT44(local_630._4_4_,0xff);
  uVar7 = integer_compression_decode_safe(param_2,&local_630,&DAT_180adae08);
  bVar24 = (char)uVar7 != '\0';
  uVar10 = (uint7)((ulonglong)uVar7 >> 8);
  if ((char)local_630 != '\0') {
LAB_180645cf9:
    *(undefined4 *)(param_2 + 0x5c4) = 0;
    if ((bVar24) && (bVar4)) {
      uVar21 = CONCAT71(uVar10,1);
    }
    else {
      uVar21 = (ulonglong)uVar10 << 8;
    }
    return uVar21;
  }
  local_630 = CONCAT44(local_630._4_4_,0xffffffff);
  if ((bVar24) &&
     (integer_compression_decode_safe(param_2,&local_630,&DAT_180adade8), uVar10 = extraout_var, extraout_AL != '\0'))
  {
    bVar24 = true;
    uVar10 = 0;
  }
  else {
    bVar24 = false;
  }
  if ((*(int *)(param_1 + 0x718) == (int)local_630) || (*(int *)(param_1 + 0x718) == -1)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((!bVar24) || (!bVar4)) goto LAB_180645cf9;
  puVar22 = (undefined8 *)0x0;
  local_628 = 0;
  cVar5 = FUN_1807434d0(param_2,*(undefined4 *)(param_1 + 0x71c),&local_628);
  iVar18 = 0;
  puVar20 = puVar22;
  if (cVar5 == '\0') {
LAB_18064593f:
    iVar6 = (int)puVar20;
    bVar24 = false;
  }
  else {
    local_630 = 0;
    cVar5 = FUN_1807434d0(param_2,*(undefined4 *)(param_1 + 0x6b8),&local_630);
    iVar6 = (int)(local_630 >> 0x20);
    puVar20 = (undefined8 *)(local_630 >> 0x20);
    iVar18 = (int)local_630;
    if (cVar5 == '\0') goto LAB_18064593f;
    bVar24 = true;
  }
  plVar1 = (longlong *)(param_1 + 0x46c50);
  piVar11 = (int *)*plVar1;
  uVar21 = *(longlong *)(param_1 + 0x46c58) - (longlong)piVar11 >> 3;
  puVar20 = puVar22;
  puVar15 = (undefined8 *)0xffffffff;
  if (uVar21 != 0) {
    do {
      puVar14 = puVar20;
      iVar13 = (int)puVar15;
      iVar3 = *piVar11;
      if ((((iVar18 != iVar3) || (iVar6 != piVar11[1])) && (iVar18 <= iVar3)) &&
         ((iVar18 != iVar3 || (iVar6 <= piVar11[1])))) break;
      iVar13 = (int)puVar14;
      piVar11 = piVar11 + 2;
      puVar20 = (undefined8 *)(ulonglong)(iVar13 + 1U);
      puVar15 = puVar14;
    } while ((ulonglong)(longlong)(int)(iVar13 + 1U) < uVar21);
    if (-1 < iVar13) {
      lVar23 = *(longlong *)(param_1 + 0x46c30);
      FUN_180645e70((longlong *)(param_1 + 0x46c30),lVar23,lVar23 + 8 + (longlong)iVar13 * 8);
      FUN_180645e70(plVar1,*plVar1,*plVar1 + 8 + (longlong)iVar13 * 8);
    }
  }
  bVar16 = 0;
  local_638 = 0;
  iVar18 = *(int *)(param_1 + 0x71c);
  if ((iVar18 < (int)local_628) ||
     (((int)local_628 == iVar18 && (*(int *)(param_1 + 0x720) < local_628._4_4_)))) {
    *(ulonglong *)(param_1 + 0x71c) = local_628;
  }
  else {
    if ((iVar18 <= (int)local_628) &&
       ((bVar17 = 0, (int)local_628 != iVar18 || (*(int *)(param_1 + 0x720) <= local_628._4_4_))))
    goto LAB_180645a67;
    local_630 = DAT_180da5428;
    puVar19 = (ulonglong *)(param_1 + 0x730);
    uVar21 = DAT_180da5428;
    puVar20 = puVar22;
    do {
      iVar18 = (int)*puVar19;
      bVar17 = bVar16;
      if ((iVar18 == (int)local_628) && (*(int *)((longlong)puVar19 + 4) == local_628._4_4_))
      goto LAB_180645a67;
      if (((int)uVar21 < iVar18) ||
         ((iVar18 == (int)uVar21 &&
          (bVar4 = local_630._4_4_ < *(int *)((longlong)puVar19 + 4), bVar4)))) {
        uVar21 = *puVar19;
        local_630 = uVar21;
      }
      puVar20 = (undefined8 *)((longlong)puVar20 + 1);
      puVar19 = puVar19 + 1;
    } while ((longlong)puVar20 < 36000);
    if (((int)local_628 <= (int)uVar21) &&
       (((int)local_628 != (int)uVar21 || (local_628._4_4_ <= (int)(uVar21 >> 0x20)))))
    goto LAB_180645a67;
  }
  bVar17 = 1;
  local_638 = 1;
LAB_180645a67:
  if ((bVar24) && (bVar17 != 0)) {
    *(ulonglong *)(param_1 + 0x730 + (longlong)*(int *)(param_1 + 0x72c) * 8) = local_628;
    *(int *)(param_1 + 0x72c) = (*(int *)(param_1 + 0x72c) + 1) % 36000;
    vector_push_back((longlong *)(param_1 + 0x46c30));
    iVar6 = (int)(*(longlong *)(param_1 + 0x46c38) - *(longlong *)(param_1 + 0x46c30) >> 3);
    iVar18 = 0xff;
    if (iVar6 < 0xff) {
      iVar18 = iVar6;
    }
    local_630 = CONCAT44(local_630._4_4_,iVar18);
    local_90 = 0;
    local_78 = DAT_180da5428;
    local_58 = 0;
    local_80 = local_618;
    local_88[0] = 0x2c40;
    local_50 = 0;
    memset(local_618,0,0x588);
    local_70 = 0;
    FUN_18063b560(local_618,iVar18 * 0x10 + 0x14);
    compression_encode_int_safe(local_618,1,&DAT_180adad78);
    sVar2 = *(short *)(param_1 + 0x710);
    compression_encode_int_safe(local_618,(int)sVar2,&DAT_180adad88);
    *(short *)(param_1 + 0x710) = sVar2;
    compression_encode_int_safe(local_618,iVar18,&DAT_180adac88);
    if (0 < iVar18) {
      uVar21 = local_630 & 0xffffffff;
      puVar20 = puVar22;
      do {
        local_628 = uVar21;
        FUN_180742a00(local_618,*(longlong *)(param_1 + 0x46c30) + (longlong)puVar20 * 8);
        puVar15 = *(undefined8 **)(param_1 + 0x46c58);
        puVar14 = (undefined8 *)*plVar1;
        puVar8 = (undefined8 *)((longlong)puVar15 - (longlong)puVar14 >> 3);
        if (puVar8 <= puVar20) {
          if (puVar15 < *(undefined8 **)(param_1 + 0x46c60)) {
            *(undefined8 **)(param_1 + 0x46c58) = puVar15 + 1;
            *puVar15 = *(undefined8 *)(param_1 + 0x6b8);
          }
          else {
            if (puVar8 == (undefined8 *)0x0) {
              lVar23 = 1;
LAB_180645c21:
              puVar8 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 8,*(undefined1 *)(param_1 + 0x46c68));
              puVar15 = *(undefined8 **)(param_1 + 0x46c58);
              puVar14 = (undefined8 *)*plVar1;
            }
            else {
              lVar23 = (longlong)puVar8 * 2;
              puVar8 = puVar22;
              if (lVar23 != 0) goto LAB_180645c21;
            }
            puVar12 = puVar8;
            if (puVar14 != puVar15) {
              pvVar9 = memmove(puVar8,puVar14,(longlong)puVar15 - (longlong)puVar14);
              puVar12 = (undefined8 *)
                        ((longlong)pvVar9 + ((longlong)puVar15 - (longlong)puVar14 >> 3) * 8);
            }
            *puVar12 = *(undefined8 *)(param_1 + 0x6b8);
            if (*plVar1 != 0) {
              FUN_18074b280();
            }
            *plVar1 = (longlong)puVar8;
            *(undefined8 **)(param_1 + 0x46c58) = puVar12 + 1;
            *(undefined8 **)(param_1 + 0x46c60) = puVar8 + lVar23;
            uVar21 = local_628;
          }
        }
        puVar20 = (undefined8 *)((longlong)puVar20 + 1);
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      local_628 = 0;
      bVar17 = local_638;
    }
    (**(code **)(*(longlong *)(param_1 + 0x28) + 0x20))
              ((longlong *)(param_1 + 0x28),local_88,
               (uint)((local_50 & 7) != 0) + ((int)local_50 >> 3),param_1 + 0x10);
    if (local_90 != 0) {
      FUN_18074b280();
    }
  }
  return (ulonglong)bVar17;
}



/* FUN_18065eb00 @ 0x18065eb00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18065eb00(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = 0;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    iVar5 = _Mtx_lock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    cVar4 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if ((cVar4 != '\0') &&
       (cVar4 = compression_encode_int_safe(&DAT_180da4238,0x13,&DAT_180adc100), cVar4 != '\0')) {
      compression_encode_int_safe(&DAT_180da4238,uVar1,&DAT_180adc010);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar5 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar6 = DAT_180da1998;
    if (0 < iVar5) {
      do {
        lVar2 = *(longlong *)(lVar6 + lVar7 * 8);
        if ((lVar2 != 0) && (*(char *)(*(longlong *)(lVar2 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar2,&DAT_180da4238);
          lVar6 = DAT_180da1998;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar5);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar5 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  *(undefined2 *)(param_1 + 0x3f9) = 0;
  if (*(longlong *)(*(longlong *)(param_1 + 0xe0) + 0x20) != 0) {
    rglscene_remove_entity();
  }
  plVar3 = *(longlong **)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0xe8) = 0;
  return;
}



/* FUN_180670440 @ 0x180670440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180670440(undefined4 *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fVar13;
  
  uVar11 = 0;
  local_e8 = _DAT_180b28730;
  fStack_e4 = _UNK_180b28734;
  fStack_e0 = _UNK_180b28738;
  fStack_dc = _UNK_180b2873c;
  local_d8 = _DAT_180b28620;
  fStack_d4 = _UNK_180b28624;
  fStack_d0 = _UNK_180b28628;
  fStack_cc = _UNK_180b2862c;
  fVar20 = DAT_180b26e1c;
  if ((*(uint *)(param_3 + 0x24) & 0x800) == 0) {
    pfVar7 = *(float **)(param_3 + 0x1d8);
    if (0.0 < pfVar7[8]) {
      local_e8 = *pfVar7;
      fStack_e4 = pfVar7[1];
      fStack_e0 = pfVar7[2];
      fStack_dc = pfVar7[3];
      local_d8 = pfVar7[4];
      fStack_d4 = pfVar7[5];
      fStack_d0 = pfVar7[6];
      fStack_cc = pfVar7[7];
      fVar20 = pfVar7[8];
    }
  }
  else {
    uVar1 = param_1[2];
    if ((uVar1 >> 4 & 1) == 0) {
      pfVar7 = *(float **)(param_3 + 0x1d8);
    }
    else {
      pfVar7 = *(float **)(param_3 + 0x1e0);
    }
    if (0.0 < pfVar7[8]) {
      local_e8 = *pfVar7;
      fStack_e4 = pfVar7[1];
      fStack_e0 = pfVar7[2];
      fStack_dc = pfVar7[3];
      local_d8 = pfVar7[4];
      fStack_d4 = pfVar7[5];
      fStack_d0 = pfVar7[6];
      fStack_cc = pfVar7[7];
      fVar20 = pfVar7[8];
    }
    if (*(char *)(param_3 + 0xc0) != '\0') {
      fVar14 = *(float *)(param_3 + 400) * *(float *)(param_3 + 0x198);
      fStack_e4 = fStack_e4 + fVar14;
      fStack_d4 = fStack_d4 + fVar14;
      fVar14 = ((*(float *)(*(longlong *)(param_3 + 0x1e8) + 0x20) +
                *(float *)(*(longlong *)(param_3 + 0x1e8) + 8)) * *(float *)(param_3 + 400) +
               *(float *)(param_3 + 0x194)) - *(float *)(param_3 + 0x20);
      fStack_e0 = fStack_e0 + fVar14;
      fStack_d0 = fStack_d0 + fVar14;
    }
    bVar10 = (byte)(uVar1 >> 7) & 1;
    uVar11 = (ulonglong)bVar10;
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      uVar9 = 0;
      if (((*(int *)(param_3 + 0x1a8) == 1) && (*(char *)(param_3 + 0x1b0) == '\0')) ||
         (*(int *)(param_3 + 0x28) != 0)) {
        uVar11 = 1;
      }
      else {
        uVar11 = (ulonglong)bVar10;
        if (*(int *)(param_3 + 0x1a8) == 2) {
          uVar11 = uVar9;
        }
      }
      if (bVar10 != (byte)uVar11) {
        uVar4 = uVar1 | 0x80;
        if ((byte)uVar11 == 0) {
          uVar4 = uVar1 & 0xffffff7f;
        }
        param_1[2] = uVar4;
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          iVar6 = _Mtx_lock(&DAT_180da41e8);
          if (iVar6 != 0) {
            std::_Throw_C_error(iVar6);
          }
          uVar2 = *param_1;
          cVar5 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
          if (((cVar5 != '\0') &&
              (cVar5 = compression_encode_int_safe(&DAT_180da4238,8,&DAT_180adc100), cVar5 != '\0')) &&
             (cVar5 = compression_encode_int_safe(&DAT_180da4238,uVar2,&DAT_180adc130), cVar5 != '\0')) {
            compression_encode_int_safe(&DAT_180da4238,uVar11,&DAT_180adc110);
          }
          _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
          iVar6 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
          lVar8 = DAT_180da1998;
          if (0 < iVar6) {
            do {
              lVar3 = *(longlong *)(lVar8 + uVar9 * 8);
              if ((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) {
                FUN_180698340(lVar3,&DAT_180da4238);
                lVar8 = DAT_180da1998;
              }
              uVar9 = uVar9 + 1;
            } while ((longlong)uVar9 < (longlong)iVar6);
          }
          if (DAT_180da4d60 != 0) {
            FUN_18063ee20(DAT_180da1240);
          }
          _DAT_180da47fc = 0;
          memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
          iVar6 = _Mtx_unlock(&DAT_180da41e8);
          if (iVar6 != 0) {
            std::_Throw_C_error(iVar6);
          }
        }
      }
    }
  }
  if (((*(uint *)(param_3 + 0x24) & 0x800) == 0) &&
     ((fVar14 = *(float *)(param_3 + 0x1f0), fVar14 <= DAT_180b275dc || (DAT_180b26924 <= fVar14))))
  {
    fVar17 = (fStack_d0 + fStack_e0) * DAT_180b26c6c;
    fVar16 = (local_e8 + local_d8) * DAT_180b26c6c;
    fVar18 = fStack_e0 - fVar17;
    fVar15 = (fStack_d4 + fStack_e4) * DAT_180b26c6c;
    fVar19 = fStack_d4 - fVar15;
    uVar12 = FUN_1809dd4e0((uint)fVar14 ^ DAT_180b28980);
    fVar13 = (float)((ulonglong)uVar12 >> 0x20);
    fVar14 = (float)uVar12;
    local_e8 = (local_e8 - fVar16) + fVar16;
    local_d8 = (local_d8 - fVar16) + fVar16;
    fStack_e0 = fVar18 * fVar13 + (fStack_e4 - fVar15) * fVar14 + fVar17;
    fStack_e4 = ((fStack_e4 - fVar15) * fVar13 - fVar18 * fVar14) + fVar15;
    fStack_d4 = (fVar19 * fVar13 - fVar14 * (fStack_d0 - fVar17)) + fVar15;
    fStack_d0 = fVar19 * fVar14 + fVar13 * (fStack_d0 - fVar17) + fVar17;
  }
  param_1[0x74] = fVar20;
  param_1[0x6c] = local_e8;
  param_1[0x6d] = fStack_e4;
  param_1[0x6e] = fStack_e0;
  param_1[0x6f] = fStack_dc;
  param_1[0x70] = local_d8;
  param_1[0x71] = fStack_d4;
  param_1[0x72] = fStack_d0;
  param_1[0x73] = fStack_cc;
  param_1[0x7d] = fVar20;
  param_1[0x75] = local_e8;
  param_1[0x76] = fStack_e4;
  param_1[0x77] = fStack_e0;
  param_1[0x78] = fStack_dc;
  param_1[0x79] = local_d8;
  param_1[0x7a] = fStack_d4;
  param_1[0x7b] = fStack_d0;
  param_1[0x7c] = fStack_cc;
  FUN_18075e370(param_1 + 0x6c,param_2);
  return uVar11;
}



/* FUN_1806805a0 @ 0x1806805a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806805a0(longlong param_1,undefined8 param_2,longlong param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  short sVar21;
  longlong *plVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_508 [32];
  undefined1 local_4e8;
  int local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined4 local_4c0;
  int local_4b4;
  int local_4b0;
  longlong local_4a8;
  int local_498;
  undefined4 local_494;
  int local_490;
  undefined4 *local_488;
  undefined4 local_480;
  int local_47c;
  undefined8 local_478;
  float local_470;
  undefined4 local_46c;
  float local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  longlong local_450;
  longlong local_448;
  undefined4 local_440;
  undefined4 local_43c;
  undefined8 local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined1 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined1 local_3e8;
  undefined4 local_3e7;
  undefined8 local_3e0;
  undefined4 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  undefined2 local_3a0;
  undefined1 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 local_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 local_36c;
  undefined8 local_368;
  undefined1 local_360;
  undefined8 local_35c;
  undefined4 local_354;
  undefined8 local_350;
  undefined4 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  undefined2 local_310;
  undefined1 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 local_2dc;
  undefined8 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2cc;
  undefined4 local_2c4;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined2 local_280;
  undefined1 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 local_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined1 local_240;
  undefined8 local_23c;
  undefined4 local_234;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined2 local_1f0;
  undefined1 local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined1 local_1b0;
  undefined8 local_1ac;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined2 local_160;
  undefined1 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined1 local_120;
  undefined8 local_11c;
  undefined4 local_114;
  undefined8 local_110;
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
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  uint uStack_ac;
  ulonglong local_a8;
  
  local_110 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_508;
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
  plVar22 = *(longlong **)(lVar12 + 0xee8);
  iVar10 = *(int *)(lVar12 + 0xee0);
  lVar25 = (longlong)*(int *)((longlong)(int)plVar22[0x1e] * 0xa0 + 100 + plVar22[0x1a]) * 0x170 +
           DAT_180da4ce0;
  local_4b0 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x630);
  local_4b4 = iVar10;
  local_498 = local_4b0;
  local_488 = param_4;
  local_450 = param_3;
  local_448 = lVar25;
  lVar12 = FUN_180682430(param_1,9);
  *(longlong *)(param_1 + 0x278) = lVar12;
  fVar32 = DAT_180b26e1c;
  fVar30 = DAT_180b269d0;
  fVar29 = DAT_180b26804;
  uVar11 = 0xffffffff;
  if (lVar12 == 0) {
    iVar19 = -1;
    iVar16 = -1;
  }
  else {
    iVar19 = *(int *)(lVar12 + 0x50);
    iVar16 = *(int *)(lVar12 + 0x54);
  }
  local_490 = iVar19;
  if (iVar16 != -1) {
    local_490 = iVar16;
  }
  uVar23 = 0x3000000000;
  uVar24 = 0x2000000000;
  uVar14 = 0;
  fVar31 = 0.0;
  uVar26 = 0;
  if (iVar19 != -1) {
    uVar13 = *(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]);
    if ((uVar13 >> 0x13 & 1) != 0) {
      if ((uVar13 >> 8 & 1) == 0) {
        if ((*plVar22 == 0) || (*(short *)(*plVar22 + 8) < 1)) goto LAB_180680730;
      }
      else if (*(short *)((longlong)plVar22 + 10) == 0) {
LAB_180680730:
        if (0 < local_4b0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
          iVar16 = *(int *)(lVar12 + 0x24b8);
          if (((iVar16 != iVar19) && (iVar16 != local_490)) && (*(int *)(param_1 + 500) != 4)) {
            uVar13 = FUN_180617690(lVar12,0);
            if (*(char *)((longlong)iVar19 * 0x68 + 0x60 + DAT_180da4e50) != '\x03') {
              uVar23 = uVar24;
            }
            if ((uVar13 & uVar23) == 0) {
              local_398 = 0;
              local_3e0 = 0xffffffffffffffff;
              local_3d8 = 0;
              local_3d0 = 0;
              uStack_3c8 = 0;
              local_3c0 = 0;
              local_3b8 = _DAT_180b289d0;
              uStack_3b4 = _UNK_180b289d4;
              uStack_3b0 = _UNK_180b289d8;
              uStack_3ac = _UNK_180b289dc;
              local_3a8 = 0x3ecccccd;
              local_3a0 = 0x100;
              local_394 = 0xc;
              local_390 = 0xffffffff;
              local_38c = DAT_180ae2660;
              uStack_388 = DAT_180ae2664;
              uStack_384 = DAT_180ae2668;
              uStack_380 = _UNK_180ae266c;
              local_37c = DAT_180ae2660;
              uStack_378 = DAT_180ae2664;
              uStack_374 = DAT_180ae2668;
              uStack_370 = _UNK_180ae266c;
              local_368 = 0xffffffffffffffff;
              local_360 = 0xff;
              local_35c = 0;
              local_36c = 0xffffffff;
              local_354 = 0x3f800000;
              FUN_180686a20(param_1,1,&local_3e0);
            }
          }
        }
      }
    }
    lVar12 = *(longlong *)(param_1 + 0x128);
    plVar3 = *(longlong **)(lVar12 + 0x588);
    iVar16 = (int)plVar3[0x497];
    if ((iVar16 == -1) || (*(int *)((longlong)iVar16 * 0x68 + 0x58 + DAT_180da4e50) != 0x12)) {
      uVar23 = *(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]);
      if (((uint)uVar23 & 0xc00) == 0xc00) {
        lVar17 = *(longlong *)(param_1 + 0x278);
        if (lVar17 != 0) {
          iVar2 = *(int *)(lVar17 + 0x1c);
          if (iVar16 == iVar2) {
            fVar28 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1);
            lVar17 = *(longlong *)(param_1 + 0x278);
            if (DAT_180b26e04 <= fVar28) {
              local_438 = 0;
              local_430 = 0;
              local_418 = 0x1000000;
              local_428 = _DAT_180b27f30;
              uStack_424 = _UNK_180b27f34;
              uStack_420 = _UNK_180b27f38;
              uStack_41c = _UNK_180b27f3c;
              local_414 = 0;
              local_440 = 1;
              if (lVar17 == 0) {
                local_43c = 0xffffffff;
              }
              else {
                local_43c = *(undefined4 *)(lVar17 + 0x48);
              }
              local_42c = 0x3d4ccccd;
              FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_440);
              iVar10 = local_4b4;
              goto LAB_180680a7f;
            }
            lVar12 = *(longlong *)(param_1 + 0x128);
          }
          if (lVar17 == 0) {
            iVar16 = -1;
          }
          else {
            iVar16 = *(int *)(lVar17 + 0x48);
          }
          iVar10 = local_4b4;
          if (*(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8) == iVar16) {
            lVar17 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)(*(longlong *)(lVar12 + 0x588) + 0xc0),iVar2);
            lVar12 = *(longlong *)(param_1 + 0x128);
            fVar28 = ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x260)] -
                             *(longlong *)(param_1 + 600)) * fVar29 -
                     (*(float *)(lVar12 + 0x418) + *(float *)(lVar17 + 0x188))) /
                     (*(float *)(lVar12 + 0x41c) - *(float *)(lVar12 + 0x418));
            if (0.0 <= fVar28) {
              if (fVar32 <= fVar28) {
                fVar28 = fVar32;
              }
            }
            else {
              fVar28 = 0.0;
            }
            *(float *)(*(longlong *)(lVar12 + 0x588) + 0x24f4) = fVar28 * DAT_180b26d7c + fVar30;
            iVar10 = local_4b4;
          }
        }
LAB_180680a7f:
        fVar28 = 0.0;
        if (*(longlong *)(param_1 + 0x278) != 0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
          iVar16 = *(int *)(lVar12 + 0x24b8);
          if (iVar16 == -1) {
            if (*(int *)(lVar12 + 0x2470) == -1) {
LAB_180680ad9:
              puVar18 = (uint *)((longlong)*(char *)(lVar12 + 0x262f) * 0x100 +
                                *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
              do {
                LOCK();
                uVar20 = *puVar18;
                *puVar18 = *puVar18 | 1;
                UNLOCK();
              } while ((uVar20 & 1) != 0);
              local_108 = *(undefined8 *)(puVar18 + 1);
              uStack_100 = *(undefined8 *)(puVar18 + 3);
              local_f8 = *(undefined8 *)(puVar18 + 5);
              uStack_f0 = *(undefined8 *)(puVar18 + 7);
              *puVar18 = 0;
              puVar18 = (uint *)((longlong)
                                 *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) +
                                          0x2630) * 0x100 +
                                *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
              do {
                LOCK();
                uVar20 = *puVar18;
                *puVar18 = *puVar18 | 1;
                UNLOCK();
              } while ((uVar20 & 1) != 0);
              local_c8 = *(undefined8 *)(puVar18 + 1);
              uStack_c0 = *(undefined8 *)(puVar18 + 3);
              local_b8 = (float)puVar18[5];
              fStack_b4 = (float)puVar18[6];
              fStack_b0 = (float)puVar18[7];
              uStack_ac = puVar18[8];
              *puVar18 = 0;
              local_e8._4_4_ = (float)((ulonglong)local_108 >> 0x20);
              uStack_e0._4_4_ = (float)((ulonglong)uStack_100 >> 0x20);
              local_e8._0_4_ = (float)local_108;
              uStack_e0._0_4_ = (float)uStack_100;
              fVar28 = local_e8._4_4_ * uStack_e0._4_4_ - (float)local_e8 * (float)uStack_e0;
              local_d8._0_4_ = (float)local_f8;
              local_d8._4_4_ = (float)((ulonglong)local_f8 >> 0x20);
              uStack_d0._0_4_ = (float)uStack_f0;
              fVar28 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0) *
                       (((((float)uStack_e0 * (float)uStack_e0 + (float)uStack_e0 * (float)uStack_e0
                          + uStack_e0._4_4_ * uStack_e0._4_4_ + uStack_e0._4_4_ * uStack_e0._4_4_) -
                         fVar32) * (local_b8 - (float)local_d8) -
                        ((float)local_e8 * uStack_e0._4_4_ + (float)local_e8 * uStack_e0._4_4_ +
                        (float)uStack_e0 * local_e8._4_4_ + (float)uStack_e0 * local_e8._4_4_) *
                        (fStack_b4 - local_d8._4_4_)) -
                       (fVar28 + fVar28) * (fStack_b0 - (float)uStack_d0)) - _DAT_180da51fc;
              if (fVar28 <= 0.0) {
                fVar28 = 0.0;
              }
              fVar28 = fVar28 * _DAT_180da5200;
              local_4b0 = local_498;
              local_e8 = local_108;
              uStack_e0 = uStack_100;
              local_d8 = local_f8;
              uStack_d0 = uStack_f0;
            }
          }
          else if ((*(int *)((longlong)iVar16 * 0x68 + 0x58 + DAT_180da4e50) == 0x24) ||
                  (*(char *)((longlong)iVar16 * 0x68 + 0x60 + DAT_180da4e50) == '\0'))
          goto LAB_180680ad9;
        }
        lVar12 = *(longlong *)
                  ((longlong)iVar10 * 0x2f8 + 0x100 +
                  *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8));
LAB_180680c89:
        if (lVar12 != 0) {
          *(float *)(lVar12 + 0x90) = fVar28;
        }
      }
      else if ((uVar23 >> 10 & 1) != 0) {
        fVar28 = fVar32;
        if (*(short *)((longlong)plVar22 + 10) < 1) {
          fVar28 = 0.0;
        }
        lVar12 = *(longlong *)((longlong)iVar10 * 0x2f8 + 0x100 + *(longlong *)(lVar12 + 0xad8));
        goto LAB_180680c89;
      }
    }
    else {
      lVar12 = (**(code **)(*plVar3 + 0x148))(plVar3,1);
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      if (((int)plVar3[0x497] != -1) &&
         (*(char *)((longlong)(int)plVar3[0x497] * 0x68 + 0x60 + DAT_180da4e50) == '\x03')) {
        fVar28 = *(float *)(lVar12 + 0x1d8);
        fVar1 = *(float *)(lVar12 + 0x1dc);
        if (fVar1 != fVar28) {
          fVar27 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1);
          fVar28 = (fVar27 - fVar28) / (fVar1 - fVar28);
          if (0.0 <= fVar28) {
            if (fVar32 <= fVar28) {
              fVar28 = fVar32;
            }
          }
          else {
            fVar28 = 0.0;
          }
          lVar12 = *(longlong *)
                    ((longlong)iVar10 * 0x2f8 + 0x100 +
                    *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8));
          goto LAB_180680c89;
        }
      }
    }
  }
  if (((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
       fVar29 < 0.0) && (DAT_180da11d4 == 1)) {
    puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar18 = *puVar18 & 0xfffffc3f;
  }
  iVar10 = *(int *)(param_1 + 500);
  if ((iVar10 == 0) || (iVar10 == 7)) {
    if (((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
         fVar29 < 0.0) ||
       ((uVar20 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0), (uVar20 & 0x3c0) == 0 ||
        ((uVar20 & 0x7c00) != 0)))) {
      if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0) & 0x7c00) == 0) {
        return;
      }
      if (*(undefined4 **)(param_1 + 0x278) == (undefined4 *)0x0) {
        return;
      }
      if (*(int *)(param_1 + 0x200) != -1) {
        return;
      }
      iVar10 = FUN_180694b80(param_1 + 0x130,**(undefined4 **)(param_1 + 0x278),0);
      *(int *)(param_1 + 0x200) = iVar10;
      if (iVar10 != -1) {
        FUN_180694de0(param_1 + 0x130);
      }
      *(undefined4 *)(param_1 + 0x298) = 0xc0000000;
      return;
    }
    if (iVar10 == 7) {
      local_1e8 = 0;
      local_230 = 0xffffffffffffffff;
      local_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      local_208 = _DAT_180b289d0;
      uStack_204 = _UNK_180b289d4;
      uStack_200 = _UNK_180b289d8;
      uStack_1fc = _UNK_180b289dc;
      local_1f8 = 0x3ecccccd;
      local_1f0 = 0x100;
      local_1e0 = 0xffffffff;
      local_1dc = DAT_180ae2660;
      uStack_1d8 = DAT_180ae2664;
      uStack_1d4 = DAT_180ae2668;
      uStack_1d0 = _UNK_180ae266c;
      local_1cc = DAT_180ae2660;
      uStack_1c8 = DAT_180ae2664;
      uStack_1c4 = DAT_180ae2668;
      uStack_1c0 = _UNK_180ae266c;
      local_1b8 = 0xffffffffffffffff;
      local_1b0 = 0xff;
      local_1ac = 0;
      local_1bc = 0xffffffff;
      local_1a4 = 0x3f800000;
      local_1e4 = iVar10;
      FUN_180686a20(param_1,1,&local_230,1);
    }
    lVar25 = (longlong)(int)plVar22[0x1e] * 0xa0;
    lVar12 = plVar22[0x1a];
    if ((*(short *)(lVar25 + 0x94 + lVar12) < 1) || (cVar8 = FUN_180689c70(plVar22), cVar8 != '\0'))
    {
      lVar12 = *(longlong *)(param_1 + 0x128);
      if ((((*(int *)(lVar12 + 0x568) != 2) ||
           (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x120) + 0x1044838)] -
                          *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044830)) * fVar29)) &&
          ((iVar19 == -1 ||
           ((iVar10 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8), iVar10 != iVar19 &&
            (iVar10 != local_490)))))) &&
         ((0 < local_4b0 || (cVar8 = FUN_180689c70(plVar22), cVar8 != '\0')))) {
        plVar22 = *(longlong **)(lVar12 + 0x588);
        if (((int)plVar22[0x497] != -1) &&
           (*(int *)((longlong)(int)plVar22[0x497] * 0x68 + 0x58 + DAT_180da4e50) == 0x24)) {
          fVar31 = (float)(**(code **)(*plVar22 + 0xb8))(plVar22,1);
        }
        fVar31 = fVar31 * DAT_180b26c00;
        if ((*(longlong *)(param_1 + 0x278) != 0) &&
           (local_47c = *(int *)(*(longlong *)(param_1 + 0x278) + 0x1c), local_47c != -1)) {
          lVar12 = *(longlong *)(param_1 + 0x1e8);
          lVar25 = *(longlong *)(*(longlong *)(lVar12 + 0xad8) + 0xee8);
          if (lVar25 != 0) {
            fVar32 = (float)*(int *)((longlong)*(int *)(lVar25 + 0xf0) * 0xa0 + 0x68 +
                                    *(longlong *)(lVar25 + 0xd0)) * DAT_180b26924;
          }
          local_478 = 0;
          local_458 = 0x1000000;
          local_46c = 0;
          local_464 = 0xbe4ccccd;
          local_460 = 0xbe4ccccd;
          local_45c = 0x3ecccccd;
          local_454 = 0;
          local_480 = 1;
          local_468 = *(float *)(lVar12 + 0x3f4) * fVar32;
          local_470 = fVar31;
          cVar8 = FUN_1805ff4f0(lVar12,&local_480);
          if (cVar8 != '\0') {
            *(undefined4 *)(param_1 + 500) = 1;
            *(undefined4 *)(param_1 + 0x54) = 0xffff;
            *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
            *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf800000;
            *(undefined1 *)(param_1 + 0x40) = 0;
            *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
            *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
            uVar7 = _UNK_180b28b0c;
            uVar6 = _UNK_180b28b08;
            uVar5 = _UNK_180b28b04;
            uVar26 = _DAT_180b28b00;
            *(undefined4 *)(param_1 + 0xd8) = _DAT_180b28b00;
            *(undefined4 *)(param_1 + 0xdc) = uVar5;
            *(undefined4 *)(param_1 + 0xe0) = uVar6;
            *(undefined4 *)(param_1 + 0xe4) = uVar7;
            *(undefined4 *)(param_1 + 0xe8) = uVar26;
            *(undefined4 *)(param_1 + 0xec) = uVar5;
            *(undefined4 *)(param_1 + 0xf0) = uVar6;
            *(undefined4 *)(param_1 + 0xf4) = uVar7;
            *(undefined1 *)(param_1 + 0xf8) = 0xff;
            if (*(longlong *)(param_1 + 0x278) != 0) {
              uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x1c);
            }
            lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                                   uVar11);
            *(longlong *)(param_1 + 600) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x260)] -
                 (longlong)(fVar31 * *(float *)(lVar12 + 0x188) * DAT_180b2752c);
            return;
          }
        }
      }
    }
    else if (((0 < local_4b0) && (iVar19 != -1)) &&
            (lVar17 = *(longlong *)(param_1 + 0x128), (*(uint *)(lVar17 + 0x4a0) & 0x7c00) == 0)) {
      iVar10 = *(int *)(lVar17 + 0x55c);
      if (iVar10 < 0) {
        uVar23 = FUN_180617690(*(undefined8 *)(lVar17 + 0x588),0);
        if ((uVar23 & 0x3000000000) == 0) goto LAB_180681cd3;
      }
      else if ((((*(uint *)(lVar17 + 0x564) & 0x2000000) != 0) ||
               ((*(uint *)(lVar25 + 0x50 + lVar12) >> 0x12 & 1) == 0)) ||
              (0 < *(short *)((longlong)plVar22 + 10))) {
LAB_180681cd3:
        if ((iVar10 < 0) ||
           (uVar23 = FUN_180617690(*(undefined8 *)(lVar17 + 0x588),0), (uVar23 & 0x2000000000) == 0)
           ) {
          lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                 *(undefined4 *)(*(longlong *)(lVar17 + 0x588) + 0xc0),iVar19);
          if (0 < *(short *)((longlong)plVar22 + 10)) {
            do {
              lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                     *(undefined4 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0)
                                     ,*(undefined4 *)(lVar12 + 0x1f0));
              uVar20 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar20;
            } while ((int)uVar20 < (int)*(short *)((longlong)plVar22 + 10));
          }
          lVar25 = *(longlong *)(param_1 + 0x128);
          if (((*(int *)(lVar25 + 0x568) == 1) || (-1 < *(int *)(lVar25 + 0x55c))) ||
             ((((*(byte *)(lVar25 + 0x4a0) & 0xf) == 0 &&
               ((*(float *)(lVar25 + 0x4a8) == 0.0 && (*(float *)(lVar25 + 0x4a4) == 0.0)))) ||
              ((*(uint *)(lVar12 + 0x1d0) >> 0x18 & 1) == 0)))) {
            local_158 = 0;
            local_1a0 = 0xffffffffffffffff;
            local_198 = 0;
            local_190 = 0;
            uStack_188 = 0;
            local_180 = 0;
            local_178 = _DAT_180b289d0;
            uStack_174 = _UNK_180b289d4;
            uStack_170 = _UNK_180b289d8;
            uStack_16c = _UNK_180b289dc;
            local_168 = 0x3ecccccd;
            local_160 = 0x100;
            local_154 = 0xc;
            local_150 = 0xffffffff;
            local_14c = DAT_180ae2660;
            uStack_148 = DAT_180ae2664;
            uStack_144 = DAT_180ae2668;
            uStack_140 = _UNK_180ae266c;
            local_13c = DAT_180ae2660;
            uStack_138 = DAT_180ae2664;
            uStack_134 = DAT_180ae2668;
            uStack_130 = _UNK_180ae266c;
            local_128 = 0xffffffffffffffff;
            local_120 = 0xff;
            local_11c = 0;
            local_12c = 0xffffffff;
            local_114 = 0x3f800000;
            FUN_180686a20(param_1,1,&local_1a0);
            if (DAT_180da11d4 == 1) {
              return;
            }
            if (DAT_180da11d4 == 4) {
              return;
            }
            goto LAB_180681823;
          }
        }
      }
    }
    puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar18 = *puVar18 & 0xfffffc3f;
  }
  else {
    if (iVar10 == 1) {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = (int)plVar3[0x497];
      if (((iVar10 != -1) && (*(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50) == '\0')) &&
         (((*(uint *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]) >> 8 & 1) != 0 ||
          ((*plVar22 != 0 && (*(short *)(*plVar22 + 8) != 0)))))) {
        if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0) & 0x7c00) != 0) {
          local_308 = 0;
          local_350 = 0xffffffffffffffff;
          local_348 = 0;
          local_340 = 0;
          uStack_338 = 0;
          local_330 = 0;
          local_328 = _DAT_180b289d0;
          uStack_324 = _UNK_180b289d4;
          uStack_320 = _UNK_180b289d8;
          uStack_31c = _UNK_180b289dc;
          local_318 = 0x3ecccccd;
          local_310 = 0x100;
          local_304 = 6;
          local_300 = 0xffffffff;
          local_2fc = DAT_180ae2660;
          uStack_2f8 = DAT_180ae2664;
          uStack_2f4 = DAT_180ae2668;
          uStack_2f0 = _UNK_180ae266c;
          local_2ec = DAT_180ae2660;
          uStack_2e8 = DAT_180ae2664;
          uStack_2e4 = DAT_180ae2668;
          uStack_2e0 = _UNK_180ae266c;
          local_2d8 = 0xffffffffffffffff;
          local_2d0 = 0xff;
          local_2cc = 0;
          local_2dc = 0xffffffff;
          local_2c4 = 0x3f800000;
          FUN_180686a20(param_1,1,&local_350);
          return;
        }
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          if (*(longlong *)(param_1 + 0x278) == 0) {
            iVar19 = -1;
          }
          else {
            iVar19 = *(int *)(*(longlong *)(param_1 + 0x278) + 0x48);
          }
          if (((iVar10 == iVar19) ||
              (fVar29 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), uVar14 = 0,
              DAT_180b26cec < fVar29)) &&
             (uVar14 = FUN_1805a1360(&DAT_180da4c20,
                                     *(undefined4 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0)
                                     ,*(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34)),
             *(float *)(uVar14 + 0x1d8) <= fVar30 && fVar30 != *(float *)(uVar14 + 0x1d8))) {
            FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
          }
        }
        lVar12 = *(longlong *)(param_1 + 0x128);
        if ((*(int *)(lVar12 + 0x568) == 0) && (DAT_180da11d4 - 2U < 2)) {
          if (((*(char *)(*(longlong *)(lVar12 + 0x8f8) + 0x5b8) != '\0') &&
              (*(longlong *)(param_1 + 0x278) != 0)) &&
             ((plVar3 = *(longlong **)(lVar12 + 0x588),
              (int)plVar3[0x497] == *(int *)(*(longlong *)(param_1 + 0x278) + 0x48) ||
              (fVar29 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), DAT_180b26d7c < fVar29)))) {
            *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8) + 0x5b8) = 0;
            goto LAB_180680fbd;
          }
        }
        else if (((*(uint *)(lVar12 + 0x4a0) & 0x3c0) == 0) && (*(longlong *)(param_1 + 0x278) != 0)
                ) {
          fVar29 = (float)(**(code **)(**(longlong **)(lVar12 + 0x588) + 0x98))
                                    (*(longlong **)(lVar12 + 0x588),1);
          if (fVar29 <= DAT_180b26de4) {
            if (*(longlong *)(param_1 + 0x278) == 0) {
              iVar10 = -1;
            }
            else {
              iVar10 = *(int *)(*(longlong *)(param_1 + 0x278) + 0x48);
            }
            if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8) != iVar10)
            goto LAB_1806813a1;
          }
LAB_180680fbd:
          if (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 2) {
            if (DAT_180da11d4 == 1) {
              return;
            }
            if (DAT_180da11d4 == 4) {
              return;
            }
          }
          if (uVar14 == 0) {
            uVar14 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                                   *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34));
          }
          fVar29 = *(float *)(uVar14 + 0x1d8);
          if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
            local_3e8 = 1;
          }
          else {
            local_3e8 = 0;
          }
          iVar10 = *(int *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x5c + plVar22[0x1a]);
          puVar4 = *(undefined4 **)(param_1 + 0x278);
          if (puVar4 == (undefined4 *)0x0) {
            local_40c = 0xffffffff;
          }
          else {
            local_40c = puVar4[0xd];
          }
          local_408 = 0;
          local_400 = _DAT_180b289c0;
          uStack_3f8 = _UNK_180b289c8;
          local_3f0 = DAT_180b27614;
          local_3ec = 0x3ecccccd;
          local_3e7 = 0x10000;
          local_410 = 1;
          cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x1e8),&local_410);
          if (cVar8 == '\0') {
            return;
          }
          if (iVar10 == 0x10) {
            iVar10 = FUN_180694b80(param_1 + 0x130,*puVar4,0);
            *(int *)(param_1 + 0x200) = iVar10;
            if (iVar10 != -1) {
              FUN_180694de0(param_1 + 0x130);
            }
            *(undefined4 *)(param_1 + 500) = 5;
          }
          else {
            if (0.0 < fVar29) {
              uVar26 = 2;
            }
            *(undefined4 *)(param_1 + 500) = uVar26;
          }
          FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
          uVar11 = DAT_180b27598;
          lVar12 = *(longlong *)(param_1 + 0x128);
          if (*(int *)(lVar12 + 0x568) == 2) {
            lVar25 = *(longlong *)(lVar12 + 0x588);
            fVar30 = *(float *)(lVar25 + 0x25c0);
            fVar32 = *(float *)(lVar25 + 0x25bc);
            fVar31 = *(float *)(lVar12 + 0x51c);
            fVar28 = *(float *)(lVar12 + 0x52c);
            uVar26 = *(undefined4 *)(lVar25 + 0x25c4);
            lVar25 = *(longlong *)(lVar12 + 0x8f8);
            *(float *)(lVar25 + 0x5d0) =
                 fVar30 * *(float *)(lVar12 + 0x528) + fVar32 * *(float *)(lVar12 + 0x518);
            *(float *)(lVar25 + 0x5d4) = fVar32 * fVar31 + fVar30 * fVar28;
            *(undefined4 *)(lVar25 + 0x5d8) = uVar26;
            *(undefined4 *)(lVar25 + 0x5dc) = uVar11;
          }
          else if (*(int *)(lVar12 + 0x568) != 0) {
            lVar12 = *(longlong *)(lVar12 + 0x8f8);
            *(undefined8 *)(lVar12 + 0x5d0) = 0;
            *(undefined8 *)(lVar12 + 0x5d8) = 0;
          }
          lVar12 = DAT_180da1250;
          if (DAT_180da11d4 == 1) {
            iVar10 = _Mtx_lock(DAT_180da1250 + 0x4c4e8);
            if (iVar10 != 0) {
              std::_Throw_C_error(iVar10);
            }
            uVar15 = FUN_1806eab30(lVar12 + 290000,0x28);
            lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
            uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0x120) + 0x1044888);
            cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adcc90);
            if ((((cVar8 != '\0') && (cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adccb0), cVar8 != '\0')
                 ) && (cVar8 = compression_encode_int_safe(uVar15,uVar11,&DAT_180adcc60), cVar8 != '\0')) &&
               ((cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d0),&DAT_180adcc70),
                cVar8 != '\0' &&
                (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d4),&DAT_180adcc70),
                cVar8 != '\0')))) {
              FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d8),&DAT_180adcc80);
            }
            lVar12 = DAT_180da1250;
            FUN_1806eabb0(DAT_180da1250 + 290000);
            iVar10 = _Mtx_unlock(lVar12 + 0x4c4e8);
            if (iVar10 != 0) {
              std::_Throw_C_error(iVar10);
            }
          }
          if (fVar29 != 0.0) {
            return;
          }
          *local_488 = 3;
          local_4e0 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x10);
          if (*(int *)(*(longlong *)(param_1 + 0x120) + 0x1184a38) != local_4e0) {
            return;
          }
          lVar12 = (longlong)(int)plVar22[0x1e] * 0xa0;
          if ((*(uint *)(lVar12 + 0x50 + plVar22[0x1a]) >> 0xc & 1) == 0) {
            if (local_4b0 != 0) {
              return;
            }
          }
          else if (local_4b0 != 1) {
            return;
          }
          local_4c0 = 0;
          local_4c8 = 0;
          local_4d0 = 0;
          local_4d8 = 0xffffffff;
          local_4e8 = 0;
          FUN_1805d1160(*(longlong *)(param_1 + 0x120),
                        *(undefined4 *)
                         ((longlong)*(int *)(lVar12 + 100 + plVar22[0x1a]) * 0x170 + 0x160 +
                         DAT_180da4ce0),*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x20) + 0xc,
                        CONCAT71((uint7)(uint3)((uint)local_4e0 >> 8),1));
          return;
        }
LAB_1806813a1:
        if (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 2) {
          return;
        }
        if (DAT_180da11d4 != 1) {
          return;
        }
        puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
        *puVar18 = *puVar18 | 0x3c0;
        return;
      }
LAB_1806813d1:
      FUN_180689cc0(param_1,lVar25);
      return;
    }
    if (iVar10 != 4) {
      if (iVar10 == 2) {
        lVar12 = FUN_1805a1360(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                               *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34));
        fVar29 = *(float *)(lVar12 + 0x1d8);
        if (fVar29 != 0.0) {
          lVar12 = *(longlong *)(param_1 + 0x128);
          iVar10 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8);
          if ((iVar10 != -1) &&
             ((*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) == 0x11 ||
              (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) == 0x10)))) {
            if ((*(int *)(lVar12 + 0x568) == 2) || ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
              FUN_18035ec20(*(undefined8 *)(lVar12 + 0x810));
              uVar11 = DAT_180b27598;
              lVar12 = *(longlong *)(param_1 + 0x128);
              if (*(int *)(lVar12 + 0x568) != 0) {
                lVar25 = *(longlong *)(lVar12 + 0x588);
                fVar30 = *(float *)(lVar25 + 0x25c0);
                fVar32 = *(float *)(lVar25 + 0x25bc);
                fVar31 = *(float *)(lVar12 + 0x51c);
                fVar28 = *(float *)(lVar12 + 0x52c);
                uVar26 = *(undefined4 *)(lVar25 + 0x25c4);
                lVar25 = *(longlong *)(lVar12 + 0x8f8);
                *(float *)(lVar25 + 0x5d0) =
                     fVar30 * *(float *)(lVar12 + 0x528) + fVar32 * *(float *)(lVar12 + 0x518);
                *(float *)(lVar25 + 0x5d4) = fVar32 * fVar31 + fVar30 * fVar28;
                *(undefined4 *)(lVar25 + 0x5d8) = uVar26;
                *(undefined4 *)(lVar25 + 0x5dc) = uVar11;
                lVar12 = *(longlong *)(param_1 + 0x128);
              }
              lVar25 = DAT_180da1250;
              if (DAT_180da11d4 == 1) {
                iVar10 = _Mtx_lock(DAT_180da1250 + 0x4c4e8);
                if (iVar10 != 0) {
                  std::_Throw_C_error(iVar10);
                }
                uVar15 = FUN_1806eab30(lVar25 + 290000,0x28);
                lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
                cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adcc90);
                if ((((cVar8 != '\0') &&
                     (cVar8 = compression_encode_int_safe(uVar15,1,&DAT_180adccb0), cVar8 != '\0')) &&
                    (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d0),&DAT_180adcc70),
                    cVar8 != '\0')) &&
                   (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d4),&DAT_180adcc70),
                   cVar8 != '\0')) {
                  FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d8),&DAT_180adcc80);
                }
                FUN_180644070(DAT_180da1250,1);
                lVar12 = *(longlong *)(param_1 + 0x128);
              }
            }
            fVar30 = (float)(**(code **)(**(longlong **)(lVar12 + 0x588) + 0x98))
                                      (*(longlong **)(lVar12 + 0x588),1);
            if (fVar30 < fVar29) {
              return;
            }
            *local_488 = 3;
            *(undefined4 *)(param_1 + 500) = 5;
            return;
          }
        }
        FUN_180694690(param_1 + 0x130,lVar25);
        *(undefined8 *)(param_1 + 0x278) = 0;
        *(undefined8 *)(param_1 + 0x288) = 0;
        return;
      }
      if (iVar10 != 5) {
        return;
      }
      plVar22 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = FUN_1805e2a70(plVar22,1);
      if (iVar10 != 0x11) {
        return;
      }
      fVar29 = (float)(**(code **)(*plVar22 + 0x98))(plVar22,1);
      if (fVar29 <= DAT_180b26de4) {
        return;
      }
      FUN_180689710(param_1,lVar25);
      return;
    }
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
    iVar10 = (int)plVar3[0x497];
    if ((iVar10 == -1) || (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) != 0x12))
    goto LAB_1806813d1;
    cVar8 = *(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    lVar12 = (**(code **)(*plVar3 + 0x148))(plVar3,1);
    fVar29 = *(float *)(lVar12 + 0x1d8);
    if (*(float *)(lVar12 + 0x1d8) <= *(float *)(lVar12 + 0x1dc)) {
      fVar29 = *(float *)(lVar12 + 0x1dc);
    }
    if (fVar29 == 0.0) {
      fVar29 = DAT_180b26d7c;
    }
    lVar25 = *(longlong *)(param_1 + 0x128);
    if ((((*(byte *)(lVar25 + 0x49c) & 0xb) == 0) &&
        (((*(uint *)(lVar25 + 0x4a0) & 0x7c00) == 0 ||
         ((*(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]) & 0x80000) !=
          0)))) &&
       ((*(int *)(lVar25 + 0x568) == 1 ||
        (((-1 < *(int *)(lVar25 + 0x55c) ||
          ((((*(uint *)(lVar25 + 0x4a0) & 0xf) == 0 && (*(float *)(lVar25 + 0x4a8) == 0.0)) &&
           (*(float *)(lVar25 + 0x4a4) == 0.0)))) ||
         (uVar23 = FUN_180617690(*(undefined8 *)(lVar25 + 0x588),1), (uVar23 >> 0x18 & 1) == 0))))))
    {
      plVar3 = *(longlong **)(lVar25 + 0x588);
      if ((*(float *)(plVar3[0x259] + 0x2c) < fVar29) &&
         (fVar30 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), fVar29 <= fVar30)) {
        if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
          FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                        *(longlong *)(param_1 + 0x128));
        }
        else {
          uVar15 = *(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0xad8);
          lVar25 = local_450 + 8;
          local_4a8 = lVar25;
          iVar10 = _Mtx_lock(lVar25);
          if (iVar10 != 0) {
            std::_Throw_C_error(iVar10);
          }
          iVar10 = local_4b4;
          if (cVar8 == '\x03') {
            sVar21 = *(short *)((longlong)plVar22 + 10) + 1;
LAB_180681648:
            FUN_1805e5380(uVar15,iVar10,sVar21);
          }
          else if (cVar8 == '\x04') {
            lVar17 = (longlong)(int)plVar22[0x1e] * 0xa0;
            uVar23 = *(ulonglong *)(lVar17 + 0x50 + plVar22[0x1a]);
            if ((uVar23 >> 8 & 1) == 0) {
              if ((uVar23 >> 0xc & 1) == 0) {
                if (*plVar22 != 0) {
                  uVar14 = (ulonglong)*(ushort *)(*plVar22 + 8);
                }
                uVar9 = FUN_1805ed5b0(*(undefined8 *)(param_1 + 0x128),
                                      *(short *)(lVar17 + 0x94 + plVar22[0x1a]) - (short)uVar14,
                                      &local_494);
                iVar10 = local_4b4;
                FUN_1805e48b0(uVar15,local_4b4,local_494,uVar9);
              }
              else {
                uVar11 = FUN_1805e5490(uVar15,plVar22);
                iVar10 = local_4b4;
                FUN_1805e48b0(uVar15,local_4b4,uVar11,1);
              }
            }
            sVar21 = *(short *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x96 + plVar22[0x1a]);
            goto LAB_180681648;
          }
          iVar10 = _Mtx_unlock(lVar25);
          if (iVar10 != 0) {
            std::_Throw_C_error(iVar10);
          }
        }
      }
    }
    else {
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        local_278 = 0;
        local_2c0 = 0xffffffffffffffff;
        local_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        local_298 = _DAT_180b289d0;
        uStack_294 = _UNK_180b289d4;
        uStack_290 = _UNK_180b289d8;
        uStack_28c = _UNK_180b289dc;
        local_288 = 0x3ecccccd;
        local_280 = 0x100;
        local_274 = 6;
        local_270 = 0xffffffff;
        local_26c = DAT_180ae2660;
        uStack_268 = DAT_180ae2664;
        uStack_264 = DAT_180ae2668;
        uStack_260 = _UNK_180ae266c;
        local_25c = DAT_180ae2660;
        uStack_258 = DAT_180ae2664;
        uStack_254 = DAT_180ae2668;
        uStack_250 = _UNK_180ae266c;
        local_248 = 0xffffffffffffffff;
        local_240 = 0xff;
        local_23c = 0;
        local_24c = 0xffffffff;
        local_234 = 0x3f800000;
        FUN_180686a20(param_1,1,&local_2c0);
      }
      FUN_180694690(param_1 + 0x130,local_448);
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
    if (cVar8 != '\x04') {
      return;
    }
    iVar10 = (int)plVar22[0x1e];
    lVar25 = plVar22[0x1a];
    if ((*(uint *)((longlong)iVar10 * 0xa0 + 0x50 + lVar25) >> 8 & 1) != 0) {
      FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                    *(longlong *)(param_1 + 0x128));
      iVar10 = (int)plVar22[0x1e];
      lVar25 = plVar22[0x1a];
    }
    if ((*(uint *)((longlong)iVar10 * 0xa0 + 0x50 + lVar25) >> 0xc & 1) != 0) {
      return;
    }
    plVar22 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
    if (*(float *)(lVar12 + 0x1d8) < *(float *)(plVar22[0x259] + 0x2c) ||
        *(float *)(lVar12 + 0x1d8) == *(float *)(plVar22[0x259] + 0x2c)) {
      return;
    }
    fVar29 = (float)(**(code **)(*plVar22 + 0x98))(plVar22,1);
    if (fVar29 < *(float *)(lVar12 + 0x1d8)) {
      return;
    }
LAB_180681823:
    FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                  *(longlong *)(param_1 + 0x128));
  }
  return;
}



/* FUN_1806829b0 @ 0x1806829b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806829b0(longlong param_1,float param_2,char param_3)

{
  ulonglong *puVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  
  if (0.0 < param_2) {
    if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
        _DAT_180b275c0 < param_2) {
      *(longlong *)(param_1 + 0x218) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)(param_2 * DAT_180b2778c);
    }
    if ((((param_3 != '\0') && (DAT_180da11d4 - 2U < 2)) &&
        (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0xac8), plVar2 != (longlong *)0x0)
        ) && (*plVar2 != 0)) {
      lVar6 = FUN_180698440();
      cVar3 = compression_encode_int_safe(lVar6,0,&DAT_180adc110);
      if (cVar3 != '\0') {
        cVar3 = compression_encode_int_safe(lVar6,6,&DAT_180adc100);
        if (cVar3 != '\0') {
          uVar4 = float_compression_encode_safe(&DAT_180adbf30,param_2);
          uVar7 = *(int *)(lVar6 + 0x5c4) >> 0x1f & 0x1f;
          iVar5 = *(int *)(lVar6 + 0x5c4) + uVar7;
          puVar1 = (ulonglong *)(*(longlong *)(lVar6 + 0x598) + (longlong)(iVar5 >> 5) * 4);
          *puVar1 = *puVar1 | (ulonglong)uVar4 << (((byte)iVar5 & 0x1f) - (char)uVar7 & 0x3f);
          *(int *)(lVar6 + 0x5c4) = *(int *)(lVar6 + 0x5c4) + 8;
          *(int *)(lVar6 + 0x5c8) = *(int *)(lVar6 + 0x5c8) + 8;
        }
      }
      FUN_180698490(**(undefined8 **)(*(longlong *)(param_1 + 0x128) + 0xac8));
    }
  }
  return;
}



/* FUN_18068dcb0 @ 0x18068dcb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18068dcb0(longlong param_1,longlong param_2,longlong param_3,char param_4,
                  undefined8 param_5,int *param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_178 [32];
  char local_158;
  int *local_150;
  undefined1 local_148;
  undefined1 local_140;
  undefined1 local_138;
  undefined1 local_137;
  char local_136;
  int local_134;
  undefined8 local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined1 local_118 [72];
  undefined1 local_d0 [32];
  longlong *local_b0;
  ulonglong local_68;
  
  local_120 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_138 = param_8;
  local_137 = param_7;
  local_130 = param_5;
  local_134 = (int)*(float *)(DAT_180da4cb8 + 0x20);
  iVar9 = (int)_DAT_180da11d4;
  if (((0 < local_134) || (((iVar9 - 2U & 0xfffffffc) == 0 && (iVar9 != 4)))) &&
     ((*param_6 != -1 || ((param_6[1] != -1 || (param_6[2] != -1)))))) {
    local_136 = param_4;
    local_128 = (undefined1 *)param_2;
    if (((iVar9 - 2U & 0xfffffffc) == 0) && (iVar9 != 4)) {
      iVar9 = _Mtx_lock(&DAT_180da41e8);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
      iVar9 = param_6[2];
      iVar1 = param_6[1];
      iVar2 = *param_6;
      uVar3 = *(undefined4 *)(param_3 + 0x10);
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      cVar8 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      if (((((cVar8 != '\0') &&
            (cVar8 = compression_encode_int_safe(&DAT_180da4238,10,&DAT_180adc100), cVar8 != '\0')) &&
           (cVar8 = compression_encode_int_safe(&DAT_180da4238,uVar4,&DAT_180adc130), cVar8 != '\0')) &&
          ((((cVar8 = compression_encode_int_safe(&DAT_180da4238,uVar3,&DAT_180adc130), cVar8 != '\0' &&
             (cVar8 = compression_encode_int_safe(&DAT_180da4238,(int)local_136,&DAT_180adc0b0), cVar8 != '\0'))
            && ((cVar8 = FUN_180645df0(&DAT_180da4238,local_130,&DAT_180adc090), cVar8 != '\0' &&
                ((cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar2,&DAT_180d067e0), cVar8 != '\0' &&
                 (cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar1,&DAT_180d067e0), cVar8 != '\0')))))) &&
           (cVar8 = compression_encode_int_safe(&DAT_180da4238,iVar9,&DAT_180d067e0), cVar8 != '\0')))) &&
         (cVar8 = compression_encode_int_safe(&DAT_180da4238,local_137,&DAT_180adc110), cVar8 != '\0')) {
        compression_encode_int_safe(&DAT_180da4238,local_138,&DAT_180adc110);
      }
      fVar7 = DAT_180b27430;
      lVar5 = *(longlong *)(param_3 + 0x20);
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar9 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar9) {
        lVar11 = 0;
        lVar10 = DAT_180da1998;
        do {
          lVar6 = *(longlong *)(lVar10 + lVar11 * 8);
          if ((((lVar6 != 0) && (*(char *)(*(longlong *)(lVar6 + 0x58f8) + 0x1c) != '\0')) &&
              (*(char *)(*(longlong *)(lVar6 + 0x58f8) + 0x25) != '\0')) &&
             (fVar13 = *(float *)(lVar5 + 0x10) - *(float *)(lVar6 + 0x5904),
             fVar14 = *(float *)(lVar5 + 0xc) - *(float *)(lVar6 + 0x5900),
             fVar12 = *(float *)(lVar5 + 0x14) - *(float *)(lVar6 + 0x5908),
             fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12 < fVar7)) {
            FUN_180698340(lVar6,&DAT_180da4238);
            lVar10 = DAT_180da1998;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < iVar9);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar9 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
    }
    if (0 < local_134) {
      local_150 = param_6;
      local_158 = local_136;
      local_148 = local_138;
      local_140 = local_137;
      FUN_18068d4f0(local_118,local_128,param_3,local_130);
      if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
        *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0xb0;
        FUN_180690200();
      }
      else {
        FUN_180690340(param_1,local_118);
      }
      if (local_b0 != (longlong *)0x0) {
        (**(code **)(*local_b0 + 0x38))();
      }
      local_128 = local_d0;
      vector_release_pointers(local_d0);
    }
  }
  return;
}



/* FUN_180690880 @ 0x180690880 */

undefined1 FUN_180690880(undefined8 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (cVar1 != '\0') {
    cVar1 = compression_encode_int_safe(param_1,7,&DAT_180adc100);
    if (cVar1 != '\0') {
      cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130);
      if (cVar1 != '\0') {
        cVar1 = compression_encode_int_safe(param_1,param_3,&DAT_180adc110);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



/* FUN_180690d10 @ 0x180690d10 */

char FUN_180690d10(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  float fVar7;
  
  cVar4 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (((((cVar4 != '\0') && (cVar4 = compression_encode_int_safe(param_1,0xb,&DAT_180adc100), cVar4 != '\0')) &&
       (cVar4 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130), cVar4 != '\0')) &&
      (((cVar4 = compression_encode_int_safe(param_1,param_3[8],&DAT_180d067d0), cVar4 != '\0' &&
        (cVar4 = compression_encode_int_safe(param_1,param_3[9],&DAT_180adc0c0), cVar4 != '\0')) &&
       ((cVar4 = compression_encode_int_safe(param_1,param_3[10],&DAT_180adc0d0), cVar4 != '\0' &&
        ((cVar4 = compression_encode_int_safe(param_1,param_3[0xb],&DAT_180adc130), cVar4 != '\0' &&
         (cVar4 = compression_encode_int_safe(param_1,(int)*(char *)(param_3 + 0xc),&DAT_180adc0e0), cVar4 != '\0'
         )))))))) &&
     (((cVar4 = compression_encode_int_safe(param_1,param_3[0xd],&DAT_180adc0f0), cVar4 != '\0' &&
       ((((cVar4 = FUN_180645df0(param_1,param_3 + 0xf,&DAT_180adbfc0), cVar4 != '\0' &&
          (cVar4 = compression_encode_uint64_safe(param_1,*(undefined8 *)(param_3 + 0x14),&DAT_180ada948),
          cVar4 != '\0')) &&
         (cVar4 = compression_encode_uint_safe(param_1,param_3[0x16],&DAT_180adbfe0), cVar4 != '\0')) &&
        ((cVar4 = compression_encode_int_safe(param_1,param_3[0x17],&DAT_180adbff0), cVar4 != '\0' &&
         (cVar4 = compression_encode_int_safe(param_1,*(char *)(param_3 + 0x18) != '\0',&DAT_180adc110),
         cVar4 != '\0')))))) &&
      (cVar4 = compression_encode_int_safe(param_1,*(char *)((longlong)param_3 + 0x61) != '\0',&DAT_180adc110),
      cVar4 != '\0')))) {
    cVar4 = *(char *)(param_3 + 0xe);
    cVar5 = compression_encode_int_safe(param_1,-(cVar4 >> 7) ^ 1,&DAT_180adc110);
    cVar6 = '\0';
    if (cVar5 != '\0') {
      if ((byte)-(cVar4 >> 7) == 0) {
        cVar5 = compression_encode_int_safe(param_1,(int)*(char *)(param_3 + 0xe),&DAT_180adbf60);
      }
      cVar6 = '\0';
      if (cVar5 != '\0') {
        if ((((float)param_3[4] == 0.0) && ((float)param_3[5] == 0.0)) && ((float)param_3[6] == 0.0)
           ) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        cVar6 = compression_encode_int_safe(param_1,cVar4,&DAT_180adc110);
        if ((cVar6 != '\0') && (cVar4 != '\0')) {
          fVar7 = DAT_180b26e1c / DAT_180da51a4;
          fVar1 = (float)param_3[4];
          fVar2 = (float)param_3[5];
          fVar3 = (float)param_3[6];
          cVar4 = FUN_180742920(param_1,*param_3,&DAT_180adbf70);
          if (((cVar4 == '\0') ||
              (((cVar4 = FUN_180742920(param_1,param_3[1],&DAT_180adbf70), cVar4 == '\0' ||
                (cVar4 = FUN_180742920(param_1,param_3[2],&DAT_180adbf80), cVar4 == '\0')) ||
               (cVar4 = FUN_180742920(param_1,fVar7 * fVar1,&DAT_180adbf90), cVar4 == '\0')))) ||
             ((cVar4 = FUN_180742920(param_1,fVar7 * fVar2,&DAT_180adbf90), cVar4 == '\0' ||
              (cVar4 = FUN_180742920(param_1,fVar7 * fVar3,&DAT_180adbfa0), cVar4 == '\0')))) {
            cVar6 = '\0';
          }
          else {
            cVar6 = '\x01';
          }
        }
      }
    }
    return cVar6;
  }
  return '\0';
}



/* FUN_180691040 @ 0x180691040 */

undefined1
FUN_180691040(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if ((((cVar1 != '\0') && (cVar1 = compression_encode_int_safe(param_1,0xe,&DAT_180adc100), cVar1 != '\0')) &&
      (cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180adc130), cVar1 != '\0')) &&
     ((cVar1 = compression_encode_int_safe(param_1,param_3,&DAT_180adbfb0), cVar1 != '\0' &&
      (cVar1 = compression_encode_int_safe(param_1,param_4,&DAT_180adc110), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}



/* FUN_1806910f0 @ 0x1806910f0 */

undefined1
FUN_1806910f0(undefined8 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
             undefined8 param_5)

{
  char cVar1;
  
  cVar1 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (((((cVar1 != '\0') && (cVar1 = compression_encode_int_safe(param_1,0x14,&DAT_180adc100), cVar1 != '\0')) &&
       (cVar1 = compression_encode_int_safe(param_1,param_2,&DAT_180d06800), cVar1 != '\0')) &&
      ((cVar1 = FUN_180742920(param_1,*param_3,&DAT_180adc020), cVar1 != '\0' &&
       (cVar1 = FUN_180742920(param_1,param_3[1],&DAT_180adc020), cVar1 != '\0')))) &&
     ((cVar1 = FUN_180742920(param_1,param_3[2],&DAT_180adc030), cVar1 != '\0' &&
      ((cVar1 = compression_encode_int_safe(param_1,param_4,&DAT_180adc110), cVar1 != '\0' &&
       (cVar1 = FUN_1806911f0(param_1,param_5), cVar1 != '\0')))))) {
    return 1;
  }
  return 0;
}



/* FUN_1806911f0 @ 0x1806911f0 */

undefined8 FUN_1806911f0(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  bool bVar8;
  
  bVar8 = true;
  if (param_2 != 0) {
    iVar5 = *(int *)(param_2 + 0xc0);
    if (4 < *(int *)(param_2 + 0xc0)) {
      iVar5 = 4;
    }
    lVar6 = (longlong)iVar5;
    if (0 < iVar5) {
      pcVar7 = (char *)(param_2 + 0x28);
      do {
        if (((bVar8) && (cVar2 = compression_encode_int_safe(param_1,1), cVar2 != '\0')) &&
           (cVar2 = compression_encode_int_safe(param_1,*(undefined4 *)(pcVar7 + -8)), cVar2 != '\0')) {
          cVar2 = compression_encode_int_safe(param_1,*pcVar7 != '\0',&DAT_180adc110);
          bVar8 = cVar2 != '\0';
          if (*pcVar7 != '\0') {
            if (!bVar8) goto LAB_1806912e0;
            uVar3 = float_compression_encode_safe(&DAT_180adbf50,*(undefined4 *)(pcVar7 + -4));
            iVar5 = *(int *)(param_1 + 0x5c4);
            bVar4 = (byte)iVar5 & 0x1f;
            if (iVar5 < 0) {
              iVar5 = iVar5 + 0x1f;
              bVar4 = bVar4 - 0x20;
            }
            puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
            *puVar1 = *puVar1 | (ulonglong)uVar3 << (bVar4 & 0x3f);
            bVar8 = true;
            *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 5;
            *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 5;
          }
        }
        else {
LAB_1806912e0:
          bVar8 = false;
        }
        pcVar7 = pcVar7 + 0x30;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      if (!bVar8) {
        return 0;
      }
    }
  }
  cVar2 = compression_encode_int_safe(param_1,0,&DAT_180adc110);
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



/* FUN_180691330 @ 0x180691330 */

char FUN_180691330(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  uint local_res18 [4];
  
  local_res18[0] = 0;
  cVar1 = integer_compression_decode_safe(param_1,local_res18,&DAT_180adc110);
  iVar3 = 0;
  bVar4 = local_res18[0] != 0;
  if (local_res18[0] != 0) {
    puVar2 = (undefined4 *)(param_2 + 0x24);
    do {
      if (cVar1 == '\0') {
LAB_1806913f0:
        cVar1 = '\0';
      }
      else {
        cVar1 = integer_compression_decode_safe(param_1,param_2 + 0x20 + (longlong)iVar3 * 0x30);
        if (cVar1 == '\0') goto LAB_1806913f0;
        local_res18[0] = 0;
        cVar1 = integer_compression_decode_safe(param_1,local_res18);
        if (cVar1 == '\0') goto LAB_1806913f0;
        if (local_res18[0] == 0) {
          *puVar2 = 0x3f800000;
        }
        else {
          cVar1 = compression_decode_float_safe(param_1,param_2 + 0x24 + (longlong)iVar3 * 0x30);
          if (cVar1 == '\0') goto LAB_1806913f0;
        }
        local_res18[0] = (uint)bVar4;
        cVar1 = integer_compression_decode_safe(param_1,local_res18);
        bVar4 = local_res18[0] != 0;
        if (cVar1 == '\0') goto LAB_1806913f0;
        cVar1 = '\x01';
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
    } while (bVar4);
  }
  return cVar1;
}



/* FUN_180691460 @ 0x180691460 */

char FUN_180691460(undefined8 param_1,float *param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  int local_res18;
  undefined4 uStackX_1c;
  
  _local_res18 = CONCAT44((int)((ulonglong)param_3 >> 0x20),0xffffffff);
  fVar7 = 0.0;
  cVar2 = integer_compression_decode_safe(param_1,&local_res18,&DAT_180adbf20);
  iVar1 = local_res18;
  lVar4 = (longlong)local_res18;
  iVar3 = 0;
  pfVar5 = param_2;
  pfVar6 = param_2;
  do {
    if (iVar3 != iVar1) {
      if (cVar2 == '\0') {
LAB_1806914d5:
        cVar2 = '\0';
      }
      else {
        cVar2 = compression_decode_float_safe(param_1,pfVar5);
        if (cVar2 == '\0') goto LAB_1806914d5;
        cVar2 = '\x01';
      }
      fVar7 = fVar7 + *pfVar6 * *pfVar6;
    }
    iVar3 = iVar3 + 1;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
    if (3 < iVar3) {
      param_2[lVar4] = SQRT(DAT_180b26e1c - fVar7);
      return cVar2;
    }
  } while( true );
}



/* FUN_180691530 @ 0x180691530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180691530(longlong param_1,float *param_2)

{
  ulonglong *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_48 [16];
  
  local_48[0] = *param_2;
  local_48[1] = param_2[1];
  local_48[2] = param_2[2];
  local_48[3] = param_2[3];
  fVar14 = 0.0;
  iVar3 = vec4_normalize(local_48);
  uVar9 = 0;
  uVar8 = uVar9;
  pfVar10 = local_48 + 1;
  do {
    iVar7 = (int)uVar8;
    fVar12 = (float)((uint)pfVar10[-1] & DAT_180b28950);
    fVar11 = (float)((uint)*pfVar10 & DAT_180b28950);
    fVar13 = fVar12;
    if (fVar12 <= fVar14) {
      fVar13 = fVar14;
    }
    iVar6 = iVar7;
    if (fVar12 <= fVar14) {
      iVar6 = iVar3;
    }
    fVar14 = fVar13;
    if (fVar13 <= fVar11) {
      fVar14 = fVar11;
    }
    iVar3 = iVar7 + 1;
    if (fVar11 <= fVar13) {
      iVar3 = iVar6;
    }
    iVar6 = iVar7 + 2;
    fVar13 = (float)((uint)pfVar10[1] & DAT_180b28950);
    if ((float)((uint)pfVar10[1] & DAT_180b28950) <= fVar14) {
      iVar6 = iVar3;
      fVar13 = fVar14;
    }
    iVar3 = iVar7 + 3;
    fVar14 = (float)((uint)pfVar10[2] & DAT_180b28950);
    if ((float)((uint)pfVar10[2] & DAT_180b28950) <= fVar13) {
      iVar3 = iVar6;
      fVar14 = fVar13;
    }
    uVar8 = (ulonglong)(iVar7 + 4U);
    pfVar10 = pfVar10 + 4;
  } while ((int)(iVar7 + 4U) < 4);
  if (local_48[iVar3] <= 0.0 && local_48[iVar3] != 0.0) {
    local_48[0] = (float)((uint)local_48[0] ^ DAT_180b28980);
    local_48[1] = (float)((uint)local_48[1] ^ _UNK_180b28984);
    local_48[2] = (float)((uint)local_48[2] ^ _UNK_180b28988);
    local_48[3] = (float)((uint)local_48[3] ^ _UNK_180b2898c);
  }
  cVar2 = compression_encode_int_safe(param_1,iVar3,&DAT_180adbf20);
  do {
    if (uVar9 != (longlong)iVar3) {
      if (cVar2 == '\0') {
        cVar2 = '\0';
      }
      else {
        uVar4 = float_compression_encode_safe(&DAT_180adc080,local_48[uVar9]);
        iVar7 = *(int *)(param_1 + 0x5c4);
        bVar5 = (byte)iVar7 & 0x1f;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x1f;
          bVar5 = bVar5 - 0x20;
        }
        puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
        *puVar1 = *puVar1 | (ulonglong)uVar4 << (bVar5 & 0x3f);
        cVar2 = '\x01';
        *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
        *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
      }
    }
    uVar9 = uVar9 + 1;
  } while ((longlong)uVar9 < 4);
  return;
}



/* FUN_180696b10 @ 0x180696b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180696b10(longlong param_1,longlong param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_118 [32];
  uint local_f8 [2];
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  uint local_b0 [4];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88 [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  if (*(char *)(param_1 + 0x31) != '\0') {
    return local_60 & 0xffffffffffffff00;
  }
  iVar15 = *(int *)(param_1 + 0x18);
  if ((iVar15 == 0) && (*(short *)(param_1 + 0x14) == 0)) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_3 + 4);
    iVar15 = *(int *)(param_1 + 0x18);
  }
  local_d8 = param_2;
  if ((iVar15 != param_3[5]) || (*(short *)(param_1 + 0x14) != *(short *)(param_3 + 4))) {
    log_message_level(DAT_180d91db0,2);
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_3 + 4);
  }
  if (((*(longlong *)(param_1 + 0x58f8) == 0) || (DAT_180da4d60 == 0)) ||
     (iVar15 = *(int *)(*(longlong *)(param_1 + 0x58f8) + 0x18), iVar15 < 0)) {
    local_c8 = 0;
  }
  else {
    local_c8 = DAT_180da4d60 + 0x2d50 + (longlong)iVar15 * 0xc60;
  }
  local_d0 = 0;
  cVar9 = FUN_1807434d0();
  uVar8 = local_d0;
  *(undefined8 *)(param_2 + 0x5a0) = local_d0;
  if ((cVar9 == '\0') || (cVar9 = FUN_1806ea070(), cVar9 == '\0')) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  bVar17 = false;
  if (!bVar16) goto LAB_180696db6;
LAB_180696c52:
  if ((*(int *)(param_1 + 0x4b94) < *(int *)(param_1 + 0x4b88)) &&
     (lVar2 = *(longlong *)(param_1 + 0x80 + (longlong)(*(int *)(param_1 + 0x4b94) % 0x960) * 8),
     lVar2 != 0)) {
    bVar17 = true;
    *(undefined4 *)(lVar2 + 0x5c4) = 0;
    bVar16 = true;
LAB_180696cb0:
    if (*(int *)(lVar2 + 0x5c8) <= *(int *)(lVar2 + 0x5c4)) goto LAB_180696da5;
    if (bVar16) {
      local_f8[0] = 0;
      cVar9 = integer_compression_decode_safe(lVar2);
      if (cVar9 == '\0') goto LAB_180696da2;
      if (local_f8[0] != 0) {
        DAT_180da4a88 = lVar2;
        cVar9 = (**(code **)(DAT_180d9d970 + 0x148))
                          (*(undefined4 *)(*(longlong *)(param_1 + 0x58f8) + 0x4c));
        bVar16 = cVar9 != '\0';
        DAT_180da4a88 = 0;
LAB_180696d7a:
        if (!bVar16) goto LAB_180696da5;
        goto LAB_180696cb0;
      }
      local_f8[0] = 0xffff;
      cVar9 = integer_compression_decode_safe(lVar2);
      bVar16 = cVar9 != '\0';
      if (3 < (ushort)local_f8[0]) goto LAB_180696da2;
      lVar10 = (ulonglong)(local_f8[0] & 0xffff) * 0x10;
      if ((*(longlong *)(&DAT_180da1958 + lVar10) == 0) &&
         (*(longlong *)(&DAT_180da1960 + lVar10) == 0)) goto LAB_180696d7a;
      if ((bVar16) && (cVar9 = (**(code **)(&DAT_180da1960 + lVar10))(), cVar9 != '\0')) {
        bVar16 = true;
        goto LAB_180696cb0;
      }
    }
LAB_180696da2:
    bVar16 = false;
    goto LAB_180696da5;
  }
  bVar17 = false;
  goto LAB_180696e4c;
LAB_180696da5:
  FUN_1806ea460();
  if (bVar16) {
LAB_180696e4c:
    bVar16 = true;
  }
  else {
LAB_180696db6:
    bVar16 = false;
  }
  if ((!bVar17) || (!bVar16)) goto LAB_180696dc5;
  goto LAB_180696c52;
LAB_180696dc5:
  iVar15 = 0;
  local_b8 = 0;
  *(int *)(param_1 + 0x5980) = *(int *)(param_1 + 0x4b84) + -1;
  if ((bVar16) && (cVar9 = compression_decode_int64_safe(), cVar9 != '\0')) {
    local_f0 = 0;
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe();
    if (local_f8[0] == 0) {
      local_f8[0] = 0;
      if ((cVar9 == '\0') || (cVar9 = integer_compression_decode_safe(param_2), cVar9 == '\0')) {
        bVar16 = false;
      }
      else {
        bVar16 = true;
      }
      uVar12 = (longlong)(int)local_f8[0] * 100;
      if (!bVar16) goto LAB_180696e99;
    }
    else if ((cVar9 == '\0') || (cVar9 = compression_decode_int64_safe(), uVar12 = local_f0, cVar9 == '\0'))
    goto LAB_180696e99;
    bVar16 = true;
    if ((longlong)uVar12 < (longlong)*(ulonglong *)(param_1 + 0x28)) {
      uVar12 = *(ulonglong *)(param_1 + 0x28);
    }
    *(ulonglong *)(param_1 + 0x28) = uVar12;
  }
  else {
LAB_180696e99:
    bVar16 = false;
  }
  bVar17 = false;
  if (bVar16) {
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8);
    bVar17 = local_f8[0] != 0;
    if (cVar9 == '\0') goto LAB_180696ec9;
    bVar16 = true;
  }
  else {
LAB_180696ec9:
    bVar16 = false;
  }
  iVar7 = (int)local_d0;
  if ((bVar17) && (bVar16)) {
    if ((local_c8 == 0) || (*(int *)(local_c8 + 0x560) != 1)) {
      bVar17 = false;
    }
    else {
      bVar17 = true;
    }
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8);
    if (local_f8[0] == 0) {
      if (((((cVar9 == '\0') || (cVar9 = compression_decode_float_safe(param_2,&local_e8), cVar9 == '\0')) ||
           (cVar9 = compression_decode_float_safe(param_2,&fStack_e4), cVar9 == '\0')) ||
          ((cVar9 = compression_decode_float_safe(param_2,&fStack_e0), cVar9 == '\0' ||
           (cVar9 = compression_decode_float_safe(param_2,&local_c8), cVar9 == '\0')))) ||
         ((cVar9 = compression_decode_float_safe(param_2,(longlong)&local_c8 + 4), cVar9 == '\0' ||
          (cVar9 = compression_decode_float_safe(param_2,&uStack_c0), cVar9 == '\0')))) {
        bVar16 = false;
      }
      else {
        bVar16 = true;
      }
      uVar3 = DAT_180b27598;
      if ((!bVar17) &&
         (((*(int *)(param_1 + 0x3c) < iVar7 ||
           ((iVar7 == *(int *)(param_1 + 0x3c) && (*(int *)(param_1 + 0x40) < local_d0._4_4_)))) &&
          (bVar16)))) {
        fVar22 = DAT_180b27760;
        if ((DAT_180b27760 <= fStack_e0) && (fVar22 = fStack_e0, DAT_180b274b8 <= fStack_e0)) {
          fVar22 = DAT_180b274b8;
        }
        fVar19 = DAT_180b27760;
        if ((DAT_180b27760 <= fStack_e4) && (fVar19 = fStack_e4, DAT_180b274f4 <= fStack_e4)) {
          fVar19 = DAT_180b274f4;
        }
        fVar20 = DAT_180b27760;
        if ((DAT_180b27760 <= local_e8) && (fVar20 = local_e8, DAT_180b274f4 <= local_e8)) {
          fVar20 = DAT_180b274f4;
        }
        *(undefined4 *)(param_1 + 0x5910) = (undefined4)local_c8;
        *(undefined4 *)(param_1 + 0x5914) = local_c8._4_4_;
        *(undefined4 *)(param_1 + 0x5918) = uStack_c0;
        *(undefined4 *)(param_1 + 0x591c) = uStack_bc;
        *(float *)(param_1 + 0x5900) = fVar20;
        *(float *)(param_1 + 0x5904) = fVar19;
        *(float *)(param_1 + 0x5908) = fVar22;
        *(undefined4 *)(param_1 + 0x590c) = uVar3;
        *(undefined **)(param_1 + 0x5920) = PTR_180ae1378;
        *(undefined4 *)(param_1 + 0x5930) = 0;
        *(undefined8 *)(param_1 + 0x5934) = 0xffffffffffffffff;
      }
      goto LAB_180697c4c;
    }
    if ((((cVar9 != '\0') &&
         (cVar9 = compression_decode_float_safe(param_2,&local_e8,&DAT_180adc870), cVar9 != '\0')) &&
        (cVar9 = compression_decode_float_safe(param_2,&fStack_e4,&DAT_180adc870), cVar9 != '\0')) &&
       (cVar9 = compression_decode_float_safe(param_2,&fStack_e0,&DAT_180adc880), cVar9 != '\0')) {
      local_f0 = 0;
      cVar9 = compression_decode_float_safe(param_2,&local_f0,&DAT_180adc890);
      if ((cVar9 != '\0') &&
         (cVar9 = compression_decode_float_safe(param_2,(longlong)&local_f0 + 4,&DAT_180adc890), cVar9 != '\0')) {
        puVar13 = local_b0;
        do {
          if (9 < iVar15) {
            local_f8[0] = 0;
            cVar9 = integer_compression_decode_safe(param_2,local_f8,&DAT_180adc860);
            param_2 = local_d8;
            bVar18 = local_f8[0] != 0;
            if (cVar9 != '\0') {
              local_f8[0] = 0;
              cVar9 = integer_compression_decode_safe(local_d8,local_f8,&DAT_180adc860);
              bVar16 = local_f8[0] != 0;
              if (cVar9 != '\0') {
                local_f8[0] = 0xffffffff;
                if ((bVar16) && (cVar9 = integer_compression_decode_safe(param_2,local_f8), cVar9 == '\0')) {
                  bVar16 = false;
                  goto LAB_180697c4c;
                }
                lVar2 = local_c8;
                uVar11 = local_f8[0];
                fVar22 = DAT_180b27760;
                if ((iVar7 <= *(int *)(param_1 + 0x3c)) &&
                   ((iVar7 != *(int *)(param_1 + 0x3c) ||
                    (local_d0._4_4_ <= *(int *)(param_1 + 0x40))))) goto LAB_180697c5c;
                fVar19 = local_e8 * local_e8 + fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0;
                if ((fVar19 <= DAT_180b26df4) || (DAT_180b26e2c <= fVar19)) {
                  if (fVar19 <= DAT_180b267b0) {
                    local_e8 = 0.0;
                    fStack_e0 = 0.0;
                    fStack_e4 = DAT_180b26e1c;
                  }
                  else {
                    fVar19 = DAT_180b26e1c / SQRT(fVar19);
                    fStack_e4 = fStack_e4 * fVar19;
                    fStack_e0 = fStack_e0 * fVar19;
                    local_e8 = local_e8 * fVar19;
                  }
                }
                fVar21 = local_f0._4_4_ * local_f0._4_4_ + (float)local_f0 * (float)local_f0;
                fVar19 = (float)local_f0;
                fVar20 = local_f0._4_4_;
                if (DAT_180b26e1c < fVar21) {
                  fVar20 = DAT_180b26e1c / SQRT(fVar21);
                  fVar19 = (float)local_f0 * fVar20;
                  fVar20 = local_f0._4_4_ * fVar20;
                  local_f0 = CONCAT44(fVar20,fVar19);
                }
                if ((float)((uint)fVar19 & DAT_180b28950) < DAT_180b26ad8) {
                  local_f0 = local_f0 & 0xffffffff00000000;
                }
                if ((float)((uint)fVar20 & DAT_180b28950) < DAT_180b26ad8) {
                  local_f0 = local_f0 & 0xffffffff;
                }
                if (bVar17) {
                  uVar6 = *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0x14);
                  *(undefined8 *)(param_1 + 0x5900) =
                       *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0xc);
                  *(undefined8 *)(param_1 + 0x5908) = uVar6;
                  uVar3 = DAT_180b27598;
                  fVar19 = *(float *)(param_1 + 0x5908);
                  fVar20 = fVar22;
                  if ((fVar22 <= fVar19) && (fVar20 = fVar19, DAT_180b274b8 <= fVar19)) {
                    fVar20 = DAT_180b274b8;
                  }
                  fVar19 = *(float *)(param_1 + 0x5904);
                  fVar21 = fVar22;
                  if ((fVar22 <= fVar19) && (fVar21 = fVar19, DAT_180b274f4 <= fVar19)) {
                    fVar21 = DAT_180b274f4;
                  }
                  fVar19 = *(float *)(param_1 + 0x5900);
                  if ((fVar22 <= fVar19) && (fVar22 = fVar19, DAT_180b274f4 <= fVar19)) {
                    fVar22 = DAT_180b274f4;
                  }
                  *(float *)(param_1 + 0x5900) = fVar22;
                  *(float *)(param_1 + 0x5904) = fVar21;
                  *(float *)(param_1 + 0x5908) = fVar20;
                  *(undefined4 *)(param_1 + 0x590c) = uVar3;
                  fVar19 = DAT_180b27740;
                  *(undefined8 *)(param_1 + 0x5920) =
                       *(undefined8 *)(*(longlong *)(local_c8 + 0x20) + 0x1c);
                  fVar22 = *(float *)(param_1 + 0x5920);
                  if ((fVar19 <= fVar22) && (fVar19 = fVar22, DAT_180b27264 <= fVar22)) {
                    fVar19 = DAT_180b27264;
                  }
                  fVar22 = *(float *)(param_1 + 0x5924);
                  *(float *)(param_1 + 0x5920) = fVar19;
                  fVar19 = DAT_180b2774c;
                  if ((DAT_180b2774c <= fVar22) && (fVar19 = fVar22, DAT_180b27388 <= fVar22)) {
                    fVar19 = DAT_180b27388;
                  }
                  *(float *)(param_1 + 0x5924) = fVar19;
                  *(undefined4 *)(param_1 + 0x5930) =
                       *(undefined4 *)(*(longlong *)(local_c8 + 0x20) + 0x34);
                  *(ulonglong *)(param_1 + 0x5910) = CONCAT44(fStack_e4,local_e8);
                  *(ulonglong *)(param_1 + 0x5918) = CONCAT44(uStack_dc,fStack_e0);
                  *(undefined4 *)(param_1 + 0x5934) = *(undefined4 *)(local_c8 + 0x220);
                  *(undefined4 *)(param_1 + 0x5938) = *(undefined4 *)(local_c8 + 0x224);
                }
                bVar16 = true;
                if (local_c8 == 0) goto LAB_180697c4c;
                fVar22 = (float)((uint)local_e8 ^ DAT_180b28980);
                uVar1 = *(uint *)(*(longlong *)(param_1 + 0x58f8) + 0x20);
                *(ulonglong *)(local_c8 + 0x474) = CONCAT44(fStack_e4,local_e8);
                *(ulonglong *)(local_c8 + 0x47c) = CONCAT44(uStack_dc,fStack_e0);
                fVar22 = atan2f(fVar22,fStack_e4);
                *(float *)(lVar2 + 0x484) = fVar22;
                *(undefined4 *)(lVar2 + 0x488) = 0;
                *(ulonglong *)(lVar2 + 0x4a4) = local_f0;
                *(bool *)(lVar2 + 0x4ac) = bVar18;
                *(uint *)(lVar2 + 0x49c) = *(uint *)(lVar2 + 0x49c) | uVar1;
                *(uint *)(lVar2 + 0x498) = uVar11;
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[0]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[0])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[0];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[1]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[1])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[1];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[2]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[2])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[2];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < (int)local_b0[3]) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_88[3])) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_88[3];
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_a0) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_78)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_78;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_9c) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_74)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_74;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_98) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_70)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_70;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_94) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_6c)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_6c;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                if (*(int *)(param_1 + 0x3c) < local_90) {
                  lVar10 = *(longlong *)(lVar2 + 0xac0);
                  iVar15 = *(int *)(lVar10 + 0x30);
                  if ((iVar15 == 0) ||
                     (*(int *)(lVar10 + 8 +
                              (longlong)((*(int *)(lVar10 + 0x34) + -1 + iVar15) % 10) * 4) !=
                      local_68)) {
                    *(int *)(lVar10 + 8 + (longlong)((*(int *)(lVar10 + 0x34) + iVar15) % 10) * 4) =
                         local_68;
                    if (*(int *)(lVar10 + 0x30) < 10) {
                      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
                    }
                    else {
                      *(int *)(lVar10 + 0x34) = (*(int *)(lVar10 + 0x34) + 1) % 10;
                    }
                  }
                }
                bVar16 = true;
                param_2 = local_d8;
                if (local_8c <= *(int *)(param_1 + 0x3c)) goto LAB_180697c4c;
                lVar2 = *(longlong *)(lVar2 + 0xac0);
                iVar15 = *(int *)(lVar2 + 0x30);
                if ((iVar15 != 0) &&
                   (*(int *)(lVar2 + 8 + (longlong)((*(int *)(lVar2 + 0x34) + -1 + iVar15) % 10) * 4
                            ) == local_64)) goto LAB_180697c4c;
                *(int *)(lVar2 + 8 + (longlong)((*(int *)(lVar2 + 0x34) + iVar15) % 10) * 4) =
                     local_64;
                if (*(int *)(lVar2 + 0x30) < 10) {
                  bVar16 = true;
                  *(int *)(lVar2 + 0x30) = *(int *)(lVar2 + 0x30) + 1;
                  goto LAB_180697c4c;
                }
                *(int *)(lVar2 + 0x34) = (*(int *)(lVar2 + 0x34) + 1) % 10;
                goto LAB_180697c5c;
              }
            }
            break;
          }
          cVar9 = compression_decode_uint_safe(param_2,local_88 + iVar15,&DAT_180adc8a0);
          if (cVar9 == '\0') {
            uVar11 = 0;
LAB_180697024:
            bVar16 = false;
          }
          else {
            local_f8[0] = 0;
            cVar9 = FUN_1807433e0(param_2,*(undefined4 *)(param_1 + 0x3c),local_f8);
            uVar11 = local_f8[0];
            if (cVar9 == '\0') goto LAB_180697024;
            bVar16 = true;
          }
          *puVar13 = uVar11;
          iVar15 = iVar15 + 1;
          puVar13 = puVar13 + 1;
        } while (bVar16);
      }
    }
    bVar17 = false;
LAB_180697a29:
    bVar14 = 0;
  }
  else {
LAB_180697c4c:
    bVar17 = false;
    if (!bVar16) goto LAB_180697a29;
LAB_180697c5c:
    local_f8[0] = 0;
    cVar9 = integer_compression_decode_safe(param_2,local_f8,&DAT_180adc860);
    bVar17 = local_f8[0] != 0;
    if (cVar9 == '\0') goto LAB_180697a29;
    bVar14 = 1;
  }
  if (bVar14 != 0) {
    if (bVar17) {
      cVar9 = FUN_180698ba0(param_1,param_2);
      if (cVar9 == '\0') {
        bVar14 = 0;
        goto LAB_180697a8e;
      }
      bVar14 = 1;
    }
    if ((*(int *)(param_1 + 0x3c) < iVar7) ||
       ((iVar7 == *(int *)(param_1 + 0x3c) && (*(int *)(param_1 + 0x40) < local_d0._4_4_)))) {
      *(undefined8 *)(param_1 + 0x5928) = local_b8;
      *(undefined8 *)(param_1 + 0x3c) = uVar8;
    }
  }
LAB_180697a8e:
  FUN_180696700(param_1);
  if (bVar14 != 0) {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x5a8);
  }
  return (ulonglong)bVar14;
}



/* FUN_1806dc400 @ 0x1806dc400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806dc400(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = *param_1;
  if (*(int *)(lVar7 + 0x558) < 0) {
    lVar7 = *(longlong *)(lVar7 + 0xac8);
  }
  else {
    lVar7 = *(longlong *)
             ((longlong)*(int *)(lVar7 + 0x558) * 0xc60 + 0x3818 + *(longlong *)(lVar7 + 0xab8));
  }
  iVar4 = _Mtx_lock(&DAT_180da41e8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  uVar1 = *(undefined4 *)(*param_1 + 0x10);
  cVar3 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
  if (cVar3 != '\0') {
    cVar3 = compression_encode_int_safe(&DAT_180da4238,3,&DAT_180adc100);
    if (cVar3 != '\0') {
      compression_encode_int_safe(&DAT_180da4238,uVar1,&DAT_180adc130);
    }
  }
  _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
  iVar4 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
  if (0 < iVar4) {
    lVar6 = 0;
    lVar5 = DAT_180da1998;
    do {
      lVar2 = *(longlong *)(lVar5 + lVar6 * 8);
      if (((lVar2 != 0) && (*(char *)(*(longlong *)(lVar2 + 0x58f8) + 0x1c) != '\0')) &&
         (*(longlong *)(lVar2 + 0x58f8) != lVar7)) {
        FUN_180698340(lVar2,&DAT_180da4238);
        lVar5 = DAT_180da1998;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar4);
  }
  if (DAT_180da4d60 != 0) {
    FUN_18063ee20(DAT_180da1240);
  }
  _DAT_180da47fc = 0;
  memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
  iVar4 = _Mtx_unlock(&DAT_180da41e8);
  if (iVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001806dc572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar4);
    return;
  }
  return;
}



/* FUN_1806dc580 @ 0x1806dc580 */

void FUN_1806dc580(longlong *param_1,longlong param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = param_1[3];
  *(undefined4 *)(param_1 + 3) = param_3;
  if (((DAT_180da4d60 != 0) && (-1 < (int)lVar5)) &&
     (lVar5 = (longlong)(int)lVar5 * 0xc60,
     *(longlong **)(lVar5 + 0x3818 + DAT_180da4d60) == param_1)) {
    FUN_180601530(DAT_180da4d60 + 0x2d50 + lVar5,0);
  }
  if (((param_2 != 0) && (-1 < (int)param_1[3])) &&
     (lVar5 = (longlong)(int)param_1[3] * 0xc60, *(longlong **)(lVar5 + 0x3818 + param_2) != param_1
     )) {
    FUN_180601530(lVar5 + 0x2d50 + param_2,param_1);
  }
  lVar5 = *param_1;
  uVar4 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar4 = uVar4 >> 0x11 ^ uVar4;
  DAT_180d00908 = uVar4 << 5 ^ uVar4;
  uVar4 = DAT_180d00908 - 1 & 0x3ff;
  *(uint *)((longlong)param_1 + 0xc) = uVar4;
  *(uint *)(param_1 + 1) = uVar4;
  if (lVar5 != 0) {
    if (*(char *)(lVar5 + 0x31) == '\0') {
      iVar2 = _Mtx_lock(lVar5 + 0x5998);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      uVar3 = FUN_1806eab30(lVar5 + 0x50,0x28);
      uVar4 = *(uint *)(param_1 + 1);
    }
    else {
      uVar3 = 0;
    }
    cVar1 = compression_encode_int_safe(uVar3,0,&DAT_180adc110);
    if ((cVar1 != '\0') && (cVar1 = compression_encode_int_safe(uVar3,0x16,&DAT_180adc100), cVar1 != '\0')) {
      compression_encode_int_safe(uVar3,uVar4,&DAT_180adc120);
    }
    if (*(char *)(lVar5 + 0x31) == '\0') {
      FUN_1806eabb0(lVar5 + 0x50);
      iVar2 = _Mtx_unlock(lVar5 + 0x5998);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
    }
  }
  return;
}



/* FUN_1806e70e0 @ 0x1806e70e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1806e70e0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined4 local_res20 [2];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adcc60);
  if (cVar2 != '\0') {
    cVar2 = compression_decode_float_safe(param_3,&local_48,&DAT_180adcc70);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_44,&DAT_180adcc70);
      if (cVar2 != '\0') {
        cVar2 = compression_decode_float_safe(param_3,&local_40,&DAT_180adcc80);
        if (cVar2 != '\0') {
          if (((param_2 != 0) && (lVar3 = *(longlong *)(param_2 + 0x58f8), lVar3 != 0)) &&
             (*(int *)(lVar3 + 0x10) == 1)) {
            *(undefined4 *)(lVar3 + 0xc) = local_res20[0];
            fVar8 = _DAT_180b27fa0;
            if (((*(longlong *)(param_2 + 0x58f8) != 0) && (DAT_180da4d60 != 0)) &&
               (iVar1 = *(int *)(*(longlong *)(param_2 + 0x58f8) + 0x18), -1 < iVar1)) {
              lVar3 = (longlong)iVar1 * 0xc60;
              lVar4 = DAT_180da4d60 + 0x2d50 + lVar3;
              if (((lVar4 != 0) && (*(longlong *)(lVar4 + 0x8f8) != 0)) &&
                 (*(int *)(lVar4 + 0x560) == 1)) {
                *(undefined1 *)(*(longlong *)(lVar3 + 0x3648 + DAT_180da4d60) + 0x5b8) = 1;
                *(longlong *)(*(longlong *)(lVar4 + 0x8f8) + 0x5c0) =
                     (&DAT_180d9d9c0)[*(int *)(*(longlong *)(lVar4 + 0x8f8) + 0x5c8)] -
                     (longlong)_DAT_180b27778;
                lVar3 = *(longlong *)(lVar4 + 0x8f8);
                fVar5 = local_44 * local_44 + local_48 * local_48 + local_40 * local_40;
                auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
                fVar6 = auVar7._0_4_;
                fVar8 = fVar8 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
                *(float *)(lVar3 + 0x5d0) = local_48 * fVar8;
                *(float *)(lVar3 + 0x5d4) = local_44 * fVar8;
                *(float *)(lVar3 + 0x5d8) = local_40 * fVar8;
                *(undefined4 *)(lVar3 + 0x5dc) = local_3c;
              }
            }
          }
          return 1;
        }
      }
    }
  }
  return 0;
}



/* FUN_1806e7310 @ 0x1806e7310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1806e7310(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  cVar2 = compression_decode_float_safe(param_3,&local_48,&DAT_180adcc70);
  if (cVar2 != '\0') {
    cVar2 = compression_decode_float_safe(param_3,&local_44,&DAT_180adcc70);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_40,&DAT_180adcc80);
      if (cVar2 != '\0') {
        if (((((param_2 != 0) && (lVar3 = *(longlong *)(param_2 + 0x58f8), lVar3 != 0)) &&
             (*(int *)(lVar3 + 0x10) == 1)) &&
            ((DAT_180da4d60 != 0 && (-1 < *(int *)(lVar3 + 0x18))))) &&
           ((lVar3 = DAT_180da4d60 + 0x2d50 + (longlong)*(int *)(lVar3 + 0x18) * 0xc60, lVar3 != 0
            && ((lVar1 = *(longlong *)(lVar3 + 0x8f8), lVar1 != 0 && (*(int *)(lVar3 + 0x560) == 1))
               )))) {
          fVar4 = local_44 * local_44 + local_48 * local_48 + local_40 * local_40;
          auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
          fVar5 = auVar6._0_4_;
          fVar4 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
          *(float *)(lVar1 + 0x5d0) = local_48 * fVar4;
          *(float *)(lVar1 + 0x5d4) = local_44 * fVar4;
          *(float *)(lVar1 + 0x5d8) = local_40 * fVar4;
          *(undefined4 *)(lVar1 + 0x5dc) = local_3c;
        }
        return 1;
      }
    }
  }
  return 0;
}



/* FUN_1806e74c0 @ 0x1806e74c0 */

undefined8 FUN_1806e74c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res20 [2];
  
  local_res20[0] = 0;
  cVar2 = compression_decode_uint_safe(param_3,local_res20,&DAT_180adcca0);
  if (cVar2 != '\0') {
    if (((param_2 != 0) && (lVar1 = *(longlong *)(param_2 + 0x58f8), lVar1 != 0)) &&
       (*(int *)(lVar1 + 0x10) == 1)) {
      *(uint *)(lVar1 + 0x20) = *(uint *)(lVar1 + 0x20) | local_res20[0];
    }
    return 1;
  }
  return 0;
}



/* FUN_1806e7dc0 @ 0x1806e7dc0 */

undefined8 FUN_1806e7dc0(longlong param_1,undefined8 param_2,float *param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  char extraout_AL;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  float local_res8 [2];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  
  fVar2 = DAT_180b26a14;
  iVar1 = param_4[1];
  local_1c = 1;
  if (*(char *)(param_1 + 0x48) == '\0') {
    iVar9 = param_4[2];
    lVar7 = (longlong)(*param_4 - *(int *)(param_1 + 0x3c));
    lVar6 = (longlong)(iVar1 - *(int *)(param_1 + 0x40));
    lVar8 = (longlong)(iVar9 - *(int *)(param_1 + 0x44));
    lVar6 = lVar8 * lVar8 + lVar6 * lVar6 + lVar7 * lVar7;
    if (lVar6 < 0x3d091) {
      local_1c = 3;
    }
    else if (lVar6 < 0xf4241) {
      local_1c = 2;
    }
    else if (4000000 < lVar6) {
      local_1c = 0;
    }
  }
  else {
    iVar9 = param_4[2];
    local_1c = 3;
  }
  fVar10 = (float)iVar9 * DAT_180b26a14;
  *param_3 = (float)*param_4 * DAT_180b26a14;
  param_3[2] = fVar10;
  param_3[1] = (float)iVar1 * fVar2;
  if (local_1c == 0) {
    uVar5 = 1;
  }
  else {
    local_28 = DAT_180b27698;
    local_24 = 0x3f800000;
    local_res8[0] = 0.0;
    local_20 = DAT_180b26e1c / (float)((1 << (sbyte)local_1c) - 1);
    local_20 = local_20 + local_20;
    cVar3 = compression_decode_float_safe(param_2,local_res8,&local_28);
    fVar10 = local_res8[0] * fVar2;
    local_res8[0] = 0.0;
    *param_3 = fVar10 + *param_3;
    if ((cVar3 == '\0') || (compression_decode_float_safe(param_2,local_res8,&local_28), extraout_AL == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    fVar10 = local_res8[0] * fVar2;
    local_res8[0] = 0.0;
    param_3[1] = fVar10 + param_3[1];
    if ((bVar4) && (cVar3 = compression_decode_float_safe(param_2,local_res8,&local_28), cVar3 != '\0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    param_3[2] = local_res8[0] * fVar2 + param_3[2];
  }
  return uVar5;
}



/* FUN_1806e8b90 @ 0x1806e8b90 */

char FUN_1806e8b90(undefined8 param_1,longlong param_2)

{
  char cVar1;
  bool bVar2;
  uint local_res10 [2];
  uint local_res18 [2];
  
  bVar2 = false;
  cVar1 = integer_compression_decode_safe(param_1,param_2,&DAT_180d067d0);
  if ((cVar1 == '\0') || (cVar1 = integer_compression_decode_safe(param_1,param_2 + 8,&DAT_180adc998), cVar1 == '\0'))
  {
LAB_1806e8bfd:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 0;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8bfd;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  local_res18[0] = 0;
  if ((cVar1 == '\0') || (cVar1 = compression_decode_uint_safe(param_1,local_res18,&DAT_180adc9b8), cVar1 == '\0'))
  {
LAB_1806e8c4e:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = (uint)bVar2;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8c4e;
    cVar1 = '\x01';
  }
  *(ulonglong *)(param_2 + 0x20) = (ulonglong)local_res18[0];
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x2c,&DAT_180adc9c8), cVar1 == '\0')) {
LAB_1806e8ca3:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8ca3;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x30,&DAT_180adc958), cVar1 == '\0')) {
LAB_1806e8cf6:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8cf6;
    cVar1 = '\x01';
  }
  if (*(float *)(param_2 + 0x30) <= 0.0 && *(float *)(param_2 + 0x30) != 0.0) {
    *(undefined4 *)(param_2 + 0x30) = 0xbe4ccccd;
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if (cVar1 == '\0') {
LAB_1806e8d6a:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = (uint)(*(char *)(param_2 + 0x40) != '\0');
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    *(bool *)(param_2 + 0x40) = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8d6a;
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8d6a;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x38,&DAT_180adc958), cVar1 == '\0')) {
LAB_1806e8db8:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8db8;
    cVar1 = '\x01';
  }
  if (*(float *)(param_2 + 0x38) <= 0.0 && *(float *)(param_2 + 0x38) != 0.0) {
    *(undefined4 *)(param_2 + 0x38) = 0x3ecccccd;
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x3c,&DAT_180adc968), cVar1 == '\0')) {
LAB_1806e8e13:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8e13;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 != '\0') &&
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x28,&DAT_180adc978), cVar1 != '\0')) {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      goto LAB_1806e8e5f;
    }
  }
  cVar1 = '\0';
LAB_1806e8e5f:
  if (bVar2 != false) {
    if ((cVar1 == '\0') ||
       (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x34,&DAT_180adc958), cVar1 == '\0')) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (*(float *)(param_2 + 0x34) <= 0.0 && *(float *)(param_2 + 0x34) != 0.0) {
      *(undefined4 *)(param_2 + 0x34) = 0xbe4ccccd;
    }
  }
  return cVar1;
}



/* FUN_1806e8eb0 @ 0x1806e8eb0 */

undefined8 FUN_1806e8eb0(longlong param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  
  cVar5 = compression_encode_int_safe(param_1,*param_2,&DAT_180d067d0);
  if ((cVar5 == '\0') || (cVar5 = compression_encode_int_safe(param_1,param_2[2],&DAT_180adc998), cVar5 == '\0'))
  {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (DAT_180b27614 == (float)param_2[0xd]) {
    if ((float)param_2[10] == 0.0) {
      if ((float)param_2[0xf] == 0.0) {
        if (DAT_180b26c00 == (float)param_2[0xe]) {
          if (*(char *)(param_2 + 0x10) == '\0') {
            if (DAT_180b27614 == (float)param_2[0xc]) {
              if (DAT_180b26e1c == (float)param_2[0xb]) {
                if (*(longlong *)(param_2 + 8) == 0) goto LAB_1806e930f;
                uVar8 = 1;
              }
              else {
                uVar8 = 2;
              }
            }
            else {
              uVar8 = 3;
            }
          }
          else {
            uVar8 = 4;
          }
        }
        else {
          uVar8 = 5;
        }
      }
      else {
        uVar8 = 6;
      }
    }
    else {
      uVar8 = 7;
    }
  }
  else {
    uVar8 = 8;
  }
  uVar3 = param_2[8];
  if (((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) &&
     (cVar5 = compression_encode_uint_safe(param_1,uVar3,&DAT_180adc9b8), cVar5 != '\0')) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (1 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc9c8,param_2[0xb]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 10;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 10;
    }
    else {
      bVar4 = false;
    }
  }
  if (2 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc958,param_2[0xc]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (3 < uVar8) {
    if (((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) &&
       (cVar5 = compression_encode_int_safe(param_1,*(undefined1 *)(param_2 + 0x10),&DAT_180adc9a8), cVar5 != '\0'
       )) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  if (4 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc958,param_2[0xe]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (5 < uVar8) {
    fVar2 = (float)param_2[0xf];
    fVar10 = 0.0;
    if ((0.0 <= fVar2) && (fVar10 = fVar2, DAT_180b26e1c <= fVar2)) {
      fVar10 = DAT_180b26e1c;
    }
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc968,fVar10);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (6 < uVar8) {
    fVar2 = (float)param_2[10];
    fVar10 = 0.0;
    if ((0.0 <= fVar2) && (fVar10 = fVar2, DAT_180b26e1c <= fVar2)) {
      fVar10 = DAT_180b26e1c;
    }
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc978,fVar10);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 7;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 7;
    }
    else {
      bVar4 = false;
    }
  }
  if (7 < uVar8) {
    if (!bVar4) {
      return 0;
    }
    cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar8 = float_compression_encode_safe(&DAT_180adc958,param_2[0xd]);
    uVar6 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
    iVar7 = *(int *)(param_1 + 0x5c4) + uVar6;
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
    *puVar1 = *puVar1 | (ulonglong)uVar8 << (((byte)iVar7 & 0x1f) - (char)uVar6 & 0x3f);
    *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    return 1;
  }
LAB_1806e930f:
  if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,0,&DAT_180adc9a8), cVar5 != '\0')) {
    return 1;
  }
  return 0;
}



/* FUN_1806e9350 @ 0x1806e9350 */

char FUN_1806e9350(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uint local_res10 [2];
  
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  bVar4 = false;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 6) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0xbe4ccccd;
  param_2[7] = 0x3ecccccd;
  *(undefined2 *)(param_2 + 8) = 0x100;
  *(undefined1 *)(param_2 + 9) = 1;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xffffffffffffffff;
  param_2[0xf] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 0x10) = 0xff;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x11) = 0;
  cVar2 = integer_compression_decode_safe(param_1,param_2 + 0x11,&DAT_180adc998);
  if (cVar2 == '\0') {
    cVar2 = *(char *)(param_2 + 9);
LAB_1806e9444:
    bVar1 = false;
  }
  else {
    local_res10[0] = (uint)(*(char *)(param_2 + 9) != '\0');
    cVar3 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    cVar2 = local_res10[0] != 0;
    *(char *)(param_2 + 9) = cVar2;
    if (cVar3 == '\0') goto LAB_1806e9444;
    bVar1 = true;
  }
  if (cVar2 != '\0') {
    if ((bVar1) && (cVar2 = FUN_1806e8b90(param_1,param_2), cVar2 != '\0')) {
      return '\x01';
    }
    return '\0';
  }
  if (((bVar1) &&
      (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x4c,&DAT_180adc988), cVar2 != '\0')) &&
     (cVar2 = integer_compression_decode_safe(param_1,param_2 + 10,&DAT_180adca08), cVar2 != '\0')) {
    local_res10[0] = 0;
    cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar4 = local_res10[0] != 0;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1806e94cc;
    }
  }
  cVar2 = '\0';
LAB_1806e94cc:
  if (bVar4) {
    local_res10[0] = 0xffffffff;
    if ((((cVar2 == '\0') ||
         (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x7c,&DAT_180adca18), cVar2 == '\0')) ||
        ((cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adca28), cVar2 == '\0' ||
         ((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x84,&DAT_180adca38), cVar2 == '\0' ||
          (cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x54,&DAT_180adc9d8), cVar2 == '\0'))))
        )) || ((cVar2 = compression_decode_float_safe(param_1,param_2 + 0xb,&DAT_180adc9d8), cVar2 == '\0' ||
               (((((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x5c,&DAT_180adc9e8),
                   cVar2 == '\0' ||
                   (cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 100,&DAT_180adc9d8),
                   cVar2 == '\0')) ||
                  (cVar2 = compression_decode_float_safe(param_1,param_2 + 0xd,&DAT_180adc9d8), cVar2 == '\0')) ||
                 ((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x6c,&DAT_180adc9e8),
                  cVar2 == '\0' ||
                  (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x74,&DAT_180d067d0),
                  cVar2 == '\0')))) ||
                (cVar2 = integer_compression_decode_safe(param_1,param_2 + 0xf,&DAT_180d067d0), cVar2 == '\0')))))) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(undefined1 *)(param_2 + 0x10) = (undefined1)local_res10[0];
    return cVar2;
  }
  return cVar2;
}



/* FUN_1806e9630 @ 0x1806e9630 */

undefined8 FUN_1806e9630(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  
  cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x88),&DAT_180adc998);
  if ((cVar3 == '\0') ||
     (cVar3 = compression_encode_int_safe(param_1,*(undefined1 *)(param_2 + 0x48),&DAT_180adc9a8), cVar3 == '\0'))
  {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (*(char *)(param_2 + 0x48) == '\0') {
    if (((bVar2) &&
        (cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x4c),&DAT_180adc988),
        cVar3 != '\0')) &&
       (cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x50),&DAT_180adca08), cVar3 != '\0'
       )) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((((*(int *)(param_2 + 0x7c) == -1) && (*(char *)(param_2 + 0x80) == -1)) &&
        ((*(float *)(param_2 + 0x84) == 0.0 &&
         ((*(float *)(param_2 + 0x54) == 0.0 && (*(float *)(param_2 + 0x58) == 0.0)))))) &&
       ((*(float *)(param_2 + 0x5c) == 0.0 &&
        ((((*(float *)(param_2 + 100) == 0.0 && (*(float *)(param_2 + 0x68) == 0.0)) &&
          (*(float *)(param_2 + 0x6c) == 0.0)) && (*(int *)(param_2 + 0x74) == -1)))))) {
      if (!bVar2) {
        return 0;
      }
      puVar8 = &DAT_180adc9a8;
      uVar7 = 0;
    }
    else {
      if (!bVar2) {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x7c),&DAT_180adca18);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,(int)*(char *)(param_2 + 0x80),&DAT_180adca28);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar4 = float_compression_encode_safe(&DAT_180adca38,*(undefined4 *)(param_2 + 0x84));
      uVar6 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar5 = *(int *)(param_1 + 0x5c4) + uVar6;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar4 << (((byte)iVar5 & 0x1f) - (char)uVar6 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 8;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 8;
      cVar3 = FUN_180645df0(param_1,param_2 + 0x54,&DAT_180adc9d8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = FUN_180645df0(param_1,param_2 + 100,&DAT_180adc9d8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x74),&DAT_180d067d0);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar7 = *(undefined4 *)(param_2 + 0x78);
      puVar8 = &DAT_180d067d0;
    }
    cVar3 = compression_encode_int_safe(param_1,uVar7,puVar8);
  }
  else {
    if (!bVar2) {
      return 0;
    }
    cVar3 = FUN_1806e8eb0(param_1,param_2);
  }
  if (cVar3 == '\0') {
    return 0;
  }
  return 1;
}



/* FUN_1806e9850 @ 0x1806e9850 */

char FUN_1806e9850(undefined8 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint local_res10 [2];
  
  param_2[0] = -1;
  param_2[1] = -1;
  *(undefined2 *)(param_2 + 10) = 0xff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[0xb] = 0;
  cVar2 = integer_compression_decode_safe(param_1,param_2 + 0xb,&DAT_180adc998);
  if ((cVar2 == '\0') || (cVar2 = integer_compression_decode_safe(param_1,param_2,&DAT_180adc988), cVar2 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = integer_compression_decode_safe(param_1,param_2 + 1,&DAT_180adca08);
  }
  else if (iVar1 == 1) {
    if (cVar2 == '\0') {
      return '\0';
    }
    local_res10[0] = (uint)(*(char *)((longlong)param_2 + 0x29) != '\0');
    cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    *(bool *)((longlong)param_2 + 0x29) = local_res10[0] != 0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return cVar2;
      }
      local_res10[0] = 0;
      if (((((cVar2 != '\0') &&
            (cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9f8), cVar2 != '\0')) &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 2,&DAT_180adc9d8), cVar2 != '\0')) &&
          ((cVar2 = compression_decode_float_safe(param_1,param_2 + 3,&DAT_180adc9d8), cVar2 != '\0' &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 4,&DAT_180adc9e8), cVar2 != '\0')))) &&
         ((cVar2 = compression_decode_float_safe(param_1,param_2 + 6,&DAT_180adc9d8), cVar2 != '\0' &&
          ((cVar2 = compression_decode_float_safe(param_1,param_2 + 7,&DAT_180adc9d8), cVar2 != '\0' &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 8,&DAT_180adc9e8), cVar2 != '\0')))))) {
        *(undefined1 *)(param_2 + 10) = (undefined1)local_res10[0];
        return '\x01';
      }
      *(undefined1 *)(param_2 + 10) = (undefined1)local_res10[0];
      return '\0';
    }
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 2,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 3,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 4,&DAT_180adc9e8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 6,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 7,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 8,&DAT_180adc9e8);
  }
  if (cVar2 == '\0') {
    return '\0';
  }
  return '\x01';
}



/* FUN_1806e9ad0 @ 0x1806e9ad0 */

char FUN_1806e9ad0(undefined8 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  
  cVar3 = compression_encode_int_safe(param_1,param_2[0xb],&DAT_180adc998);
  if ((cVar3 == '\0') || (cVar3 = compression_encode_int_safe(param_1,*param_2,&DAT_180adc988), cVar3 == '\0')) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    if (cVar3 == '\0') {
      return '\0';
    }
    uVar2 = param_2[1];
    puVar4 = &DAT_180adca08;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[2],&DAT_180adc9d8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[3],&DAT_180adc9d8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[4],&DAT_180adc9e8);
      }
      else {
        if (iVar1 != 3) {
          return cVar3;
        }
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = compression_encode_int_safe(param_1,(int)(char)param_2[10],&DAT_180adc9f8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180645df0(param_1,param_2 + 2,&DAT_180adc9d8);
      }
      if (cVar3 == '\0') {
        return '\0';
      }
      cVar3 = FUN_180645df0(param_1,param_2 + 6,&DAT_180adc9d8);
      goto LAB_1806e9bfb;
    }
    if (cVar3 == '\0') {
      return '\0';
    }
    puVar4 = &DAT_180adc9a8;
    uVar2 = (uint)(*(char *)((longlong)param_2 + 0x29) != '\0');
  }
  cVar3 = compression_encode_int_safe(param_1,uVar2,puVar4);
LAB_1806e9bfb:
  if (cVar3 == '\0') {
    return '\0';
  }
  return '\x01';
}



/* FUN_1806e9c20 @ 0x1806e9c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e9c20(longlong *param_1,undefined8 param_2)

{
  double dVar1;
  longlong lVar2;
  LARGE_INTEGER LVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStack_478 [32];
  LARGE_INTEGER local_458 [2];
  int aiStack_448 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  uVar10 = 0;
  if (0 < *(int *)(param_1[4] + 0x5c8)) {
    FUN_1806eaa00();
    *(undefined4 *)(*(longlong *)(param_1[1] + -8) + 0x5c4) = 0;
  }
  FUN_1806e9e90(param_1,param_2);
  LVar3 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_458);
    LVar3 = local_458[0];
  }
  lVar4 = param_1[1];
  plVar6 = (longlong *)*param_1;
  dVar1 = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  uVar5 = uVar10;
  uVar7 = uVar10;
  if (lVar4 - (longlong)plVar6 >> 3 != 0) {
    do {
      lVar4 = *(longlong *)((longlong)plVar6 + uVar5);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 0x5c0) == 1)) &&
         ((double)param_1[0x969] + *(double *)(lVar4 + 0x5b8) < dVar1)) {
        *(undefined4 *)(lVar4 + 0x5c0) = 2;
        plVar6 = (longlong *)*param_1;
      }
      lVar4 = param_1[1];
      uVar13 = (int)uVar7 + 1;
      uVar5 = uVar5 + 8;
      uVar7 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)(lVar4 - (longlong)plVar6 >> 3));
  }
  lVar2 = param_1[0x96a];
  uVar12 = lVar4 - (longlong)plVar6 >> 3;
  uVar5 = uVar10;
  uVar7 = uVar10;
  uVar8 = uVar10;
  uVar11 = uVar10;
  if (uVar12 != 0) {
    do {
      lVar4 = *plVar6;
      uVar13 = (int)uVar8 + 0x19 + *(int *)(lVar4 + 0x5c8);
      if (((int)lVar2 * 8 + -8 < (int)uVar13) || (0xfe < (longlong)uVar11)) break;
      if ((lVar4 != 0) && ((*(uint *)(lVar4 + 0x5c0) & 0xfffffffd) == 0)) {
        uVar7 = (ulonglong)((int)uVar7 + 1);
        aiStack_448[uVar11] = (int)uVar5;
        uVar11 = uVar11 + 1;
        uVar8 = (ulonglong)uVar13;
      }
      uVar13 = (int)uVar5 + 1;
      plVar6 = plVar6 + 1;
      uVar5 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < uVar12);
  }
  compression_encode_int_safe(param_2,uVar7,&DAT_180adcaa8);
  if (0 < (int)uVar7) {
    do {
      lVar9 = (longlong)aiStack_448[uVar10];
      lVar4 = *(longlong *)(*param_1 + lVar9 * 8);
      compression_encode_int_safe(param_2,*(uint *)(lVar4 + 0x5a0) % 0xffa,&DAT_180adcab8);
      compression_encode_int_safe(param_2,*(undefined4 *)(lVar4 + 0x5c8),&DAT_180adcac8);
      FUN_180742b80(param_2,lVar4,*(undefined4 *)(lVar4 + 0x5c8));
      *(double *)(*(longlong *)(*param_1 + lVar9 * 8) + 0x5b8) = dVar1;
      lVar4 = *param_1;
      lVar2 = *(longlong *)(lVar4 + lVar9 * 8);
      if (*(int *)(lVar2 + 0x5c0) != 2) {
        *(double *)(lVar2 + 0x5b0) = dVar1;
        lVar4 = *param_1;
      }
      uVar10 = uVar10 + 1;
      *(undefined4 *)(*(longlong *)(lVar4 + lVar9 * 8) + 0x5c0) = 1;
    } while ((longlong)uVar10 < (longlong)(int)uVar7);
  }
  return;
}



/* FUN_1806e9e90 @ 0x1806e9e90 */

void FUN_1806e9e90(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  compression_encode_int_safe(param_2,*(uint *)(param_1 + 0x4b38) % 0xffa,&DAT_180adcab8);
  if (*(int *)(param_1 + 0x4b40) < *(int *)(param_1 + 0x4b3c)) {
    compression_encode_int_safe(param_2,1,&DAT_180adca88);
    compression_encode_int_safe(param_2,(*(int *)(param_1 + 0x4b3c) - 1U) % 0xffa,&DAT_180adcab8);
    iVar9 = *(int *)(param_1 + 0x4b3c);
    *(int *)(param_1 + 0x4b40) = iVar9;
  }
  else {
    compression_encode_int_safe(param_2,0,&DAT_180adca88);
    iVar9 = *(int *)(param_1 + 0x4b3c);
  }
  iVar6 = *(int *)(param_1 + 0x4b38);
  bVar2 = true;
  iVar5 = iVar6 + 1;
  iVar7 = iVar6;
  if (iVar6 < iVar9) {
    do {
      bVar1 = false;
      iVar8 = iVar7;
      if (iVar5 == iVar9) {
        iVar8 = iVar5;
        if (!bVar2) {
          iVar8 = iVar7;
        }
LAB_1806e9fee:
        compression_encode_int_safe(param_2,1,&DAT_180adca88);
        compression_encode_int_safe(param_2,iVar8 - iVar6,&DAT_180adca98);
        compression_encode_int_safe(param_2,iVar5 - iVar8,&DAT_180adca98);
        iVar9 = *(int *)(param_1 + 0x4b3c);
        bVar2 = true;
        iVar6 = iVar5;
        iVar7 = iVar5;
      }
      else {
        if (*(longlong *)(param_1 + 0x30 + (longlong)(iVar5 % 0x960) * 8) == 0) {
          bVar3 = bVar2;
          if (!bVar2) {
            bVar3 = true;
          }
          bVar1 = !bVar2;
          bVar2 = bVar3;
        }
        else if (bVar2) {
          bVar2 = false;
          iVar8 = iVar5;
        }
        if (bVar1) goto LAB_1806e9fee;
        if (bVar2) {
          iVar4 = iVar5 - iVar6;
          iVar7 = iVar5;
          if (iVar4 < 0xf) {
            iVar7 = iVar8;
          }
        }
        else {
          iVar4 = iVar5 - iVar8;
          iVar7 = iVar8;
        }
        iVar8 = iVar7;
        if (0xe < iVar4) goto LAB_1806e9fee;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar9);
  }
  compression_encode_int_safe(param_2,0,&DAT_180adca88);
  return;
}



/* FUN_18070aba0 @ 0x18070aba0 */

void FUN_18070aba0(void)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(&DAT_180da4a30);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_lock(&DAT_180da41e8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  compression_encode_int_safe(&DAT_180da4238,1,&DAT_180adac28);
  DAT_180da4a90 = &DAT_180da4238;
  return;
}



/* FUN_18070b010 @ 0x18070b010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18070b010(char *param_1,u_short param_2)

{
  longlong lVar1;
  char cVar2;
  u_short uVar3;
  ulong uVar4;
  hostent *phVar5;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined8 local_30;
  u_short local_28;
  ulong local_24;
  ulonglong local_20;
  
  lVar1 = DAT_180da1258;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_38 = 0;
  local_24 = 0;
  local_30 = 0;
  local_28 = param_2;
  phVar5 = gethostbyname(param_1);
  if ((phVar5 == (hostent *)0x0) || (phVar5->h_addrtype != 2)) {
    uVar4 = inet_addr(param_1);
    if (uVar4 == 0xffffffff) goto LAB_18070b0a3;
  }
  else {
    uVar4 = *(ulong *)*phVar5->h_addr_list;
  }
  local_38 = CONCAT62(local_38._2_6_,2);
  local_24 = uVar4;
  uVar3 = htons(param_2);
  local_38 = CONCAT44(local_24,CONCAT22(uVar3,(undefined2)local_38));
LAB_18070b0a3:
  cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,1,1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,2,1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,3,0x100000);
      if (cVar2 != '\0') {
        (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,4,0x40000);
      }
    }
  }
  *(undefined8 *)(lVar1 + 0x60c) = 0;
  memset(*(void **)(lVar1 + 0x5e0),0,(longlong)(*(int *)(lVar1 + 0x5d8) >> 3));
  compression_encode_int_safe(lVar1 + 0x48,2,&DAT_180adc908);
  (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x20))
            (lVar1 + 0x28,lVar1 + 0x5d8,
             ((int)*(uint *)(lVar1 + 0x610) >> 3) + (uint)((*(uint *)(lVar1 + 0x610) & 7) != 0),
             &local_38);
  return;
}



/* FUN_18070ba70 @ 0x18070ba70 */

void FUN_18070ba70(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock(&DAT_180da4a30);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  cVar1 = script_assert_peer_index(param_1);
  if (cVar1 != '\0') {
    plVar3 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar3 != 0) {
      if (param_2 == '\0') {
        DAT_180da4a90 = FUN_180698270();
      }
      else {
        DAT_180da4a90 = FUN_180698440();
      }
      DAT_180da4a80 = param_1;
      compression_encode_int_safe(DAT_180da4a90,1,&DAT_180adcbe8);
    }
  }
  return;
}



/* FUN_18070de60 @ 0x18070de60 */

bool FUN_18070de60(longlong *param_1,longlong param_2,int param_3,longlong param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  
  uVar5 = 0;
  iVar6 = -1;
  iVar7 = iVar6;
  if ((char)param_4 == '\0') {
    uVar2 = *(int *)(param_2 + 0x5c4) + 8U & 7;
    iVar10 = 8 - uVar2;
    if (uVar2 == 0) {
      iVar10 = 0;
    }
    iVar10 = (0x2bb8 - iVar10) - *(int *)(param_2 + 0x5c4);
    if (param_3 + -8 < iVar10) {
      iVar10 = param_3 + -8;
    }
    lVar9 = *param_1;
    iVar1 = (int)((param_1[1] - lVar9) / 0x5d8);
    if (0 < iVar1) {
      piVar3 = (int *)(lVar9 + 0x5c8);
      uVar8 = uVar5;
      do {
        iVar7 = (int)uVar8;
        if (*piVar3 <= iVar10) break;
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar5 = uVar5 + 1;
        piVar3 = piVar3 + 0x176;
        iVar7 = iVar6;
      } while ((longlong)uVar5 < (longlong)iVar1);
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 0x5c4) + 8U & 7;
    iVar10 = 8 - uVar2;
    if (uVar2 == 0) {
      iVar10 = 0;
    }
    iVar10 = (0x2bb8 - iVar10) - *(int *)(param_2 + 0x5c4);
    if (param_3 + -8 < iVar10) {
      iVar10 = param_3 + -8;
    }
    lVar9 = *param_1;
    iVar1 = (int)((param_1[1] - lVar9) / 0x5d8);
    param_4 = (longlong)iVar1;
    if (0 < iVar1) {
      puVar4 = (uint *)(lVar9 + 0x5c8);
      uVar8 = uVar5;
      do {
        uVar2 = *puVar4;
        if (((int)uVar2 <= iVar10) && ((int)uVar8 < (int)uVar2)) {
          uVar8 = (ulonglong)uVar2;
          iVar6 = (int)uVar5;
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
        puVar4 = puVar4 + 0x176;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      param_4 = 0;
      iVar7 = iVar6;
    }
  }
  if (iVar7 == -1) {
    compression_encode_int_safe(param_2,0,&DAT_180adcc30,param_4,0xfffffffffffffffe);
    FUN_180640530(param_2);
  }
  else {
    lVar9 = lVar9 + (longlong)iVar7 * 0x5d8;
    compression_encode_int_safe(param_2,*(undefined4 *)(lVar9 + 0x5d0),&DAT_180adcc30,param_4,0xfffffffffffffffe);
    FUN_180640530(param_2);
    FUN_18063b560(param_2,*(int *)(param_2 + 0x5c8) + *(int *)(lVar9 + 0x5c8));
    *(undefined4 *)(lVar9 + 0x5c4) = 0;
    FUN_180742b80(param_2,lVar9,*(undefined4 *)(lVar9 + 0x5c8));
    uVar8 = *param_1 + 0x5d8 + (longlong)iVar7 * 0x5d8;
    uVar5 = param_1[1];
    if ((uVar8 < uVar5) && (lVar9 = (longlong)(uVar5 - uVar8) / 0x5d8, 0 < lVar9)) {
      do {
        FUN_18063b180(uVar8 - 0x5d8,uVar8);
        *(undefined4 *)(uVar8 - 8) = *(undefined4 *)(uVar8 + 0x5d0);
        lVar9 = lVar9 + -1;
        uVar8 = uVar8 + 0x5d8;
      } while (0 < lVar9);
      uVar5 = param_1[1];
    }
    param_1[1] = uVar5 - 0x5d8;
    if (*(longlong *)(uVar5 - 0x50) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(uVar5 - 0x50) = 0;
  }
  return iVar7 != -1;
}



/* FUN_18070e370 @ 0x18070e370 */

void FUN_18070e370(undefined8 param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint local_18;
  int local_14;
  undefined4 local_10;
  
  piVar2 = &DAT_180adccc0;
  iVar5 = 0;
  do {
    if ((int)param_2 < *piVar2) {
      local_10 = (&DAT_180adccd0)[iVar5];
      goto LAB_18070e3ae;
    }
    iVar5 = iVar5 + 1;
    piVar2 = piVar2 + 1;
  } while ((longlong)piVar2 < 0x180adccd0);
  local_10 = 0x19;
LAB_18070e3ae:
  uVar6 = 0;
  bVar3 = 0;
  do {
    local_18 = (int)param_2 >> 4;
    bVar1 = bVar3 & 0x1f;
    bVar4 = bVar3 + 4;
    bVar3 = bVar3 + 5;
    uVar6 = uVar6 | (param_2 & 0xf) << bVar1 | (uint)(local_18 != 0) << (bVar4 & 0x1f);
    param_2 = local_18;
  } while (local_18 != 0);
  local_14 = (1 << ((byte)local_10 & 0x1f)) + -1;
  compression_encode_int_safe(param_1,uVar6,&local_18);
  return;
}



/* FUN_180722460 @ 0x180722460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined8 *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_238 = 0;
  local_230 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_228,0x200,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x18))((longlong *)*DAT_180d9d998,local_228);
  return;
}



/* FUN_1807226e0 @ 0x1807226e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807226e0(undefined8 param_1)

{
  ulonglong *puVar1;
  undefined1 auStack_10028 [65560];
  
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  __stdio_common_vsprintf(*puVar1 | 1,auStack_10028,0x10000,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x38))((longlong *)*DAT_180d9d998,auStack_10028);
  return;
}



/* file_read_check_eof @ 0x180733640 */

void file_read_check_eof(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar1 = *(uint *)(param_1 + 0x48);
  if (uVar2 < uVar1) {
    do {
      if (0x20 < *(byte *)((ulonglong)uVar2 + *(longlong *)(param_1 + 0x40))) break;
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x54) = uVar2;
    } while (uVar2 < uVar1);
    if ((uVar2 < uVar1) && (0x20 < *(byte *)((ulonglong)uVar2 + *(longlong *)(param_1 + 0x40)))) {
      return;
    }
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x10) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x10);
  }
  FUN_180722280("Unexpected End of File while reading file: %s",puVar3);
  return;
}



/* FUN_180734890 @ 0x180734890 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734890(longlong param_1,ulong *param_2)

{
  longlong lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x18073489c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  uVar3 = strtoul(local_2018,(char **)0x0,10);
  *param_2 = uVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734960 @ 0x180734960 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734960(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x18073496c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *param_2 = (char)iVar2;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734a30 @ 0x180734a30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734a30(longlong param_1,undefined2 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734a3c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *param_2 = (short)iVar2;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734b00 @ 0x180734b00 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734b00(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_2058 [32];
  int local_2038 [2];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734b0c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  lVar3 = 0;
  lVar4 = 1;
  *param_2 = 0;
  for (lVar5 = (longlong)(local_2038[0] + -1); (longlong)(ulonglong)(local_2018[0] == '-') <= lVar5;
      lVar5 = lVar5 + -1) {
    lVar3 = (local_2018[lVar5] + -0x30) * lVar4 + *param_2;
    *param_2 = lVar3;
    lVar4 = lVar4 * 10;
  }
  if (local_2018[0] == '-') {
    *param_2 = -lVar3;
  }
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734c20 @ 0x180734c20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734c20(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_2058 [32];
  int local_2038 [2];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734c2c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  *param_2 = 0;
  lVar3 = 1;
  lVar4 = (longlong)(local_2038[0] + -1);
  if (-1 < local_2038[0] + -1) {
    do {
      *param_2 = *param_2 + (local_2018[lVar4] + -0x30) * lVar3;
      lVar3 = lVar3 * 10;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734d10 @ 0x180734d10 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734d10(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734d1c;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  iVar2 = atoi(local_2018);
  *(bool *)param_2 = iVar2 != 0;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734de0 @ 0x180734de0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734de0(longlong param_1,float *param_2)

{
  longlong lVar1;
  int iVar2;
  double dVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734dec;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  dVar3 = atof(local_2018);
  *param_2 = (float)dVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* FUN_180734eb0 @ 0x180734eb0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180734eb0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_2058 [32];
  undefined1 local_2038 [8];
  undefined8 local_2030;
  longlong local_2028;
  char local_2018 [8192];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x180734ebc;
  local_2030 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2058;
  lVar1 = param_1 + 0x58;
  local_2028 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  file_read_check_eof(param_1);
  FUN_180723ab0(param_1 + 0x38,local_2018,local_2038);
  uVar3 = strtoul(local_2018,(char **)0x0,10);
  *param_2 = (char)uVar3;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_1;
}



/* compression_encode_int_safe @ 0x180742590 */

undefined8 compression_encode_int_safe(longlong param_1,uint param_2,int *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_3[2];
  if ((iVar5 != 0x20) || (*param_3 != -0x80000000)) {
    iVar3 = *param_3;
    if (((int)param_2 < iVar3) || (param_3[1] < (int)param_2)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %d. max: %d. input: %d. Message: %s\n",
                    "Integer_compression_info::encode_safe",iVar3,param_3[1],param_2,
                    PTR_s_internal_encode_180adabe8);
      FUN_180722320("Compression info input is not between min and max values. Min: %d. Max: %d.",
                    *param_3,param_3[1]);
      iVar3 = *param_3;
      iVar5 = param_3[2];
    }
    param_2 = param_2 - iVar3;
  }
  uVar4 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  uVar2 = *(int *)(param_1 + 0x5c4) + uVar4;
  iVar3 = (uVar2 & 0x1f) - uVar4;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)((int)uVar2 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)param_2 << ((byte)iVar3 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + iVar5;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar5;
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}



/* compression_encode_uint_safe @ 0x180742660 */

undefined8 compression_encode_uint_safe(longlong param_1,uint param_2,uint *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_3;
  if ((param_2 < uVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %u. max: %u. input: %u. Message: %s\n",
                  "Unsigned_integer_compression_info::encode_safe",uVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %u. Max: %u.",
                  *param_3,param_3[1]);
    uVar6 = *param_3;
  }
  uVar2 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  uVar3 = *(int *)(param_1 + 0x5c4) + uVar5;
  iVar4 = (uVar3 & 0x1f) - uVar5;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)((int)uVar3 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)(param_2 - uVar6) << ((byte)iVar4 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + uVar2;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + uVar2;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}



/* compression_encode_int64_safe @ 0x180742720 */

undefined8 compression_encode_int64_safe(longlong param_1,longlong param_2,longlong *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = *param_3;
  if ((param_2 < lVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %lld. max: %lld. input: %lld. Message: %s\n",
                  "Integer64_compression_info::encode_safe",lVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %lld. Max: %lld.",
                  *param_3,param_3[1]);
    lVar6 = *param_3;
  }
  lVar2 = *(longlong *)(param_1 + 0x598);
  lVar3 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - lVar6 & 0xffffffffU) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f)
  ;
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 0x20;
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | ((ulonglong)(param_2 - lVar6) >> 0x20) <<
                      (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + (int)lVar3 + -0x20;
  iVar4 = (int)lVar3 + -0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar4;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}



/* compression_encode_uint64_safe @ 0x180742820 */

undefined8 compression_encode_uint64_safe(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = *param_3;
  if ((param_2 < uVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %llu. max: %llu. input: %llu. Message: %s\n",
                  "Unsigned_integer64_compression_info::encode_safe",uVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %llu. Max: %llu.",
                  *param_3,param_3[1]);
    uVar6 = *param_3;
  }
  lVar2 = *(longlong *)(param_1 + 0x598);
  uVar3 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - uVar6 & 0xffffffff) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 0x20;
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - uVar6 >> 0x20) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + (int)uVar3 + -0x20;
  iVar4 = (int)uVar3 + -0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar4;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}



/* FUN_180742990 @ 0x180742990 */

undefined1 FUN_180742990(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7ff;
    if (param_3 < 0x7ff) {
      iVar1 = param_3;
    }
  }
  compression_encode_int_safe(param_1,iVar1,&DAT_180adcde8);
  if (0 < iVar1) {
    FUN_180742cf0(param_1,param_2,iVar1 * 8);
  }
  return 1;
}



/* FUN_180742a00 @ 0x180742a00 */

char FUN_180742a00(undefined8 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  
  if (*param_2 < 1) {
    sVar3 = 0;
  }
  else {
    uVar4 = *param_2 - 1;
    sVar3 = (short)uVar4 + (short)(uVar4 / 0xffdc) * 0x24 + 1;
  }
  cVar2 = compression_encode_int_safe(param_1,sVar3,&DAT_180adcd90);
  iVar1 = param_2[1];
  if ((cVar2 == '\0') || (cVar2 = compression_encode_int_safe(param_1,iVar1 == 0,&DAT_180adcdb0), cVar2 == '\0'))
  {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (iVar1 != 0) {
    if ((cVar2 != '\0') && (cVar2 = compression_encode_int_safe(param_1,param_2[1],&DAT_180adcd80), cVar2 != '\0')
       ) {
      return '\x01';
    }
    cVar2 = '\0';
  }
  return cVar2;
}



/* FUN_180742ac0 @ 0x180742ac0 */

longlong FUN_180742ac0(longlong param_1,ulonglong *param_2,int param_3)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = *(int *)(param_1 + 0x5c4);
  if (iVar2 + param_3 <= *(int *)(param_1 + 0x5c8)) {
    iVar7 = iVar2 + 0x20;
    uVar5 = iVar2 >> 0x1f & 0x1f;
    iVar2 = iVar2 + uVar5;
    uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar2 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7;
    uVar6 = iVar7 >> 0x1f & 0x1f;
    iVar3 = iVar7 + uVar6;
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar3 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7 + param_3 + -0x20;
    uVar4 = uVar4 >> (((byte)iVar2 & 0x1f) - (char)uVar5 & 0x3f) & 0xffffffff;
    *param_2 = (uVar1 >> (((byte)iVar3 & 0x1f) - (char)uVar6 & 0x3f) &
               (1L << ((byte)(param_3 + -0x20) & 0x3f)) - 1U) << 0x20 | uVar4;
    return CONCAT71((int7)(uVar4 >> 8),1);
  }
  return (ulonglong)(uint3)((uint)(iVar2 + param_3) >> 8) << 8;
}



/* compression_decode_uint_safe @ 0x180742e80 */

undefined8 compression_decode_uint_safe(longlong param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = param_3[2];
  iVar5 = *(int *)(param_1 + 0x5c4);
  iVar7 = iVar5 + uVar1;
  if (iVar7 <= *(int *)(param_1 + 0x5c8)) {
    uVar6 = iVar5 >> 0x1f & 0x1f;
    iVar5 = iVar5 + uVar6;
    uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7;
    uVar2 = *param_3;
    uVar6 = uVar2 + ((uint)(uVar3 >> (((byte)iVar5 & 0x1f) - (char)uVar6 & 0x3f)) &
                    (int)(1L << ((byte)uVar1 & 0x3f)) - 1U);
    uVar1 = param_3[1];
    if ((uVar1 < uVar6) || (uVar6 < uVar2)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((uVar6 < uVar2) || (uVar1 < uVar6)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %u. max: %u. input: %u. Message: %s\n",
                    "Unsigned_integer_compression_info::decode_safe",uVar2,uVar1,uVar6,
                    PTR_s_internal_decode_180adcbe0);
      FUN_180722320("Compression info input is not between min and max values. Min: %u. Max: %u.",
                    *param_3,param_3[1]);
    }
    *param_2 = uVar6;
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}



/* compression_decode_int64_safe @ 0x180742f90 */

undefined8 compression_decode_int64_safe(undefined8 param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong local_res20;
  
  local_res20 = 0;
  cVar4 = FUN_180742ac0(param_1,&local_res20,(int)param_3[2]);
  if (cVar4 != '\0') {
    if (((int)param_3[2] == 0x40) && (*param_3 == -0x8000000000000000)) {
      bVar3 = true;
      uVar5 = local_res20;
    }
    else {
      lVar1 = *param_3;
      lVar2 = param_3[1];
      uVar5 = lVar1 + local_res20;
      if ((lVar2 < (longlong)uVar5) || ((longlong)uVar5 < lVar1)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((longlong)uVar5 < lVar1) || (lVar2 < (longlong)uVar5)) {
        FUN_1807226e0("Invalid encode/decode in %s. min: %lld. max: %lld. input: %lld. Message: %s\n"
                      ,"Integer64_compression_info::decode_safe",lVar1,lVar2,uVar5,
                      PTR_s_internal_decode_180adcbe0);
        FUN_180722320("Compression info input is not between min and max values. Min: %lld. Max: %lld."
                      ,*param_3,param_3[1]);
      }
    }
    *param_2 = uVar5;
    if (bVar3) {
      return 1;
    }
  }
  return 0;
}



/* compression_decode_float_safe @ 0x180743080 */

undefined8 compression_decode_float_safe(longlong param_1,float *param_2,float *param_3)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = param_3[3];
  iVar3 = *(int *)(param_1 + 0x5c4);
  iVar6 = iVar3 + (int)fVar5;
  if (iVar6 <= *(int *)(param_1 + 0x5c8)) {
    uVar4 = iVar3 >> 0x1f & 0x1f;
    iVar3 = iVar3 + uVar4;
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar3 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar6;
    fVar8 = param_3[2];
    fVar5 = (float)((uint)(uVar1 >> (((byte)iVar3 & 0x1f) - (char)uVar4 & 0x3f)) &
                   (int)(1L << (SUB41(fVar5,0) & 0x3f)) - 1U);
    if (fVar8 == 0.0) {
      *param_2 = fVar5;
      return 1;
    }
    fVar7 = *param_3;
    fVar9 = param_3[1];
    fVar10 = (float)(uint)fVar5 * fVar8 + fVar7;
    fVar5 = fVar7 - fVar8 * DAT_180b26c6c;
    fVar8 = fVar8 * DAT_180b26c6c + fVar9;
    if ((fVar8 < fVar10) || (fVar10 < fVar5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((fVar8 < fVar10) || (fVar10 < fVar5)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %f. max: %f. input: %f. Message: %s\n",
                    "Float_compression_info::decode_safe",(double)fVar7,(double)fVar9,(double)fVar10
                    ,PTR_s_internal_decode_180adabf0);
      FUN_180722320("Compression info input is not between min and max values. Min: %.3f. Max: %.3f."
                    ,(double)*param_3,(double)param_3[1]);
      fVar9 = param_3[1];
      fVar7 = *param_3;
    }
    if ((fVar7 <= fVar10) && (fVar7 = fVar9, fVar10 <= fVar9)) {
      fVar7 = fVar10;
    }
    *param_2 = fVar7;
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}



/* FUN_1807433e0 @ 0x1807433e0 */

undefined1 FUN_1807433e0(undefined8 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint local_res18 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0xffff;
  local_18 = 0;
  local_res18[0] = 0;
  local_10 = 0x10;
  uVar3 = compression_decode_uint_safe(param_1,local_res18,&local_18);
  if (local_res18[0] != 0) {
    if (param_2 != 0) {
      uVar1 = (param_2 - 1U) % 0xffdc + 1;
      uVar2 = uVar1 - local_res18[0];
      if (uVar1 < local_res18[0]) {
        uVar2 = local_res18[0] - uVar1;
      }
      if (0x7fee < uVar2) {
        if (uVar1 < 0x7fee) {
          local_res18[0] = local_res18[0] - 0xffdc;
        }
        else {
          local_res18[0] = local_res18[0] + 0xffdc;
        }
      }
      local_res18[0] = local_res18[0] + ((param_2 - 1U) / 0xffdc) * 0xffdc;
    }
    if (local_res18[0] - 1 < 0x7fed) {
      *param_3 = local_res18[0] + 0xffdc;
      return uVar3;
    }
  }
  *param_3 = local_res18[0];
  return uVar3;
}



/* file @ 0x1808d2ef0 */

void file(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x1f0) != -1) {
    iVar1 = FUN_1808dacf0();
    *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
    if (iVar1 != 0) {
      return;
    }
  }
  if (*(longlong *)(param_1 + 0x208) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x208),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file_net.cpp",0x309,1);
    *(undefined8 *)(param_1 + 0x208) = 0;
  }
  FUN_180886c00();
  return;
}



