/* Subsystem: log — grouped by name-prefix + call-graph affinity. */

/* log_system_and_build_info @ 0x180046530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_system_and_build_info(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  BOOL BVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 auStack_248 [32];
  char *local_228;
  undefined1 *local_220;
  undefined1 *local_218;
  longlong *local_208;
  undefined4 local_200;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  ulonglong local_1e0;
  undefined **local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  ulonglong local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined8 local_198;
  longlong *local_190;
  undefined **local_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_170 [32];
  longlong **local_150 [3];
  CHAR local_138 [272];
  ulonglong local_28;
  
  local_198 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_200 = 0;
  if (*(char *)(DAT_180d91db0 + 0x18) == '\0') {
    open_rgl_log_file(&local_1b8);
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0xa0))
              (*(longlong **)(DAT_180d91cf0 + 0x318),&local_1b8);
    compile_terrain_shaders_init();
    lVar3 = DAT_180d91db0;
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    plVar6 = (longlong *)logger_task_construct(uVar5,8,lVar3);
    local_190 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    *(undefined4 *)(plVar6 + 0xe) = 0xbb80073;
    puVar1 = *(undefined8 **)(lVar3 + 400);
    pcVar2 = *(code **)*puVar1;
    local_150[0] = &local_208;
    local_208 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    (*pcVar2)(puVar1,&local_208);
    (**(code **)(*plVar6 + 0x38))(plVar6);
    get_day_name();
    local_1d8 = rglVarString::vftable;
    local_1c0 = 0;
    local_1d0 = (undefined1 *)0x0;
    local_1c8 = 0;
    local_1f8 = rglVarString::vftable;
    local_1e0 = 0;
    local_1f0 = (undefined1 *)0x0;
    local_1e8 = 0;
    local_208 = (longlong *)CONCAT44(local_208._4_4_,0x10);
    BVar4 = GetComputerNameA((LPSTR)local_150,(LPDWORD)&local_208);
    if (BVar4 == 0) {
      format_system_error_message("Cannot Get Computer Name: #E");
    }
    else {
      if (0xf < ((ulonglong)local_208 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      *(undefined1 *)((longlong)local_150 + ((ulonglong)local_208 & 0xffffffff)) = 0;
      (*(code *)local_1d8[2])(&local_1d8,local_150);
    }
    local_208 = (longlong *)CONCAT44(local_208._4_4_,0x101);
    BVar4 = GetUserNameA(local_138,(LPDWORD)&local_208);
    if (BVar4 == 0) {
      format_system_error_message("Cannot Get User Name: #E");
    }
    else {
      if (0x100 < ((ulonglong)local_208 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      local_138[(ulonglong)local_208 & 0xffffffff] = '\0';
      (*(code *)local_1f8[2])(&local_1f8,local_138);
    }
    local_218 = &DAT_180a6d643;
    if (local_1f0 != (undefined1 *)0x0) {
      local_218 = local_1f0;
    }
    local_220 = &DAT_180a6d643;
    if (local_1d0 != (undefined1 *)0x0) {
      local_220 = local_1d0;
    }
    local_228 = "Computer: %s User: %s\n";
    log_message_masked(DAT_180d91db0,5,0xffffffffffffffff,4);
    local_188 = rglConstString<32>::vftable;
    local_180 = local_170;
    local_178 = 0;
    local_170[0] = 0;
    local_200 = 2;
    fixed_string_append_vformat(&local_188,&DAT_180adebe8,0x1c3ac);
    local_220 = &DAT_180a6d643;
    if (local_180 != (undefined1 *)0x0) {
      local_220 = local_180;
    }
    local_228 = "Build Version: %s\n";
    log_message_masked(DAT_180d91db0,5,0xffffffffffffffff,4);
    local_200 = 0;
    local_188 = rglString_base::vftable;
    local_1f8 = rglVarString::vftable;
    if (local_1f0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = (undefined1 *)0x0;
    local_1e0 = local_1e0 & 0xffffffff00000000;
    local_1f8 = rglString_base::vftable;
    local_1d8 = rglVarString::vftable;
    if (local_1d0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1d0 = (undefined1 *)0x0;
    local_1c0 = local_1c0 & 0xffffffff00000000;
    local_1d8 = rglString_base::vftable;
    local_1b8 = rglVarString::vftable;
    if (local_1b0 != 0) {
      FUN_18074b280();
    }
  }
  return;
}



/* log_float_with_unit @ 0x18004d180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
log_float_with_unit(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined **local_48;
  undefined2 *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  dVar1 = (double)param_2;
  if (param_2 < 0) {
    dVar1 = dVar1 + DAT_180b27448;
  }
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (undefined2 *)0x0;
  local_38 = 0;
  local_40 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
  *(undefined1 *)local_40 = 0;
  uVar2 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar2);
  *local_40 = DAT_180adeb98;
  local_38 = 1;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar2 = 1;
  if (_DAT_180b271a8 < dVar1) {
    dVar1 = dVar1 * _DAT_180b26d40;
    (*(code *)local_48[2])(&local_48,&DAT_180adeb9c);
    if (_DAT_180b271a8 < dVar1) {
      dVar1 = dVar1 * _DAT_180b26d40;
      (*(code *)local_48[2])(&local_48,&DAT_180adeba0);
      if (_DAT_180b271a8 < dVar1) {
        dVar1 = dVar1 * _DAT_180b26d40;
        (*(code *)local_48[2])(&local_48,&DAT_180adeba4);
      }
    }
  }
  puVar3 = (undefined2 *)&DAT_180a6d643;
  if (local_40 != (undefined2 *)0x0) {
    puVar3 = local_40;
  }
  FUN_180723470(param_1,"%lf %s",dVar1,puVar3,uVar2);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* open_rgl_log_file @ 0x18004d7b0 */

longlong * open_rgl_log_file(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(char *)(DAT_180d95e28 + 0x22) != '\0') {
    FUN_180722f70(param_1,DAT_180d95e28 + 0x28);
    return param_1;
  }
  (**(code **)(*param_1 + 0x10))(param_1,"rgl_log.txt",param_3,param_4,1,0xfffffffffffffffe);
  return param_1;
}



/* log_message_format @ 0x1800672a0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Switch with 1 destination removed at 0x000180067586 : 7 cases all go to same destination
    */

void log_message_format(longlong param_1,undefined4 param_2,ulonglong param_3,undefined4 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong *plStack_100c0;
  undefined8 uStack_100b8;
  longlong *plStack_100b0;
  longlong **pplStack_100a8;
  WORD WStack_100a0;
  undefined **ppuStack_10098;
  char *pcStack_10090;
  undefined4 uStack_10088;
  char acStack_10080 [32];
  char acStack_10060 [40];
  CHAR CStack_10038;
  char acStack_10037 [65551];
  longlong lVar8;
  
  uStack_100b8 = 0xfffffffffffffffe;
  plStack_100c0 = (longlong *)CONCAT44(plStack_100c0._4_4_,param_2);
  puVar4 = (ulonglong *)get_stdio_options_ptr();
  uVar3 = __stdio_common_vsprintf(*puVar4 | 2,&CStack_10038,0x10000,param_5);
  if ((int)uVar3 < 0) {
    uVar3 = 0xffffffff;
  }
  if (uVar3 < 0x10000) {
    if ((DAT_180d91db0 == 0) || (*(char *)(DAT_180d91db0 + 0x18) == '\0')) {
      if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
        MessageBoxA((HWND)0x0,&CStack_10038,"Log Message (Logger is not ready)",0x41030);
      }
      else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
        log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
      }
    }
    else if ((*(ulonglong *)(param_1 + 0x10) & param_3) != 0) {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      plVar6 = (longlong *)logger_task_construct(uVar5,5,param_1);
      plStack_100b0 = plVar6;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      (**(code **)(plVar6[7] + 0x10))(plVar6 + 7,&DAT_180ae0564);
      GetLocalTime((LPSYSTEMTIME)&pplStack_100a8);
      string_format_vsnprintf(acStack_10060,0x20,"%02hu:%02hu:%02hu.%03hu",WStack_100a0);
      ppuStack_10098 = rglConstString<32>::vftable;
      pcStack_10090 = acStack_10080;
      acStack_10080[0] = '\0';
      lVar8 = -1;
      do {
        lVar7 = lVar8 + 1;
        lVar11 = lVar8 + 1;
        lVar8 = lVar7;
      } while (acStack_10060[lVar11] != '\0');
      uStack_10088 = (undefined4)lVar7;
      strcpy_s(acStack_10080,0x20,acStack_10060);
      FUN_180723750(plVar6 + 7,&ppuStack_10098);
      ppuStack_10098 = rglString_base::vftable;
      iVar9 = (int)plVar6[9] + 2;
      FUN_180722b50(plVar6 + 7,iVar9);
      uVar3 = *(uint *)(plVar6 + 9);
      lVar8 = plVar6[8];
      *(undefined2 *)((ulonglong)uVar3 + lVar8) = DAT_180ae0568;
      *(undefined1 *)((undefined2 *)((ulonglong)uVar3 + lVar8) + 1) = DAT_180ae056a;
      *(int *)(plVar6 + 9) = iVar9;
      lVar8 = -1;
      do {
        lVar11 = lVar8;
        lVar8 = lVar11 + 1;
      } while (acStack_10037[lVar11] != '\0');
      iVar10 = (int)(lVar11 + 1);
      if (0 < iVar10) {
        iVar9 = iVar9 + iVar10;
        FUN_180722b50(plVar6 + 7,iVar9);
        memcpy((void *)((ulonglong)*(uint *)(plVar6 + 9) + plVar6[8]),&CStack_10038,
               (longlong)((int)lVar11 + 2));
        *(int *)(plVar6 + 9) = iVar9;
      }
      *(undefined4 *)(plVar6 + 0xc) = plStack_100c0._0_4_;
      plVar6[0xd] = param_3;
      *(undefined4 *)(plVar6 + 0xb) = param_4;
      puVar1 = *(undefined8 **)(param_1 + 400);
      pcVar2 = *(code **)*puVar1;
      pplStack_100a8 = &plStack_100c0;
      plStack_100c0 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
      (*pcVar2)(puVar1,&plStack_100c0);
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
  }
  return;
}



/* console_init @ 0x180067c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 console_init(int *param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  BOOL BVar10;
  longlong lVar11;
  char *pcVar12;
  char *pcVar13;
  HWND pHVar14;
  FILE *pFVar15;
  HANDLE pvVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  int iVar19;
  ulonglong uVar20;
  undefined1 auStackY_1f8 [32];
  undefined2 local_1b8 [4];
  undefined **local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined **local_188;
  longlong local_180;
  undefined4 local_170;
  undefined8 *local_168;
  undefined8 *puStack_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  wchar_t local_138 [128];
  ulonglong local_38;
  
  local_148 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_1f8;
  iVar19 = 0;
  local_190 = 0;
  *param_1 = *param_1 + 1;
  if ((*(longlong *)(param_1 + 4) != 0) && (*(longlong *)(param_1 + 2) != 0)) {
    return CONCAT71((int7)(local_38 >> 8),1);
  }
  local_168 = (undefined8 *)0x0;
  puStack_160 = (undefined8 *)0x0;
  local_158 = 0;
  local_150 = 3;
  lVar11 = FUN_180722e70(&local_188,DAT_180d91cf0 + 0x328);
  local_190 = 1;
  local_1b8[0] = 0x20;
  if (*(longlong *)(lVar11 + 8) != 0) {
    string_split_by_delimiters(lVar11,&local_168,local_1b8);
  }
  local_190 = 0;
  local_188 = rglVarString::vftable;
  if (local_180 != 0) {
    FUN_18074b280();
  }
  local_180 = 0;
  local_170 = 0;
  local_188 = rglString_base::vftable;
  local_1b0 = rglVarString::vftable;
  local_198 = 0;
  local_1a8 = (char *)0x0;
  local_1a0 = 0;
  pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar12 = '\0';
  local_1a8 = pcVar12;
  uVar9 = FUN_18074b310(pcVar12);
  puVar8 = puStack_160;
  puVar7 = local_168;
  uVar6 = s_use_parent_console_180ae0608._12_4_;
  uVar5 = s_use_parent_console_180ae0608._8_4_;
  uVar4 = s_use_parent_console_180ae0608._4_4_;
  *(undefined4 *)pcVar12 = s_use_parent_console_180ae0608._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar4;
  *(undefined4 *)(pcVar12 + 8) = uVar5;
  *(undefined4 *)(pcVar12 + 0xc) = uVar6;
  *(undefined2 *)(pcVar12 + 0x10) = s_use_parent_console_180ae0608._16_2_;
  pcVar12[0x12] = s_use_parent_console_180ae0608[0x12];
  local_1a0 = 0x12;
  uVar20 = (longlong)puStack_160 - (longlong)local_168 >> 5;
  if (uVar20 != 0) {
    puVar18 = local_168 + 1;
    do {
      if (*(int *)(puVar18 + 1) == 0x12) {
        pcVar13 = (char *)*puVar18;
        lVar11 = (longlong)pcVar12 - (longlong)pcVar13;
        do {
          cVar1 = *pcVar13;
          cVar2 = pcVar13[lVar11];
          if (cVar1 != cVar2) break;
          pcVar13 = pcVar13 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          bVar3 = true;
          goto LAB_180067e19;
        }
      }
      iVar19 = iVar19 + 1;
      puVar18 = puVar18 + 4;
    } while ((ulonglong)(longlong)iVar19 < uVar20);
  }
  bVar3 = false;
LAB_180067e19:
  local_1b0 = rglVarString::vftable;
  local_198._0_4_ = uVar9;
  FUN_18074b280(pcVar12);
  local_1a8 = (char *)0x0;
  local_198 = (ulonglong)local_198._4_4_ << 0x20;
  local_1b0 = rglString_base::vftable;
  pHVar14 = GetConsoleWindow();
  puVar18 = puVar7;
  if (bVar3) {
    if (pHVar14 != (HWND)0x0) goto LAB_180067e71;
    iVar19 = AttachConsole(0xffffffff);
LAB_180067e69:
    if (iVar19 != 0) goto LAB_180067e71;
  }
  else {
    if (pHVar14 == (HWND)0x0) {
      iVar19 = AllocConsole();
      goto LAB_180067e69;
    }
LAB_180067e71:
    pFVar15 = (FILE *)__acrt_iob_func(0);
    freopen("CONIN$","r",pFVar15);
    pFVar15 = (FILE *)__acrt_iob_func(2);
    freopen("CONOUT$","w",pFVar15);
    pFVar15 = (FILE *)__acrt_iob_func(1);
    freopen("CONOUT$","w",pFVar15);
    pvVar16 = CreateFileA("CONOUT$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    *(HANDLE *)(param_1 + 4) = pvVar16;
    if (pvVar16 == (HANDLE)0xffffffffffffffff) {
      param_1[4] = 0;
      param_1[5] = 0;
      format_system_error_message("Getting console out handle failed with #E!");
      uVar17 = 0;
      goto joined_r0x0001800681c4;
    }
    pvVar16 = CreateFileA("CONIN$",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    *(HANDLE *)(param_1 + 2) = pvVar16;
    if (pvVar16 != (HANDLE)0xffffffffffffffff) {
      BVar10 = SetStdHandle(0xfffffff5,*(HANDLE *)(param_1 + 4));
      if (BVar10 == 0) {
        format_system_error_message(
                     "Setting console stdout handle failed with #E!. Console logging might not work correctly"
                     );
      }
      BVar10 = SetStdHandle(0xfffffff4,*(HANDLE *)(param_1 + 4));
      if (BVar10 == 0) {
        format_system_error_message(
                     "Setting console stderr handle failed with #E!. Console logging might not work correctly"
                     );
      }
      BVar10 = SetStdHandle(0xfffffff6,*(HANDLE *)(param_1 + 2));
      if (BVar10 == 0) {
        format_system_error_message(
                     "Setting console stdin handle failed with #E!. Console logging might not work correctly"
                     );
      }
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 (wclog_exref + *(int *)(*(longlong *)wclog_exref + 4)),0,false);
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (clog_exref + *(int *)(*(longlong *)clog_exref + 4)),0,false);
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 (wcout_exref + *(int *)(*(longlong *)wcout_exref + 4)),0,false);
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (cout_exref + *(int *)(*(longlong *)cout_exref + 4)),0,false);
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 (wcerr_exref + *(int *)(*(longlong *)wcerr_exref + 4)),0,false);
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (cerr_exref + *(int *)(*(longlong *)cerr_exref + 4)),0,false);
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 (wcin_exref + *(int *)(*(longlong *)wcin_exref + 4)),0,false);
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (cin_exref + *(int *)(*(longlong *)cin_exref + 4)),0,false);
      BVar10 = SetConsoleMode(*(HANDLE *)(param_1 + 2),7);
      if (BVar10 == 0) {
        format_system_error_message(
                     "Setting console mode failed with #E!. Console input might not work correctly."
                     );
      }
      log_message(DAT_180d91db0,0,0xd,"%s Console Started...\n");
      local_1b0 = rglVarString::vftable;
      local_198 = 0;
      local_1a8 = (char *)0x0;
      local_1a0 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
      *pcVar12 = '\0';
      local_1a8 = pcVar12;
      uVar9 = FUN_18074b310(pcVar12);
      uVar6 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
      uVar5 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
      uVar4 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
      *(undefined4 *)pcVar12 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
      *(undefined4 *)(pcVar12 + 4) = uVar4;
      *(undefined4 *)(pcVar12 + 8) = uVar5;
      *(undefined4 *)(pcVar12 + 0xc) = uVar6;
      *(undefined8 *)(pcVar12 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
      *(undefined4 *)(pcVar12 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
      *(undefined2 *)(pcVar12 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
      local_1a0 = 0x1d;
      local_198._0_4_ = uVar9;
      FID_conflict_sprintf_s(local_138,0x100,(wchar_t *)"%s Client Console",pcVar12);
      SetConsoleTitleA((LPCSTR)local_138);
      uVar17 = 1;
      local_1b0 = rglVarString::vftable;
      FUN_18074b280(pcVar12);
      local_1a8 = (char *)0x0;
      local_198 = (ulonglong)local_198._4_4_ << 0x20;
      local_1b0 = rglString_base::vftable;
      goto joined_r0x0001800681c4;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    format_system_error_message("Getting console in handle failed with #E!");
  }
  uVar17 = 0;
joined_r0x0001800681c4:
  for (; puVar18 != puVar8; puVar18 = puVar18 + 4) {
    (**(code **)*puVar18)(puVar18,0);
  }
  if (puVar7 != (undefined8 *)0x0) {
    FUN_18074b280(puVar7);
  }
  return uVar17;
}



/* console_set_color @ 0x180068220 */

ulonglong console_set_color(undefined8 param_1,undefined4 param_2)

{
  WORD wAttributes;
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  
  switch(param_2) {
  case 0:
    wAttributes = 4;
    break;
  case 1:
    wAttributes = 2;
    break;
  case 2:
    wAttributes = 1;
    break;
  case 3:
    wAttributes = 0xc;
    break;
  case 4:
    wAttributes = 10;
    break;
  case 5:
    wAttributes = 9;
    break;
  case 6:
    wAttributes = 3;
    break;
  case 7:
    wAttributes = 0xb;
    break;
  case 8:
    wAttributes = 6;
    break;
  case 9:
    wAttributes = 0xe;
    break;
  case 10:
    wAttributes = 5;
    break;
  case 0xb:
    wAttributes = 0xd;
    break;
  case 0xc:
    wAttributes = 7;
    break;
  default:
    wAttributes = 0xf;
  }
  BVar1 = SetConsoleTextAttribute(DAT_180d9ff60,wAttributes);
  if (BVar1 == 0) {
    uVar2 = stdout_vfprintf("Can not change console color.\n");
    return uVar2 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
}



/* logger_thread_message_handler @ 0x180068310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void logger_thread_message_handler(longlong param_1)

{
  uint uVar1;
  uint nNumberOfCharsToWrite;
  undefined8 *puVar2;
  undefined4 uVar3;
  BOOL BVar4;
  char (*pacVar5) [8];
  longlong lVar6;
  FILE *_File;
  longlong *plVar7;
  int iVar8;
  undefined1 *puVar9;
  char *_Filename;
  undefined1 *puVar10;
  COORD local_res8 [2];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  uint local_res20 [2];
  undefined **local_70;
  char (*local_68) [8];
  undefined4 local_60;
  undefined8 local_58;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < 9) {
    switch(uVar1) {
    case 1:
      local_res8[0] = (COORD)((uint)local_res8[0] & 0xffffff00);
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(param_1 + 0x40);
      }
      FUN_180735280(*(longlong *)(param_1 + 0x28) + 0x20,puVar9,local_res8);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0x20);
      (**(code **)(*plVar7 + 0x108))(plVar7,1);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0x20);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Starting new log file...\n");
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (char (*) [8])0x0;
      local_60 = 0;
      pacVar5 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      (*pacVar5)[0] = '\0';
      local_68 = pacVar5;
      uVar3 = FUN_18074b310(pacVar5);
      *pacVar5 = s__errors_180ae0870;
      local_60 = 7;
      iVar8 = *(int *)(param_1 + 0x48) + -1;
      if (-1 < iVar8) {
        lVar6 = (longlong)iVar8;
        do {
          if (*(char *)(lVar6 + *(longlong *)(param_1 + 0x40)) == '_') goto LAB_180068429;
          iVar8 = iVar8 + -1;
          lVar6 = lVar6 + -1;
        } while (-1 < lVar6);
      }
      iVar8 = -1;
LAB_180068429:
      local_58._0_4_ = uVar3;
      FUN_180723cf0(param_1 + 0x38,iVar8,&local_70);
      local_70 = rglVarString::vftable;
      FUN_18074b280(pacVar5);
      local_68 = (char (*) [8])0x0;
      local_58 = (ulonglong)local_58._4_4_ << 0x20;
      local_70 = rglString_base::vftable;
      local_res10[0] = 0;
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(param_1 + 0x40);
      }
      FUN_180735280(*(longlong *)(param_1 + 0x28) + 0xd8,puVar9,local_res10);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x108))(plVar7,1);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Starting new log file...\n");
      _File = (FILE *)__acrt_iob_func(2);
      _Filename = "";
      if (*(char **)(param_1 + 0x40) != (char *)0x0) {
        _Filename = *(char **)(param_1 + 0x40);
      }
      freopen(_Filename,"a",_File);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 8) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x10) = *(undefined8 *)(param_1 + 0x68);
      *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x18) = 1;
      if ((*(byte *)(*(longlong *)(param_1 + 0x28) + 8) & 2) != 0) {
        console_init(&DAT_180d9ff50);
      }
      break;
    case 2:
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Closing log file...\n");
      FUN_180735330(*(longlong *)(param_1 + 0x28) + 0xd8);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0x20);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Closing log file...\n");
      FUN_180735330(*(longlong *)(param_1 + 0x28) + 0x20);
      if (((*(byte *)(*(longlong *)(param_1 + 0x28) + 8) & 2) != 0) &&
         (_DAT_180d9ff50 = _DAT_180d9ff50 + -1, _DAT_180d9ff50 == 0)) {
        DAT_180d9ff60 = (HANDLE)0x0;
        DAT_180d9ff58 = 0;
        LOCK();
        DAT_180e57a70 = 0;
        UNLOCK();
        FreeConsole();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 8) = 0xe;
      *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x10) = 0xffffffff00000000;
      *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x18) = 0;
      **(undefined8 **)(param_1 + 0x28) = 0;
      break;
    case 3:
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Closing log file...\n");
      FUN_180735330(*(longlong *)(param_1 + 0x28) + 0xd8);
      FUN_180729900(*(longlong *)(param_1 + 0x28) + 0xe0);
      break;
    case 4:
      local_res18[0] = 0;
      puVar9 = *(undefined1 **)(*(longlong *)(param_1 + 0x28) + 0xe8);
      puVar10 = &DAT_180a6d643;
      if (puVar9 != (undefined1 *)0x0) {
        puVar10 = puVar9;
      }
      FUN_180735280(*(longlong *)(param_1 + 0x28) + 0xd8,puVar10,local_res18);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x108))(plVar7,1);
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8);
      (**(code **)(*plVar7 + 0x70))(plVar7,"Starting new log file...\n");
      break;
    case 5:
      iVar8 = *(int *)(param_1 + 0x60);
      if ((*(int *)(DAT_180d95e50 + 0x150) <= iVar8) &&
         (puVar2 = *(undefined8 **)(param_1 + 0x28),
         (*(ulonglong *)(param_1 + 0x68) & puVar2[2]) != 0)) {
        nNumberOfCharsToWrite = *(uint *)(param_1 + 0x48);
        puVar9 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x40) != (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(param_1 + 0x40);
        }
        if ((*(byte *)(puVar2 + 1) & 2) != 0) {
          console_set_color((ulonglong)(&switchD_18006834e::switchdataD_1800687c0)[(int)uVar1] +
                        0x180000000,*(undefined4 *)(param_1 + 0x58));
          BVar4 = WriteConsoleA(DAT_180d9ff60,puVar9,nNumberOfCharsToWrite,local_res20,(LPVOID)0x0);
          if ((BVar4 == 0) || (local_res20[0] < nNumberOfCharsToWrite)) {
            stdout_vfprintf(&DAT_180ae08bc,puVar9);
          }
          BVar4 = SetConsoleTextAttribute(DAT_180d9ff60,0xf);
          if (BVar4 == 0) {
            stdout_vfprintf("Can not change console color.\n");
          }
        }
        if ((*(byte *)(puVar2 + 1) & 8) != 0) {
          (**(code **)(puVar2[4] + 0x70))(puVar2 + 4,puVar9);
          if (1 < iVar8) {
            (**(code **)(puVar2[0x1b] + 0x70))(puVar2 + 0x1b,puVar9);
          }
        }
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(puVar9);
        }
      }
      break;
    case 6:
      if ((*(byte *)(*(longlong *)(param_1 + 0x28) + 8) & 8) != 0) {
        (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x20) + 0x118))();
        (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xd8) + 0x118))();
      }
      break;
    case 7:
      *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x10) = *(undefined8 *)(param_1 + 0x68);
      break;
    case 8:
      if ((DAT_180d9ff60 != (HANDLE)0x0) && (DAT_180d9ff58 != 0)) {
        local_res8[0] = *(COORD *)(param_1 + 0x70);
        SetConsoleScreenBufferSize(DAT_180d9ff60,local_res8[0]);
      }
    }
  }
  else {
    FUN_180722320("Unknown logger thread message: %d");
  }
  return;
}



/* FUN_180188ee0 @ 0x180188ee0 */

undefined8 *
FUN_180188ee0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  sync_display_mode_options();
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,5,param_3,param_4,uVar2,uVar3);
  pcVar1 = (char *)param_2[1];
  *(undefined4 *)pcVar1 = s_Done__180aeaec4._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s_Done__180aeaec4._4_2_;
  *(undefined4 *)(param_2 + 2) = 5;
  return param_2;
}



/* FUN_18018e630 @ 0x18018e630 */

undefined8 *
FUN_18018e630(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  if (*param_1 == 0) {
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        uVar1 = FUN_180724280();
        FUN_180722e70(param_2,uVar1);
      }
      else {
        uVar1 = FUN_180724280();
        FUN_180723070(uVar1,param_2,param_1[2]);
      }
    }
    else {
      local_38 = rglVarString::vftable;
      local_20 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_180723470(&local_38,&DAT_180aeb74c,(double)*(float *)param_1[1],param_4,0,
                    0xfffffffffffffffe);
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      *(undefined4 *)(param_2 + 2) = local_28;
      param_2[1] = local_30;
      *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
      *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
    }
  }
  else {
    uVar1 = FUN_180724280();
    FUN_180723120(uVar1,param_2,*(undefined4 *)*param_1);
  }
  return param_2;
}



/* FUN_180270d90 @ 0x180270d90 */

int FUN_180270d90(longlong *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_180271040(param_1[1]);
  if ((10 < iVar1) ||
     ((int)(*(int *)(param_1[1] + 0x88) + (*(int *)(param_1[1] + 0x88) >> 0x1f & 3U)) >> 2 < iVar1))
  {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(*param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(*param_1 + 0x18);
    }
    log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                  "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                  ,iVar1,puVar2,*(undefined4 *)(param_1[1] + 0x60));
  }
  *(undefined1 *)(param_1 + 6) = 1;
  return iVar1;
}



/* FUN_18029d650 @ 0x18029d650 */

void FUN_18029d650(longlong param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(*(longlong *)(param_1 + 0x20) + 8) == 0) {
    puVar1 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar1 = *(undefined1 **)(param_1 + 0x70);
    }
    log_message_default(DAT_180d91db0,
                  "Unable to update out-of-date metadata of %s in non-edit mode build. This may affect overall performance. Please run editor once to automatically update it"
                  ,puVar1);
    return;
  }
  return;
}



/* FUN_18041aee0 @ 0x18041aee0 */

ulonglong FUN_18041aee0(longlong param_1,float *param_2,undefined8 param_3,char param_4,
                       longlong param_5,int param_6,float param_7,char param_8)

{
  byte bVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  float *pfVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined8 local_90;
  undefined8 local_88;
  
  uVar19 = 0;
  uVar12 = uVar19;
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
    uVar12 = FUN_18041a3c0(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
    fVar23 = DAT_180b274e8;
    if (uVar12 == 0) {
      bVar5 = false;
      if (((param_4 == '\0') && (*(char *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) == '\0')) &&
         (param_6 == 0)) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) = 1;
        local_a0 = rglVarString::vftable;
        local_88 = 0;
        ppuStack_98 = (undefined **)0x0;
        local_90 = (ulonglong)local_90._4_4_ << 0x20;
        FUN_180722b50(&local_a0,0x75);
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._8_8_;
        pcVar13 = (char *)((longlong)ppuStack_98 + (local_90 & 0xffffffff));
        *(undefined8 *)pcVar13 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._0_8_;
        *(undefined8 *)(pcVar13 + 8) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._24_8_;
        *(undefined8 *)(pcVar13 + 0x10) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._16_8_;
        *(undefined8 *)(pcVar13 + 0x18) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._40_8_;
        *(undefined8 *)(pcVar13 + 0x20) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._32_8_;
        *(undefined8 *)(pcVar13 + 0x28) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._56_8_;
        *(undefined8 *)(pcVar13 + 0x30) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._48_8_;
        *(undefined8 *)(pcVar13 + 0x38) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._72_8_;
        *(undefined8 *)(pcVar13 + 0x40) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._64_8_;
        *(undefined8 *)(pcVar13 + 0x48) = uVar7;
        uVar10 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._92_4_;
        uVar9 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._88_4_;
        uVar8 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._84_4_;
        *(undefined4 *)(pcVar13 + 0x50) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._80_4_;
        *(undefined4 *)(pcVar13 + 0x54) = uVar8;
        *(undefined4 *)(pcVar13 + 0x58) = uVar9;
        *(undefined4 *)(pcVar13 + 0x5c) = uVar10;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._104_8_;
        *(undefined8 *)(pcVar13 + 0x60) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._96_8_;
        *(undefined8 *)(pcVar13 + 0x68) = uVar7;
        *(undefined4 *)(pcVar13 + 0x70) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._112_4_;
        *(undefined2 *)(pcVar13 + 0x74) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._116_2_;
        local_90 = CONCAT44(local_90._4_4_,0x75);
        puVar14 = &DAT_180a6d643;
        if ((*(longlong *)(param_1 + 0x570) != 0) &&
           (puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0x570) + 0x7a8),
           puVar2 != (undefined1 *)0x0)) {
          puVar14 = puVar2;
        }
        log_message_default(DAT_180d91db0,
                      "adding faces to this coordinates might be necessary: position %f %f %f scene : %s"
                      ,(double)*param_2,(double)param_2[1],(double)param_2[2],puVar14);
        ppuVar17 = (undefined **)&DAT_180a6d643;
        if (ppuStack_98 != (undefined **)0x0) {
          ppuVar17 = ppuStack_98;
        }
        log_message_default(DAT_180d91db0,ppuVar17);
        FUN_1807223c0(
                     "Getting nearest nav mesh for a position that is far away from nav mesh faces. Please see the engine log for exact position."
                     );
        local_a0 = rglVarString::vftable;
        if (ppuStack_98 != (undefined **)0x0) {
          FUN_18074b280();
        }
      }
      local_a0 = (undefined **)0x0;
      ppuStack_98 = (undefined **)0x0;
      local_90 = 0;
      local_88 = CONCAT44(local_88._4_4_,3);
      if ((param_5 != 0) && (0 < param_6)) {
        FUN_18041c640(&local_a0,param_5,param_5 + (longlong)param_6 * 4);
      }
      ppuVar17 = ppuStack_98;
      uVar11 = DAT_180b28950;
      lVar3 = *(longlong *)(param_1 + 0x478);
      uVar21 = *(longlong *)(param_1 + 0x480) - lVar3 >> 3;
      ppuVar16 = local_a0;
      uVar20 = uVar19;
      if (uVar21 != 0) {
        do {
          uVar4 = *(ulonglong *)(uVar20 + lVar3);
          ppuVar6 = ppuVar16;
          if (0 < *(int *)(uVar4 + 0x130)) {
            for (; ppuVar6 != ppuVar17; ppuVar6 = (undefined **)((longlong)ppuVar6 + 4)) {
              if (*(int *)ppuVar6 == *(int *)(uVar4 + 0x130)) goto LAB_18041b202;
            }
          }
          bVar1 = *(byte *)(uVar4 + 0x139);
          if ((((bVar1 & 1) != 0) && ((bVar1 & 2) == 0)) &&
             ((param_8 == '\0' || ((bVar1 & 4) == 0)))) {
            fVar22 = (float)FUN_180413ab0(uVar4,param_2);
            if (0.0 < fVar22) {
              ppuVar16 = local_a0;
              if ((!bVar5) && (fVar22 < fVar23)) goto LAB_18041b1fb;
            }
            else {
              pfVar15 = param_2;
              fVar22 = (float)FUN_180413960(uVar4);
              fVar22 = (float)((uint)(pfVar15[2] - fVar22) & uVar11);
              ppuVar16 = local_a0;
              if ((fVar22 < param_7) && ((!bVar5 || (fVar22 < fVar23)))) {
                bVar5 = true;
LAB_18041b1fb:
                ppuVar16 = local_a0;
                uVar12 = uVar4;
                fVar23 = fVar22;
              }
            }
          }
LAB_18041b202:
          uVar18 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar18;
          uVar20 = uVar20 + 8;
        } while ((ulonglong)(longlong)(int)uVar18 < uVar21);
      }
      if (ppuVar16 != (undefined **)0x0) {
        FUN_18074b280(ppuVar16);
      }
    }
  }
  return uVar12;
}



/* FUN_1804ba950 @ 0x1804ba950 */

void FUN_1804ba950(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  log_message_masked(DAT_180d91db0,param_1,param_4,param_3,"%s \r\n",param_2);
  return;
}



/* log_loading_time @ 0x180525370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_loading_time(undefined8 param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 auStack_e8 [32];
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_88 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar4 = FUN_180722ca0(&local_a8);
  iVar3 = profile_scene_vector_find(&DAT_180cff4d0,uVar4);
  if (iVar3 == -1) {
    iVar3 = profile_scene_vector_add(&DAT_180cff4d0,uVar4);
  }
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  FUN_180722ca0(&local_c8,param_1);
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0xc;
  strcpy_s(local_68,0x20,"loading_time");
  if (local_b8 == local_70) {
    if (local_b8 != 0) {
      pcVar5 = local_c0;
      do {
        cVar1 = *pcVar5;
        cVar2 = pcVar5[(longlong)local_78 - (longlong)local_c0];
        if (cVar1 != cVar2) break;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      bVar6 = cVar1 == cVar2;
      goto LAB_180525498;
    }
LAB_18052548e:
    if (local_70 == 0) {
      bVar6 = true;
      goto LAB_180525498;
    }
  }
  else if (local_b8 == 0) goto LAB_18052548e;
  bVar6 = false;
LAB_180525498:
  local_80 = rglString_base::vftable;
  if (bVar6) {
    *(double *)((longlong)iVar3 * 0x100 + 0x78 + DAT_180cff4d8) = (double)param_3;
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* log_game_locale @ 0x180526bf0 */

undefined4 log_game_locale(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 in_R9;
  undefined **local_30;
  undefined4 *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (undefined4 *)0x0;
  local_20 = 0;
  local_28 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,in_R9,0xfffffffffffffffe);
  *(undefined1 *)local_28 = 0;
  uVar1 = FUN_18074b310(local_28);
  local_18 = CONCAT44(local_18._4_4_,uVar1);
  *local_28 = DAT_180b11778;
  *(undefined2 *)(local_28 + 1) = DAT_180b1177c;
  local_20 = 5;
  puVar2 = (undefined4 *)&DAT_180a6d643;
  if (local_28 != (undefined4 *)0x0) {
    puVar2 = local_28;
  }
  log_message_default(DAT_180d91db0,"Game is using locale: %s\n",puVar2);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x78))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* FUN_180570090 @ 0x180570090 */

undefined8 *
FUN_180570090(undefined8 param_1,undefined8 *param_2,undefined4 param_3,longlong *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  double dVar3;
  
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar1 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else if ((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x2c,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_Please___also_write_the_fast_for_180b13c08._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Please___also_write_the_fast_for_180b13c08._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    uVar2 = s_Please___also_write_the_fast_for_180b13c08._24_8_;
    *(undefined8 *)(pcVar1 + 0x10) = s_Please___also_write_the_fast_for_180b13c08._16_8_;
    *(undefined8 *)(pcVar1 + 0x18) = uVar2;
    *(undefined8 *)(pcVar1 + 0x20) = s_Please___also_write_the_fast_for_180b13c08._32_8_;
    *(undefined4 *)(pcVar1 + 0x28) = s_Please___also_write_the_fast_for_180b13c08._40_4_;
    pcVar1[0x2c] = s_Please___also_write_the_fast_for_180b13c08[0x2c];
    *(undefined4 *)(param_2 + 2) = 0x2c;
  }
  else {
    dVar3 = atof(*(char **)(*param_4 + 8));
    log_remaining_dt(DAT_180da4d60,(float)dVar3,DAT_180b269a8);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b);
    uVar2 = s_Skip_forward_mission_replay_180b13c38._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Skip_forward_mission_replay_180b13c38._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_Skip_forward_mission_replay_180b13c38._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Skip_forward_mission_replay_180b13c38._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  return param_2;
}



/* log_water_strength @ 0x1805703f0 */

undefined8 *
log_water_strength(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar3 = DAT_180da4d60;
  if (((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) ||
     (*(longlong *)(DAT_180da4d60 + 0x18) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_180723470(&local_38,"Current water strength is: %.1f",
                  (double)*(float *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x4318));
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_28;
    param_2[1] = local_30;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
  }
  else {
    dVar4 = atof(*(char **)(*param_4 + 8));
    water_wave_strength_set(*(undefined8 *)(lVar3 + 0x18),(float)dVar4);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x13);
    uVar2 = s_Water_strength_set__180b13d80._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Water_strength_set__180b13d80._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(pcVar1 + 0x10) = s_Water_strength_set__180b13d80._16_4_;
    *(undefined4 *)(param_2 + 2) = 0x13;
  }
  return param_2;
}



/* log_water_amplitude @ 0x1805705f0 */

undefined8 *
log_water_amplitude(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar3 = DAT_180da4d60;
  if (((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) ||
     (*(longlong *)(DAT_180da4d60 + 0x18) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_180723470(&local_38,"Current water amplitude is: %.2f",
                  (double)*(float *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x4324));
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_28;
    param_2[1] = local_30;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
  }
  else {
    dVar4 = atof(*(char **)(*param_4 + 8));
    *(float *)(*(longlong *)(lVar3 + 0x18) + 0x4324) = (float)dVar4;
    *(undefined1 *)(*(longlong *)(lVar3 + 0x18) + 0x4389) = 1;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x14);
    uVar2 = s_Water_amplitude_set__180b13db0._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Water_amplitude_set__180b13db0._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(pcVar1 + 0x10) = s_Water_amplitude_set__180b13db0._16_4_;
    pcVar1[0x14] = s_Water_amplitude_set__180b13db0[0x14];
    *(undefined4 *)(param_2 + 2) = 0x14;
  }
  return param_2;
}



/* log_wind_speed @ 0x180570810 */

undefined8 *
log_wind_speed(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar3 = DAT_180da4d60;
  if (((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) ||
     (*(longlong *)(DAT_180da4d60 + 0x18) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_180723470(&local_38,"Current wind speed is: %.1f m/s",
                  (double)*(float *)(*(longlong *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x40ab8) +
                                    0xc));
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_28;
    param_2[1] = local_30;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
  }
  else {
    dVar4 = atof(*(char **)(*param_4 + 8));
    *(float *)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0x40ab8) + 0xc) = (float)dVar4;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0xf);
    uVar2 = s_Wind_speed_set__180b13d08._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Wind_speed_set__180b13d08._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(param_2 + 2) = 0xf;
  }
  return param_2;
}



/* log_water_wind_dependency @ 0x180570a10 */

undefined8 *
log_water_wind_dependency(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  double dVar4;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar1 = DAT_180da4d60;
  if (((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) ||
     (*(longlong *)(DAT_180da4d60 + 0x18) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar3 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar2 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_180723470(&local_38,"Current water wind dependency is: %.1f",
                  (double)*(float *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x431c));
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_28;
    param_2[1] = local_30;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
  }
  else {
    dVar4 = atof(*(char **)(*param_4 + 8));
    lVar1 = *(longlong *)(lVar1 + 0x18);
    *(float *)(lVar1 + 0x431c) = (float)dVar4;
    *(undefined1 *)(lVar1 + 0x4389) = 1;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1a);
    uVar3 = s_Water_wind_dependency_set__180b13d40._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Water_wind_dependency_set__180b13d40._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_Water_wind_dependency_set__180b13d40._16_8_;
    *(undefined2 *)(pcVar2 + 0x18) = s_Water_wind_dependency_set__180b13d40._24_2_;
    pcVar2[0x1a] = s_Water_wind_dependency_set__180b13d40[0x1a];
    *(undefined4 *)(param_2 + 2) = 0x1a;
  }
  return param_2;
}



/* log_wave_choppiness @ 0x180570c30 */

undefined8 *
log_wave_choppiness(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  double dVar4;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar1 = DAT_180da4d60;
  if ((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b,param_3,param_4,0,0xfffffffffffffffe);
    uVar3 = s_There_is_no_active_mission__180b13c78._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar2 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else if (*(longlong *)(DAT_180da4d60 + 0x18) == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x19,param_3,param_4,0,0xfffffffffffffffe);
    uVar3 = s_There_is_no_active_scene__180b13e78._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_There_is_no_active_scene__180b13e78._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_There_is_no_active_scene__180b13e78._16_8_;
    *(undefined2 *)(pcVar2 + 0x18) = s_There_is_no_active_scene__180b13e78._24_2_;
    *(undefined4 *)(param_2 + 2) = 0x19;
  }
  else if (param_4[1] - *param_4 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_180723470(&local_38,"Current wave choppiness is: %.1f",
                  (double)*(float *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x4320));
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_28;
    param_2[1] = local_30;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
  }
  else {
    dVar4 = atof(*(char **)(*param_4 + 8));
    lVar1 = *(longlong *)(lVar1 + 0x18);
    *(float *)(lVar1 + 0x4320) = (float)dVar4;
    *(undefined1 *)(lVar1 + 0x4389) = 1;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x15);
    uVar3 = s_Water_choppiness_set__180b13e38._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Water_choppiness_set__180b13e38._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined4 *)(pcVar2 + 0x10) = s_Water_choppiness_set__180b13e38._16_4_;
    *(undefined2 *)(pcVar2 + 0x14) = s_Water_choppiness_set__180b13e38._20_2_;
    *(undefined4 *)(param_2 + 2) = 0x15;
  }
  return param_2;
}



/* log_done @ 0x180570eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * log_done(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined1 *local_38;
  undefined8 *local_30;
  
  uVar1 = *DAT_180d91cf0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  FUN_180722b50(&local_60,8,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)local_58 = s_NavalDLC_180adf458._0_8_;
  local_58[8] = s_NavalDLC_180adf458[8];
  local_50 = 8;
  iVar5 = module_map_find_index(uVar1,&local_60);
  if (iVar5 != -1) {
    asset_collect_class_guids();
    puVar7 = local_38;
    if (local_38 != local_40) {
      do {
        plVar2 = *(longlong **)(puVar7 + 0x30);
        plVar6 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2);
        if (((*plVar6 == DAT_180b14840) && (plVar6[1] == DAT_180b14848)) ||
           ((plVar6 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2), *plVar6 == DAT_180ae2d70 &&
            (plVar6[1] == _DAT_180ae2d78)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((bVar4) && (*(int *)(*(longlong *)(plVar2[0x11] + 8) + 4) == iVar5)) {
          FUN_1807223c0(
                       "Official NavalDLC module should not contain particles or anim-clips. Faulty resource: %s"
                       );
        }
        puVar7 = (undefined1 *)FUN_180772760(puVar7);
      } while (puVar7 != local_40);
    }
    while (local_30 != (undefined8 *)0x0) {
      physx_callback_node_destroy_recursive(local_40,*local_30);
      puVar3 = (undefined8 *)local_30[1];
      FUN_18074b280(local_30);
      local_30 = puVar3;
    }
  }
  return "Done.";
}



/* log_memory_usage @ 0x180571060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * log_memory_usage(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  float fVar6;
  undefined1 auStack_4a8 [32];
  char *local_488;
  undefined4 local_478;
  undefined **local_470;
  undefined1 *local_468;
  undefined4 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 *local_448;
  char local_438 [512];
  char local_238 [512];
  ulonglong local_38;
  
  local_450 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_4a8;
  local_478 = 0;
  local_470 = rglVarString::vftable;
  local_458 = 0;
  local_468 = (undefined1 *)0x0;
  local_460 = 0;
  local_448 = param_2;
  uVar2 = FUN_18071eec0();
  format_byte_size(uVar2,&local_470);
  puVar5 = &DAT_180a6d643;
  if (local_468 != (undefined1 *)0x0) {
    puVar5 = local_468;
  }
  vsnprintf_format_buffer(local_438,"%s Memory Usage: %s\n","Mount and Blade II Bannerlord",puVar5);
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  local_478 = 1;
  fVar6 = (float)FUN_18071ef20();
  vsnprintf_format_buffer(local_238,"OS Free Memory: %%%.3f\n",(double)fVar6);
  local_488 = local_238;
  log_message(DAT_180d91db0,0,7,"\n\n%s\n");
  local_488 = local_438;
  log_message(DAT_180d91db0,0,7,&DAT_180ae1bb0);
  lVar1 = -1;
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_438[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  lVar1 = -1;
  if (0 < iVar3) {
    iVar3 = *(int *)(param_2 + 2) + iVar3;
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),local_438,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_2 + 2) = iVar3;
  }
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_238[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = *(int *)(param_2 + 2) + iVar3;
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),local_238,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_2 + 2) = iVar3;
  }
  local_470 = rglVarString::vftable;
  if (local_468 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}



/* log_indexed_entry @ 0x180571890 */

undefined8 *
log_indexed_entry(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *_Dst;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  
  uVar10 = 0xfffffffffffffffe;
  puVar6 = (undefined1 *)0x0;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_2 + 2) = 0;
  if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_2[1] = 0;
  }
  uVar9 = 1;
  iVar2 = (int)((*(longlong *)(DAT_180d95e80 + 0x3b8) - *(longlong *)(DAT_180d95e80 + 0x3b0)) /
               0x358);
  lVar8 = (longlong)iVar2;
  puVar4 = puVar6;
  puVar7 = puVar6;
  if (0 < iVar2) {
    do {
      lVar1 = *(longlong *)(DAT_180d95e80 + 0x3b0);
      ppuVar11 = rglVarString::vftable;
      uVar14 = 0;
      puVar12 = (undefined1 *)0x0;
      uVar13 = 0;
      _Dst = puVar6;
      if (*(int *)(puVar7 + lVar1 + 0x18) == 0) {
LAB_1805719e1:
        if (*(longlong *)(puVar7 + lVar1 + 0x10) != 0) {
          uVar13 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          uVar14 = uVar14 & 0xffffffff;
        }
      }
      else {
        iVar2 = *(int *)(puVar7 + lVar1 + 0x18) + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        uVar15 = (undefined4)(uVar14 >> 0x20);
        *_Dst = 0;
        puVar12 = _Dst;
        uVar3 = FUN_18074b310(_Dst);
        uVar14 = CONCAT44(uVar15,uVar3);
        if (*(int *)(puVar7 + lVar1 + 0x18) == 0) goto LAB_1805719e1;
        memcpy(_Dst,*(void **)(puVar7 + lVar1 + 0x10),
               (ulonglong)(*(int *)(puVar7 + lVar1 + 0x18) + 1));
        uVar13 = *(undefined4 *)(puVar7 + lVar1 + 0x18);
        uVar14 = CONCAT44(*(undefined4 *)(puVar7 + lVar1 + 0x24),(int)uVar14);
      }
      puVar5 = &DAT_180a6d643;
      if (_Dst != (undefined1 *)0x0) {
        puVar5 = _Dst;
      }
      FUN_180723470(param_2,"%d. %s\n",puVar4,puVar5,uVar9,uVar10,ppuVar11,puVar12,uVar13,uVar14);
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      puVar4 = (undefined1 *)(ulonglong)((int)puVar4 + 1);
      puVar7 = puVar7 + 0x358;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return param_2;
}



/* log_indexed_entry_2 @ 0x180571a90 */

undefined8 *
log_indexed_entry_2(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  byte *_Dst;
  byte *pbVar7;
  int iVar8;
  longlong lVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong local_res20;
  undefined **local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined1 *local_50;
  int local_48;
  
  if ((DAT_180da4d60 == 0) || (*(longlong *)(DAT_180da4d60 + 0x18) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x17,param_3,param_4,0,0xfffffffffffffffe);
    uVar5 = s_No_Mission_Scene_Found__180b14040._8_8_;
    pcVar3 = (char *)param_2[1];
    *(undefined8 *)pcVar3 = s_No_Mission_Scene_Found__180b14040._0_8_;
    *(undefined8 *)(pcVar3 + 8) = uVar5;
    *(undefined8 *)(pcVar3 + 0x10) = s_No_Mission_Scene_Found__180b14040._16_8_;
    *(undefined4 *)(param_2 + 2) = 0x17;
  }
  else {
    FUN_180722e70(&local_58,*(longlong *)(DAT_180da4d60 + 0x18) + 0x33f8);
    uVar11 = 0;
    local_78 = rglVarString::vftable;
    local_60 = 0;
    local_70 = 0;
    local_68 = 0;
    iVar4 = (int)((*(longlong *)(DAT_180d95e80 + 0x3b8) - *(longlong *)(DAT_180d95e80 + 0x3b0)) /
                 0x358);
    local_res20 = 0;
    uVar12 = uVar11;
    if (0 < iVar4) {
      do {
        _Dst = (byte *)0x0;
        lVar9 = *(longlong *)(DAT_180d95e80 + 0x3b0) + uVar11;
        if (*(int *)(lVar9 + 0x18) == 0) {
LAB_180571c15:
          iVar6 = 0;
          if ((*(longlong *)(lVar9 + 0x10) != 0) && (iVar6 = 0, _Dst != (byte *)0x0)) {
            *_Dst = 0;
          }
        }
        else {
          iVar6 = *(int *)(lVar9 + 0x18) + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = 0;
          FUN_18074b310(_Dst);
          if (*(int *)(lVar9 + 0x18) == 0) goto LAB_180571c15;
          memcpy(_Dst,*(void **)(lVar9 + 0x10),(ulonglong)(*(int *)(lVar9 + 0x18) + 1));
          iVar6 = *(int *)(lVar9 + 0x18);
        }
        if ((iVar6 == local_48) && (iVar6 != 0)) {
          pbVar7 = _Dst;
          do {
            pbVar1 = pbVar7 + ((longlong)local_50 - (longlong)_Dst);
            iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar1 != 0);
LAB_180571c69:
          if (iVar8 == 0) {
            uVar11 = local_res20;
            if (_Dst != (byte *)0x0) {
              FUN_18074b280(_Dst);
            }
            goto LAB_180571cb5;
          }
        }
        else {
          iVar8 = local_48;
          if (iVar6 == 0) goto LAB_180571c69;
        }
        if (_Dst != (byte *)0x0) {
          FUN_18074b280(_Dst);
        }
        uVar2 = (int)local_res20 + 1;
        local_res20 = (ulonglong)uVar2;
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 + 0x358;
      } while ((longlong)uVar12 < (longlong)iVar4);
      uVar11 = (ulonglong)uVar2;
    }
LAB_180571cb5:
    puVar10 = &DAT_180a6d643;
    if (local_50 != (undefined1 *)0x0) {
      puVar10 = local_50;
    }
    FUN_180723470(&local_78,"%d. %s\n",uVar11,puVar10);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_68;
    param_2[1] = local_70;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_60._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_60;
    local_68 = 0;
    local_70 = 0;
    local_60 = 0;
    local_78 = rglString_base::vftable;
    local_58 = rglVarString::vftable;
    if (local_50 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return param_2;
}



/* FUN_180575aa0 @ 0x180575aa0 */

undefined8
FUN_180575aa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  log_indexed_entry_2(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* console_set_time_of_day @ 0x180575b40 */

undefined8 console_set_time_of_day(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char *pcVar1;
  double dVar2;
  
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar1 = "Please enter a valid time between 0 - 240, enter -1 to disable!";
  }
  else {
    dVar2 = atof(*(char **)(*param_3 + 8));
    DAT_180cfa564 = (float)dVar2;
    pcVar1 = "Success!";
  }
  FUN_180722ca0(param_1,pcVar1);
  return param_1;
}



/* console_set_atmosphere_index @ 0x180575be0 */

undefined8 console_set_atmosphere_index(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  iVar2 = atoi(*(char **)(*param_3 + 8));
  if ((-1 < iVar2) && (iVar2 <= (int)((DAT_180d95e80[0x77] - DAT_180d95e80[0x76]) / 0x358))) {
    iVar2 = atoi(*(char **)(*param_3 + 8));
    lVar3 = (longlong)iVar2 * 0x358 + DAT_180d95e80[0x76];
    if (lVar3 != 0) {
      puVar1 = *(undefined1 **)(lVar3 + 0x10);
      puVar4 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar4 = puVar1;
      }
      (**(code **)(*DAT_180d95e80 + 0x10))(DAT_180d95e80,puVar4);
      pcVar5 = "Success! Next scene will be opened with the selected atmosphere.";
      goto LAB_180575ca2;
    }
  }
  pcVar5 = "Invalid Atmosphere Index!";
LAB_180575ca2:
  FUN_180722ca0(param_1,pcVar5);
  return param_1;
}



/* console_set_atmosphere_name @ 0x180575cf0 */

undefined8
console_set_atmosphere_name(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  lVar1 = FUN_1801b2550(param_1,*param_3,param_3,param_4,0,0xfffffffffffffffe);
  if (lVar1 == 0) {
    pcVar3 = "Invalid Atmosphere name!";
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar1 + 0x10) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 0x10);
    }
    (**(code **)(*DAT_180d95e80 + 0x10))(DAT_180d95e80,puVar2);
    pcVar3 = "Success! Next scene will be opened with the selected atmosphere.";
  }
  FUN_180722ca0(param_1,pcVar3);
  return param_1;
}



/* FUN_180575f10 @ 0x180575f10 */

undefined8
FUN_180575f10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  log_indexed_entry(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_180576090 @ 0x180576090 */

undefined8
FUN_180576090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  log_memory_usage(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_180576110 @ 0x180576110 */

undefined8
FUN_180576110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  uVar1 = log_done();
  FUN_180722ca0(param_1,uVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}



/* console_water_renderer_check @ 0x180576210 */

undefined8
console_water_renderer_check(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  if (((DAT_180da4d88 == '\0') || (DAT_180da4d60 == 0)) ||
     (lVar1 = *(longlong *)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x628), lVar1 == 0)) {
    pcVar2 = "No active scene with water renderer!";
  }
  else {
    *(bool *)(lVar1 + 0x668) = *(char *)(lVar1 + 0x668) == '\0';
    pcVar2 = "OK";
  }
  FUN_180722ca0(param_1,pcVar2,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_1805762b0 @ 0x1805762b0 */

undefined8 FUN_1805762b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  log_wave_choppiness(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_180576330 @ 0x180576330 */

undefined8 FUN_180576330(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  log_water_wind_dependency(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_1805763b0 @ 0x1805763b0 */

undefined8 FUN_1805763b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  log_wind_speed(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_180576430 @ 0x180576430 */

undefined8 FUN_180576430(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  log_water_amplitude(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* FUN_1805764b0 @ 0x1805764b0 */

undefined8 FUN_1805764b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  log_water_strength(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* log_loading_time_and_memory @ 0x18059ab70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void log_loading_time_and_memory(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  LARGE_INTEGER LVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  float fVar7;
  LARGE_INTEGER local_res8;
  undefined **local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  LVar3 = DAT_180d9d9e0;
  if ((longlong *)DAT_180d9d9e0.QuadPart == (longlong *)0x0) {
    QueryPerformanceCounter(&local_res8);
    LVar3 = local_res8;
  }
  DAT_180d8dcc8 = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - DAT_180d8dcc8;
  log_message_level(DAT_180d91db0,0,"loading time: %lf",DAT_180d8dcc8);
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,4,"\n\nLoading Time: %.3f secs\n",DAT_180d8dcc8);
  fVar7 = (float)FUN_18071ef20();
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,7,"\n\nWindows Free Memory: %%%.3f\n",
                (double)fVar7);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  uVar4 = FUN_18071eec0();
  format_byte_size(uVar4,&local_68);
  puVar6 = &DAT_180a6d643;
  if (local_60 != (undefined1 *)0x0) {
    puVar6 = local_60;
  }
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,7,"%s Memory Usage: %s\n\n",
                "Mount and Blade II Bannerlord",puVar6);
  lVar2 = DAT_180d9d970;
  if ((DAT_180d8dce0 != '\0') && (DAT_180d8dcc5 == '\0')) {
    DAT_180d8dcc5 = '\x01';
    lVar5 = FUN_180722e70(&local_48,DAT_180d91cf0 + 0x328);
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(lVar5 + 8);
    }
    (**(code **)(lVar2 + 0x368))(*(undefined4 *)(DAT_180d9d970 + 0x10),puVar6);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    *(undefined1 *)((longlong)plVar1 + 0xfd) = 0;
    (**(code **)(*plVar1 + 200))();
    local_res8.QuadPart = *param_1;
    *param_1 = 0;
    if ((longlong *)local_res8.QuadPart != (longlong *)0x0) {
      (**(code **)(*(longlong *)local_res8 + 0x38))();
    }
  }
  *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / (float)(int)param_1[1];
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* log_remaining_dt @ 0x1805d18d0 */

void log_remaining_dt(longlong param_1,float param_2,float param_3)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1044880);
  *(undefined1 *)(param_1 + 0x1044880) = 0;
  *(undefined1 *)(param_1 + 0x1044844) = 1;
  for (; param_3 <= param_2; param_2 = param_2 - param_3) {
    log_message_default(DAT_180d91db0,"Remaining dt : %f\n",(double)param_2);
    mission_update_water_audio(param_1,param_3);
  }
  if (DAT_180b268d0 < param_2) {
    mission_update_water_audio(param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x1044880) = uVar1;
  *(undefined1 *)(param_1 + 0x1044844) = 0;
  return;
}



/* FUN_1805f0700 @ 0x1805f0700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f0700(longlong param_1,float param_2,char param_3)

{
  int *piVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  ulonglong local_res8 [2];
  float local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_88 [8];
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x880) != 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
    FUN_1805e9190();
    fVar9 = param_2 + *(float *)(param_1 + 0x8b0);
    *(float *)(param_1 + 0x8b0) = fVar9;
    if (DAT_180b2725c < fVar9) {
      *(undefined4 *)(param_1 + 0x8b0) = 0x41400000;
    }
  }
  if (*(int *)(param_1 + 0x5f0) == 2) {
    fVar9 = atan2f((float)(*(uint *)(param_1 + 0x608) ^ DAT_180b28980),*(float *)(param_1 + 0x60c));
    FUN_180617c90(param_1 + 0x474,fVar9);
  }
  piVar1 = (int *)(param_1 + 0x568);
  if ((param_3 != '\0') || (*piVar1 != 1)) {
    uVar11 = DAT_180b272bc;
    if ((((*piVar1 == 1) &&
         ((((*(uint *)(param_1 + 0x564) & 0x800) != 0 && (*(int *)(param_1 + 0x560) == 1)) &&
          (*(longlong *)(param_1 + 0x880) != 0)))) &&
        (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) &&
       (((iVar5 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8), iVar5 == -1 ||
         (*(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50) < 0xf)) ||
        (0x16 < *(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50))))) {
      uVar11 = DAT_180b271b8;
    }
    FUN_180617b70(param_1 + 0x474,param_2,uVar11);
  }
  if (*(char *)(param_1 + 0xb64) != '\0') {
    FUN_180606ff0(param_1);
    if (((-1 < *(int *)(param_1 + 0x55c)) &&
        (lVar7 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60,
        0.0 < (float)((&DAT_180d9d9c0)[*(int *)(lVar7 + 0x35c8 + *(longlong *)(param_1 + 0xab8))] -
                     *(longlong *)(lVar7 + 0x35c0 + *(longlong *)(param_1 + 0xab8))) * DAT_180b26804
        )) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
      fVar9 = 0.0;
      plVar2 = *(longlong **)(param_1 + 0x588);
      if (plVar2 != (longlong *)0x0) {
        lVar7 = (**(code **)(*plVar2 + 0x148))(plVar2,0);
        if (lVar7 != 0) {
          lVar6 = FUN_1806150d0(lVar7);
          if (lVar6 != 0) {
            plVar2 = *(longlong **)(param_1 + 0x588);
            pcVar3 = *(code **)(*plVar2 + 0x98);
            fVar9 = *(float *)(lVar7 + 0x188);
            lVar6 = FUN_1806150d0(lVar7);
            fVar10 = (float)(*pcVar3)(plVar2,0);
            fVar9 = (*(float *)(lVar6 + 8) - fVar10) * fVar9;
            if (fVar9 <= 0.0) {
              fVar9 = 0.0;
            }
            if (*(int *)(lVar7 + 0x1f0) != -1) {
              lVar7 = FUN_1805a1360(&DAT_180da4c20,
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0));
              lVar6 = FUN_1806150d0(lVar7);
              if (lVar6 != 0) {
                fVar10 = *(float *)(lVar7 + 0x188);
                lVar7 = FUN_1806150d0(lVar7);
                fVar9 = fVar9 + fVar10 * *(float *)(lVar7 + 8);
              }
            }
          }
        }
      }
      uVar8 = *(longlong *)(param_1 + 0xab8) + 0x1043900;
      local_res8[0] = uVar8;
      iVar5 = _Mtx_lock(uVar8);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      lVar6 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
      lVar7 = *(longlong *)(param_1 + 0xab8);
      *(longlong *)(lVar6 + 0x35c0 + lVar7) =
           (&DAT_180d9d9c0)[*(int *)(lVar6 + 0x35c8 + lVar7)] - (longlong)_DAT_180b277d0;
      FUN_180611000(param_1,0xffffffff,CONCAT71((int7)((ulonglong)lVar7 >> 8),1),fVar9);
      iVar5 = _Mtx_unlock(uVar8);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        log_change_mount_rider_agent(DAT_180da11d4,1,*(undefined4 *)(param_1 + 0x10),0xffffffff,0xffffffff,
                      fVar9 + DAT_180b26ad8);
      }
    }
    if (*(int *)(param_1 + 0x560) - 3U < 2) {
      if (*(int *)(param_1 + 0x558) != -1) {
        FUN_180610ce0(param_1,0xffffffff);
      }
      FUN_1806797f0(&PTR_180ae1378,param_2,*(uint *)(param_1 + 0x564) >> 0xb & 0xffffff01,
                    *(longlong *)(param_1 + 0x20) + 8);
    }
    if ((0.0 < param_2) && (*(longlong *)(param_1 + 0x810) != 0)) {
      get_anim_clip_checked(*(undefined8 *)(param_1 + 0x588));
      spawn_water_collision_particles(param_1,param_2);
      plVar2 = *(longlong **)(param_1 + 0x588);
      uVar11 = (**(code **)(*plVar2 + 0x178))(plVar2);
      *(undefined4 *)(plVar2 + 0x16) = uVar11;
      if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x2570) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x24);
      }
    }
    cVar4 = FUN_18060bca0(param_1);
    if ((cVar4 == '\0') && (0.0 < param_2)) {
      if (*(int *)(param_1 + 0x55c) < 0) {
        cVar4 = FUN_180603a60(param_1);
        if (cVar4 == '\0') {
          *(undefined4 *)(param_1 + 0xc38) = 0xbfc90fdb;
          *(undefined4 *)(param_1 + 0xc3c) = 0x3fc90fdb;
        }
        else {
          local_res8[0] = local_res8[0] & 0xffffffff00000000;
          local_res18[0] = 0.0;
          FUN_180669510(*(undefined8 *)(param_1 + 0x588));
          fVar9 = local_res18[0] - *(float *)(param_1 + 0xc38);
          *(float *)(param_1 + 0xc38) = (fVar9 + fVar9) * param_2 + *(float *)(param_1 + 0xc38);
          fVar9 = (float)local_res8[0] - *(float *)(param_1 + 0xc3c);
          *(float *)(param_1 + 0xc3c) = (fVar9 + fVar9) * param_2 + *(float *)(param_1 + 0xc3c);
        }
      }
      else {
        FUN_1805ec1f0();
      }
      FUN_180668710(*(undefined8 *)(param_1 + 0x588),1,local_res8,local_res18,local_88,local_res20);
      *(float *)(param_1 + 0xc40) = local_res18[0] * DAT_180b276b4;
      *(float *)(param_1 + 0xc44) = (float)local_res8[0] * DAT_180b26e7c;
      if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
        if (((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) && (*piVar1 != 2)) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5b0) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4) = 0;
        }
        else {
          FUN_1805ed800(param_1,param_2);
        }
      }
      if (((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) &&
         (((*(uint *)(param_1 + 0x564) & 0x4000) != 0 && (*(int *)(param_1 + 0x560) == 1)))) {
        FUN_1805eac40(param_1);
      }
    }
  }
  return;
}



/* FUN_1805fb800 @ 0x1805fb800 */

void FUN_1805fb800(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  float fVar6;
  
  if ((((*(int *)(param_1 + 0xb00) == 1) && (-1 < *(int *)(param_1 + 0x558))) &&
      (DAT_180da11d4 != 1)) &&
     ((DAT_180da11d4 != 4 &&
      (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x878)] - *(longlong *)(param_1 + 0x870)) *
             DAT_180b26804)))) {
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      uVar5 = log_change_mount_rider_agent(DAT_180da11d4,1,*(int *)(param_1 + 0x558),0xffffffff,0xffffffff,0,
                            0xfffffffffffffffe);
      log_change_mount_rider_agent(uVar5,0,*(undefined4 *)(param_1 + 0x10),0xffffffff,0xffffffff,0);
    }
    iVar3 = *(int *)(param_1 + 0x558);
    lVar4 = *(longlong *)(param_1 + 0xab8);
    iVar2 = _Mtx_lock(param_2 + 8);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    FUN_180611000((longlong)iVar3 * 0xc60 + lVar4 + 0x2d50,0xffffffff,1,0);
    FUN_180610ce0(param_1,0xffffffff,1);
    iVar3 = _Mtx_unlock(param_2 + 8);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x8f0) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0xb00) != 1) {
    plVar1 = *(longlong **)(param_1 + 0x888);
    if ((int)plVar1[0x29f] != 8) {
      if ((int)plVar1[0x29f] != 0) {
        return;
      }
      lVar4 = *plVar1;
      if ((*(uint *)(lVar4 + 0x564) & 0x20000) == 0) {
        return;
      }
      fVar6 = (float)((&DAT_180d9d9c0)[*(int *)(lVar4 + 0x868)] - *(longlong *)(lVar4 + 0x860)) *
              DAT_180b26804;
      if (fVar6 < *(float *)(plVar1 + 0x29a) || fVar6 == *(float *)(plVar1 + 0x29a)) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x558)) {
        return;
      }
    }
  }
  if (*(int *)(param_1 + 0x560) != 1) {
    return;
  }
  iVar3 = _Mtx_lock(param_2 + 8);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_1805fb350(param_1,0);
  if ((*(int *)(param_1 + 0x558) < 0) ||
     (lVar4 = (longlong)*(int *)(param_1 + 0x558) * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50,
     *(int *)(lVar4 + 0xb00) != 0)) {
    if (*(int *)(param_1 + 0x55c) < 0) goto LAB_1805fba69;
    lVar4 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50;
  }
  FUN_1805fb350(lVar4,0);
LAB_1805fba69:
  iVar3 = _Mtx_unlock(param_2 + 8);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}



/* FUN_180601fe0 @ 0x180601fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180601fe0(longlong param_1)

{
  longlong *plVar1;
  ushort *puVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float local_res8;
  float fStackX_c;
  longlong local_c0 [2];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  
  lVar8 = *(longlong *)(param_1 + 0x20);
  uVar5 = *(uint *)(param_1 + 0x564);
  lVar9 = 0;
  uVar16 = 0;
  if ((uVar5 & 0x800) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x24c8);
    lVar11 = lVar9;
    if (lVar13 != 0) {
      lVar11 = *(longlong *)(lVar13 + 0x1d0);
    }
    cVar4 = '\0';
    cVar10 = (char)*(undefined8 *)(*(longlong *)(param_1 + 0x588) + 0x24d8);
    if (cVar10 == '\0') {
      cVar4 = (char)lVar11;
    }
    if (cVar10 == '\0' && cVar4 == '\0') {
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = -0xffffffff;
      local_c0[1] = 0x2001;
      FUN_1805ff4f0(param_1,local_c0);
      uVar5 = *(uint *)(param_1 + 0x564);
    }
  }
  if (((*(byte *)(lVar8 + 0x40) & 1) != 0) && (0.0 < *(float *)(lVar8 + 0x44))) {
    *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
  }
  fVar3 = DAT_180b2778c;
  fVar20 = DAT_180b26ad8;
  if (((uVar5 >> 8 & 1) != 0) && (*(int *)(param_1 + 0x55c) < 0)) {
    plVar1 = (longlong *)(param_1 + 0x5e8);
    if (*plVar1 == 0) {
      uVar5 = uVar16;
      if (*(char *)(lVar8 + 0xd4) == '\x02') {
        uVar5 = *(uint *)(*(longlong *)(lVar8 + 0xc0) + 0x18);
      }
      if ((uVar5 & 0x40) != 0) {
        lVar13 = *(longlong *)(lVar8 + 0xc0);
        lVar11 = lVar9;
        if (lVar13 != 0) {
          lVar11 = *(longlong *)(lVar13 + 0x10);
        }
        if (((*(float *)(lVar11 + 0x88) <= 0.0 && *(float *)(lVar11 + 0x88) != 0.0) &&
            (DAT_180b26ad8 < *(float *)(lVar8 + 0xb8))) && (*(int *)(param_1 + 0x560) == 1)) {
          lVar11 = lVar9;
          if (lVar13 != 0) {
            lVar11 = *(longlong *)(lVar13 + 0x10);
          }
          smart_ptr_assign_addref(plVar1,lVar11);
          *(longlong *)(param_1 + 0x5a0) =
               (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] - (longlong)fVar3;
          if (((*(int *)(param_1 + 0x568) != 1) &&
              (((*(byte *)(param_1 + 0x4a0) & 1) != 0 || (0.0 < *(float *)(param_1 + 0x4a8))))) &&
             (lVar13 = *plVar1, uVar17 = FUN_1809dd4e0(),
             (float)((ulonglong)uVar17 >> 0x20) * *(float *)(lVar13 + 0x84) -
             (float)uVar17 * *(float *)(lVar13 + 0x80) < 0.0)) {
            *(undefined1 *)(param_1 + 0x5e0) = 1;
          }
        }
      }
      if (*plVar1 == 0) {
        if ((((*(byte *)(lVar8 + 0x40) & 1) != 0) && (*(int *)(param_1 + 0x560) == 1)) &&
           (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] -
                         *(longlong *)(param_1 + 0x5a0)) * DAT_180b26804)) {
          uVar17 = FUN_180611c00(param_1);
          smart_ptr_assign_addref(plVar1,uVar17);
          if (*plVar1 == 0) {
            uVar5 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
            uVar5 = uVar5 ^ uVar5 >> 0x11;
            uVar5 = uVar5 ^ uVar5 << 5;
            *(uint *)(param_1 + 0x918) = uVar5;
            *(longlong *)(param_1 + 0x5a0) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] -
                 (longlong)(DAT_180b27774 - (float)(uVar5 - 1) * _DAT_180b267f4);
          }
          else {
            *(longlong *)(param_1 + 0x5a0) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] - (longlong)fVar3;
            if ((*(int *)(param_1 + 0x568) != 1) &&
               ((((*(byte *)(param_1 + 0x4a0) & 1) != 0 || (0.0 < *(float *)(param_1 + 0x4a8))) &&
                (lVar9 = *plVar1, uVar17 = FUN_1809dd4e0(),
                (float)((ulonglong)uVar17 >> 0x20) * *(float *)(lVar9 + 0x84) -
                (float)uVar17 * *(float *)(lVar9 + 0x80) < 0.0)))) {
              *(undefined1 *)(param_1 + 0x5e0) = 1;
            }
          }
        }
        goto LAB_180602408;
      }
    }
    uVar5 = uVar16;
    if (*(char *)(lVar8 + 0xd4) == '\x02') {
      uVar5 = *(uint *)(*(longlong *)(lVar8 + 0xc0) + 0x18);
    }
    if ((uVar5 & 0x40) != 0) {
      if (*(longlong *)(lVar8 + 0xc0) != 0) {
        lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      }
      if ((*(float *)(lVar9 + 0x88) <= 0.0 && *(float *)(lVar9 + 0x88) != 0.0) &&
         (fVar20 < *(float *)(lVar8 + 0xb8))) goto LAB_180602408;
    }
    if (*(int *)(param_1 + 0x560) == 1) {
      uVar17 = FUN_180611c00(param_1);
      smart_ptr_assign_addref(plVar1,uVar17);
      if (*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) ==
          *(int *)(*(longlong *)(param_1 + 0x590) + 0x178)) {
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = -0x100000000;
        local_c0[1] = 0x28;
        FUN_1805ff4f0(param_1,local_c0);
      }
    }
  }
LAB_180602408:
  if (((*(char *)(param_1 + 0x5e0) != '\0') && ((*(byte *)(param_1 + 0x4a0) & 1) == 0)) &&
     (*(float *)(param_1 + 0x4a8) <= 0.0)) {
    *(undefined1 *)(param_1 + 0x5e0) = 0;
  }
  cVar4 = FUN_180603a60(param_1);
  if (cVar4 != '\0') {
    uVar17 = *(undefined8 *)(*(longlong *)(param_1 + 0x5e8) + 0x80);
    fStackX_c = (float)((ulonglong)uVar17 >> 0x20);
    local_res8 = (float)uVar17;
    fVar19 = fStackX_c * fStackX_c + local_res8 * local_res8;
    auVar18 = rsqrtss(ZEXT416((uint)(local_res8 * local_res8)),ZEXT416((uint)fVar19));
    fVar20 = auVar18._0_4_;
    fVar20 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar19 * fVar20 * fVar20);
    uVar17 = FUN_1809dd4e0();
    if (DAT_180b26db4 <
        fStackX_c * fVar20 * (float)((ulonglong)uVar17 >> 0x20) -
        (float)uVar17 * local_res8 * fVar20) {
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x178) << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
    }
  }
  if (((*(longlong *)(param_1 + 0x5e8) != 0) &&
      (iVar6 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470), iVar6 != -1)) &&
     (*(int *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50) == 0x18)) {
    plVar1 = *(longlong **)(param_1 + 0x5e8);
    *(undefined8 *)(param_1 + 0x5e8) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    FUN_18067aab0(lVar8);
  }
  uVar5 = *(uint *)(param_1 + 0x49c);
  if (((uVar5 & 4) != 0) && ((*(byte *)(param_1 + 0x564) & 4) != 0)) {
    if (-1 < *(int *)(param_1 + 0x558)) {
      iVar6 = *(int *)(*(longlong *)
                        ((longlong)*(int *)(param_1 + 0x558) * 0xc60 + 0x32d8 +
                        *(longlong *)(param_1 + 0xab8)) + 0x2470);
      if (iVar6 != -1) {
        uVar16 = *(uint *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50);
      }
      if (uVar16 == 0x25) goto LAB_180602642;
    }
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x1a4) << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
      uVar5 = *(uint *)(param_1 + 0x49c);
    }
  }
LAB_180602642:
  lVar9 = DAT_180da4e50;
  if ((((((uVar5 & 1) != 0) && (*(int *)(param_1 + 0x560) == 1)) &&
       (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] - *(longlong *)(param_1 + 0x860))
              * DAT_180b26804)) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) &&
     (-1 < *(int *)(param_1 + 0x55c))) {
    lVar11 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    lVar13 = *(longlong *)(param_1 + 0xab8);
    if (((*(int *)(lVar11 + 0x32a8 + lVar13) == *(int *)(param_1 + 0x10)) &&
        (lVar12 = *(longlong *)(lVar11 + 0x2d70 + lVar13), fVar20 = *(float *)(lVar12 + 0x20),
        fVar19 = *(float *)(lVar12 + 0x1c), fVar19 * fVar19 + fVar20 * fVar20 < DAT_180b26b00)) &&
       ((iVar6 = *(int *)(*(longlong *)(lVar11 + 0x32d8 + lVar13) + 0x2470), iVar6 == -1 ||
        (*(int *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50) != 0x2f)))) {
      lVar12 = lVar13 + 0x2d50 + lVar11;
      uVar17 = FUN_1809dd4e0();
      fVar20 = (float)((ulonglong)uVar17 >> 0x20);
      uVar5 = FUN_180634310(*(undefined8 *)(param_1 + 0x590),1,0,
                            0.0 < ((float)uVar17 * DAT_180b267d0 - fVar20 * DAT_180b26e1c) *
                                  *(float *)(param_1 + 0x474) -
                                  (fVar20 * DAT_180b267d0 + (float)uVar17 * DAT_180b26e1c) *
                                  *(float *)(param_1 + 0x478),
                            *(undefined4 *)(*(longlong *)(lVar11 + 0x32e0 + lVar13) + 0x20));
      lVar8 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                            uVar5);
      lVar9 = FUN_1806150d0(lVar8);
      fVar20 = *(float *)(lVar8 + 0x188) * *(float *)(lVar9 + 8);
      *(longlong *)(param_1 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
           (longlong)(*(float *)(lVar8 + 0x188) * fVar3);
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)uVar5 << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = -0xffffffff;
      local_c0[1] = 0x2021;
      FUN_1805ff4f0(param_1,local_c0);
      *(undefined4 *)(lVar12 + 0x4a0) = 0;
      *(undefined **)(lVar12 + 0x4a4) = PTR_180ae1378;
      FUN_180610ce0(lVar12,0xffffffff,1);
      local_c0[0] = 0;
      uStack_a8 = (undefined4)_DAT_180b00a80;
      uStack_a4 = (undefined4)((ulonglong)_DAT_180b00a80 >> 0x20);
      uStack_a0 = (undefined4)_UNK_180b00a88;
      local_9c = (undefined4)((ulonglong)_UNK_180b00a88 >> 0x20);
      local_98 = DAT_180ae2660;
      uStack_94 = DAT_180ae2664;
      uStack_90 = DAT_180ae2668;
      uStack_8c = _UNK_180ae266c;
      local_c0[1] = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      local_88 = DAT_180b08a78;
      local_80 = 0;
      FUN_180601dd0(lVar12,0,local_c0);
      *(longlong *)(lVar12 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(lVar12 + 0x868)] -
           (longlong)(*(float *)(lVar8 + 0x188) * fVar3 - DAT_180b27510);
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        uVar17 = log_change_mount_rider_agent(DAT_180da11d4,1,*(undefined4 *)(param_1 + 0x10),0xffffffff,uVar5,
                               fVar20);
        log_change_mount_rider_agent(uVar17,0,*(undefined4 *)(param_1 + 0x55c),0xffffffff,0xffffffff,0);
      }
      FUN_180611000(param_1,0xffffffff,1,fVar20);
      FUN_180614230(param_1);
      uVar5 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar5 = uVar5 >> 0x11 ^ uVar5;
      DAT_180d00908 = uVar5 << 5 ^ uVar5;
      *(float *)(*(longlong *)(lVar12 + 0x888) + 0x14d0) =
           (float)(DAT_180d00908 - 1) * _DAT_180b267c0 + DAT_180b27354;
      puVar2 = (ushort *)(*(longlong *)(lVar12 + 0x888) + 0x138);
      *puVar2 = *puVar2 | 0x800;
      *(undefined4 *)(*(longlong *)(lVar12 + 0x908) + 0xcc) =
           *(undefined4 *)(*(longlong *)(lVar12 + 0x888) + 0x14f8);
      return;
    }
  }
  if (((((uVar5 & 2) != 0) && (*(int *)(param_1 + 0x55c) == -1)) && (*(int *)(param_1 + 0x560) == 1)
      ) && (((0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
                           *(longlong *)(param_1 + 0x860)) * DAT_180b26804 &&
             ((*(byte *)(lVar8 + 0x40) & 3) != 0)) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))
            ))) {
    if (*(int *)(param_1 + 0x568) == 2) {
      iVar6 = *(int *)(param_1 + 0x498);
    }
    else {
      iVar6 = FUN_1805e9a50(param_1);
    }
    if (-1 < iVar6) {
      lVar8 = *(longlong *)(param_1 + 0xab8);
      lVar13 = lVar8 + 0x2d50 + (longlong)iVar6 * 0xc60;
      if ((((*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) == -1) &&
           (*(int *)(lVar13 + 0x558) == -1)) &&
          (((*(byte *)(lVar13 + 0x564) & 1) != 0 &&
           ((*(int *)(lVar13 + 0x560) == 1 && (*(int *)(lVar13 + 0x8f0) == 0)))))) &&
         ((iVar15 = *(int *)(*(longlong *)(lVar13 + 0x588) + 0x2470), iVar15 == -1 ||
          (*(int *)((longlong)iVar15 * 0x68 + 0x58 + lVar9) != 0x2f)))) {
        iVar15 = *(int *)(lVar8 + 0x62da44);
        for (iVar7 = FUN_18059bc10(lVar8 + 0x2d50); iVar7 < iVar15;
            iVar7 = (int)*(short *)(lVar8 + 0x62ca50 + (longlong)iVar7 * 2)) {
          if (*(int *)((longlong)iVar7 * 0xc60 + 0x32ac + lVar8) == iVar6) {
            return;
          }
        }
        FUN_180610ce0(lVar13,*(undefined4 *)(param_1 + 0x10),1);
        lVar8 = *(longlong *)(lVar13 + 0x20);
        uVar17 = FUN_1809dd4e0();
        fVar20 = (float)((ulonglong)uVar17 >> 0x20);
        if (((*(float *)(lVar8 + 0x24) == 0.0) && (*(float *)(lVar8 + 0x28) == 0.0)) &&
           (*(float *)(lVar8 + 0x2c) == 0.0)) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        uVar5 = FUN_180634310(*(undefined8 *)(param_1 + 0x590),0,uVar14,
                              (fVar20 * DAT_180b275b4 - (float)uVar17 * DAT_180b26e1c) *
                              (*(float *)(*(longlong *)(param_1 + 0x20) + 0x10) -
                              *(float *)(lVar8 + 0x10)) +
                              ((float)uVar17 * DAT_180b267d0 - fVar20 * DAT_180b26e1c) *
                              (*(float *)(*(longlong *)(param_1 + 0x20) + 0xc) -
                              *(float *)(lVar8 + 0xc)) <= 0.0,
                              *(undefined4 *)(*(longlong *)(lVar13 + 0x590) + 0x20));
        lVar8 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                              uVar5);
        lVar9 = FUN_1806150d0(lVar8);
        fVar20 = *(float *)(lVar9 + 0xc) * *(float *)(lVar8 + 0x188);
        FUN_180611000(param_1,iVar6,1,fVar20);
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          uVar17 = log_change_mount_rider_agent(DAT_180da11d4 - 2U,1,*(undefined4 *)(param_1 + 0x10),
                                 *(undefined4 *)(param_1 + 0x55c),uVar5,fVar20);
          log_change_mount_rider_agent(uVar17,0,*(undefined4 *)(param_1 + 0x55c),*(undefined4 *)(param_1 + 0x10),
                        0xffffffff,0);
        }
        FUN_180614230(param_1);
        *(longlong *)(param_1 + 0x860) =
             (&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
             (longlong)(*(float *)(lVar8 + 0x188) * fVar3);
        local_c0[1] = 0;
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = (ulonglong)uVar5 << 0x20;
        FUN_1805ff4f0(param_1,local_c0);
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = -0xffffffff;
        local_c0[1] = 0x2021;
        FUN_1805ff4f0(param_1,local_c0);
      }
    }
  }
  return;
}



/* log_animation_layer_weights @ 0x1806670a0 */

void log_animation_layer_weights(longlong param_1)

{
  undefined1 *puVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  plVar2 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"layer 0 anim weight:");
  plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,*(undefined4 *)(param_1 + 0x12a4));
  (**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180af3720);
  iVar5 = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x120)) {
    puVar4 = (undefined4 *)(param_1 + 0x150);
    do {
      plVar2 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"layer");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x50))(plVar2,iVar6);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180ae19ec);
      if (*(longlong *)(puVar4 + -10) == 0) {
        puVar3 = &DAT_180aee4e4;
      }
      else {
        puVar1 = *(undefined1 **)(*(longlong *)(puVar4 + -10) + 0x18);
        puVar3 = &DAT_180a6d643;
        if (puVar1 != (undefined1 *)0x0) {
          puVar3 = puVar1;
        }
      }
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,puVar3);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"progress:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,puVar4[-8]);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"speed:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,*puVar4);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"weight:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,puVar4[-7]);
      (**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180af3720);
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 0x12;
    } while (iVar6 < *(int *)(param_1 + 0x120));
  }
  plVar2 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"layer 1 anim weight:");
  plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,*(undefined4 *)(param_1 + 0x2454));
  (**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180af3720);
  if (0 < *(int *)(param_1 + 0x12d0)) {
    puVar4 = (undefined4 *)(param_1 + 0x1300);
    do {
      plVar2 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"layer");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x50))(plVar2,iVar5);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180ae19ec);
      if (*(longlong *)(puVar4 + -10) == 0) {
        puVar3 = &DAT_180aee4e4;
      }
      else {
        puVar1 = *(undefined1 **)(*(longlong *)(puVar4 + -10) + 0x18);
        puVar3 = &DAT_180a6d643;
        if (puVar1 != (undefined1 *)0x0) {
          puVar3 = puVar1;
        }
      }
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,puVar3);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"progress:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,puVar4[-8]);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"speed:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,*puVar4);
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x70))(plVar2,"weight:");
      plVar2 = (longlong *)(**(code **)(*plVar2 + 0x28))(plVar2,puVar4[-7]);
      (**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180af3720);
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x12;
    } while (iVar5 < *(int *)(param_1 + 0x12d0));
  }
  return;
}



/* FUN_18067c280 @ 0x18067c280 */

void FUN_18067c280(longlong param_1,longlong param_2,undefined2 param_3,undefined2 param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (0x3f7f < *(int *)(param_1 + 0xb88)) {
    log_scene_intersection_error();
    return;
  }
  uVar6 = *(undefined8 *)(param_2 + 0x1c);
  uVar7 = *(undefined8 *)(param_2 + 0x24);
  uVar8 = *(undefined8 *)(param_2 + 0x2c);
  uVar9 = *(undefined8 *)(param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  LOCK();
  puVar1 = (uint *)(param_1 + 0xb88);
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar10 = uVar5 >> 6;
  if (*(longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8) == 0) {
    lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1900,8);
    plVar3 = (longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8);
    LOCK();
    bVar13 = *plVar3 == 0;
    if (bVar13) {
      *plVar3 = lVar11;
    }
    UNLOCK();
    if ((!bVar13) && (lVar11 != 0)) {
      FUN_18074b280();
    }
  }
  lVar11 = *(longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8);
  lVar12 = (ulonglong)(uVar5 + uVar10 * -0x40) * 100;
  *(undefined8 *)(lVar11 + lVar12) = uVar6;
  ((undefined8 *)(lVar11 + lVar12))[1] = uVar7;
  puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar12);
  *puVar2 = uVar8;
  puVar2[1] = uVar9;
  puVar2 = (undefined8 *)(lVar11 + 0x20 + lVar12);
  *puVar2 = uVar8;
  puVar2[1] = uVar9;
  puVar2 = (undefined8 *)(lVar11 + 0x30 + lVar12);
  *puVar2 = CONCAT26(param_4,CONCAT24(param_3,uVar4));
  puVar2[1] = uStack_40;
  puVar2 = (undefined8 *)(lVar11 + 0x40 + lVar12);
  *puVar2 = local_38;
  puVar2[1] = uStack_30;
  puVar2 = (undefined8 *)(lVar11 + 0x50 + lVar12);
  *puVar2 = local_28;
  puVar2[1] = uStack_20;
  *(undefined4 *)(lVar11 + 0x60 + lVar12) = local_18;
  return;
}



/* FUN_180686a20 @ 0x180686a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_180686a20(longlong param_1,int param_2,longlong param_3,undefined1 param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  ulonglong uVar15;
  float *pfVar16;
  undefined8 uVar17;
  longlong lVar18;
  byte bVar19;
  uint uVar20;
  uint *puVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  longlong *plVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined1 auStack_558 [32];
  char *local_538;
  longlong *local_530;
  float local_528;
  char local_520;
  int local_518;
  undefined1 local_514;
  undefined8 local_510;
  float local_508;
  undefined4 local_504;
  undefined8 local_500;
  float local_4f8;
  undefined4 local_4f4;
  float local_4e8;
  float fStack_4e4;
  float fStack_4e0;
  undefined4 uStack_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  undefined4 local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  undefined4 local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  undefined4 local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int local_494;
  ulonglong local_490;
  undefined4 local_488;
  undefined4 local_484;
  float local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  char local_470;
  undefined4 local_46f;
  undefined4 local_468;
  int local_464;
  ulonglong local_460;
  undefined4 local_458;
  undefined4 local_454;
  float local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  char local_440;
  undefined4 local_43f;
  undefined4 local_438;
  undefined4 local_434;
  undefined8 local_430;
  float local_428;
  undefined4 local_424;
  undefined4 local_420;
  float local_41c;
  float local_418;
  undefined4 local_414;
  char local_410;
  undefined1 local_40f;
  undefined2 local_40e;
  undefined1 local_40c;
  int local_408;
  int local_404;
  ulonglong local_400;
  float local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  char local_3e0;
  undefined4 local_3df;
  undefined4 local_3d8;
  int local_3d4;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined8 local_3c4;
  undefined8 uStack_3bc;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined1 local_3ac;
  int local_3a8 [2];
  ulonglong local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 local_384;
  char local_380;
  undefined4 local_37f;
  int local_378 [4];
  undefined8 local_368;
  undefined8 uStack_360;
  undefined4 local_358;
  undefined4 local_354;
  undefined1 local_350;
  undefined4 local_34f;
  int local_348;
  undefined4 local_344;
  ulonglong local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 local_324;
  char local_320;
  undefined4 local_31f;
  undefined4 local_318;
  int local_314;
  ulonglong local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  char local_2f0;
  undefined4 local_2ef;
  undefined4 local_2e8;
  undefined4 local_2e4;
  ulonglong local_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  char local_2c0;
  undefined4 local_2bf;
  undefined4 local_2b8;
  int local_2b4;
  ulonglong local_2b0;
  undefined4 local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  char local_290;
  undefined4 local_28f;
  undefined4 local_288;
  undefined4 local_284;
  ulonglong local_280;
  undefined4 local_278;
  float local_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  char local_260;
  undefined4 local_25f;
  undefined4 local_258;
  undefined4 local_254;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230;
  undefined4 local_22f;
  undefined4 local_228;
  int local_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined2 local_200;
  undefined4 local_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  uint uStack_1bc;
  uint local_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  uint uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  uint uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_558;
  lVar18 = *(longlong *)(param_1 + 0x128);
  lVar12 = 0;
  uVar23 = *(uint *)(lVar18 + 0x564) & 0x4000;
  if (uVar23 != 0) {
    lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0xad8) + 0xee8);
  }
  if (lVar12 == 0) {
    uVar20 = *(uint *)(*(longlong *)(lVar18 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar20 = *(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar12 + 0xd0)
                      );
  }
  cVar8 = false;
  plVar25 = (longlong *)((longlong)(int)uVar20 * 0x170 + DAT_180da4ce0);
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    lVar14 = 1;
  }
  else {
    lVar14 = 0;
  }
  cVar9 = (char)lVar14;
  local_500 = lVar14 << 0x1f;
  local_518 = param_2;
  local_514 = param_4;
  local_510 = plVar25;
  switch(*(undefined4 *)(param_3 + 0x4c)) {
  case 0:
  case 1:
    if (uVar23 == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,*(undefined4 *)(param_3 + 0x4c));
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    piVar13 = (int *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      return '\0';
    }
    if (piVar13 == (int *)0x0) {
      return '\0';
    }
    if (*piVar13 != *(int *)(param_3 + 0x50)) {
      return '\0';
    }
    if (piVar13[7] == -1) {
      return '\0';
    }
    *(int *)(param_1 + 0x48) = *(int *)(param_3 + 0x50);
    if ((cVar9 == '\0') || (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) == 2)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    local_538 = (char *)CONCAT71(local_538._1_7_,uVar6);
    cVar8 = FUN_1806935b0(param_1 + 0x130,local_518,piVar13,*(int *)(param_3 + 0x4c) == 1);
    if (cVar8 == '\0') {
      return '\0';
    }
    if (cVar9 == '\0') {
      *(int **)(param_1 + 0x278) = piVar13;
      *(undefined4 *)(param_1 + 0x2a4) = 0;
    }
    break;
  case 2:
  case 3:
  case 4:
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      return '\0';
    }
    if ((*(uint *)(lVar18 + 0x564) & 0x4000) == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,*(undefined4 *)(param_3 + 0x4c));
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    local_538 = (char *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
    if (local_538 == (char *)0x0) {
      return '\0';
    }
    iVar10 = *(int *)(param_3 + 0x4c);
    if (iVar10 == 3) {
      iVar11 = *(int *)(local_538 + 0x34);
    }
    else {
      iVar11 = *(int *)(local_538 + 0x30);
    }
    if (iVar11 == -1) {
      return '\0';
    }
    local_528 = (float)CONCAT31(local_528._1_3_,cVar9);
    local_530 = local_510;
    cVar8 = FUN_180693ac0(param_1 + 0x130,local_518,iVar10 == 3,iVar10 == 4);
    uVar5 = _UNK_180b28b0c;
    uVar4 = _UNK_180b28b08;
    uVar1 = _UNK_180b28b04;
    uVar29 = _DAT_180b28b00;
    if (cVar8 == '\0') {
      return '\0';
    }
    if (cVar9 == '\0') {
      *(undefined4 *)(param_1 + 0xd8) = _DAT_180b28b00;
      *(undefined4 *)(param_1 + 0xdc) = uVar1;
      *(undefined4 *)(param_1 + 0xe0) = uVar4;
      *(undefined4 *)(param_1 + 0xe4) = uVar5;
      *(undefined4 *)(param_1 + 0x54) = 0xffff;
      *(undefined4 *)(param_1 + 0xe8) = uVar29;
      *(undefined4 *)(param_1 + 0xec) = uVar1;
      *(undefined4 *)(param_1 + 0xf0) = uVar4;
      *(undefined4 *)(param_1 + 0xf4) = uVar5;
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf800000;
      *(undefined1 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
      *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
      *(undefined1 *)(param_1 + 0xf8) = 0xff;
      if ((*(int *)(param_3 + 0x4c) != 4) && (*(int *)(*(longlong *)(param_1 + 0x128) + 0x55c) < 0))
      {
        *(undefined4 *)(param_1 + 0x44) = DAT_180da5138;
        *(undefined1 *)(param_1 + 0x57) = 1;
      }
    }
    break;
  case 5:
    if (uVar23 == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,5);
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    lVar18 = FUN_180682750(param_1,*(undefined4 *)(param_3 + 0x50));
    if (lVar18 == 0) {
      return '\0';
    }
    if (*(int *)(lVar18 + 0xc) == -1) {
      return '\0';
    }
    cVar8 = FUN_180688be0(param_1,lVar18);
    if (cVar8 == '\0') {
      return '\0';
    }
    *(longlong *)(param_1 + 0x280) = lVar18;
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    break;
  case 6:
    cVar8 = '\0';
    iVar10 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0x2470 +
                     (longlong)param_2 * 0x48);
    if (iVar10 == -1) {
      bVar19 = 0xff;
    }
    else {
      bVar19 = *(byte *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    }
    local_368 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
    uStack_360 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
    local_354 = DAT_180b26c00;
    local_34f = 0x10000;
    local_378[1] = 0xffffffff;
    local_358 = DAT_180b27614;
    if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      local_350 = 1;
    }
    else {
      local_350 = 0;
    }
    local_378[0] = param_2;
    if ((bVar19 & 0xfd) == 0) {
      local_378[2] = 0x200a;
      local_378[3] = 0;
LAB_18068777c:
      cVar8 = FUN_1805ff4f0(*(longlong *)(param_1 + 0x1e8),local_378);
      if (cVar8 != '\0') {
        *(undefined4 *)(param_1 + 500) = 0;
      }
    }
    else if ((byte)(bVar19 - 3) < 2) {
      local_378[2] = 0x203c;
      local_378[3] = 0;
      goto LAB_18068777c;
    }
    if (cVar8 == '\0') {
      return '\0';
    }
    *(undefined8 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x288) = 0;
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      *(longlong *)(param_1 + 0x218) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)DAT_180b2777c;
    }
    break;
  case 7:
    iVar10 = *(int *)(*(longlong *)(lVar18 + 0x588) + 0x2470 + (longlong)param_2 * 0x48);
    if (iVar10 == -1) {
      cVar8 = -1;
    }
    else {
      cVar8 = *(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    }
    local_398 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
    uStack_390 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
    local_384 = DAT_180b26c00;
    local_37f = 0x10000;
    local_3a8[1] = 0xffffffff;
    local_388 = DAT_180b27614;
    if (cVar8 == '\x05') {
      local_3a0 = local_500 | 0x200e;
    }
    else {
      if (cVar8 != '\x06') {
        return '\0';
      }
      if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x230)] - *(longlong *)(param_1 + 0x228)) *
          DAT_180b26804 < 0.0) {
        return '\0';
      }
      local_3a0 = local_500 | 0x200f;
    }
    local_3a8[0] = param_2;
    local_380 = cVar9;
    cVar8 = FUN_1805ff4f0(lVar18,local_3a8);
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if ((*(byte *)(plVar25 + 0x28) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x29c) < 4) && (cVar9 == '\0')) {
        local_200 = 0xff;
        local_228 = 0;
        local_224 = *(uint *)(param_1 + 0x29c) + 4;
        local_1fc = 0;
        local_220 = DAT_180ae2660;
        uStack_21c = DAT_180ae2664;
        uStack_218 = DAT_180ae2668;
        uStack_214 = _UNK_180ae266c;
        local_210 = DAT_180ae2660;
        uStack_20c = DAT_180ae2664;
        uStack_208 = DAT_180ae2668;
        uStack_204 = _UNK_180ae266c;
        FUN_180686590(param_1,&local_228);
      }
      lVar18 = FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
      iVar10 = local_518;
      if ((lVar18 != 0) && (*(int *)(lVar18 + 0x1c) != -1)) {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
        iVar11 = (int)plVar2[(longlong)local_518 * 9 + 0x48e];
        local_510 = (longlong *)CONCAT44(local_510._4_4_,iVar11);
        if ((cVar9 == '\0') ||
           ((iVar11 != -1 && (*(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)))) {
          fVar30 = (float)(**(code **)(*plVar2 + 0x98))(plVar2,local_518);
        }
        else {
          lVar14 = FUN_1805a1360(&DAT_180da4c20,(int)plVar2[0x18],*(undefined4 *)(lVar18 + 0x34));
          fVar30 = (*(float *)(lVar14 + 0x188) - *(float *)(lVar14 + 0x1e8)) /
                   *(float *)(lVar14 + 0x188);
        }
        fVar27 = DAT_180b26e1c;
        local_528 = DAT_180b26e1c;
        local_530 = (longlong *)CONCAT44(local_530._4_4_,fVar30);
        local_538 = (char *)CONCAT71(local_538._1_7_,(int)local_510 == *(int *)(lVar18 + 0x30));
        local_520 = cVar9;
        cVar8 = FUN_180694790(param_1 + 0x130,iVar10,lVar18,plVar25);
        if ((((cVar8 != '\0') && (lVar12 != 0)) && (0 < *(int *)(lVar12 + 0x30))) &&
           (((*(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 +
                       *(longlong *)(lVar12 + 0xd0)) >> 9 & 1) == 0 || (0 < *(short *)(lVar12 + 8)))
           )) {
          puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                            *(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
          do {
            LOCK();
            uVar23 = *puVar21;
            *puVar21 = *puVar21 | 1;
            UNLOCK();
          } while ((uVar23 & 1) != 0);
          local_198 = *(undefined8 *)(puVar21 + 1);
          uStack_190 = *(undefined8 *)(puVar21 + 3);
          fVar30 = (float)puVar21[5];
          fVar28 = (float)puVar21[6];
          fVar3 = (float)puVar21[7];
          uStack_17c = puVar21[8];
          *puVar21 = 0;
          lVar18 = *(longlong *)(param_1 + 0x128);
          local_4cc = 0x7f7fffff;
          fVar27 = fVar27 / *(float *)(*(longlong *)(lVar18 + 0x880) + 0x8d0);
          lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
          local_4d8 = fVar27 * *(float *)(param_3 + 0x54);
          local_4d4 = fVar27 * *(float *)(param_3 + 0x58);
          local_4d0 = fVar27 * *(float *)(param_3 + 0x5c);
          local_188 = fVar30;
          fStack_184 = fVar28;
          fStack_180 = fVar3;
          local_118 = local_198;
          uStack_110 = uStack_190;
          local_108 = fVar30;
          fStack_104 = fVar28;
          fStack_100 = fVar3;
          uStack_fc = uStack_17c;
          pfVar16 = (float *)FUN_1801f0cb0(&local_198,local_128,&local_4d8);
          local_4f4 = 0x7f7fffff;
          local_4f8 = (fVar3 + pfVar16[2]) * *(float *)(lVar12 + 0x98) + *(float *)(lVar12 + 0xa8);
          local_500 = CONCAT44((fVar28 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                               (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) +
                               *(float *)(lVar12 + 0xa4),
                               (fVar28 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                               (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) +
                               *(float *)(lVar12 + 0xa0));
          if (*(char *)(param_3 + 0x80) == -1) {
            (**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))(*(longlong **)(lVar18 + 0x588),1)
            ;
            FUN_1805f5030(lVar18);
          }
          else {
            iVar10 = *(int *)(param_3 + 0x7c);
            lVar12 = *(longlong *)(param_1 + 0x120);
            if (((-1 < iVar10) && (iVar10 < *(int *)(lVar12 + 0x62da44))) &&
               ((-1 < *(short *)(lVar12 + 0x62ca50 + (longlong)iVar10 * 2) &&
                ((lVar12 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar12), lVar12 != 0 &&
                 (*(char *)(lVar12 + 0x8ce) != '\0')))))) {
              local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))
                                           (*(longlong **)(lVar18 + 0x588),1);
              local_528 = local_528 * DAT_180b26d1c;
              local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
              local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
              FUN_1805f3f20(lVar18,0x80,&local_500);
            }
          }
        }
      }
      if (*(int *)(param_3 + 0x4c) != 8) {
        iVar10 = *(int *)(param_3 + 0x7c);
        lVar18 = *(longlong *)(param_1 + 0x120);
        if (((-1 < iVar10) && (iVar10 < *(int *)(lVar18 + 0x62da44))) &&
           (-1 < *(short *)(lVar18 + 0x62ca50 + (longlong)iVar10 * 2))) {
          lVar12 = lVar18 + 0x2d50 + (longlong)iVar10 * 0xc60;
          FUN_180689850(lVar18,lVar12,*(int *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x84));
          if (*(int *)(param_3 + 0x4c) == 10) {
            *(undefined4 *)(lVar12 + 0x208) = 0;
            *(undefined8 *)(lVar12 + 0x158) = *(undefined8 *)(lVar12 + 0x184);
            *(undefined8 *)(lVar12 + 0x160) = *(undefined8 *)(lVar12 + 0x18c);
            *(undefined8 *)(lVar12 + 0x168) = *(undefined8 *)(lVar12 + 0x194);
            *(undefined8 *)(lVar12 + 0x170) = *(undefined8 *)(lVar12 + 0x19c);
            *(undefined8 *)(lVar12 + 0x178) = *(undefined8 *)(lVar12 + 0x1a4);
            *(undefined4 *)(lVar12 + 0x180) = *(undefined4 *)(lVar12 + 0x1ac);
            *(undefined8 *)(lVar12 + 0x1b0) = *(undefined8 *)(lVar12 + 0x1dc);
            *(undefined8 *)(lVar12 + 0x1b8) = *(undefined8 *)(lVar12 + 0x1e4);
            *(undefined8 *)(lVar12 + 0x1c0) = *(undefined8 *)(lVar12 + 0x1ec);
            *(undefined8 *)(lVar12 + 0x1c8) = *(undefined8 *)(lVar12 + 500);
            *(undefined8 *)(lVar12 + 0x1d0) = *(undefined8 *)(lVar12 + 0x1fc);
            *(undefined4 *)(lVar12 + 0x1d8) = *(undefined4 *)(lVar12 + 0x204);
          }
        }
      }
      break;
    }
    uVar6 = *(float *)(lVar18 + 0x47c) <= DAT_180b26ad8 &&
            DAT_180b26ad8 != *(float *)(lVar18 + 0x47c);
    uVar7 = FUN_1806062f0(lVar18);
    lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0xad8) + 0xef0);
    if (lVar12 == 0) {
      uVar29 = 0xffffffff;
    }
    else {
      uVar29 = *(undefined4 *)
                ((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar12 + 0xd0));
    }
    local_530 = (longlong *)CONCAT71(local_530._1_7_,uVar6);
    local_538 = (char *)CONCAT71(local_538._1_7_,uVar7);
    lVar12 = FUN_18062b220(local_510,9,*(uint *)(lVar18 + 0x55c) >> 0x1f ^ 1,uVar29);
    if ((lVar12 != 0) && (*(int *)(lVar12 + 0x3c) != -1)) {
      local_308 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
      uStack_300 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
      local_2f8 = DAT_180b27614;
      local_2f4 = DAT_180b26c00;
      local_2ef = 0x10000;
      local_318 = 1;
      local_310 = local_500;
      local_314 = *(int *)(lVar12 + 0x3c);
      local_2f0 = cVar9;
      FUN_1805ff4f0(lVar18,&local_318);
    }
    cVar8 = '\x01';
    goto LAB_1806888b2;
  case 0xc:
    piVar13 = *(int **)(lVar18 + 0xad8);
    iVar10 = *(int *)(lVar18 + 0x630);
    if ((*(uint *)((longlong)*(int *)(*(longlong *)(piVar13 + 0x3ba) + 0xf0) * 0xa0 + 0x50 +
                  *(longlong *)(*(longlong *)(piVar13 + 0x3ba) + 0xd0)) >> 8 & 1) == 0) {
      lVar14 = *(longlong *)(piVar13 + 0x3c6);
      lVar24 = (longlong)piVar13[0x3b8] * 0x2f8;
      lVar18 = (longlong)*(int *)(lVar18 + 0x638);
      lVar22 = lVar18 * 0x2f8;
      iVar11 = *piVar13;
      FUN_18061af20(*(undefined8 *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar14),
                    *(undefined4 *)
                     ((longlong)piVar13[lVar18 * 0xbe + 0x3e] * 0xa0 + 0x58 +
                     *(longlong *)(piVar13 + lVar18 * 0xbe + 0x36)));
      cVar8 = FUN_18066dd30((longlong)piVar13 + lVar24 + 8,(longlong)piVar13 + lVar22 + 8);
      if (cVar8 != '\0') {
        lVar18 = *(longlong *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar14);
        FUN_1805ab790(*(undefined8 *)(lVar18 + 0x940),lVar18);
      }
    }
    if (((*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) == 2) &&
        (lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044730) -
                  *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044728), lVar18 = lVar14 >> 0x3f
        , lVar14 / 0xc00 + lVar18 != lVar18)) && (1 < iVar10)) {
      iVar10 = 0;
    }
    else {
      iVar10 = (int)*(short *)(lVar12 + 10);
    }
    lVar18 = *(longlong *)(param_1 + 0x1e8);
    lVar12 = *(longlong *)(param_1 + 0x278);
    uVar29 = *(undefined4 *)(lVar18 + 0x3fc);
    local_3c8 = 0;
    local_3b4 = DAT_180b26c00;
    local_3d0 = 0;
    local_3b0 = 0x1000000;
    local_3c4 = _DAT_180b289d0;
    uStack_3bc = _UNK_180b289d8;
    local_3ac = 0;
    local_3d8 = 1;
    if ((((*(uint *)(lVar18 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar18 + 0x588) == 0)) ||
       ((*(byte *)(*(longlong *)(lVar18 + 0x588) + 0x346c) & 0x10) == 0)) {
LAB_180688ab4:
      if (lVar12 != 0) {
        local_3d4 = *(int *)(lVar12 + 0x50);
        goto LAB_180688ac5;
      }
    }
    else if (lVar12 != 0) {
      local_3d4 = *(int *)(lVar12 + 0x54);
      if (local_3d4 != -1) goto LAB_180688ac5;
      goto LAB_180688ab4;
    }
    local_3d4 = -1;
LAB_180688ac5:
    if (0 < iVar10) {
      do {
        iVar11 = FUN_1805a1120(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0xc0),
                               local_3d4);
        iVar11 = *(int *)(DAT_180da4c58 + (longlong)iVar11 * 4);
        lVar18 = 0;
        if (iVar11 != -1) {
          lVar18 = *(longlong *)(DAT_180da4c78 + (longlong)iVar11 * 8);
        }
        local_3d4 = *(int *)(lVar18 + 0x1f0);
        iVar10 = iVar10 + -1;
      } while (0 < iVar10);
      lVar18 = *(longlong *)(param_1 + 0x1e8);
    }
    local_3c4 = CONCAT44(uVar29,(undefined4)local_3c4);
    cVar8 = FUN_1805ff4f0(lVar18,&local_3d8);
    if (cVar8 == '\0') {
      return '\0';
    }
    *(undefined4 *)(param_1 + 500) = 4;
    return '\0';
  case 0xd:
    lVar14 = FUN_180682750(param_1,*(undefined4 *)(param_3 + 0x50));
    if (lVar14 == 0) {
      return '\0';
    }
    cVar8 = '\x01';
    if (((*(longlong *)(param_1 + 0x280) != 0) &&
        (iVar10 = *(int *)(*(longlong *)(param_1 + 0x280) + 0x14), iVar10 != -1)) &&
       (lVar18 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar18 + 0x588) + 0xc0),
                               iVar10), *(int *)(lVar18 + 0x1ec) != -1)) {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar11 = *(int *)(lVar14 + 0x24b8);
      if (((iVar11 != -1) && (0 < *(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50))) &&
         (*(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50) < 0xf)) {
        fVar30 = *(float *)(lVar14 + 0x24f4);
        local_2a4 = DAT_180b269d0;
        if ((((*(uint *)(lVar18 + 0x1d0) >> 0x14 & 1) != 0) && (local_2a4 = fVar30, cVar9 != '\0'))
           && ((local_2a4 = DAT_180b269d0, DAT_180b269d0 <= fVar30 &&
               (local_2a4 = fVar30, DAT_180b26db4 <= fVar30)))) {
          local_2a4 = DAT_180b26db4;
        }
        local_2a8 = 0;
        local_2a0 = _DAT_180b27f30;
        uStack_29c = _UNK_180b27f34;
        uStack_298 = _UNK_180b27f38;
        uStack_294 = _UNK_180b27f3c;
        local_2b0 = local_500;
        local_28f = 0x10000;
        local_2b8 = 1;
        local_2b4 = iVar10;
        local_290 = cVar9;
        cVar9 = FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_2b8);
        if ((cVar9 != '\0') && (lVar12 != 0)) {
          lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xef0);
          if ((lVar18 == 0) ||
             ((*(uint *)((longlong)*(int *)(lVar18 + 0xf0) * 0xa0 + 0x50 +
                        *(longlong *)(lVar18 + 0xd0)) >> 0x1c & 1) == 0)) {
            puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                              *(longlong *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
            do {
              LOCK();
              uVar23 = *puVar21;
              *puVar21 = *puVar21 | 1;
              UNLOCK();
            } while ((uVar23 & 1) != 0);
            local_1b8 = puVar21[1];
            uStack_1b4 = puVar21[2];
            uStack_1b0 = puVar21[3];
            uStack_1ac = puVar21[4];
            fVar30 = (float)puVar21[5];
            fVar27 = (float)puVar21[6];
            fVar28 = (float)puVar21[7];
            uStack_19c = puVar21[8];
            *puVar21 = 0;
            lVar18 = *(longlong *)(param_1 + 0x128);
            lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
            local_1a8 = fVar30;
            fStack_1a4 = fVar27;
            fStack_1a0 = fVar28;
            local_f8 = local_1b8;
            uStack_f4 = uStack_1b4;
            uStack_f0 = uStack_1b0;
            uStack_ec = uStack_1ac;
            local_e8 = fVar30;
            fStack_e4 = fVar27;
            fStack_e0 = fVar28;
            uStack_dc = uStack_19c;
            pfVar16 = (float *)FUN_1801f0cb0(&local_1b8,local_138,param_3 + 0x54);
            local_4bc = DAT_180b27598;
            local_4c0 = (fVar28 + pfVar16[2]) * *(float *)(lVar12 + 0x98) +
                        *(float *)(lVar12 + 0xa8);
            local_4c8 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                        (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) + *(float *)(lVar12 + 0xa0);
            local_4c4 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                        (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) + *(float *)(lVar12 + 0xa4);
            if (*(char *)(param_3 + 0x80) != -1) {
              iVar10 = *(int *)(param_3 + 0x7c);
              lVar12 = *(longlong *)(param_1 + 0x120);
              if ((((-1 < iVar10) && (iVar10 < *(int *)(lVar12 + 0x62da44))) &&
                  (-1 < *(short *)(lVar12 + 0x62ca50 + (longlong)iVar10 * 2))) &&
                 ((lVar12 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar12), lVar12 != 0
                  && (*(char *)(lVar12 + 0x8ce) != '\0')))) {
                local_528 = DAT_180b26a2c;
                local_530 = (longlong *)CONCAT71(local_530._1_7_,*(char *)(param_3 + 0x80));
                local_538 = (char *)CONCAT44(local_538._4_4_,iVar10);
                FUN_1805f3f20(lVar18,0x200,&local_4c8);
              }
            }
          }
        }
      }
    }
    goto LAB_1806888b2;
  case 0xe:
    cVar8 = FUN_180685b70(param_1);
    if (cVar8 == '\0') {
      piVar13 = (int *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
      if (piVar13 == (int *)0x0) {
        return '\0';
      }
      if (piVar13[7] == -1) {
        return '\0';
      }
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = (int)plVar2[(longlong)local_518 * 9 + 0x48e];
      local_510 = (longlong *)CONCAT44(local_510._4_4_,iVar10);
      if (piVar13[0x42] != 1) {
        uVar29 = (**(code **)(*plVar2 + 0x98))(plVar2,local_518);
        local_528 = DAT_180b2716c;
        local_530 = (longlong *)CONCAT44(local_530._4_4_,uVar29);
        local_538 = (char *)CONCAT71(local_538._1_7_,(int)local_510 == piVar13[0xc]);
        local_520 = cVar9;
        cVar8 = FUN_180694790(param_1 + 0x130,local_518,piVar13,plVar25);
        if (cVar8 == '\0') {
          return '\0';
        }
        if (((lVar12 != 0) && (0 < *(int *)(lVar12 + 0x30))) &&
           (((*(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 +
                       *(longlong *)(lVar12 + 0xd0)) >> 9 & 1) == 0 || (0 < *(short *)(lVar12 + 8)))
           )) {
          fVar30 = *(float *)(param_3 + 0x84);
          if ((0.0 < fVar30) &&
             ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218))
              * _DAT_180b275c0 < fVar30)) {
            *(longlong *)(param_1 + 0x218) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)(fVar30 * DAT_180b2778c);
          }
          puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                            *(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
          do {
            LOCK();
            uVar23 = *puVar21;
            *puVar21 = *puVar21 | 1;
            fStack_4e0 = DAT_180b26e1c;
            UNLOCK();
          } while ((uVar23 & 1) != 0);
          local_178 = *(undefined8 *)(puVar21 + 1);
          uStack_170 = *(undefined8 *)(puVar21 + 3);
          fVar30 = (float)puVar21[5];
          fVar27 = (float)puVar21[6];
          fVar28 = (float)puVar21[7];
          uStack_15c = puVar21[8];
          *puVar21 = 0;
          lVar18 = *(longlong *)(param_1 + 0x128);
          uStack_4dc = 0x7f7fffff;
          fStack_4e0 = fStack_4e0 / *(float *)(*(longlong *)(lVar18 + 0x880) + 0x8d0);
          lVar14 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
          local_4e8 = fStack_4e0 * *(float *)(param_3 + 0x54);
          fStack_4e4 = fStack_4e0 * *(float *)(param_3 + 0x58);
          fStack_4e0 = fStack_4e0 * *(float *)(param_3 + 0x5c);
          local_168 = fVar30;
          fStack_164 = fVar27;
          fStack_160 = fVar28;
          local_b8 = local_178;
          uStack_b0 = uStack_170;
          local_a8 = fVar30;
          fStack_a4 = fVar27;
          fStack_a0 = fVar28;
          uStack_9c = uStack_15c;
          pfVar16 = (float *)FUN_1801f0cb0(&local_178,local_158,&local_4e8);
          local_504 = 0x7f7fffff;
          local_508 = (fVar28 + pfVar16[2]) * *(float *)(lVar14 + 0x98) + *(float *)(lVar14 + 0xa8);
          local_510 = (longlong *)
                      CONCAT44((fVar27 + pfVar16[1]) * *(float *)(lVar14 + 0x84) +
                               (fVar30 + *pfVar16) * *(float *)(lVar14 + 0x74) +
                               *(float *)(lVar14 + 0xa4),
                               (fVar27 + pfVar16[1]) * *(float *)(lVar14 + 0x80) +
                               (fVar30 + *pfVar16) * *(float *)(lVar14 + 0x70) +
                               *(float *)(lVar14 + 0xa0));
          if (*(char *)(param_3 + 0x80) == -1) {
            (**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))(*(longlong **)(lVar18 + 0x588),1)
            ;
            FUN_1805f5030(lVar18);
          }
          else {
            iVar10 = *(int *)(param_3 + 0x7c);
            lVar14 = *(longlong *)(param_1 + 0x120);
            if ((((iVar10 < 0) || (*(int *)(lVar14 + 0x62da44) <= iVar10)) ||
                (*(short *)(lVar14 + 0x62ca50 + (longlong)iVar10 * 2) < 0)) ||
               ((lVar14 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar14), lVar14 == 0 ||
                (*(char *)(lVar14 + 0x8ce) == '\0')))) break;
            local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))
                                         (*(longlong **)(lVar18 + 0x588),1);
            local_528 = local_528 * DAT_180b26d1c;
            local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
            local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
            FUN_1805f3f20(lVar18,0x80,&local_510);
          }
          if (*(int *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x5c +
                      *(longlong *)(lVar12 + 0xd0)) - 4U < 2) {
            *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8) + 0x5ae) = 0;
          }
        }
        break;
      }
      iVar11 = *(int *)(param_3 + 0x7c);
      lVar18 = *(longlong *)(param_1 + 0x120);
      if (iVar11 < 0) {
        return '\0';
      }
      if (*(int *)(lVar18 + 0x62da44) <= iVar11) {
        return '\0';
      }
      if (*(short *)(lVar18 + 0x62ca50 + (longlong)iVar11 * 2) < 0) {
        return '\0';
      }
      lVar18 = *(longlong *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar18);
      if (lVar18 == 0) {
        return '\0';
      }
      if (*(char *)(lVar18 + 0x8ce) == '\0') {
        return '\0';
      }
      if (iVar10 == -1) {
        return '\0';
      }
      if ((iVar10 != piVar13[0xd]) && (iVar10 != piVar13[0xc])) {
        return '\0';
      }
      if (lVar12 == 0) {
        return '\0';
      }
      if (((iVar10 != piVar13[0xd]) || (iVar11 = piVar13[0x11], iVar11 == -1)) &&
         (iVar11 = -1, iVar10 == piVar13[0xc])) {
        iVar11 = -1;
        if (piVar13[0x10] != -1) {
          iVar11 = piVar13[0x10];
        }
      }
      local_510 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      if (iVar11 == -1) {
        if (local_510[0x499] != 0) {
          fVar30 = *(float *)((longlong)local_510 + 0x24ec);
          if (fVar30 < 0.0) {
            fVar30 = *(float *)(local_510[0x499] + 0x1e8);
          }
          plVar25 = local_510 + 0x497;
          uVar15 = FUN_18066a520(plVar25);
          if ((uVar15 & 0x4000000000) == 0) {
            *(float *)((longlong)plVar25 + 0x34) = fVar30 * _DAT_180b26bac;
          }
        }
      }
      else {
        lVar18 = *local_510;
        lVar14 = (**(code **)(lVar18 + 200))(local_510,local_518);
        fVar30 = *(float *)(lVar14 + 0x188);
        fVar28 = (float)(**(code **)(lVar18 + 0x98))(local_510,local_518);
        lVar18 = FUN_1805a1360(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                               iVar11);
        local_3f8 = (float)_DAT_180b289c0;
        uStack_3f4 = _UNK_180b289c4;
        uStack_3f0 = _UNK_180b289c8;
        uStack_3ec = _UNK_180b289cc;
        fVar27 = *(float *)(lVar18 + 0x188);
        local_400 = local_500;
        local_3df = 0x10000;
        local_408 = local_518;
        local_3e8 = DAT_180b27614;
        local_3e4 = DAT_180b26c00;
        local_404 = iVar11;
        local_3e0 = cVar9;
        uVar29 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x88))();
        _uStack_3f0 = CONCAT44(uStack_3ec,uVar29);
        _local_3f8 = CONCAT44(uStack_3f4,(fVar28 * fVar30) / fVar27);
        FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_408);
      }
      if ((DAT_180b26cac <
           *(float *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x88 + *(longlong *)(lVar12 + 0xd0)
                     ) * *(float *)(lVar12 + 0x48)) || (*piVar13 == 1)) {
        puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                          *(longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
        do {
          LOCK();
          uVar23 = *puVar21;
          *puVar21 = *puVar21 | 1;
          UNLOCK();
        } while ((uVar23 & 1) != 0);
        local_1d8 = puVar21[1];
        uStack_1d4 = puVar21[2];
        uStack_1d0 = puVar21[3];
        uStack_1cc = puVar21[4];
        fVar30 = (float)puVar21[5];
        fVar27 = (float)puVar21[6];
        fVar28 = (float)puVar21[7];
        uStack_1bc = puVar21[8];
        *puVar21 = 0;
        lVar18 = *(longlong *)(param_1 + 0x128);
        lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
        local_1c8 = fVar30;
        fStack_1c4 = fVar27;
        fStack_1c0 = fVar28;
        local_d8 = local_1d8;
        uStack_d4 = uStack_1d4;
        uStack_d0 = uStack_1d0;
        uStack_cc = uStack_1cc;
        local_c8 = fVar30;
        fStack_c4 = fVar27;
        fStack_c0 = fVar28;
        uStack_bc = uStack_1bc;
        pfVar16 = (float *)FUN_1801f0cb0(&local_1d8,local_148,param_3 + 0x54);
        local_4ac = DAT_180b27598;
        local_4b0 = (fVar28 + pfVar16[2]) * *(float *)(lVar12 + 0x98) + *(float *)(lVar12 + 0xa8);
        local_4b8 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                    (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) + *(float *)(lVar12 + 0xa0);
        local_4b4 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                    (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) + *(float *)(lVar12 + 0xa4);
        local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0xd0))
                                     (*(longlong **)(lVar18 + 0x588),1);
        local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
        local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
        FUN_1805f3f20(lVar18,0x40,&local_4b8);
      }
      cVar8 = '\x01';
    }
    else {
      FUN_180694690(param_1 + 0x130);
      cVar8 = '\x01';
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
    goto LAB_1806888b2;
  case 0xf:
    local_1e8 = *(undefined4 *)(param_3 + 100);
    uStack_1e4 = *(undefined4 *)(param_3 + 0x68);
    uStack_1e0 = *(undefined4 *)(param_3 + 0x6c);
    uStack_1dc = *(undefined4 *)(param_3 + 0x70);
    cVar8 = '\x01';
    FUN_1805f2850(lVar18,param_3 + 0x54,&local_1e8);
    fVar30 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24f4);
    local_274 = fVar30;
    if (((cVar9 != '\0') && (local_274 = DAT_180b269d0, DAT_180b269d0 <= fVar30)) &&
       (local_274 = fVar30, DAT_180b26db4 <= fVar30)) {
      local_274 = DAT_180b26db4;
    }
    local_284 = *(undefined4 *)(param_3 + 0x74);
    local_280 = local_500;
    local_278 = 0;
    local_270 = _DAT_180b27f30;
    uStack_26c = _UNK_180b27f34;
    uStack_268 = _UNK_180b27f38;
    uStack_264 = _UNK_180b27f3c;
    local_25f = 0x10000;
    local_288 = 1;
    local_260 = cVar9;
    FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_288);
    goto LAB_1806888b2;
  case 0x10:
    local_510 = (longlong *)
                FUN_1806686a0(*(undefined8 *)(lVar18 + 0x588),*(undefined4 *)(param_3 + 0x74));
    uVar15 = local_500;
    iVar10 = local_518;
    local_344 = *(undefined4 *)(param_3 + 0x74);
    local_338 = _DAT_180b289c0;
    uStack_334 = _UNK_180b289c4;
    uStack_330 = _UNK_180b289c8;
    uStack_32c = _UNK_180b289cc;
    local_328 = 0xbe4ccccd;
    local_324 = 0x3ecccccd;
    local_31f = 0x10000;
    local_348 = local_518;
    local_340 = local_500;
    local_320 = cVar9;
    cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_348);
    if (cVar8 == '\0') {
      return '\0';
    }
    if (iVar10 == 1) {
      FUN_180685ac0(param_1);
    }
    else if (*(int *)(param_1 + 500) == 7) {
      uVar17 = FUN_1805f6a10(*(undefined8 *)(param_1 + 0x128),lVar12);
      FUN_180689cc0(param_1,uVar17);
    }
    else {
      local_2c8 = 0xbe4ccccd;
      local_2e0 = uVar15 | 0x4b;
      local_2e4 = 0xffffffff;
      local_2d8 = _DAT_180b289c0;
      uStack_2d4 = _UNK_180b289c4;
      uStack_2d0 = _UNK_180b289c8;
      uStack_2cc = _UNK_180b289cc;
      local_2c4 = 0x3ecccccd;
      local_2bf = 0x10000;
      local_2e8 = 1;
      local_2c0 = cVar9;
      FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_2e8);
      FUN_180685ac0(param_1);
    }
    lVar18 = *(longlong *)(param_1 + 0x128);
    fVar30 = DAT_180b26ad8;
    if ((*(int *)(lVar18 + 0x568) != 2) &&
       (*(int *)(lVar18 + 0x558) != *(int *)(*(longlong *)(param_1 + 0x120) + 0x1184a38))) {
      fVar30 = 0.0;
    }
    *(float *)(*(longlong *)(lVar18 + 0x20) + 0x144) =
         (float)(*(uint *)(local_510 + 0xc) ^ DAT_180b28980) - fVar30;
    break;
  case 0x11:
    uVar29 = *(undefined4 *)(param_3 + 0x74);
    uVar1 = *(undefined4 *)(param_3 + 0x50);
    iVar10 = FUN_1805a1120(&DAT_180da4c20,
                           *(undefined4 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0xc0),uVar29);
    iVar10 = *(int *)(DAT_180da4c58 + (longlong)iVar10 * 4);
    if (iVar10 == -1) {
      lVar18 = 0;
    }
    else {
      lVar18 = *(longlong *)(DAT_180da4c78 + (longlong)iVar10 * 8);
    }
    fVar30 = *(float *)(lVar18 + 0x188);
    plVar25 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + 0x588);
    fVar27 = (float)(**(code **)(*plVar25 + 0x98))(plVar25,uVar1);
    local_428 = (DAT_180b26e1c - fVar27) - *(float *)(lVar18 + 0x1e4) / fVar30;
    if (local_428 <= 0.0) {
      local_428 = 0.0;
    }
    local_418 = (DAT_180b26e1c - local_428) * fVar30;
    local_41c = local_418 - fVar27 * fVar30;
    local_430 = 0;
    local_424 = 0;
    local_420 = 0x3f800000;
    local_418 = local_418 - local_41c;
    local_40e = 0x100;
    local_40c = 0;
    if (*(float *)(lVar18 + 0x1e8) <= local_418) {
      local_418 = *(float *)(lVar18 + 0x1e8);
    }
    local_414 = DAT_180b26b48;
    local_40f = 1;
    if (local_418 <= 0.0) {
      local_418 = 0.0;
    }
    local_438 = uVar1;
    local_434 = uVar29;
    local_410 = cVar9;
    cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x1e8),&local_438);
    lVar18 = *(longlong *)(param_1 + 0x120);
    iVar10 = *(int *)(param_3 + 0x7c);
    if (((-1 < iVar10) && (iVar10 < *(int *)(lVar18 + 0x62da44))) &&
       (-1 < *(short *)(lVar18 + 0x62ca50 + (longlong)iVar10 * 2))) {
      FUN_180689850(lVar18,lVar18 + 0x2d50 + (longlong)iVar10 * 0xc60,
                    *(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x84));
    }
    break;
  case 0x12:
    iVar10 = *(int *)(param_3 + 0x74);
    iVar11 = *(int *)(param_3 + 0x7c);
    iVar26 = 0;
    if (iVar10 < 0) {
      iVar10 = *(int *)(param_3 + 0x78);
      if (-1 < iVar10) {
        iVar26 = *(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50);
        local_484 = 0;
        local_47c = 0xbe4ccccd;
        local_478 = 0xbe4ccccd;
        local_474 = 0x3ecccccd;
        local_46f = 0x10000;
        local_498 = 1;
        local_480 = DAT_180b26e1c;
        if (iVar11 != 0) {
          local_480 = DAT_180b26cd0;
        }
        local_480 = local_480 * *(float *)(param_3 + 0x8c);
        local_488 = DAT_180b26c6c;
        if (iVar11 == 0) {
          local_488 = 0;
        }
        local_494 = iVar10;
        local_490 = local_500;
        local_470 = cVar9;
        cVar9 = FUN_1805ff4f0(lVar18,&local_498);
        if (cVar9 != '\0') {
          cVar8 = true;
          *(undefined4 *)(param_3 + 0x78) =
               *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8);
          lVar18 = *(longlong *)(param_1 + 0x128);
          uVar17 = *(undefined8 *)(lVar18 + 0x588);
          iVar10 = FUN_1805e2a70(uVar17,0);
          if ((0x1b < iVar10) && (iVar10 = FUN_1805e2a70(uVar17,0), iVar10 < 0x1f)) {
            local_258 = 0;
            local_238 = 0xbe4ccccd;
            local_254 = 0xffffffff;
            local_248 = _DAT_180b289c0;
            uStack_244 = _UNK_180b289c4;
            uStack_240 = _UNK_180b289c8;
            uStack_23c = _UNK_180b289cc;
            local_234 = 0x3ecccccd;
            local_22f = 0x10000;
            local_230 = 1;
            local_250 = 0x2000;
            FUN_1805ff4f0(lVar18,&local_258);
          }
        }
        uVar17 = FUN_1805f6a10(*(longlong *)(param_1 + 0x128),
                               *(undefined8 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8));
        FUN_180694690(param_1 + 0x130,uVar17);
        uVar29 = *(undefined4 *)(param_3 + 0x78);
        goto LAB_1806886aa;
      }
      cVar8 = true;
    }
    else {
      iVar26 = *(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50);
      local_444 = DAT_180b26c00;
      local_454 = 0;
      local_44c = 0xbe4ccccd;
      local_448 = 0xbe4ccccd;
      local_43f = 0x10000;
      local_468 = 0;
      local_450 = DAT_180b26e1c;
      if (iVar11 != 0) {
        local_450 = DAT_180b26cd0;
      }
      local_450 = local_450 * *(float *)(param_3 + 0x8c);
      local_458 = DAT_180b26c6c;
      if (iVar11 == 0) {
        local_458 = 0;
      }
      local_464 = iVar10;
      local_460 = local_500;
      local_440 = cVar9;
      cVar8 = FUN_1805ff4f0(lVar18,&local_468);
      cVar8 = cVar8 != '\0';
      if ((bool)cVar8) {
        *(undefined4 *)(param_3 + 0x74) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470);
      }
      uVar17 = FUN_1805f6a10(*(longlong *)(param_1 + 0x128),
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8));
      FUN_180694690(param_1 + 0x130,uVar17);
      uVar29 = *(undefined4 *)(param_3 + 0x74);
LAB_1806886aa:
      lVar18 = FUN_1805a1360(&DAT_180da4c20,
                             *(undefined4 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),uVar29)
      ;
      FUN_1806829b0(param_1,(*(float *)(lVar18 + 0x188) - *(float *)(lVar18 + 0x1e8)) +
                            _DAT_180da517c,0);
      if ((bool)cVar8 == false) {
        return '\0';
      }
      if (iVar26 == 0x33) break;
    }
    fVar30 = *(float *)(param_3 + 100);
    if ((((fVar30 != 0.0) || (*(float *)(param_3 + 0x68) != 0.0)) ||
        (*(float *)(param_3 + 0x6c) != 0.0)) && (-1 < *(char *)(param_3 + 0x80))) {
      uVar29 = DAT_180da5214;
      if (((iVar26 != 0x30) && (uVar29 = DAT_180da5218, iVar26 != 0x31)) &&
         (uVar29 = DAT_180da521c, iVar26 != 0x32)) {
        uVar29 = DAT_180da5220;
      }
      uStack_4dc = 0x7f7fffff;
      local_538 = (char *)CONCAT44(local_538._4_4_,uVar29);
      local_49c = 0x7f7fffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
      local_1f8 = *(float *)(lVar18 + 0x80) * *(float *)(param_3 + 0x68) +
                  *(float *)(lVar18 + 0x70) * fVar30;
      local_4a8 = *(float *)(lVar18 + 0x70) * *(float *)(param_3 + 0x54) +
                  *(float *)(lVar18 + 0x80) * *(float *)(param_3 + 0x58) + *(float *)(lVar18 + 0xa0)
      ;
      fStack_1f0 = *(float *)(lVar18 + 0x98) * *(float *)(param_3 + 0x6c);
      fStack_1f4 = *(float *)(lVar18 + 0x84) * *(float *)(param_3 + 0x68) +
                   *(float *)(lVar18 + 0x74) * fVar30;
      local_4a4 = *(float *)(lVar18 + 0x74) * *(float *)(param_3 + 0x54) +
                  *(float *)(lVar18 + 0x84) * *(float *)(param_3 + 0x58) + *(float *)(lVar18 + 0xa4)
      ;
      local_4a0 = *(float *)(lVar18 + 0x98) * *(float *)(param_3 + 0x5c) + *(float *)(lVar18 + 0xa8)
      ;
      uStack_1ec = 0x7f7fffff;
      FUN_1805f2e90(*(longlong *)(param_1 + 0x128),&local_4a8,&local_1f8);
    }
    break;
  default:
    goto switchD_180686b3a_default;
  }
  if (cVar8 != '\0') {
LAB_1806888b2:
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      uVar17 = 9;
      if (local_518 == 1) {
        uVar17 = 0;
      }
      local_530 = (longlong *)CONCAT71(local_530._1_7_,1);
      local_538 = (char *)CONCAT71(local_538._1_7_,local_514);
      FUN_180639d60(&DAT_180da1260,*(undefined4 *)(*(longlong *)(param_1 + 0x128) + 0x10),uVar17,
                    param_3);
    }
  }
switchD_180686b3a_default:
  return cVar8;
}



/* log_scene_intersection_error @ 0x18068c400 */

void log_scene_intersection_error(undefined8 param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined **local_40;
  char *local_38;
  uint local_30;
  undefined8 local_28;
  
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x23,0x13);
  *local_38 = '\0';
  uVar5 = FUN_18074b310(local_38);
  uVar3 = s_Possible_spawn_or_teleport_probl_180b1eb70._12_4_;
  uVar2 = s_Possible_spawn_or_teleport_probl_180b1eb70._8_4_;
  uVar7 = s_Possible_spawn_or_teleport_probl_180b1eb70._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar5);
  *(undefined4 *)local_38 = s_Possible_spawn_or_teleport_probl_180b1eb70._0_4_;
  *(undefined4 *)(local_38 + 4) = uVar7;
  *(undefined4 *)(local_38 + 8) = uVar2;
  *(undefined4 *)(local_38 + 0xc) = uVar3;
  uVar3 = s_Possible_spawn_or_teleport_probl_180b1eb70._28_4_;
  uVar2 = s_Possible_spawn_or_teleport_probl_180b1eb70._24_4_;
  uVar7 = s_Possible_spawn_or_teleport_probl_180b1eb70._20_4_;
  *(undefined4 *)(local_38 + 0x10) = s_Possible_spawn_or_teleport_probl_180b1eb70._16_4_;
  *(undefined4 *)(local_38 + 0x14) = uVar7;
  *(undefined4 *)(local_38 + 0x18) = uVar2;
  *(undefined4 *)(local_38 + 0x1c) = uVar3;
  *(undefined2 *)(local_38 + 0x20) = s_Possible_spawn_or_teleport_probl_180b1eb70._32_2_;
  local_38[0x22] = s_Possible_spawn_or_teleport_probl_180b1eb70[0x22];
  local_30 = 0x22;
  puVar1 = *(undefined1 **)(*(longlong *)(DAT_180da4d60 + 0x18) + 0x7a8);
  puVar10 = &DAT_180a6d643;
  if (puVar1 != (undefined1 *)0x0) {
    puVar10 = puVar1;
  }
  FUN_180723470(&local_40," in scene %s.",puVar10);
  iVar9 = local_30 + 0x2a;
  if (iVar9 != 0) {
    uVar6 = local_30 + 0x2b;
    if (local_38 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_38 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_28) goto LAB_18068c54e;
      local_38 = (char *)crash_handle_exception(DAT_180d9d9a8,local_38,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_38);
    local_28 = CONCAT44(local_28._4_4_,uVar7);
  }
LAB_18068c54e:
  uVar4 = s_Too_many_physics_contacts_betwee_180b1eb98._8_8_;
  pcVar8 = local_38 + local_30;
  *(undefined8 *)pcVar8 = s_Too_many_physics_contacts_betwee_180b1eb98._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  uVar3 = s_Too_many_physics_contacts_betwee_180b1eb98._28_4_;
  uVar2 = s_Too_many_physics_contacts_betwee_180b1eb98._24_4_;
  uVar7 = s_Too_many_physics_contacts_betwee_180b1eb98._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_Too_many_physics_contacts_betwee_180b1eb98._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar7;
  *(undefined4 *)(pcVar8 + 0x18) = uVar2;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar8 + 0x20) = s_Too_many_physics_contacts_betwee_180b1eb98._32_8_;
  *(undefined2 *)(pcVar8 + 0x28) = s_Too_many_physics_contacts_betwee_180b1eb98._40_2_;
  pcVar8[0x2a] = s_Too_many_physics_contacts_betwee_180b1eb98[0x2a];
  pcVar8 = "";
  if (local_38 != (char *)0x0) {
    pcVar8 = local_38;
  }
  local_30 = iVar9;
  FUN_1807226e0("%s At intersection point (%.2f, %.2f, %.2f).",pcVar8,
                (double)*(float *)(param_2 + 0x1c),(double)*(float *)(param_2 + 0x20),
                (double)*(float *)(param_2 + 0x24));
  pcVar8 = "";
  if (local_38 != (char *)0x0) {
    pcVar8 = local_38;
  }
  FUN_180722320("%s Check the log for details.",pcVar8);
  local_40 = rglVarString::vftable;
  if (local_38 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* log_change_mount_rider_agent @ 0x1806dc1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void log_change_mount_rider_agent(undefined8 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  ulonglong *puVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar4 = _Mtx_lock(&DAT_180da41e8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  log_message_masked(DAT_180d91db0,0,4,10,"MPSGE_change_mount_rider_agent is_changing_mount %d\n",param_2
               );
  log_message_masked(DAT_180d91db0,0,4,10,"MPSGE_change_mount_rider_agent agent_index %d\n",param_3);
  log_message_masked(DAT_180d91db0,0,4,10,"MPSGE_change_mount_rider_agent mounted_agent_index %d\n",
                param_4);
  cVar3 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
  if (((((cVar3 != '\0') &&
        (cVar3 = compression_encode_int_safe(&DAT_180da4238,0x12,&DAT_180adc100), cVar3 != '\0')) &&
       (cVar3 = compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adc110), cVar3 != '\0')) &&
      ((cVar3 = compression_encode_int_safe(&DAT_180da4238,param_3,&DAT_180adc130), cVar3 != '\0' &&
       (cVar3 = compression_encode_int_safe(&DAT_180da4238,param_4,&DAT_180adc130), cVar3 != '\0')))) &&
     (cVar3 = compression_encode_int_safe(&DAT_180da4238,param_5,&DAT_180d067d0), cVar3 != '\0')) {
    uVar5 = float_compression_encode_safe(&DAT_180adc000,param_6);
    uVar6 = DAT_180da47fc >> 0x1f & 0x1f;
    iVar4 = DAT_180da47fc + uVar6;
    puVar1 = (ulonglong *)((longlong)DAT_180da47d0 + (longlong)(iVar4 >> 5) * 4);
    *puVar1 = *puVar1 | (ulonglong)uVar5 << (((byte)iVar4 & 0x1f) - (char)uVar6 & 0x3f);
    _DAT_180da4800 = _DAT_180da4800 + 8;
    _DAT_180da47fc = (ulonglong)_DAT_180da4800 << 0x20;
  }
  lVar8 = 0;
  _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
  iVar4 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
  lVar7 = DAT_180da1998;
  if (0 < iVar4) {
    do {
      lVar2 = *(longlong *)(lVar7 + lVar8 * 8);
      if ((lVar2 != 0) && (*(char *)(*(longlong *)(lVar2 + 0x58f8) + 0x1c) != '\0')) {
        FUN_180698340(lVar2,&DAT_180da4238);
        lVar7 = DAT_180da1998;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar4);
  }
  if (DAT_180da4d60 != 0) {
    FUN_18063ee20(DAT_180da1240);
  }
  _DAT_180da47fc = 0;
  memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
  iVar4 = _Mtx_unlock(&DAT_180da41e8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* FUN_18071ef20 @ 0x18071ef20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_18071ef20(void)

{
  BOOL BVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_78 [32];
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_58.dwLength = 0x40;
  BVar1 = GlobalMemoryStatusEx(&local_58);
  if (BVar1 != 0) {
    dVar2 = (double)(longlong)local_58.ullAvailPhys;
    if ((longlong)local_58.ullAvailPhys < 0) {
      dVar2 = dVar2 + DAT_180b27448;
    }
    dVar3 = (double)(longlong)local_58.ullTotalPhys;
    if ((longlong)local_58.ullTotalPhys < 0) {
      dVar3 = dVar3 + DAT_180b27448;
    }
    return (float)(dVar2 / dVar3) * DAT_180b273b0;
  }
  return DAT_180b27698;
}



/* FUN_180723750 @ 0x180723750 */

void FUN_180723750(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0x10) + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),
           *(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}



/* FUN_180729900 @ 0x180729900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180729900(undefined8 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_4c8 [32];
  undefined **local_498;
  LPCSTR local_490;
  undefined8 local_478;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_478 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4c8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_498,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_490,-1,local_248,0x118);
  BVar1 = DeleteFileW(local_248);
  local_498 = rglVarString::vftable;
  if (local_490 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}



/* log_default_value_used @ 0x180754cd0 */

char * log_default_value_used(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return "ing the default value!";
}



/* log @ 0x1809dfdab */

double __cdecl log(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfdab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = log(_X);
  return dVar1;
}



