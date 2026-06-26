/* Subsystem: config_opts — grouped by name-prefix + call-graph affinity. */

/* enable_feature_flag @ 0x180040640 */

void enable_feature_flag(void)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 1;
  FUN_180544490(&DAT_180da1150,local_res8);
  atexit(FUN_180a28360);
  return;
}



/* disable_feature_flag @ 0x180040670 */

void disable_feature_flag(void)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 0;
  FUN_180544490(&DAT_180da1140,local_res8);
  atexit(FUN_180a283b0);
  return;
}



/* engine_config_load @ 0x18004c4d0 */

bool engine_config_load(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  bool bVar8;
  undefined8 local_48;
  FILE *local_40;
  undefined **local_30;
  undefined1 *local_28;
  uint local_20;
  
  get_configs_path(&local_30);
  iVar7 = local_20 + 0x11;
  FUN_180722b50(&local_30,iVar7);
  uVar3 = s_engine_config_txt_180ade398._12_4_;
  uVar2 = s_engine_config_txt_180ade398._8_4_;
  uVar1 = s_engine_config_txt_180ade398._4_4_;
  pcVar5 = local_28 + local_20;
  *(undefined4 *)pcVar5 = s_engine_config_txt_180ade398._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_engine_config_txt_180ade398._16_2_;
  local_48 = 0;
  local_40 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar6 = local_28;
  }
  local_20 = iVar7;
  FUN_180729d70(&local_48,puVar6,&DAT_180adeae4);
  if (local_40 == (FILE *)0x0) {
    bVar8 = false;
  }
  else {
    cVar4 = option_file_parse_lines(DAT_180d91da8,&local_48);
    if (local_40 != (FILE *)0x0) {
      fclose(local_40);
      local_40 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    bVar8 = cVar4 != '\0';
  }
  if (local_40 != (FILE *)0x0) {
    fclose(local_40);
    local_40 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar8;
}



/* engine_config_save @ 0x18004d420 */

undefined8 engine_config_save(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  char cVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 local_48;
  FILE *local_40;
  undefined **local_30;
  undefined1 *local_28;
  uint local_20;
  
  if (param_1 == '\0') {
    if ((undefined **)*DAT_180d91da8 == rglConfig::vftable) {
      if ((DAT_180d91da8[0x16] == 0) && (*(char *)(DAT_180d91cf0 + 600) != '\0')) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = (*(code *)((undefined **)*DAT_180d91da8)[5])();
    }
    if (cVar5 == '\0') {
      return 0;
    }
  }
  get_configs_path(&local_30);
  iVar8 = local_20 + 0x11;
  FUN_180722b50(&local_30,iVar8);
  uVar3 = s_engine_config_txt_180ade398._12_4_;
  uVar2 = s_engine_config_txt_180ade398._8_4_;
  uVar1 = s_engine_config_txt_180ade398._4_4_;
  pcVar6 = local_28 + local_20;
  *(undefined4 *)pcVar6 = s_engine_config_txt_180ade398._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined2 *)(pcVar6 + 0x10) = s_engine_config_txt_180ade398._16_2_;
  local_48 = 0;
  local_40 = (FILE *)0x0;
  puVar7 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar7 = local_28;
  }
  local_20 = iVar8;
  FUN_180729d70(&local_48,puVar7,&DAT_180ade3ac);
  plVar4 = DAT_180d91da8;
  if (local_40 == (FILE *)0x0) {
    uVar9 = 3;
  }
  else {
    cVar5 = (**(code **)(*DAT_180d91da8 + 0x28))(DAT_180d91da8);
    if (cVar5 != '\0') {
      debug_print_option_values(plVar4,&local_48);
    }
    uVar9 = 0;
    if (local_40 != (FILE *)0x0) {
      fclose(local_40);
      local_40 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      uVar9 = 0;
    }
  }
  if (local_40 != (FILE *)0x0) {
    fclose(local_40);
    local_40 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar9;
}



/* sync_display_mode_options @ 0x180051000 */

undefined4 sync_display_mode_options(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  longlong local_a0;
  uint local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  lVar3 = DAT_180d91cf0;
  local_88 = 0xfffffffffffffffe;
  auVar1 = *(undefined1 (*) [16])
            (*(longlong *)(DAT_180d91cf0 + 8) + 0xcc +
            (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48);
  if ((auVar1._12_4_ != 0) && (auVar1._8_4_ != 0)) {
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_1807237b0(&local_a8,auVar1._0_8_ & 0xffffffff);
    uVar7 = local_98 + 1;
    FUN_180722b50(&local_a8,uVar7);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = uVar7;
    FUN_1807237b0(&local_a8,auVar1._0_8_ >> 0x20);
    uVar7 = local_98 + 1;
    FUN_180722b50(&local_a8,uVar7);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = uVar7;
    FUN_1807237b0(&local_a8,auVar1._8_8_ & 0xffffffff);
    iVar8 = local_98 + 1;
    FUN_180722b50(&local_a8,iVar8);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = iVar8;
    FUN_1807237b0(&local_a8,auVar1._8_8_ >> 0x20);
    puVar6 = (undefined8 *)FUN_180722e70(local_80,&local_a8);
    option_set_invalid_value_default(DAT_180d91d38 + 0xe30,puVar6);
    *puVar6 = rglVarString::vftable;
    if (puVar6[1] != 0) {
      FUN_18074b280();
    }
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    *puVar6 = rglString_base::vftable;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
  }
  lVar2 = *(longlong *)(lVar3 + 8);
  auVar1 = *(undefined1 (*) [16])(lVar2 + 0xdc + (ulonglong)(*(uint *)(lVar2 + 0x13c) & 1) * 0x48);
  if ((auVar1._12_4_ == 0) || (auVar1._8_4_ == 0)) goto LAB_180051438;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  FUN_1807237b0(&local_c8,auVar1._0_8_ & 0xffffffff);
  uVar7 = local_b8 + 1;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= (uint)local_b0) goto LAB_180051296;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_180051296:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = uVar7;
  FUN_1807237b0(&local_c8,auVar1._0_8_ >> 0x20);
  uVar7 = local_b8 + 1;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= (uint)local_b0) goto LAB_180051321;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_180051321:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = uVar7;
  FUN_1807237b0(&local_c8,auVar1._8_8_ & 0xffffffff);
  iVar8 = local_b8 + 1;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= (uint)local_b0) goto LAB_1800513a5;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_1800513a5:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = iVar8;
  FUN_1807237b0(&local_c8,auVar1._8_8_ >> 0x20);
  puVar6 = (undefined8 *)FUN_180722e70(local_60,&local_c8);
  option_set_invalid_value_default(DAT_180d91d38 + 0xef0,puVar6);
  *puVar6 = rglVarString::vftable;
  if (puVar6[1] != 0) {
    FUN_18074b280();
  }
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  *puVar6 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_180051438:
  return *(undefined4 *)(*(longlong *)(lVar3 + 8) + 0x13c);
}



/* apply_display_mode_settings @ 0x180051460 */

void apply_display_mode_settings(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *_Dst;
  char *pcVar10;
  undefined8 *puVar11;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  lVar3 = DAT_180d91d38;
  lVar2 = DAT_180d91cf0;
  _Dst = (undefined1 *)0x0;
  uVar7 = 0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  if (*(int *)(DAT_180d91da8 + 0x1ea0) == 0) {
    uVar1 = *(uint *)(DAT_180d91d38 + 0xe40);
    uVar7 = 0;
    if (*(longlong *)(DAT_180d91d38 + 0xe38) == 0) {
LAB_180051531:
      if (uVar1 != 0) {
        memcpy(_Dst,*(void **)(lVar3 + 0xe38),(ulonglong)uVar1);
      }
    }
    else {
      uVar7 = 0;
      if (uVar1 != 0) {
        iVar6 = uVar1 + 1;
        if ((int)(uVar1 + 1) < 0x10) {
          iVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *_Dst = 0;
        local_60 = _Dst;
        uVar7 = FUN_18074b310(_Dst);
        local_50 = CONCAT44(local_50._4_4_,uVar7);
        goto LAB_180051531;
      }
    }
    if (_Dst != (undefined1 *)0x0) {
      _Dst[uVar1] = 0;
    }
    local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xe4c),(undefined4)local_50);
    local_58 = uVar1;
    if (0 < (int)uVar1) {
      local_48 = (undefined8 *)0x0;
      puStack_40 = (undefined8 *)0x0;
      local_38 = 0;
      local_30 = 3;
      if (_Dst != (undefined1 *)0x0) {
        string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
      }
      puVar4 = local_48;
      pcVar10 = "";
      if ((char *)local_48[1] != (char *)0x0) {
        pcVar10 = (char *)local_48[1];
      }
      local_78 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[5] != (char *)0x0) {
        pcVar10 = (char *)puVar4[5];
      }
      iStack_74 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[9] != (char *)0x0) {
        pcVar10 = (char *)puVar4[9];
      }
      iStack_70 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[0xd] != (char *)0x0) {
        pcVar10 = (char *)puVar4[0xd];
      }
      iStack_6c = atoi(pcVar10);
      set_window_position(*(undefined8 *)(lVar2 + 8),0,&local_78);
      puVar5 = puStack_40;
      for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
        (**(code **)*puVar11)(puVar11,0);
      }
      FUN_18074b280(puVar4);
    }
  }
  lVar3 = DAT_180d91d38;
  uVar1 = *(uint *)(DAT_180d91d38 + 0xf00);
  if (*(longlong *)(DAT_180d91d38 + 0xef8) == 0) {
LAB_1800516b0:
    if (uVar1 != 0) {
      memcpy(_Dst,*(void **)(lVar3 + 0xef8),(ulonglong)uVar1);
    }
  }
  else if (uVar1 != 0) {
    uVar8 = uVar1 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar7) goto LAB_1800516b0;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10,0x13);
    }
    local_60 = _Dst;
    uVar7 = FUN_18074b310(_Dst);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
    goto LAB_1800516b0;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar1] = 0;
  }
  local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xf0c),(undefined4)local_50);
  local_58 = uVar1;
  if (0 < (int)uVar1) {
    local_48 = (undefined8 *)0x0;
    puStack_40 = (undefined8 *)0x0;
    local_38 = 0;
    local_30 = 3;
    if (_Dst != (undefined1 *)0x0) {
      string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
    }
    puVar4 = local_48;
    pcVar10 = "";
    if ((char *)local_48[1] != (char *)0x0) {
      pcVar10 = (char *)local_48[1];
    }
    local_78 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[5] != (char *)0x0) {
      pcVar10 = (char *)puVar4[5];
    }
    iStack_74 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[9] != (char *)0x0) {
      pcVar10 = (char *)puVar4[9];
    }
    iStack_70 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[0xd] != (char *)0x0) {
      pcVar10 = (char *)puVar4[0xd];
    }
    iStack_6c = atoi(pcVar10);
    set_window_position(*(undefined8 *)(lVar2 + 8),1,&local_78);
    puVar5 = puStack_40;
    for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
      (**(code **)*puVar11)(puVar11,0);
    }
    FUN_18074b280(puVar4);
  }
  lVar3 = DAT_180d91d38;
  uVar1 = *(uint *)(DAT_180d91d38 + 0xfc0);
  if (*(longlong *)(DAT_180d91d38 + 0xfb8) != 0) {
    if (uVar1 == 0) goto LAB_18005184e;
    uVar8 = uVar1 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar7) goto LAB_180051838;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10,0x13);
    }
    local_60 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_50 = CONCAT44(local_50._4_4_,uVar9);
  }
LAB_180051838:
  if (uVar1 != 0) {
    memcpy(_Dst,*(void **)(lVar3 + 0xfb8),(ulonglong)uVar1);
  }
LAB_18005184e:
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar1] = 0;
  }
  local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xfcc),(undefined4)local_50);
  local_58 = uVar1;
  if (0 < (int)uVar1) {
    local_48 = (undefined8 *)0x0;
    puStack_40 = (undefined8 *)0x0;
    local_38 = 0;
    local_30 = 3;
    if (_Dst != (undefined1 *)0x0) {
      string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
    }
    puVar4 = local_48;
    pcVar10 = "";
    if ((char *)local_48[1] != (char *)0x0) {
      pcVar10 = (char *)local_48[1];
    }
    local_78 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[5] != (char *)0x0) {
      pcVar10 = (char *)puVar4[5];
    }
    iStack_74 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[9] != (char *)0x0) {
      pcVar10 = (char *)puVar4[9];
    }
    iStack_70 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[0xd] != (char *)0x0) {
      pcVar10 = (char *)puVar4[0xd];
    }
    iStack_6c = atoi(pcVar10);
    set_window_position(*(undefined8 *)(lVar2 + 8),2,&local_78);
    puVar5 = puStack_40;
    for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
      (**(code **)*puVar11)(puVar11,0);
    }
    FUN_18074b280(puVar4);
  }
  local_68 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}



/* name_registry_contains @ 0x180054750 */

bool name_registry_contains(longlong param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  puVar1 = (undefined8 *)(param_1 + 0x348);
  FUN_180722d50(&local_30);
  puVar8 = *(undefined8 **)(param_1 + 0x358);
  puVar11 = puVar1;
  if (puVar8 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar3 = false;
        puVar9 = (undefined8 *)puVar8[1];
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar4 = local_28;
          do {
            uVar5 = (uint)pbVar4[puVar8[5] - (longlong)local_28];
            iVar6 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar3 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_1800547db;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_1800547db:
      puVar10 = puVar8;
      if (bVar3) {
        puVar10 = puVar11;
      }
      puVar8 = puVar9;
      puVar11 = puVar10;
    } while (puVar9 != (undefined8 *)0x0);
    if (puVar10 != puVar1) {
      if (*(int *)(puVar10 + 6) == 0) goto LAB_180054819;
      if (local_20 != 0) {
        pbVar4 = (byte *)puVar10[5];
        lVar7 = (longlong)local_28 - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar2 - uVar5) < 1) goto LAB_180054819;
      }
    }
  }
  puVar10 = puVar1;
LAB_180054819:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  return puVar10 != puVar1;
}



/* editor_config_destructor @ 0x18005eb80 */

undefined8 * editor_config_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglEditor_config::vftable;
  config_field_destructor(param_1 + 0xb2);
  config_field_destructor(param_1 + 0xa4);
  varstring_array6_dtor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* editor_config_constructor @ 0x18005ec60 */

undefined8 *
editor_config_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *pcVar2 = '\0';
  local_48 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Editor_config_180adff98._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_Editor_config_180adff98._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_Editor_config_180adff98._12_2_;
  local_40 = 0xd;
  local_38._0_4_ = uVar1;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglEditor_config::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  pcVar3 = _guard_check_icall;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x8c);
  param_1[0xa5] = rglString_base::vftable;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa5] = rglVarString::vftable;
  param_1[0xa8] = 0;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = _guard_check_icall;
  param_1[0xb3] = rglString_base::vftable;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xb5) = 0;
  param_1[0xb3] = rglVarString::vftable;
  param_1[0xb6] = 0;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xb5) = 0;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = pcVar3;
  return param_1;
}



/* dev_config_deleting_destructor @ 0x18005f120 */

void * dev_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  dev_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* dev_config_destructor @ 0x18005f160 */

void dev_config_destructor(undefined8 *param_1)

{
  *param_1 = rglDev_config::vftable;
  config_field_destroy(param_1 + 0x135);
  config_field_destroy(param_1 + 0x126);
  config_field_destructor(param_1 + 0x118);
  config_field_destructor(param_1 + 0x10a);
  config_field_destructor(param_1 + 0xfc);
  config_field_destructor(param_1 + 0xee);
  config_field_destructor(param_1 + 0xe0);
  config_field_destructor(param_1 + 0xd2);
  config_field_destructor(param_1 + 0xc4);
  config_field_destructor(param_1 + 0xb6);
  config_field_destructor(param_1 + 0xa8);
  config_field_destructor(param_1 + 0x9a);
  config_field_destructor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}



/* config_field_invoke_deleter @ 0x18005f2a0 */

void config_field_invoke_deleter(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}



/* config_field_invoke_deleter_b @ 0x18005f2d0 */

void config_field_invoke_deleter_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}



/* config_field_destroy @ 0x18005f300 */

void config_field_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(param_1 + 0x58,0,0,param_4,0xfffffffffffffffe);
  }
  *(undefined8 *)(param_1 + 0x30) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x30) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}



/* dev_config_constructor @ 0x18005f3b0 */

undefined8 *
dev_config_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Development_config_180adffe0._12_4_;
  uVar2 = s_Development_config_180adffe0._8_4_;
  uVar1 = s_Development_config_180adffe0._4_4_;
  local_38 = CONCAT44(local_38._4_4_,uVar4);
  *(undefined4 *)pcVar5 = s_Development_config_180adffe0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Development_config_180adffe0._16_2_;
  pcVar5[0x12] = s_Development_config_180adffe0[0x12];
  local_40 = 0x12;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  *param_1 = rglDev_config::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x128] = rglString_base::vftable;
  param_1[0x129] = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  param_1[0x128] = rglVarString::vftable;
  param_1[299] = 0;
  param_1[0x129] = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  param_1[300] = rglString_base::vftable;
  param_1[0x12d] = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  param_1[300] = rglVarString::vftable;
  param_1[0x12f] = 0;
  param_1[0x12d] = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  param_1[0x133] = 0;
  param_1[0x134] = _guard_check_icall;
  param_1[0x137] = rglString_base::vftable;
  param_1[0x138] = 0;
  *(undefined4 *)(param_1 + 0x139) = 0;
  param_1[0x137] = rglVarString::vftable;
  param_1[0x13a] = 0;
  param_1[0x138] = 0;
  *(undefined4 *)(param_1 + 0x139) = 0;
  param_1[0x13b] = rglString_base::vftable;
  param_1[0x13c] = 0;
  *(undefined4 *)(param_1 + 0x13d) = 0;
  param_1[0x13b] = rglVarString::vftable;
  param_1[0x13e] = 0;
  param_1[0x13c] = 0;
  *(undefined4 *)(param_1 + 0x13d) = 0;
  param_1[0x142] = 0;
  param_1[0x143] = _guard_check_icall;
  return param_1;
}



/* user_config_deleting_destructor @ 0x18005fc70 */

void * user_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  user_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* user_config_destructor @ 0x18005fcb0 */

void user_config_destructor(undefined8 *param_1)

{
  *param_1 = rglUser_config::vftable;
  array_delete_all_and_free();
  array_delete_all_and_free();
  config_field_destructor(param_1 + 0x262);
  config_field_destructor(param_1 + 0x254);
  config_field_destructor(param_1 + 0x246);
  config_field_destructor(param_1 + 0x238);
  config_field_destructor(param_1 + 0x22a);
  config_field_destructor(param_1 + 0x21c);
  config_field_destructor(param_1 + 0x20e);
  varstring_array6_dtor(param_1 + 0x1f6);
  varstring_array6_dtor(param_1 + 0x1de);
  varstring_array6_dtor(param_1 + 0x1c6);
  config_field_destructor(param_1 + 0x1b8);
  config_field_destructor(param_1 + 0x1aa);
  config_field_destructor(param_1 + 0x19c);
  varstring_array6_dtor(param_1 + 0x184);
  varstring_array6_dtor(param_1 + 0x16c);
  varstring_array6_dtor(param_1 + 0x154);
  varstring_array6_dtor(param_1 + 0x13c);
  varstring_array6_dtor(param_1 + 0x124);
  varstring_array6_dtor(param_1 + 0x10c);
  varstring_array6_dtor(param_1 + 0xf4);
  varstring_array6_dtor(param_1 + 0xdc);
  varstring_array6_dtor(param_1 + 0xc4);
  varstring_array6_dtor(param_1 + 0xac);
  varstring_array6_dtor(param_1 + 0x94);
  varstring_array6_dtor(param_1 + 0x7c);
  varstring_array6_dtor(param_1 + 100);
  varstring_array6_dtor(param_1 + 0x4c);
  varstring_array6_dtor(param_1 + 0x34);
  varstring_array6_dtor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}



/* config_field_init @ 0x18005fe80 */

longlong config_field_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(code **)(param_1 + 0x68) = _guard_check_icall;
  return param_1;
}



/* config_field_destructor @ 0x18005ff10 */

void config_field_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
    (**(code **)(param_1 + 0x60))(param_1 + 0x50,0,0,param_4,0xfffffffffffffffe);
  }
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



/* rgl_user_config_ctor @ 0x1800601d0 */

undefined8 *
rgl_user_config_ctor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *pcVar2 = '\0';
  local_48 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_User_config_180ae0030._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_User_config_180ae0030._8_4_;
  local_40 = 0xb;
  local_38._0_4_ = uVar1;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglUser_config::vftable;
  varstring_array6_ctor(param_1 + 0x1c);
  varstring_array6_ctor(param_1 + 0x34);
  varstring_array6_ctor(param_1 + 0x4c);
  varstring_array6_ctor(param_1 + 100);
  varstring_array6_ctor(param_1 + 0x7c);
  varstring_array6_ctor(param_1 + 0x94);
  varstring_array6_ctor(param_1 + 0xac);
  varstring_array6_ctor(param_1 + 0xc4);
  varstring_array6_ctor(param_1 + 0xdc);
  varstring_array6_ctor(param_1 + 0xf4);
  varstring_array6_ctor(param_1 + 0x10c);
  varstring_array6_ctor(param_1 + 0x124);
  varstring_array6_ctor(param_1 + 0x13c);
  varstring_array6_ctor(param_1 + 0x154);
  varstring_array6_ctor(param_1 + 0x16c);
  varstring_array6_ctor(param_1 + 0x184);
  param_1[0x19d] = rglString_base::vftable;
  param_1[0x19e] = 0;
  *(undefined4 *)(param_1 + 0x19f) = 0;
  param_1[0x19d] = rglVarString::vftable;
  param_1[0x1a0] = 0;
  param_1[0x19e] = 0;
  *(undefined4 *)(param_1 + 0x19f) = 0;
  param_1[0x1a1] = rglString_base::vftable;
  param_1[0x1a2] = 0;
  *(undefined4 *)(param_1 + 0x1a3) = 0;
  param_1[0x1a1] = rglVarString::vftable;
  param_1[0x1a4] = 0;
  param_1[0x1a2] = 0;
  *(undefined4 *)(param_1 + 0x1a3) = 0;
  param_1[0x1a8] = 0;
  pcVar3 = _guard_check_icall;
  param_1[0x1a9] = _guard_check_icall;
  param_1[0x1ab] = rglString_base::vftable;
  param_1[0x1ac] = 0;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  param_1[0x1ab] = rglVarString::vftable;
  param_1[0x1ae] = 0;
  param_1[0x1ac] = 0;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  param_1[0x1af] = rglString_base::vftable;
  param_1[0x1b0] = 0;
  *(undefined4 *)(param_1 + 0x1b1) = 0;
  param_1[0x1af] = rglVarString::vftable;
  param_1[0x1b2] = 0;
  param_1[0x1b0] = 0;
  *(undefined4 *)(param_1 + 0x1b1) = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = _guard_check_icall;
  param_1[0x1b9] = rglString_base::vftable;
  param_1[0x1ba] = 0;
  *(undefined4 *)(param_1 + 0x1bb) = 0;
  param_1[0x1b9] = rglVarString::vftable;
  param_1[0x1bc] = 0;
  param_1[0x1ba] = 0;
  *(undefined4 *)(param_1 + 0x1bb) = 0;
  param_1[0x1bd] = rglString_base::vftable;
  param_1[0x1be] = 0;
  *(undefined4 *)(param_1 + 0x1bf) = 0;
  param_1[0x1bd] = rglVarString::vftable;
  param_1[0x1c0] = 0;
  param_1[0x1be] = 0;
  *(undefined4 *)(param_1 + 0x1bf) = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x1c6);
  varstring_array6_ctor(param_1 + 0x1de);
  varstring_array6_ctor(param_1 + 0x1f6);
  param_1[0x20f] = rglString_base::vftable;
  param_1[0x210] = 0;
  *(undefined4 *)(param_1 + 0x211) = 0;
  param_1[0x20f] = rglVarString::vftable;
  param_1[0x212] = 0;
  param_1[0x210] = 0;
  *(undefined4 *)(param_1 + 0x211) = 0;
  param_1[0x213] = rglString_base::vftable;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x215) = 0;
  param_1[0x213] = rglVarString::vftable;
  param_1[0x216] = 0;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x215) = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = pcVar3;
  param_1[0x21d] = rglString_base::vftable;
  param_1[0x21e] = 0;
  *(undefined4 *)(param_1 + 0x21f) = 0;
  param_1[0x21d] = rglVarString::vftable;
  param_1[0x220] = 0;
  param_1[0x21e] = 0;
  *(undefined4 *)(param_1 + 0x21f) = 0;
  param_1[0x221] = rglString_base::vftable;
  param_1[0x222] = 0;
  *(undefined4 *)(param_1 + 0x223) = 0;
  param_1[0x221] = rglVarString::vftable;
  param_1[0x224] = 0;
  param_1[0x222] = 0;
  *(undefined4 *)(param_1 + 0x223) = 0;
  param_1[0x228] = 0;
  param_1[0x229] = pcVar3;
  param_1[0x22b] = rglString_base::vftable;
  param_1[0x22c] = 0;
  *(undefined4 *)(param_1 + 0x22d) = 0;
  param_1[0x22b] = rglVarString::vftable;
  param_1[0x22e] = 0;
  param_1[0x22c] = 0;
  *(undefined4 *)(param_1 + 0x22d) = 0;
  param_1[0x22f] = rglString_base::vftable;
  param_1[0x230] = 0;
  *(undefined4 *)(param_1 + 0x231) = 0;
  param_1[0x22f] = rglVarString::vftable;
  param_1[0x232] = 0;
  param_1[0x230] = 0;
  *(undefined4 *)(param_1 + 0x231) = 0;
  param_1[0x236] = 0;
  param_1[0x237] = pcVar3;
  param_1[0x239] = rglString_base::vftable;
  param_1[0x23a] = 0;
  *(undefined4 *)(param_1 + 0x23b) = 0;
  param_1[0x239] = rglVarString::vftable;
  param_1[0x23c] = 0;
  param_1[0x23a] = 0;
  *(undefined4 *)(param_1 + 0x23b) = 0;
  param_1[0x23d] = rglString_base::vftable;
  param_1[0x23e] = 0;
  *(undefined4 *)(param_1 + 0x23f) = 0;
  param_1[0x23d] = rglVarString::vftable;
  param_1[0x240] = 0;
  param_1[0x23e] = 0;
  *(undefined4 *)(param_1 + 0x23f) = 0;
  param_1[0x244] = 0;
  param_1[0x245] = pcVar3;
  param_1[0x247] = rglString_base::vftable;
  param_1[0x248] = 0;
  *(undefined4 *)(param_1 + 0x249) = 0;
  param_1[0x247] = rglVarString::vftable;
  param_1[0x24a] = 0;
  param_1[0x248] = 0;
  *(undefined4 *)(param_1 + 0x249) = 0;
  param_1[0x24b] = rglString_base::vftable;
  param_1[0x24c] = 0;
  *(undefined4 *)(param_1 + 0x24d) = 0;
  param_1[0x24b] = rglVarString::vftable;
  param_1[0x24e] = 0;
  param_1[0x24c] = 0;
  *(undefined4 *)(param_1 + 0x24d) = 0;
  param_1[0x252] = 0;
  param_1[0x253] = pcVar3;
  param_1[0x255] = rglString_base::vftable;
  param_1[0x256] = 0;
  *(undefined4 *)(param_1 + 599) = 0;
  param_1[0x255] = rglVarString::vftable;
  param_1[600] = 0;
  param_1[0x256] = 0;
  *(undefined4 *)(param_1 + 599) = 0;
  param_1[0x259] = rglString_base::vftable;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  param_1[0x259] = rglVarString::vftable;
  param_1[0x25c] = 0;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  param_1[0x260] = 0;
  param_1[0x261] = pcVar3;
  param_1[0x263] = rglString_base::vftable;
  param_1[0x264] = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  param_1[0x263] = rglVarString::vftable;
  param_1[0x266] = 0;
  param_1[0x264] = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  param_1[0x267] = rglString_base::vftable;
  param_1[0x268] = 0;
  *(undefined4 *)(param_1 + 0x269) = 0;
  param_1[0x267] = rglVarString::vftable;
  param_1[0x26a] = 0;
  param_1[0x268] = 0;
  *(undefined4 *)(param_1 + 0x269) = 0;
  param_1[0x26e] = 0;
  param_1[0x26f] = pcVar3;
  param_1[0x270] = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  *(undefined4 *)(param_1 + 0x273) = 3;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  *(undefined4 *)(param_1 + 0x277) = 3;
  return param_1;
}



/* config_apply_pending_values @ 0x180060c10 */

void config_apply_pending_values(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  varstring_array_clear(param_1 + 0x178);
  return;
}



/* config_string_set @ 0x180061610 */

void config_string_set(undefined ***param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined ***pppuVar6;
  undefined **ppuVar7;
  undefined ***pppuVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined ***local_res8;
  char local_res20 [8];
  undefined4 uVar11;
  undefined **local_68;
  longlong local_60;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  lVar3 = DAT_180d95e28;
  local_res20[0] = (char)param_4;
  uVar10 = 0;
  pppuVar8 = (undefined ***)(DAT_180d95e28 + 0x70);
  local_res8 = param_1;
  tree_map_find_by_string(pppuVar8,&local_res8,param_2,param_4,0,0xfffffffffffffffe);
  if (local_res8 != pppuVar8) {
    FUN_180722f70(local_res8 + 8,param_3);
    return;
  }
  FUN_180722e70(&local_68,param_2);
  FUN_180722e70(&local_48,param_3);
  uVar11 = 1;
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(lVar3 + 0x98));
  varstring_pair_move_ctor(lVar5 + 0x20,&local_68);
  pppuVar6 = (undefined ***)string_map_find_node(pppuVar8,local_res20,lVar5 + 0x20);
  if (local_res20[0] == '\0') {
    varstring_pair_dtor(lVar5);
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    goto LAB_180061738;
  }
  if (pppuVar6 != pppuVar8) {
    if (*(int *)(pppuVar6 + 6) == 0) {
LAB_180061707:
      uVar10 = 1;
    }
    else if (*(int *)(lVar5 + 0x30) != 0) {
      ppuVar7 = pppuVar6[5];
      lVar9 = *(longlong *)(lVar5 + 0x28) - (longlong)ppuVar7;
      do {
        bVar2 = *(byte *)ppuVar7;
        uVar4 = (uint)*(byte *)((longlong)ppuVar7 + lVar9);
        if (bVar2 != uVar4) break;
        ppuVar7 = (undefined **)((longlong)ppuVar7 + 1);
      } while (uVar4 != 0);
      if ((int)(bVar2 - uVar4) < 1) goto LAB_180061707;
    }
  }
  FUN_1807727b0(lVar5,pppuVar6,pppuVar8,uVar10,uVar11);
  plVar1 = (longlong *)(lVar3 + 0x90);
  *plVar1 = *plVar1 + 1;
LAB_180061738:
  local_res8 = &local_48;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  local_res8 = &local_68;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  return;
}



/* config_write_options_file @ 0x18006d320 */

void config_write_options_file(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  ulonglong _Size;
  uint uVar7;
  undefined8 local_88;
  FILE *local_80;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_38;
  
  puVar6 = (undefined1 *)0x0;
  local_88 = 0;
  local_80 = (FILE *)0x0;
  lVar2 = *param_1;
  local_70 = rglVarString::vftable;
  uVar7 = 0;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  uVar1 = *(uint *)(lVar2 + 0x10);
  _Size = (ulonglong)uVar1;
  uVar4 = 0;
  if (*(longlong *)(lVar2 + 8) == 0) {
LAB_18006d3de:
    uVar7 = uVar4;
    if (uVar1 != 0) {
      memcpy(puVar6,*(void **)(lVar2 + 8),_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar3 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      iVar3 = 0x10;
    }
    puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *puVar6 = 0;
    local_68 = puVar6;
    uVar4 = FUN_18074b310(puVar6);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
    goto LAB_18006d3de;
  }
  if (puVar6 != (undefined1 *)0x0) {
    puVar6[_Size] = 0;
  }
  local_58 = CONCAT44(*(undefined4 *)(lVar2 + 0x1c),(undefined4)local_58);
  if (uVar1 + 1 != 0) {
    uVar4 = uVar1 + 2;
    local_60 = uVar1;
    if (puVar6 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *puVar6 = 0;
    }
    else {
      if (uVar4 <= uVar7) goto LAB_18006d46c;
      puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar4,0x10,0x13);
    }
    local_68 = puVar6;
    uVar5 = FUN_18074b310(puVar6);
    local_58 = CONCAT44(local_58._4_4_,uVar5);
  }
LAB_18006d46c:
  *(undefined2 *)(puVar6 + _Size) = DAT_180adeae0;
  local_60 = uVar1 + 1;
  FUN_1807231a0(&local_70,&local_50,param_3);
  local_70 = rglVarString::vftable;
  if (puVar6 != (undefined1 *)0x0) {
    FUN_18074b280(puVar6);
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  puVar6 = &DAT_180a6d643;
  if (local_48 != (undefined1 *)0x0) {
    puVar6 = local_48;
  }
  FUN_180729d70(&local_88,puVar6,&DAT_180ae0a9c);
  debug_print_option_values(param_2,&local_88);
  if (local_80 != (FILE *)0x0) {
    fclose(local_80);
    local_80 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  (**(code **)(**(longlong **)param_1[1] + 0x40))(*(longlong **)param_1[1],&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_48 = (undefined1 *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  if (local_80 != (FILE *)0x0) {
    fclose(local_80);
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  return;
}



/* string_list_member_destructor_1 @ 0x1800b8f30 */

void string_list_member_destructor_1(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_list_member_destructor_2 @ 0x1800b8f50 */

void string_list_member_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_list_member_destructor_3 @ 0x1800b8f80 */

void string_list_member_destructor_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* option_manager_init @ 0x1800b8ff0 */

longlong option_manager_init(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  _Mtx_init_in_situ(param_1 + 0x68,0x102,param_3,param_4,0xfffffffffffffffe);
  lVar1 = param_1 + 0xb8;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xc0) = lVar1;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  lVar1 = param_1 + 0xe8;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x110) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xf0) = lVar1;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return param_1;
}



/* option_file_base_init @ 0x1800b90e0 */

undefined8 * option_file_base_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = rglOption_file_base::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  puVar1 = param_1 + 0x12;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x17) = 3;
  *puVar1 = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  FUN_180722e70(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x11) = 0;
  return param_1;
}



/* option_file_scalar_deleting_dtor @ 0x1800b91c0 */

void * option_file_scalar_deleting_dtor(void *param_1,ulonglong param_2)

{
  option_file_base_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* option_file_base_destructor @ 0x1800b9200 */

void option_file_base_destructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglOption_file_base::vftable;
  param_1[0x18] = rglVarString::vftable;
  if (param_1[0x19] != 0) {
    FUN_18074b280();
  }
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x18] = rglString_base::vftable;
  tree_nodes_recursive_free(param_1 + 0x12,param_1[0x14],param_3,param_4,uVar1);
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  return;
}



/* option_file_set_state_flag @ 0x1800b92e0 */

void option_file_set_state_flag(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}



/* option_file_parse_lines @ 0x1800b9a60 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool option_file_parse_lines(longlong *param_1,longlong param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_10b8 [32];
  char local_1098 [8];
  undefined **local_1090;
  longlong local_1088;
  int local_1080;
  undefined8 local_1078;
  undefined **local_1070;
  longlong local_1068;
  undefined4 local_1060;
  ulonglong local_1058;
  undefined8 local_1050;
  char local_1048 [4096];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1800b9a7e;
  local_1050 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_10b8;
  bVar1 = true;
  local_1090 = rglVarString::vftable;
  local_1078 = 0;
  local_1088 = 0;
  local_1080 = 0;
  local_1070 = rglVarString::vftable;
  local_1058 = 0;
  local_1068 = 0;
  local_1060 = 0;
  iVar3 = feof(*(FILE **)(param_2 + 8));
  do {
    uVar5 = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x11) = 1;
      (**(code **)(*param_1 + 0x18))(param_1);
      local_1070 = rglVarString::vftable;
      if (local_1068 != 0) {
        FUN_18074b280();
      }
      local_1068 = 0;
      local_1058 = local_1058 & 0xffffffff00000000;
      local_1070 = rglString_base::vftable;
      local_1090 = rglVarString::vftable;
      if (local_1088 != 0) {
        FUN_18074b280();
      }
      return bVar1;
    }
    do {
      uVar4 = uVar5;
      fread(local_1098,1,1,*(FILE **)(param_2 + 8));
      local_1048[uVar4] = local_1098[0];
      uVar5 = uVar4 + 1;
      iVar3 = feof(*(FILE **)(param_2 + 8));
      if ((iVar3 != 0) || (local_1098[0] == '\n')) break;
    } while ((longlong)uVar5 < 0xffd);
    if (0xfff < uVar5) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_1048[uVar4 + 1] = '\0';
    if ((local_1048[0] != '#') && (debug_set_filters(), 0 < local_1080)) {
      cVar2 = option_parse_string_value(param_1,&local_1090,&local_1070);
      if ((bVar1) && (cVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    iVar3 = feof(*(FILE **)(param_2 + 8));
  } while( true );
}



/* option_get_value_as_string @ 0x1800ba930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * option_get_value_as_string(longlong param_1,undefined8 *param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined1 *_Dst;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  ulonglong local_40;
  
  local_70 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_78 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  _Dst = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  uVar6 = 0;
  iVar3 = 0;
  local_88 = 0;
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3;
  local_68 = param_2;
  local_60 = param_1;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 8));
      iVar2 = *(int *)(lVar10 + 0x18);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x10);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800baa1e:
        if (iVar7 == 0) {
          vsnprintf_format_buffer(&local_60,&DAT_180adebe8,
                        **(undefined4 **)(*(longlong *)(param_1 + 8) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          iVar3 = 0;
          if (0 < iVar14) {
            iVar9 = (int)lVar10 + 2;
            iVar3 = iVar9;
            if (iVar9 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            local_90 = _Dst;
            uVar6 = FUN_18074b310(_Dst);
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            memcpy(_Dst,&local_60,(longlong)iVar9);
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800baa1e;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x28));
      iVar2 = *(int *)(lVar10 + 0x18);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x10);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800bab7f:
        if (iVar7 == 0) {
          FUN_180722250(&local_60,0x20,&DAT_180ae91d0,
                        (double)**(float **)(*(longlong *)(param_1 + 0x28) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          iVar3 = 0;
          if (0 < iVar14) {
            iVar9 = (int)lVar10 + 2;
            iVar3 = iVar9;
            if (iVar9 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            local_90 = _Dst;
            uVar6 = FUN_18074b310(_Dst);
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            memcpy(_Dst,&local_60,(longlong)iVar9);
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800bab7f;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x48));
      iVar2 = *(int *)(lVar10 + 0x50);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x48);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800bace6:
        if (iVar7 == 0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar14 * 8);
          iVar14 = *(int *)(lVar12 + 0x10);
          if (0 < iVar14) {
            iVar3 = iVar14 + 1;
            if (iVar3 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            uVar8 = (ulonglong)_Dst & 0xffffffffffc00000;
            if (uVar8 == 0) {
              uVar6 = 0;
            }
            else {
              lVar10 = ((longlong)_Dst - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
              puVar11 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
              if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
                uVar6 = puVar11[7];
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
              }
              else {
                uVar6 = puVar11[7];
                if (uVar6 < 0x4000000) {
                  uVar13 = (ulonglong)uVar6;
                }
                else {
                  uVar13 = (ulonglong)*puVar11 << 0x10;
                }
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
                uVar6 = uVar6 - (int)(((longlong)_Dst -
                                      (((longlong)((longlong)puVar11 + (-0x80 - uVar8)) / 0x50) *
                                       0x10000 + uVar8)) % uVar13);
              }
            }
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            local_90 = _Dst;
            memcpy(_Dst,*(void **)(lVar12 + 8),(longlong)(*(int *)(lVar12 + 0x10) + 1));
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800bace6;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x68));
      iVar2 = *(int *)(lVar10 + 0x20);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x18);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800baedc:
        if (iVar7 == 0) {
          FUN_180722250(&local_60,0x20,&DAT_180ae4e14,
                        **(undefined8 **)(*(longlong *)(param_1 + 0x68) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          if (0 < iVar14) {
            iVar3 = (int)lVar10 + 2;
            if (iVar3 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            uVar8 = (ulonglong)_Dst & 0xffffffffffc00000;
            if (uVar8 == 0) {
              uVar6 = 0;
            }
            else {
              lVar12 = ((longlong)_Dst - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
              puVar11 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
              if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
                uVar6 = puVar11[7];
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
              }
              else {
                uVar6 = puVar11[7];
                if (uVar6 < 0x4000000) {
                  uVar13 = (ulonglong)uVar6;
                }
                else {
                  uVar13 = (ulonglong)*puVar11 << 0x10;
                }
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
                uVar6 = uVar6 - (int)(((longlong)_Dst -
                                      (((longlong)((longlong)puVar11 + (-0x80 - uVar8)) / 0x50) *
                                       0x10000 + uVar8)) % uVar13);
              }
            }
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            local_90 = _Dst;
            memcpy(_Dst,&local_60,(longlong)((int)lVar10 + 2));
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800baedc;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  uVar5 = FUN_180724280();
  FUN_180722e70(param_2,uVar5);
  return param_2;
}



/* option_file_collect_entries @ 0x1800bb0f0 */

void option_file_collect_entries(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  lVar1 = *(longlong *)(param_1 + 8);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x10) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 8);
      }
      lVar1 = *(longlong *)(param_1 + 8);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x30) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 8);
      }
      lVar1 = *(longlong *)(param_1 + 0x28);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x50) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 0x40);
      }
      lVar1 = *(longlong *)(param_1 + 0x48);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x68);
  uVar3 = uVar5;
  if (*(longlong *)(param_1 + 0x70) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar5 + lVar1) + 0x10);
      }
      lVar1 = *(longlong *)(param_1 + 0x68);
      uVar2 = (int)uVar3 + 1;
      uVar5 = uVar5 + 8;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar1 >> 3));
  }
  return;
}



/* option_get_global_flag @ 0x1800bb920 */

undefined4 option_get_global_flag(void)

{
  return DAT_180da0660;
}



/* construct_default_state @ 0x1800c56c0 */

longlong construct_default_state(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = 3;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_180722d50(param_1 + 0x30);
  return param_1;
}



/* rgl_config_construct @ 0x1801200d0 */

undefined8 *
rgl_config_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Engine_Config_File_180ae7f98._12_4_;
  uVar2 = s_Engine_Config_File_180ae7f98._8_4_;
  uVar1 = s_Engine_Config_File_180ae7f98._4_4_;
  *(undefined4 *)pcVar5 = s_Engine_Config_File_180ae7f98._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Engine_Config_File_180ae7f98._16_2_;
  pcVar5[0x12] = s_Engine_Config_File_180ae7f98[0x12];
  local_40 = 0x12;
  local_38._0_4_ = uVar4;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglConfig::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x127] = rglString_base::vftable;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[0x127] = rglVarString::vftable;
  param_1[0x12a] = 0;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[299] = rglString_base::vftable;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[299] = rglVarString::vftable;
  param_1[0x12e] = 0;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[0x132] = 0;
  param_1[0x133] = _guard_check_icall;
  param_1[0x135] = rglString_base::vftable;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x135] = rglVarString::vftable;
  param_1[0x138] = 0;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x139] = rglString_base::vftable;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x139] = rglVarString::vftable;
  param_1[0x13c] = 0;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x140] = 0;
  param_1[0x141] = _guard_check_icall;
  param_1[0x143] = rglString_base::vftable;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x143] = rglVarString::vftable;
  param_1[0x146] = 0;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x147] = rglString_base::vftable;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x147] = rglVarString::vftable;
  param_1[0x14a] = 0;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = _guard_check_icall;
  param_1[0x151] = rglString_base::vftable;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x151] = rglVarString::vftable;
  param_1[0x154] = 0;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x155] = rglString_base::vftable;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x155] = rglVarString::vftable;
  param_1[0x158] = 0;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = _guard_check_icall;
  param_1[0x15f] = rglString_base::vftable;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x15f] = rglVarString::vftable;
  param_1[0x162] = 0;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x163] = rglString_base::vftable;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x163] = rglVarString::vftable;
  param_1[0x166] = 0;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = _guard_check_icall;
  param_1[0x16d] = rglString_base::vftable;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x16d] = rglVarString::vftable;
  param_1[0x170] = 0;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x171] = rglString_base::vftable;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x171] = rglVarString::vftable;
  param_1[0x174] = 0;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x178] = 0;
  param_1[0x179] = _guard_check_icall;
  param_1[0x17b] = rglString_base::vftable;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17b] = rglVarString::vftable;
  param_1[0x17e] = 0;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17f] = rglString_base::vftable;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x17f] = rglVarString::vftable;
  param_1[0x182] = 0;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x186] = 0;
  param_1[0x187] = _guard_check_icall;
  param_1[0x189] = rglString_base::vftable;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x189] = rglVarString::vftable;
  param_1[0x18c] = 0;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x18d] = rglString_base::vftable;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x18d] = rglVarString::vftable;
  param_1[400] = 0;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x194] = 0;
  param_1[0x195] = _guard_check_icall;
  param_1[0x197] = rglString_base::vftable;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x197] = rglVarString::vftable;
  param_1[0x19a] = 0;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x19b] = rglString_base::vftable;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x19b] = rglVarString::vftable;
  param_1[0x19e] = 0;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = _guard_check_icall;
  param_1[0x1a5] = rglString_base::vftable;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a5] = rglVarString::vftable;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a9] = rglString_base::vftable;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1a9] = rglVarString::vftable;
  param_1[0x1ac] = 0;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = _guard_check_icall;
  param_1[0x1b3] = rglString_base::vftable;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b3] = rglVarString::vftable;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b7] = rglString_base::vftable;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1b7] = rglVarString::vftable;
  param_1[0x1ba] = 0;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = _guard_check_icall;
  param_1[0x1c1] = rglString_base::vftable;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c1] = rglVarString::vftable;
  param_1[0x1c4] = 0;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c5] = rglString_base::vftable;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1c5] = rglVarString::vftable;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = _guard_check_icall;
  param_1[0x1cf] = rglString_base::vftable;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1cf] = rglVarString::vftable;
  param_1[0x1d2] = 0;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1d3] = rglString_base::vftable;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1d3] = rglVarString::vftable;
  param_1[0x1d6] = 0;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = _guard_check_icall;
  param_1[0x1dd] = rglString_base::vftable;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1dd] = rglVarString::vftable;
  param_1[0x1e0] = 0;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1e1] = rglString_base::vftable;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e1] = rglVarString::vftable;
  param_1[0x1e4] = 0;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = _guard_check_icall;
  param_1[0x1eb] = rglString_base::vftable;
  param_1[0x1ec] = 0;
  *(undefined4 *)(param_1 + 0x1ed) = 0;
  param_1[0x1eb] = rglVarString::vftable;
  param_1[0x1ee] = 0;
  param_1[0x1ec] = 0;
  *(undefined4 *)(param_1 + 0x1ed) = 0;
  param_1[0x1ef] = rglString_base::vftable;
  param_1[0x1f0] = 0;
  *(undefined4 *)(param_1 + 0x1f1) = 0;
  param_1[0x1ef] = rglVarString::vftable;
  param_1[0x1f2] = 0;
  param_1[0x1f0] = 0;
  *(undefined4 *)(param_1 + 0x1f1) = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = _guard_check_icall;
  param_1[0x1f9] = rglString_base::vftable;
  param_1[0x1fa] = 0;
  *(undefined4 *)(param_1 + 0x1fb) = 0;
  param_1[0x1f9] = rglVarString::vftable;
  param_1[0x1fc] = 0;
  param_1[0x1fa] = 0;
  *(undefined4 *)(param_1 + 0x1fb) = 0;
  param_1[0x1fd] = rglString_base::vftable;
  param_1[0x1fe] = 0;
  *(undefined4 *)(param_1 + 0x1ff) = 0;
  param_1[0x1fd] = rglVarString::vftable;
  param_1[0x200] = 0;
  param_1[0x1fe] = 0;
  *(undefined4 *)(param_1 + 0x1ff) = 0;
  param_1[0x204] = 0;
  param_1[0x205] = _guard_check_icall;
  param_1[0x207] = rglString_base::vftable;
  param_1[0x208] = 0;
  *(undefined4 *)(param_1 + 0x209) = 0;
  param_1[0x207] = rglVarString::vftable;
  param_1[0x20a] = 0;
  param_1[0x208] = 0;
  *(undefined4 *)(param_1 + 0x209) = 0;
  param_1[0x20b] = rglString_base::vftable;
  param_1[0x20c] = 0;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  param_1[0x20b] = rglVarString::vftable;
  param_1[0x20e] = 0;
  param_1[0x20c] = 0;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  param_1[0x212] = 0;
  param_1[0x213] = _guard_check_icall;
  param_1[0x215] = rglString_base::vftable;
  param_1[0x216] = 0;
  *(undefined4 *)(param_1 + 0x217) = 0;
  param_1[0x215] = rglVarString::vftable;
  param_1[0x218] = 0;
  param_1[0x216] = 0;
  *(undefined4 *)(param_1 + 0x217) = 0;
  param_1[0x219] = rglString_base::vftable;
  param_1[0x21a] = 0;
  *(undefined4 *)(param_1 + 0x21b) = 0;
  param_1[0x219] = rglVarString::vftable;
  param_1[0x21c] = 0;
  param_1[0x21a] = 0;
  *(undefined4 *)(param_1 + 0x21b) = 0;
  param_1[0x220] = 0;
  param_1[0x221] = _guard_check_icall;
  param_1[0x223] = rglString_base::vftable;
  param_1[0x224] = 0;
  *(undefined4 *)(param_1 + 0x225) = 0;
  param_1[0x223] = rglVarString::vftable;
  param_1[0x226] = 0;
  param_1[0x224] = 0;
  *(undefined4 *)(param_1 + 0x225) = 0;
  param_1[0x227] = rglString_base::vftable;
  param_1[0x228] = 0;
  *(undefined4 *)(param_1 + 0x229) = 0;
  param_1[0x227] = rglVarString::vftable;
  param_1[0x22a] = 0;
  param_1[0x228] = 0;
  *(undefined4 *)(param_1 + 0x229) = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = _guard_check_icall;
  param_1[0x231] = rglString_base::vftable;
  param_1[0x232] = 0;
  *(undefined4 *)(param_1 + 0x233) = 0;
  param_1[0x231] = rglVarString::vftable;
  param_1[0x234] = 0;
  param_1[0x232] = 0;
  *(undefined4 *)(param_1 + 0x233) = 0;
  param_1[0x235] = rglString_base::vftable;
  param_1[0x236] = 0;
  *(undefined4 *)(param_1 + 0x237) = 0;
  param_1[0x235] = rglVarString::vftable;
  param_1[0x238] = 0;
  param_1[0x236] = 0;
  *(undefined4 *)(param_1 + 0x237) = 0;
  param_1[0x23c] = 0;
  param_1[0x23d] = _guard_check_icall;
  param_1[0x23f] = rglString_base::vftable;
  param_1[0x240] = 0;
  *(undefined4 *)(param_1 + 0x241) = 0;
  param_1[0x23f] = rglVarString::vftable;
  param_1[0x242] = 0;
  param_1[0x240] = 0;
  *(undefined4 *)(param_1 + 0x241) = 0;
  param_1[0x243] = rglString_base::vftable;
  param_1[0x244] = 0;
  *(undefined4 *)(param_1 + 0x245) = 0;
  param_1[0x243] = rglVarString::vftable;
  param_1[0x246] = 0;
  param_1[0x244] = 0;
  *(undefined4 *)(param_1 + 0x245) = 0;
  param_1[0x24a] = 0;
  param_1[0x24b] = _guard_check_icall;
  param_1[0x24d] = rglString_base::vftable;
  param_1[0x24e] = 0;
  *(undefined4 *)(param_1 + 0x24f) = 0;
  param_1[0x24d] = rglVarString::vftable;
  param_1[0x250] = 0;
  param_1[0x24e] = 0;
  *(undefined4 *)(param_1 + 0x24f) = 0;
  param_1[0x251] = rglString_base::vftable;
  param_1[0x252] = 0;
  *(undefined4 *)(param_1 + 0x253) = 0;
  param_1[0x251] = rglVarString::vftable;
  param_1[0x254] = 0;
  param_1[0x252] = 0;
  *(undefined4 *)(param_1 + 0x253) = 0;
  param_1[600] = 0;
  param_1[0x259] = _guard_check_icall;
  param_1[0x25b] = rglString_base::vftable;
  param_1[0x25c] = 0;
  *(undefined4 *)(param_1 + 0x25d) = 0;
  param_1[0x25b] = rglVarString::vftable;
  param_1[0x25e] = 0;
  param_1[0x25c] = 0;
  *(undefined4 *)(param_1 + 0x25d) = 0;
  param_1[0x25f] = rglString_base::vftable;
  param_1[0x260] = 0;
  *(undefined4 *)(param_1 + 0x261) = 0;
  param_1[0x25f] = rglVarString::vftable;
  param_1[0x262] = 0;
  param_1[0x260] = 0;
  *(undefined4 *)(param_1 + 0x261) = 0;
  param_1[0x266] = 0;
  param_1[0x267] = _guard_check_icall;
  param_1[0x269] = rglString_base::vftable;
  param_1[0x26a] = 0;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  param_1[0x269] = rglVarString::vftable;
  param_1[0x26c] = 0;
  param_1[0x26a] = 0;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  param_1[0x26d] = rglString_base::vftable;
  param_1[0x26e] = 0;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  param_1[0x26d] = rglVarString::vftable;
  param_1[0x270] = 0;
  param_1[0x26e] = 0;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  param_1[0x274] = 0;
  param_1[0x275] = _guard_check_icall;
  param_1[0x277] = rglString_base::vftable;
  param_1[0x278] = 0;
  *(undefined4 *)(param_1 + 0x279) = 0;
  param_1[0x277] = rglVarString::vftable;
  param_1[0x27a] = 0;
  param_1[0x278] = 0;
  *(undefined4 *)(param_1 + 0x279) = 0;
  param_1[0x27b] = rglString_base::vftable;
  param_1[0x27c] = 0;
  *(undefined4 *)(param_1 + 0x27d) = 0;
  param_1[0x27b] = rglVarString::vftable;
  param_1[0x27e] = 0;
  param_1[0x27c] = 0;
  *(undefined4 *)(param_1 + 0x27d) = 0;
  param_1[0x282] = 0;
  param_1[0x283] = _guard_check_icall;
  param_1[0x285] = rglString_base::vftable;
  param_1[0x286] = 0;
  *(undefined4 *)(param_1 + 0x287) = 0;
  param_1[0x285] = rglVarString::vftable;
  param_1[0x288] = 0;
  param_1[0x286] = 0;
  *(undefined4 *)(param_1 + 0x287) = 0;
  param_1[0x289] = rglString_base::vftable;
  param_1[0x28a] = 0;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  param_1[0x289] = rglVarString::vftable;
  param_1[0x28c] = 0;
  param_1[0x28a] = 0;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  param_1[0x290] = 0;
  param_1[0x291] = _guard_check_icall;
  param_1[0x293] = rglString_base::vftable;
  param_1[0x294] = 0;
  *(undefined4 *)(param_1 + 0x295) = 0;
  param_1[0x293] = rglVarString::vftable;
  param_1[0x296] = 0;
  param_1[0x294] = 0;
  *(undefined4 *)(param_1 + 0x295) = 0;
  param_1[0x297] = rglString_base::vftable;
  param_1[0x298] = 0;
  *(undefined4 *)(param_1 + 0x299) = 0;
  param_1[0x297] = rglVarString::vftable;
  param_1[0x29a] = 0;
  param_1[0x298] = 0;
  *(undefined4 *)(param_1 + 0x299) = 0;
  param_1[0x29e] = 0;
  param_1[0x29f] = _guard_check_icall;
  param_1[0x2a1] = rglString_base::vftable;
  param_1[0x2a2] = 0;
  *(undefined4 *)(param_1 + 0x2a3) = 0;
  param_1[0x2a1] = rglVarString::vftable;
  param_1[0x2a4] = 0;
  param_1[0x2a2] = 0;
  *(undefined4 *)(param_1 + 0x2a3) = 0;
  param_1[0x2a5] = rglString_base::vftable;
  param_1[0x2a6] = 0;
  *(undefined4 *)(param_1 + 0x2a7) = 0;
  param_1[0x2a5] = rglVarString::vftable;
  param_1[0x2a8] = 0;
  param_1[0x2a6] = 0;
  *(undefined4 *)(param_1 + 0x2a7) = 0;
  param_1[0x2ac] = 0;
  param_1[0x2ad] = _guard_check_icall;
  param_1[0x2af] = rglString_base::vftable;
  param_1[0x2b0] = 0;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x2af] = rglVarString::vftable;
  param_1[0x2b2] = 0;
  param_1[0x2b0] = 0;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x2b3] = rglString_base::vftable;
  param_1[0x2b4] = 0;
  *(undefined4 *)(param_1 + 0x2b5) = 0;
  param_1[0x2b3] = rglVarString::vftable;
  param_1[0x2b6] = 0;
  param_1[0x2b4] = 0;
  *(undefined4 *)(param_1 + 0x2b5) = 0;
  param_1[0x2ba] = 0;
  param_1[699] = _guard_check_icall;
  param_1[0x2bd] = rglString_base::vftable;
  param_1[0x2be] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  param_1[0x2bd] = rglVarString::vftable;
  param_1[0x2c0] = 0;
  param_1[0x2be] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  param_1[0x2c1] = rglString_base::vftable;
  param_1[0x2c2] = 0;
  *(undefined4 *)(param_1 + 0x2c3) = 0;
  param_1[0x2c1] = rglVarString::vftable;
  param_1[0x2c4] = 0;
  param_1[0x2c2] = 0;
  *(undefined4 *)(param_1 + 0x2c3) = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = _guard_check_icall;
  param_1[0x2cb] = rglString_base::vftable;
  param_1[0x2cc] = 0;
  *(undefined4 *)(param_1 + 0x2cd) = 0;
  param_1[0x2cb] = rglVarString::vftable;
  param_1[0x2ce] = 0;
  param_1[0x2cc] = 0;
  *(undefined4 *)(param_1 + 0x2cd) = 0;
  param_1[0x2cf] = rglString_base::vftable;
  param_1[0x2d0] = 0;
  *(undefined4 *)(param_1 + 0x2d1) = 0;
  param_1[0x2cf] = rglVarString::vftable;
  param_1[0x2d2] = 0;
  param_1[0x2d0] = 0;
  *(undefined4 *)(param_1 + 0x2d1) = 0;
  param_1[0x2d6] = 0;
  param_1[0x2d7] = _guard_check_icall;
  param_1[0x2d9] = rglString_base::vftable;
  param_1[0x2da] = 0;
  *(undefined4 *)(param_1 + 0x2db) = 0;
  param_1[0x2d9] = rglVarString::vftable;
  param_1[0x2dc] = 0;
  param_1[0x2da] = 0;
  *(undefined4 *)(param_1 + 0x2db) = 0;
  param_1[0x2dd] = rglString_base::vftable;
  param_1[0x2de] = 0;
  *(undefined4 *)(param_1 + 0x2df) = 0;
  param_1[0x2dd] = rglVarString::vftable;
  param_1[0x2e0] = 0;
  param_1[0x2de] = 0;
  *(undefined4 *)(param_1 + 0x2df) = 0;
  param_1[0x2e4] = 0;
  param_1[0x2e5] = _guard_check_icall;
  param_1[0x2e7] = rglString_base::vftable;
  param_1[0x2e8] = 0;
  *(undefined4 *)(param_1 + 0x2e9) = 0;
  param_1[0x2e7] = rglVarString::vftable;
  param_1[0x2ea] = 0;
  param_1[0x2e8] = 0;
  *(undefined4 *)(param_1 + 0x2e9) = 0;
  param_1[0x2eb] = rglString_base::vftable;
  param_1[0x2ec] = 0;
  *(undefined4 *)(param_1 + 0x2ed) = 0;
  param_1[0x2eb] = rglVarString::vftable;
  param_1[0x2ee] = 0;
  param_1[0x2ec] = 0;
  *(undefined4 *)(param_1 + 0x2ed) = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f3] = _guard_check_icall;
  param_1[0x2f5] = rglString_base::vftable;
  param_1[0x2f6] = 0;
  *(undefined4 *)(param_1 + 0x2f7) = 0;
  param_1[0x2f5] = rglVarString::vftable;
  param_1[0x2f8] = 0;
  param_1[0x2f6] = 0;
  *(undefined4 *)(param_1 + 0x2f7) = 0;
  param_1[0x2f9] = rglString_base::vftable;
  param_1[0x2fa] = 0;
  *(undefined4 *)(param_1 + 0x2fb) = 0;
  param_1[0x2f9] = rglVarString::vftable;
  param_1[0x2fc] = 0;
  param_1[0x2fa] = 0;
  *(undefined4 *)(param_1 + 0x2fb) = 0;
  param_1[0x300] = 0;
  param_1[0x301] = _guard_check_icall;
  param_1[0x303] = rglString_base::vftable;
  param_1[0x304] = 0;
  *(undefined4 *)(param_1 + 0x305) = 0;
  param_1[0x303] = rglVarString::vftable;
  param_1[0x306] = 0;
  param_1[0x304] = 0;
  *(undefined4 *)(param_1 + 0x305) = 0;
  param_1[0x307] = rglString_base::vftable;
  param_1[0x308] = 0;
  *(undefined4 *)(param_1 + 0x309) = 0;
  param_1[0x307] = rglVarString::vftable;
  param_1[0x30a] = 0;
  param_1[0x308] = 0;
  *(undefined4 *)(param_1 + 0x309) = 0;
  param_1[0x30e] = 0;
  param_1[0x30f] = _guard_check_icall;
  param_1[0x311] = rglString_base::vftable;
  param_1[0x312] = 0;
  *(undefined4 *)(param_1 + 0x313) = 0;
  param_1[0x311] = rglVarString::vftable;
  param_1[0x314] = 0;
  param_1[0x312] = 0;
  *(undefined4 *)(param_1 + 0x313) = 0;
  param_1[0x315] = rglString_base::vftable;
  param_1[0x316] = 0;
  *(undefined4 *)(param_1 + 0x317) = 0;
  param_1[0x315] = rglVarString::vftable;
  param_1[0x318] = 0;
  param_1[0x316] = 0;
  *(undefined4 *)(param_1 + 0x317) = 0;
  param_1[0x31c] = 0;
  param_1[0x31d] = _guard_check_icall;
  param_1[799] = rglString_base::vftable;
  param_1[800] = 0;
  *(undefined4 *)(param_1 + 0x321) = 0;
  param_1[799] = rglVarString::vftable;
  param_1[0x322] = 0;
  param_1[800] = 0;
  *(undefined4 *)(param_1 + 0x321) = 0;
  param_1[0x323] = rglString_base::vftable;
  param_1[0x324] = 0;
  *(undefined4 *)(param_1 + 0x325) = 0;
  param_1[0x323] = rglVarString::vftable;
  param_1[0x326] = 0;
  param_1[0x324] = 0;
  *(undefined4 *)(param_1 + 0x325) = 0;
  param_1[0x32a] = 0;
  param_1[0x32b] = _guard_check_icall;
  param_1[0x32d] = rglString_base::vftable;
  param_1[0x32e] = 0;
  *(undefined4 *)(param_1 + 0x32f) = 0;
  param_1[0x32d] = rglVarString::vftable;
  param_1[0x330] = 0;
  param_1[0x32e] = 0;
  *(undefined4 *)(param_1 + 0x32f) = 0;
  param_1[0x331] = rglString_base::vftable;
  param_1[0x332] = 0;
  *(undefined4 *)(param_1 + 0x333) = 0;
  param_1[0x331] = rglVarString::vftable;
  param_1[0x334] = 0;
  param_1[0x332] = 0;
  *(undefined4 *)(param_1 + 0x333) = 0;
  param_1[0x338] = 0;
  param_1[0x339] = _guard_check_icall;
  param_1[0x33b] = rglString_base::vftable;
  param_1[0x33c] = 0;
  *(undefined4 *)(param_1 + 0x33d) = 0;
  param_1[0x33b] = rglVarString::vftable;
  param_1[0x33e] = 0;
  param_1[0x33c] = 0;
  *(undefined4 *)(param_1 + 0x33d) = 0;
  param_1[0x33f] = rglString_base::vftable;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x341) = 0;
  param_1[0x33f] = rglVarString::vftable;
  param_1[0x342] = 0;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x341) = 0;
  param_1[0x346] = 0;
  param_1[0x347] = _guard_check_icall;
  config_field_init(param_1 + 0x348);
  config_field_init(param_1 + 0x356);
  config_field_init(param_1 + 0x364);
  config_field_init(param_1 + 0x372);
  config_field_init(param_1 + 0x380);
  config_field_init(param_1 + 0x38e);
  config_field_init(param_1 + 0x39c);
  config_field_init(param_1 + 0x3aa);
  config_field_init(param_1 + 0x3b8);
  config_field_init(param_1 + 0x3c6);
  config_field_init(param_1 + 0x3d4);
  config_field_init(param_1 + 0x3e2);
  config_field_init(param_1 + 0x3f0);
  config_field_init(param_1 + 0x3fe);
  config_field_init(param_1 + 0x40c);
  config_field_init(param_1 + 0x41a);
  config_field_init(param_1 + 0x428);
  config_field_init(param_1 + 0x436);
  config_field_init(param_1 + 0x444);
  config_field_init(param_1 + 0x452);
  config_field_init(param_1 + 0x460);
  config_field_init(param_1 + 0x46e);
  config_field_init(param_1 + 0x47c);
  config_field_init(param_1 + 0x48a);
  config_field_init(param_1 + 0x498);
  config_field_init(param_1 + 0x4a6);
  config_field_init(param_1 + 0x4b4);
  config_field_init(param_1 + 0x4c2);
  param_1[0x4d0] = 0;
  param_1[0x4d1] = 0;
  param_1[0x4d2] = 0;
  *(undefined4 *)(param_1 + 0x4d3) = 3;
  param_1[0x4d4] = 0;
  param_1[0x4d5] = 0;
  param_1[0x4d6] = 0;
  *(undefined4 *)(param_1 + 0x4d7) = 3;
  return param_1;
}



/* rgl_config_deleting_destructor @ 0x180121900 */

void * rgl_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  rgl_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* rgl_config_destructor @ 0x180121940 */

void rgl_config_destructor(undefined8 *param_1)

{
  *param_1 = rglConfig::vftable;
  array_delete_all_and_free();
  array_delete_all_and_free();
  config_field_destructor(param_1 + 0x4c2);
  config_field_destructor(param_1 + 0x4b4);
  config_field_destructor(param_1 + 0x4a6);
  config_field_destructor(param_1 + 0x498);
  config_field_destructor(param_1 + 0x48a);
  config_field_destructor(param_1 + 0x47c);
  config_field_destructor(param_1 + 0x46e);
  config_field_destructor(param_1 + 0x460);
  config_field_destructor(param_1 + 0x452);
  config_field_destructor(param_1 + 0x444);
  config_field_destructor(param_1 + 0x436);
  config_field_destructor(param_1 + 0x428);
  config_field_destructor(param_1 + 0x41a);
  config_field_destructor(param_1 + 0x40c);
  config_field_destructor(param_1 + 0x3fe);
  config_field_destructor(param_1 + 0x3f0);
  config_field_destructor(param_1 + 0x3e2);
  config_field_destructor(param_1 + 0x3d4);
  config_field_destructor(param_1 + 0x3c6);
  config_field_destructor(param_1 + 0x3b8);
  config_field_destructor(param_1 + 0x3aa);
  config_field_destructor(param_1 + 0x39c);
  config_field_destructor(param_1 + 0x38e);
  config_field_destructor(param_1 + 0x380);
  config_field_destructor(param_1 + 0x372);
  config_field_destructor(param_1 + 0x364);
  config_field_destructor(param_1 + 0x356);
  config_field_destructor(param_1 + 0x348);
  config_field_destructor(param_1 + 0x33a);
  config_field_destructor(param_1 + 0x32c);
  config_field_destructor(param_1 + 0x31e);
  config_field_destructor(param_1 + 0x310);
  config_field_destructor(param_1 + 0x302);
  config_field_destructor(param_1 + 0x2f4);
  config_field_destructor(param_1 + 0x2e6);
  config_field_destructor(param_1 + 0x2d8);
  config_field_destructor(param_1 + 0x2ca);
  config_field_destructor(param_1 + 700);
  config_field_destructor(param_1 + 0x2ae);
  config_field_destructor(param_1 + 0x2a0);
  config_field_destructor(param_1 + 0x292);
  config_field_destructor(param_1 + 0x284);
  config_field_destructor(param_1 + 0x276);
  config_field_destructor(param_1 + 0x268);
  config_field_destructor(param_1 + 0x25a);
  config_field_destructor(param_1 + 0x24c);
  config_field_destructor(param_1 + 0x23e);
  config_field_destructor(param_1 + 0x230);
  config_field_destructor(param_1 + 0x222);
  config_field_destructor(param_1 + 0x214);
  config_field_destructor(param_1 + 0x206);
  config_field_destructor(param_1 + 0x1f8);
  config_field_destructor(param_1 + 0x1ea);
  config_field_destructor(param_1 + 0x1dc);
  config_field_destructor(param_1 + 0x1ce);
  config_field_destructor(param_1 + 0x1c0);
  config_field_destructor(param_1 + 0x1b2);
  config_field_destructor(param_1 + 0x1a4);
  config_field_destructor(param_1 + 0x196);
  config_field_destructor(param_1 + 0x188);
  config_field_destructor(param_1 + 0x17a);
  config_field_destructor(param_1 + 0x16c);
  config_field_destructor(param_1 + 0x15e);
  config_field_destructor(param_1 + 0x150);
  config_field_destructor(param_1 + 0x142);
  config_field_destructor(param_1 + 0x134);
  config_field_destructor(param_1 + 0x126);
  config_field_destructor(param_1 + 0x118);
  config_field_destructor(param_1 + 0x10a);
  config_field_destructor(param_1 + 0xfc);
  config_field_destructor(param_1 + 0xee);
  config_field_destructor(param_1 + 0xe0);
  config_field_destructor(param_1 + 0xd2);
  config_field_destructor(param_1 + 0xc4);
  config_field_destructor(param_1 + 0xb6);
  config_field_destructor(param_1 + 0xa8);
  config_field_destructor(param_1 + 0x9a);
  config_field_destructor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}



/* config_get_float_with_default @ 0x180121df0 */

float config_get_float_with_default(void)

{
  float fVar1;
  
  fVar1 = *(float *)(DAT_180d91da8 + 0x2610);
  if (fVar1 == DAT_180b26e1c) {
    return DAT_180b27310;
  }
  if (fVar1 == 0.0) {
    return DAT_180b272bc;
  }
  return fVar1;
}



/* config_apply_quality_preset @ 0x180121e30 */

void config_apply_quality_preset(undefined8 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  lVar1 = DAT_180d91da8;
  if (param_2 < 5) {
    uVar5 = 0;
    uVar3 = 1;
    uVar4 = 4;
    uVar6 = 4;
    uVar7 = 2;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar2 = 3;
        }
        else {
          uVar2 = uVar6;
          if (param_2 == 5) {
            uVar2 = *(undefined4 *)(DAT_180d91da8 + 0xe0);
          }
        }
      }
    }
    options_value_42(DAT_180d91da8,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar2 = 3;
        }
        else if (param_2 == 5) {
          uVar2 = *(undefined4 *)(lVar1 + 0x150);
        }
        else {
          uVar2 = 5;
        }
      }
    }
    options_value_41(lVar1,uVar2);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar2 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 1;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x1c0);
    }
    options_value_40(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if (param_2 == 1) {
      uVar2 = 1;
    }
    else if (param_2 == 2) {
      uVar2 = 2;
    }
    else if (param_2 == 3) {
      uVar2 = 3;
    }
    else {
      uVar2 = uVar6;
      if (param_2 == 5) {
        uVar2 = *(undefined4 *)(lVar1 + 0x230);
      }
    }
    options_value_39(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 1;
    }
    else if (param_2 == 1) {
      uVar2 = 2;
    }
    else if (param_2 == 2) {
      uVar2 = 3;
    }
    else {
      uVar2 = uVar6;
      if (param_2 != 3) {
        if (param_2 == 5) {
          uVar2 = *(undefined4 *)(lVar1 + 0x2a0);
        }
        else {
          uVar2 = 5;
        }
      }
    }
    options_value_38(lVar1,uVar2);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar2 = 0;
    }
    else if (param_2 == 2) {
      uVar2 = 1;
    }
    else if (param_2 == 3) {
      uVar2 = 2;
    }
    else if (param_2 == 5) {
      uVar2 = *(undefined4 *)(lVar1 + 0x310);
    }
    else {
      uVar2 = 3;
    }
    options_value_44(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if ((param_2 == 1) || (param_2 == 2)) {
      uVar2 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 2;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x380);
    }
    options_value_43(lVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else if ((param_2 == 1) || (param_2 == 2)) {
      uVar2 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar2 = 2;
    }
    else {
      uVar2 = *(undefined4 *)(lVar1 + 0x3f0);
    }
    options_value_37(lVar1,uVar2);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else if (param_2 == 2) {
      uVar4 = 3;
    }
    else if ((param_2 != 3) && (uVar4 = 5, param_2 == 5)) {
      uVar4 = *(undefined4 *)(lVar1 + 0x460);
    }
    options_value_46(lVar1,uVar4);
    if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) || ((param_2 == 3 || (param_2 != 5)))
       ) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x4d0);
    }
    options_value_45(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x540);
    }
    options_value_36(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x5b0);
    }
    options_value_35(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x620);
    }
    options_value_34(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x690);
    }
    options_value_33(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (param_2 == 2) {
      uVar4 = 1;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 2;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x700);
    }
    options_value_32(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x770);
    }
    options_value_31(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x7e0);
    }
    options_value_30(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x850);
    }
    options_value_29(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x8c0);
    }
    options_value_28(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (((param_2 == 1) || (param_2 == 2)) || ((param_2 == 3 || (param_2 != 5)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x930);
    }
    options_value_27(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0x9a0);
    }
    options_value_26(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xa10);
    }
    options_value_25(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xa80);
    }
    options_value_24(lVar1,uVar4);
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      uVar4 = 0;
    }
    else if ((param_2 == 3) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xaf0);
    }
    options_value_23(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if ((param_2 == 2) || (param_2 == 3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 == 5) {
        uVar4 = *(undefined4 *)(lVar1 + 0xb60);
      }
    }
    options_value_22(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if ((param_2 == 2) || (param_2 == 3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 == 5) {
        uVar4 = *(undefined4 *)(lVar1 + 0xbd0);
      }
    }
    options_value_21(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) {
        uVar4 = *(undefined4 *)(lVar1 + 0xc40);
      }
    }
    options_value_20(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (((param_2 != 2) && (param_2 != 3)) && (param_2 == 5)) {
        uVar4 = *(undefined4 *)(lVar1 + 0xcb0);
      }
    }
    options_value_19(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar4 = 0;
    }
    else if (param_2 == 2) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 3) {
        if (param_2 == 5) {
          uVar4 = *(undefined4 *)(lVar1 + 0xd20);
        }
        else {
          uVar4 = 3;
        }
      }
    }
    options_value_18(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if ((((param_2 == 1) || (param_2 == 2)) || (param_2 == 3)) || (param_2 != 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined4 *)(lVar1 + 0xd90);
    }
    options_value_17(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar6;
          if (param_2 == 5) {
            uVar4 = *(undefined4 *)(lVar1 + 0xe00);
          }
        }
      }
    }
    options_value_16(lVar1,uVar4);
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else if (param_2 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar7;
      if (param_2 != 2) {
        if (param_2 == 3) {
          uVar4 = 3;
        }
        else {
          uVar4 = uVar6;
          if (param_2 == 5) {
            uVar4 = *(undefined4 *)(lVar1 + 0xe70);
          }
        }
      }
    }
    options_value_15(lVar1,uVar4);
    if ((param_2 == 0) || (param_2 == 1)) {
      uVar7 = 0;
    }
    else if (param_2 == 2) {
      uVar7 = 1;
    }
    else if ((param_2 != 3) && (param_2 == 5)) {
      uVar7 = *(undefined4 *)(lVar1 + 0xee0);
    }
    options_value_14(lVar1,uVar7);
    if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0xf50);
      }
      options_value_13(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0xfc0);
      }
      options_value_12(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
      if ((param_2 == 0) || (param_2 == 1)) {
        uVar4 = 0;
      }
      else if (((param_2 == 2) || (param_2 == 3)) || (param_2 != 5)) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(undefined4 *)(lVar1 + 0x1030);
      }
      options_value_11(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
      uVar4 = 1;
      if (((param_2 != 0) && (param_2 != 1)) &&
         ((uVar4 = uVar3, param_2 != 2 && ((param_2 != 3 && (param_2 == 5)))))) {
        uVar4 = *(undefined4 *)(lVar1 + 0x10a0);
      }
      options_value_10(lVar1,uVar4);
    }
    if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
      uVar4 = 0;
      if ((((param_2 != 0) && (uVar4 = uVar5, param_2 != 1)) && (param_2 != 2)) &&
         ((param_2 != 3 && (param_2 == 5)))) {
        uVar4 = *(undefined4 *)(lVar1 + 0x1110);
      }
      options_value_09(lVar1,uVar4);
    }
  }
  return;
}



/* config_auto_detect_quality @ 0x180122640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void config_auto_detect_quality(undefined8 param_1,char param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  char (*pacVar12) [8];
  char *pcVar13;
  int iVar14;
  undefined8 uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auStack_248 [32];
  undefined **local_228;
  char (*local_220) [8];
  undefined4 local_218;
  ulonglong local_210;
  undefined **local_208;
  char (*pacStack_200) [8];
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 local_1e8;
  char local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined **local_e8 [19];
  int local_50;
  ulonglong local_38;
  
  uVar4 = DAT_180d91da8;
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  lVar19 = (longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + *(longlong *)(DAT_180d91cf8 + 0x1d20)
  ;
  lVar1 = lVar19 + 0x10;
  uVar20 = *(ulonglong *)(lVar19 + 0xb0) >> 0x14;
  local_1d8 = 0;
  uStack_1d0 = 0;
  uVar18 = 0;
  local_1c8 = 0;
  local_1c0 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  local_1e0 = param_2;
  puVar11 = (undefined8 *)
            crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)((ulonglong)lVar19 >> 8),0x13));
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae7ff0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae7ff8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = (ulonglong)local_1f8._4_4_ << 0x20;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8010;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8018;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8000;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8008;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8030;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8038;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8020;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8028;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8050;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8058;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8040;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8048;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8070;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8078;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8070;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8078;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8060;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8068;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8090;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8098;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8080;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8088;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80b0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae80b8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae80a0;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae80a8;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80d0;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae80d8;
  local_218 = 8;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae80c0;
  *(undefined2 *)(puVar11 + 1) = DAT_180ae80c8;
  *(undefined1 *)((longlong)puVar11 + 10) = DAT_180ae80ca;
  local_1f8 = CONCAT44(local_1f8._4_4_,10);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae80e8;
  *(undefined2 *)(puVar11 + 1) = DAT_180ae80f0;
  *(undefined1 *)((longlong)puVar11 + 10) = DAT_180ae80f2;
  local_218 = 10;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_rx_6800_180ae80e0;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1d8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar13 = '\0';
  local_220 = (char (*) [8])pcVar13;
  uVar9 = FUN_18074b310(pcVar13);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *(undefined8 *)pcVar13 = s_radeon_vii_180ae8100._0_8_;
  *(undefined2 *)(pcVar13 + 8) = s_radeon_vii_180ae8100._8_2_;
  pcVar13[10] = s_radeon_vii_180ae8100[10];
  local_218 = 10;
  vector_varstring_push_move(&local_1d8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 3;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_rx_5700_180ae80f8;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8120;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8128;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8120;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8128;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8110;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8118;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8140;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8148;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8130;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8138;
  local_218 = 8;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8160;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8168;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8150;
  *(undefined4 *)(puVar11 + 1) = DAT_180ae8158;
  local_218 = 0xb;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8178;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8180;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  local_220 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *pacVar12 = s_vega_64_180ae8170;
  local_218 = 7;
  vector_varstring_push_move(&local_1b8,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  pacStack_200 = pacVar12;
  uVar9 = FUN_18074b310(pacVar12);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *pacVar12 = s_vega_56_180ae8198;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_1b8,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  local_220 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_210 = CONCAT44(local_210._4_4_,uVar9);
  *puVar11 = DAT_180ae8178;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8180;
  local_218 = 8;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar11 = 0;
  pacStack_200 = (char (*) [8])puVar11;
  uVar9 = FUN_18074b310(puVar11);
  local_1f0 = CONCAT44(local_1f0._4_4_,uVar9);
  *puVar11 = DAT_180ae8188;
  *(undefined1 *)(puVar11 + 1) = DAT_180ae8190;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_980_180ae81b0;
  local_218 = 7;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,10);
  *pacStack_200 = (char  [8])DAT_180ae81a0;
  *(undefined2 *)(pacStack_200 + 1) = DAT_180ae81a8;
  *(undefined1 *)((longlong)pacStack_200 + 10) = DAT_180ae81aa;
  local_1f8 = CONCAT44(local_1f8._4_4_,10);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae81c0;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae81c4;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae81c6;
  local_218 = 6;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81b8;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81bc;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81be;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_198,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_r9_390X_180ae81d8;
  local_218 = 7;
  vector_varstring_push_move(&local_198,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,0xb);
  *pacStack_200 = (char  [8])DAT_180ae81c8;
  *(undefined4 *)(pacStack_200 + 1) = DAT_180ae81d0;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_970_180ae81e8;
  local_218 = 7;
  vector_varstring_push_move(&local_138,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81e0;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81e4;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81e6;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae81f8;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae81fc;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae81fe;
  local_218 = 6;
  vector_varstring_push_move(&local_138,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae81f0;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae81f4;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae81f6;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_138,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae8208;
  local_220[1][0] = DAT_180ae8210;
  local_218 = 8;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_r9_380X_180ae8200;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_960_180ae8220;
  local_218 = 7;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_gtx_950_180ae8218;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,6);
  *(undefined4 *)local_220 = DAT_180ae8230;
  *(undefined2 *)((longlong)local_220 + 4) = DAT_180ae8234;
  *(undefined1 *)((longlong)local_220 + 6) = DAT_180ae8236;
  local_218 = 6;
  vector_varstring_push_move(&local_158,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,6);
  *(undefined4 *)pacStack_200 = DAT_180ae8228;
  *(undefined2 *)((longlong)pacStack_200 + 4) = DAT_180ae822c;
  *(undefined1 *)((longlong)pacStack_200 + 6) = DAT_180ae822e;
  local_1f8 = CONCAT44(local_1f8._4_4_,6);
  vector_varstring_push_move(&local_158,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae8248;
  local_220[1][0] = DAT_180ae8250;
  local_218 = 8;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,0xf);
  uVar3 = s_Vega_8_Graphics_180ae8238._12_4_;
  uVar2 = s_Vega_8_Graphics_180ae8238._8_4_;
  uVar9 = s_Vega_8_Graphics_180ae8238._4_4_;
  *(undefined4 *)pacStack_200 = s_Vega_8_Graphics_180ae8238._0_4_;
  *(undefined4 *)((longlong)pacStack_200 + 4) = uVar9;
  *(undefined4 *)((longlong)pacStack_200 + 8) = uVar2;
  *(undefined4 *)((longlong)pacStack_200 + 0xc) = uVar3;
  local_1f8 = CONCAT44(local_1f8._4_4_,0xf);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,10);
  *local_220 = (char  [8])DAT_180ae8260;
  *(undefined2 *)(local_220 + 1) = DAT_180ae8268;
  *(undefined1 *)((longlong)local_220 + 10) = DAT_180ae826a;
  local_218 = 10;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,7);
  *pacStack_200 = s_gtx_760_180ae8258;
  local_1f8 = CONCAT44(local_1f8._4_4_,7);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,7);
  *local_220 = s_gtx_660_180ae8280;
  local_218 = 7;
  vector_varstring_push_move(&local_178,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,8);
  *pacStack_200 = (char  [8])DAT_180ae8270;
  pacStack_200[1][0] = DAT_180ae8278;
  local_1f8 = CONCAT44(local_1f8._4_4_,8);
  vector_varstring_push_move(&local_178,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 3;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,5);
  *(undefined4 *)local_220 = s_intel_180ae8294._0_4_;
  *(undefined2 *)((longlong)local_220 + 4) = s_intel_180ae8294._4_2_;
  local_218 = 5;
  vector_varstring_push_move(&local_118,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  FUN_180722b50(&local_208,9);
  *pacStack_200 = (char  [8])s_radeon_r7_180ae8288._0_8_;
  *(undefined2 *)((longlong)pacStack_200 + 8) = s_radeon_r7_180ae8288._8_2_;
  local_1f8 = CONCAT44(local_1f8._4_4_,9);
  vector_varstring_push_move(&local_118,&local_208);
  local_208 = rglVarString::vftable;
  if (pacStack_200 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  pacStack_200 = (char (*) [8])0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char (*) [8])0x0;
  local_218 = 0;
  FUN_180722b50(&local_228,8);
  *local_220 = (char  [8])DAT_180ae82b0;
  local_220[1][0] = DAT_180ae82b8;
  local_218 = 8;
  vector_varstring_push_move(&local_118,&local_228);
  local_228 = rglVarString::vftable;
  if (local_220 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_220 = (char (*) [8])0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_208 = (undefined **)0x0;
  pacStack_200 = (char (*) [8])0x0;
  local_1f8 = 0;
  local_1f0 = CONCAT44(local_1f0._4_4_,3);
  local_1e8 = (undefined ***)0x87000000f00;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x70800000c80;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x5a000000a00;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x43800000780;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x38400000640;
  vector_push_back(&local_208,&local_1e8);
  local_1e8 = (undefined ***)0x2d000000500;
  uVar9 = vector_push_back(&local_208,&local_1e8);
  cVar8 = gpu_name_list_matches(uVar9,&local_1d8,lVar1);
  uVar16 = 4;
  uVar17 = uVar18;
  if (cVar8 == '\0') {
    cVar8 = gpu_name_list_matches(extraout_XMM0_Da,&local_1b8,lVar1);
    if (cVar8 == '\0') {
      cVar8 = gpu_name_list_matches(extraout_XMM0_Da_00,&local_198,lVar1);
      if (cVar8 == '\0') {
        cVar8 = gpu_name_list_matches(extraout_XMM0_Da_01,&local_138,lVar1);
        if (cVar8 == '\0') {
          cVar8 = gpu_name_list_matches(extraout_XMM0_Da_02,&local_158,lVar1);
          uVar16 = 2;
          if (cVar8 == '\0') {
            cVar8 = gpu_name_list_matches(extraout_XMM0_Da_03,&local_178,lVar1);
            uVar17 = 3;
            if (cVar8 == '\0') {
              cVar8 = gpu_name_list_matches(extraout_XMM0_Da_04,&local_118,lVar1);
              if (cVar8 == '\0') goto LAB_1801248ff;
              uVar17 = 5;
            }
            uVar16 = 1;
          }
          else {
            uVar17 = 3;
          }
        }
        else {
          uVar17 = 3;
          uVar16 = 3;
        }
      }
      else {
        uVar17 = 3;
      }
    }
    else {
      uVar17 = 2;
    }
  }
LAB_1801248ff:
  get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_1e8);
  uVar6 = (ulonglong)local_1e8;
  ppuVar5 = local_208;
  iVar10 = *(int *)((longlong)local_208 + uVar17 * 8 + 4) * *(int *)(local_208 + uVar17);
  iVar7 = local_1e8._4_4_;
  iVar14 = local_1e8._4_4_ * (int)local_1e8;
  if (iVar14 < iVar10) {
    uVar16 = uVar16 + 1;
  }
  else if (iVar10 < iVar14) {
    uVar16 = uVar16 - 1;
  }
  if (-1 < (int)uVar16) {
    if (4 < (int)uVar16) {
      uVar16 = 4;
    }
    uVar18 = (ulonglong)uVar16;
  }
  option_set_invalid_value_default_2(DAT_180d91da8,1);
  option_set_invalid_value_default_4(DAT_180d91da8,uVar6 & 0xffffffff);
  uVar9 = option_set_invalid_value_default_3(DAT_180d91da8,iVar7);
  config_apply_quality_preset(uVar9,uVar18);
  if (uVar20 < 0x708) {
    options_value_44(DAT_180d91da8,0);
    options_value_18(DAT_180d91da8,0);
    options_value_19(DAT_180d91da8,1);
  }
  else if (uVar20 < 0xaf0) {
    options_value_44(DAT_180d91da8,0);
    options_value_18(DAT_180d91da8,1);
    options_value_19(DAT_180d91da8,2);
  }
  else if (uVar20 < 0xed8) {
    options_value_44(DAT_180d91da8,1);
    options_value_18(DAT_180d91da8,2);
  }
  else {
    uVar15 = 2;
    if (0x16a7 < uVar20) {
      uVar15 = 3;
    }
    options_value_44(DAT_180d91da8,uVar15);
  }
  FUN_18071efc0(local_e8);
  if (local_50 < 4) {
    uVar15 = 0;
  }
  else if (local_50 < 5) {
    uVar15 = 1;
  }
  else {
    uVar15 = 2;
    if (8 < local_50) {
      uVar15 = 3;
    }
  }
  uVar9 = options_value_08(uVar4,uVar15);
  if (local_1e0 != '\0') {
    config_dispatch_apply_task(uVar9,1);
  }
  local_1e8 = local_e8;
  local_e8[0] = rglString_base::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  array_delete_all_and_free(&local_118);
  array_delete_all_and_free(&local_178);
  array_delete_all_and_free(&local_158);
  array_delete_all_and_free(&local_138);
  array_delete_all_and_free(&local_198);
  array_delete_all_and_free(&local_1b8);
  array_delete_all_and_free(&local_1d8);
  return;
}



/* gpu_name_list_matches @ 0x180124b20 */

undefined8 gpu_name_list_matches(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  char *_Str;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined **local_30;
  char *local_28;
  uint local_20;
  
  FUN_180722d50(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  uVar7 = 0;
  if (local_20 != 0) {
    lVar8 = 0;
    do {
      cVar1 = local_28[lVar8];
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        local_28[lVar8] = cVar1 + ' ';
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar7 < local_20);
  }
  iVar6 = 0;
  lVar8 = *param_2;
  if (param_2[1] - lVar8 >> 5 != 0) {
    lVar4 = 0;
    do {
      pcVar2 = "";
      if (local_28 != (char *)0x0) {
        pcVar2 = local_28;
      }
      pcVar3 = *(char **)(lVar4 + 8 + lVar8);
      _Str = "";
      if (pcVar3 != (char *)0x0) {
        _Str = pcVar3;
      }
      pcVar2 = strstr(_Str,pcVar2);
      if (pcVar2 != (char *)0x0) {
LAB_180124c36:
        uVar5 = 1;
        goto LAB_180124c3c;
      }
      pcVar2 = *(char **)(lVar4 + 8 + *param_2);
      pcVar3 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar2;
      }
      pcVar2 = "";
      if (local_28 != (char *)0x0) {
        pcVar2 = local_28;
      }
      pcVar2 = strstr(pcVar2,pcVar3);
      if (pcVar2 != (char *)0x0) goto LAB_180124c36;
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 0x20;
      lVar8 = *param_2;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(param_2[1] - lVar8 >> 5));
  }
  uVar5 = 0;
LAB_180124c3c:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}



/* config_dispatch_apply_task @ 0x180124c90 */

void config_dispatch_apply_task(longlong *param_1,undefined1 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *local_res8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar1 = DAT_180d91da8;
  local_res8 = param_1;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
  local_res8 = &local_30;
  uStack_38 = CONCAT31(uStack_38._1_3_,param_2);
  local_20 = &LAB_18012f120;
  local_18 = &LAB_18012f110;
  local_40 = (undefined4)uVar1;
  uStack_3c = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_30._0_4_ = local_40;
  local_30._4_4_ = uStack_3c;
  uStack_28 = uStack_38;
  plVar4 = (longlong *)simple_task_construct(uVar3,&local_30);
  plVar2 = plVar4;
  uVar1 = DAT_180d8dce8;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
    uVar1 = DAT_180d8dce8;
    local_res8 = plVar4;
    (**(code **)(*plVar4 + 0x28))(plVar4);
    plVar2 = local_res8;
  }
  local_res8 = plVar2;
  dispatch_main_queue_task(uVar1,&local_res8);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  return;
}



/* options_apply_defaults @ 0x180125080 */

void options_apply_defaults(undefined8 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 local_res10 [2];
  
  lVar2 = DAT_180d91da8;
  options_value_08(DAT_180d91da8,0);
  options_value_42(lVar2,2);
  options_value_41(lVar2,2);
  options_value_39(lVar2,3);
  options_value_38(lVar2,3);
  options_value_44(lVar2,1);
  options_value_43(lVar2,2);
  options_value_37(lVar2,0);
  options_value_46(lVar2,5);
  options_value_36(lVar2,1);
  options_value_35(lVar2,1);
  options_value_33(lVar2,1);
  options_value_32(lVar2,2);
  options_value_31(lVar2,1);
  options_value_30(lVar2,0);
  options_value_29(lVar2,0);
  options_value_28(lVar2,1);
  options_value_27(lVar2,1);
  options_value_26(lVar2,1);
  options_value_25(lVar2,1);
  options_value_24(lVar2,1);
  options_value_23(lVar2,0);
  options_value_22(lVar2,1);
  options_value_21(lVar2,0);
  options_value_20(lVar2,2);
  options_value_19(lVar2,2);
  options_value_18(lVar2,1);
  options_value_17(lVar2,1);
  options_value_16(lVar2,3);
  options_value_15(lVar2,2);
  options_value_14(lVar2,1);
  options_value_13(lVar2,0);
  options_value_12(lVar2,0);
  options_value_11(lVar2,0);
  options_value_10(lVar2,0);
  options_value_09(lVar2,0);
  options_value_40(lVar2,0);
  options_value_34(lVar2,1);
  if (param_2 == 1) {
    options_value_07(lVar2,DAT_180b273b0);
    options_value_06(lVar2,1);
    uVar11 = DAT_180b2736c;
  }
  else {
    if (param_2 == 3) {
      options_value_07(lVar2,DAT_180b2736c);
      options_value_03(lVar2,DAT_180b27364);
      options_value_08(lVar2,2);
      options_value_44(lVar2,3);
      options_value_14(lVar2,2);
      options_value_42(lVar2,4);
      options_value_41(lVar2,4);
      options_value_39(lVar2,4);
      options_value_38(lVar2,4);
      options_value_37(lVar2,2);
      options_value_23(lVar2,1);
      options_value_30(lVar2,1);
      options_value_29(lVar2,1);
      options_value_22(lVar2,2);
      options_value_21(lVar2,2);
      options_value_18(lVar2,3);
      options_value_16(lVar2,4);
      options_value_15(lVar2,4);
      options_value_40(lVar2,1);
      goto LAB_1801254e6;
    }
    if (param_2 != 4) {
      if (param_2 == 7) {
        options_value_08(lVar2,2);
        options_value_42(lVar2,4);
        options_value_41(lVar2,4);
        options_value_39(lVar2,4);
        options_value_38(lVar2,4);
        options_value_37(lVar2,2);
        options_value_23(lVar2,1);
        options_value_30(lVar2,1);
        options_value_29(lVar2,1);
        options_value_22(lVar2,2);
        options_value_16(lVar2,4);
        options_value_15(lVar2,4);
        options_value_14(lVar2,2);
        options_value_40(lVar2,1);
        options_value_07(lVar2,DAT_180b2736c);
        options_value_03(lVar2,DAT_180b27364);
        options_value_21(lVar2,2);
        options_value_44(lVar2,3);
        options_value_18(lVar2,3);
      }
      goto LAB_1801254e6;
    }
    options_value_07(lVar2,DAT_180b27368);
    options_value_06(lVar2,1);
    uVar11 = DAT_180b27390;
  }
  options_value_05(lVar2,uVar11);
  options_value_04(lVar2,0x20);
  options_value_03(lVar2,DAT_180b27364);
  options_value_46(lVar2,4);
  options_value_02(lVar2,2);
  options_value_43(lVar2,1);
  options_value_34(lVar2,0);
LAB_1801254e6:
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x18);
  iVar10 = (int)((*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x20) - lVar1) / 0x70);
  if ((iVar10 < 2) || (iVar10 <= *(int *)(DAT_180d91da8 + 0x1f10))) {
    iVar10 = GetSystemMetrics(0);
    iVar9 = GetSystemMetrics(1);
  }
  else {
    lVar6 = (longlong)*(int *)(DAT_180d91da8 + 0x1f10) * 0x70;
    uVar4 = *(int *)(lVar6 + 0x60 + lVar1) - *(int *)(lVar6 + 0x58 + lVar1);
    uVar7 = (int)uVar4 >> 0x1f;
    uVar5 = *(int *)(lVar6 + 100 + lVar1) - *(int *)(lVar6 + 0x5c + lVar1);
    iVar10 = (uVar4 ^ uVar7) - uVar7;
    uVar4 = (int)uVar5 >> 0x1f;
    iVar9 = (uVar5 ^ uVar4) - uVar4;
  }
  option_set_invalid_value_default_2(lVar2,2);
  option_set_invalid_value_default_4(lVar2,iVar10);
  option_set_invalid_value_default_3(lVar2,iVar9);
  local_res10[0] = 0;
  uVar11 = 0;
  if ((*(longlong *)(lVar2 + 0x1b80) != 0) &&
     (cVar3 = (**(code **)(lVar2 + 0x1b88))(local_res10), uVar11 = local_res10[0], cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar2 + 0x1b30) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(lVar2 + 0x1b30);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar8);
    }
    uVar11 = *(undefined4 *)(lVar2 + 0x1b68);
  }
  *(undefined4 *)(lVar2 + 0x1b20) = uVar11;
  return;
}



/* options_register_graphics_techniques @ 0x180125600 */

undefined8 options_register_graphics_techniques(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 != 0) {
    if ((iVar2 != 0x16) ||
       (iVar1 = strcmp(*(char **)(param_2 + 8),"antialiasing_technique"), iVar1 != 0)) {
      if ((iVar2 == 0xe) && (iVar1 = strcmp(*(char **)(param_2 + 8),"dlss_technique"), iVar1 == 0))
      {
        iVar2 = 1;
        if (*(int *)(param_3 + 0x10) != 0) {
          pcVar3 = "";
          if (*(char **)(param_3 + 8) != (char *)0x0) {
            pcVar3 = *(char **)(param_3 + 8);
          }
          iVar2 = atoi(pcVar3);
        }
        options_value_45(param_1,iVar2);
        return 1;
      }
      if ((iVar2 == 0x13) &&
         (iVar1 = strcmp(*(char **)(param_2 + 8),"occlusion_technique"), iVar1 == 0)) {
        iVar2 = 1;
        if (*(int *)(param_3 + 0x10) != 0) {
          pcVar3 = "";
          if (*(char **)(param_3 + 8) != (char *)0x0) {
            pcVar3 = *(char **)(param_3 + 8);
          }
          iVar2 = atoi(pcVar3);
        }
        options_value_36(param_1,iVar2);
        return 1;
      }
      if (((iVar2 == 0xb) && (iVar2 = strcmp(*(char **)(param_2 + 8),"tesselation"), iVar2 == 0)) &&
         (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0')) {
        options_value_23(param_1,1);
        return 1;
      }
      return 0;
    }
    iVar2 = 1;
    if (*(int *)(param_3 + 0x10) != 0) {
      pcVar3 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar3 = *(char **)(param_3 + 8);
      }
      iVar2 = atoi(pcVar3);
    }
    options_value_46(param_1,iVar2);
  }
  return 1;
}



/* options_register_visual_tests @ 0x180125760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_register_visual_tests(longlong param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  uint local_19c;
  undefined4 local_198 [2];
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [32];
  undefined **local_150;
  char *local_148;
  undefined4 local_140;
  char local_138 [32];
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
  
  local_190 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_19c = 0;
  if (*(int *)(param_1 + 0x1b90) < 10) {
    options_value_01(param_1,10);
  }
  options_value_41(param_1,*(undefined4 *)(param_1 + 0x150));
  local_188 = rglConstString<32>::vftable;
  local_180 = local_170;
  local_170[0] = '\0';
  local_178 = 0xb;
  strcpy_s(local_170,0x20,"VisualTests");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_188);
  local_188 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_198[0] = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(local_198), uVar3 = local_198[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar3;
    local_1a4 = 0x200;
    uVar3 = 0x200;
    if ((*(longlong *)(param_1 + 0x1db0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1db8))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1d98);
    }
    *(undefined4 *)(param_1 + 0x1d50) = uVar3;
    local_1a0 = 0x200;
    if ((*(longlong *)(param_1 + 0x1e20) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0x1e28))(&local_1a0), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0x1dc0) = local_1a0;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1dd0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1dd0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e08);
    }
    local_1a8 = 100;
    uVar3 = 100;
    if ((*(longlong *)(param_1 + 0x1b10) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1af8);
    }
    *(undefined4 *)(param_1 + 0x1ab0) = uVar3;
  }
  local_150 = rglConstString<32>::vftable;
  local_148 = local_138;
  local_138[0] = '\0';
  local_140 = 0x14;
  strcpy_s(local_138,0x20,"CampaignGameplayTest");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_150);
  local_150 = rglString_base::vftable;
  uVar3 = 100;
  if (cVar2 == '\0') {
    local_188 = rglConstString<32>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = 8;
    strcpy_s(local_170,0x20,"/runTest");
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_188);
    local_188 = rglString_base::vftable;
    if (cVar2 != '\0') {
      local_1a4 = 100;
      if ((*(longlong *)(param_1 + 0x1b10) != 0) &&
         (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar6 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar6);
        }
        goto LAB_180125ba5;
      }
      goto LAB_180125bb8;
    }
  }
  else {
    local_1a8 = 1;
    uVar4 = 1;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(&local_1a8), uVar4 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar4;
    local_1a0 = 100;
    if ((*(longlong *)(param_1 + 0x1b10) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a0), uVar3 = local_1a0, cVar2 != '\0')) {
LAB_180125bb8:
      *(undefined4 *)(param_1 + 0x1ab0) = uVar3;
    }
    else if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
      *(undefined4 *)(param_1 + 0x1ab0) = *(undefined4 *)(param_1 + 0x1af8);
    }
    else {
LAB_180125ba5:
      *(undefined4 *)(param_1 + 0x1ab0) = *(undefined4 *)(param_1 + 0x1af8);
    }
  }
  local_70 = rglConstString<32>::vftable;
  local_68 = local_58;
  local_58[0] = '\0';
  local_60 = 0xc;
  strcpy_s(local_58,0x20,"veryhighSpec");
  uVar7 = 1;
  local_19c = 1;
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_70);
  if (cVar2 == '\0') {
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 8;
    strcpy_s(local_90,0x20,"highSpec");
    uVar7 = 3;
    local_19c = 3;
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_a8);
    if (cVar2 == '\0') {
      local_e0 = rglConstString<32>::vftable;
      local_c8[0] = '\0';
      local_d0 = 10;
      local_d8 = local_c8;
      strcpy_s(local_c8,0x20,"mediumSpec");
      uVar7 = 7;
      local_19c = 7;
      cVar2 = name_registry_contains(DAT_180d91cf0,&local_e0);
      if (cVar2 == '\0') {
        local_118 = rglConstString<32>::vftable;
        local_110 = local_100;
        local_100[0] = '\0';
        local_108 = 7;
        strcpy_s(local_100,0x20,"lowSpec");
        uVar7 = 0xf;
        local_19c = 0xf;
        cVar2 = name_registry_contains(DAT_180d91cf0,&local_118);
        bVar1 = false;
        if (cVar2 == '\0') goto LAB_180125d2b;
      }
    }
  }
  bVar1 = true;
LAB_180125d2b:
  if ((uVar7 & 8) != 0) {
    local_19c = uVar7 & 0xfffffff7;
    local_118 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 4) != 0) {
    local_19c = uVar7 & 0xfffffffb;
    local_e0 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 2) != 0) {
    local_19c = uVar7 & 0xfffffffd;
    local_a8 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 1) != 0) {
    local_19c = uVar7 & 0xfffffffe;
    local_70 = rglString_base::vftable;
  }
  if (bVar1) {
    local_1a8 = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar3;
    local_1a0 = 0x780;
    uVar3 = 0x780;
    if ((*(longlong *)(param_1 + 0x1db0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1db8))(&local_1a0), uVar3 = local_1a0, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1d98);
    }
    *(undefined4 *)(param_1 + 0x1d50) = uVar3;
    local_1a4 = 0x438;
    uVar3 = 0x438;
    if ((*(longlong *)(param_1 + 0x1e20) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1e28))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1dd0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1dd0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1e08);
    }
    *(undefined4 *)(param_1 + 0x1dc0) = uVar3;
  }
  local_150 = rglConstString<32>::vftable;
  local_148 = local_138;
  local_138[0] = '\0';
  local_140 = 8;
  strcpy_s(local_138,0x20,"/runTest");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_150);
  local_150 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_1a8 = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x1c60) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1c68))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1c10) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1c10);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1c48);
    }
    *(undefined4 *)(param_1 + 0x1c00) = uVar3;
    local_1a0 = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x13a0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x13a8))(&local_1a0), uVar3 = local_1a0, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1350) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1350);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 5000);
    }
    *(undefined4 *)(param_1 + 0x1340) = uVar3;
    local_1a4 = 0;
    if ((*(longlong *)(param_1 + 0xca0) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0xca8))(&local_1a4), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0xc40) = local_1a4;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xc50) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xc50);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0xc40) = *(undefined4 *)(param_1 + 0xc88);
    }
  }
  plVar5 = DAT_180d91cf0;
  compute_lod_distance_table();
  if (*(char *)(*plVar5 + 0x93c) != '\0') {
    local_1a8 = 1;
    if ((*(longlong *)(param_1 + 0xb50) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0xb58))(&local_1a8), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0xaf0) = local_1a8;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xb00) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xb00);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xb38);
    }
  }
  option_set_invalid_value_warn_2(param_1);
  return;
}



/* options_set_antialiasing_technique @ 0x1801260d0 */

void options_set_antialiasing_technique(longlong param_1,undefined8 param_2)

{
  debug_print_option_int(param_1,param_2,"antialiasing_technique",param_1 + 0x460);
  debug_print_option_int();
  return;
}



/* config_resolve_effective_preset @ 0x180126120 */

int config_resolve_effective_preset(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = 1;
  iVar5 = *(int *)(DAT_180d91da8 + 0xe0);
  iVar7 = 2;
  iVar4 = 4;
  iVar6 = 0;
  if (iVar5 < 4) {
    if (iVar5 == 3) {
      iVar4 = 3;
    }
    else {
      iVar4 = iVar7;
      if (iVar5 != 2) {
        if (iVar5 == 1) {
          iVar4 = 1;
        }
        else {
          iVar4 = 5;
          if (iVar5 == 0) {
            iVar4 = 0;
          }
        }
      }
    }
  }
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else if (iVar4 == 1) {
    iVar2 = 1;
  }
  else if (iVar4 == 2) {
    iVar2 = 2;
  }
  else if (iVar4 == 3) {
    iVar2 = 3;
  }
  else {
    iVar2 = iVar5;
    if (iVar4 != 5) {
      iVar2 = 4;
    }
  }
  if (iVar5 == iVar2) {
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 2) {
        if (iVar4 == 3) {
          iVar5 = 3;
        }
        else {
          iVar5 = *(int *)(DAT_180d91da8 + 0x150);
          if (iVar4 != 5) {
            iVar5 = 5;
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x150) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x1c0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x1c0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 2;
    }
    else if (iVar4 == 3) {
      iVar5 = 3;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0x230);
      if (iVar4 != 5) {
        iVar5 = 4;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x230) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 1) {
        if (iVar4 == 2) {
          iVar5 = 3;
        }
        else if (iVar4 == 3) {
          iVar5 = 4;
        }
        else {
          iVar5 = *(int *)(DAT_180d91da8 + 0x2a0);
          if (iVar4 != 5) {
            iVar5 = 5;
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x2a0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar5 = *(int *)(DAT_180d91da8 + 0x310), iVar4 != 5)) {
        iVar5 = 3;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x310) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((iVar4 == 1) || (iVar4 == 2)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x380);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x380) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((iVar4 == 1) || (iVar4 == 2)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x3f0);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x3f0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 3;
    }
    else if (iVar4 == 3) {
      iVar5 = 4;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0x460);
      if (iVar4 != 5) {
        iVar5 = 5;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x460) != iVar5) goto LAB_1801268f3;
    if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) ||
       ((iVar4 == 3 || (iVar5 = *(int *)(DAT_180d91da8 + 0x4d0), iVar4 != 5)))) {
      iVar5 = 0;
    }
    if (*(int *)(DAT_180d91da8 + 0x4d0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x540), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x540) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x5b0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x5b0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x620), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x620) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x690), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x690) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x700);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x700) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x770), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x770) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x7e0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x7e0) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x850), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x850) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x8c0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x8c0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (((iVar4 == 1) || (iVar4 == 2)) ||
            ((iVar4 == 3 || (iVar5 = *(int *)(DAT_180d91da8 + 0x930), iVar4 != 5)))) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x930) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x9a0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x9a0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0xa10), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xa10) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0xa80), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xa80) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0xaf0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xaf0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 2) || (iVar4 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xb60);
      if (iVar4 != 5) {
        iVar5 = iVar7;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xb60) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 2) || (iVar4 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xbd0);
      if (iVar4 != 5) {
        iVar5 = iVar7;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xbd0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0xc40);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xc40) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0xcb0);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xcb0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar5 = *(int *)(DAT_180d91da8 + 0xd20), iVar4 != 5)) {
        iVar5 = 3;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xd20) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) ||
            (iVar5 = *(int *)(DAT_180d91da8 + 0xd90), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xd90) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 2;
    }
    else if (iVar4 == 3) {
      iVar5 = 3;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xe00);
      if (iVar4 != 5) {
        iVar5 = 4;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xe00) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 2) {
        if (iVar4 == 3) {
          iVar5 = 3;
        }
        else {
          iVar5 = 4;
          if (iVar4 == 5) {
            iVar5 = *(int *)(DAT_180d91da8 + 0xe70);
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xe70) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar7 = 0;
    }
    else if (iVar4 == 2) {
      iVar7 = 1;
    }
    else if ((iVar4 != 3) && (iVar4 == 5)) {
      iVar7 = *(int *)(DAT_180d91da8 + 0xee0);
    }
    if (*(int *)(DAT_180d91da8 + 0xee0) != iVar7) goto LAB_1801268f3;
    bVar1 = true;
  }
  else {
LAB_1801268f3:
    bVar1 = false;
  }
  if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0xf50), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0xf50) == iVar5) {
        bVar1 = true;
        goto LAB_180126941;
      }
    }
    bVar1 = false;
  }
LAB_180126941:
  if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0xfc0), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0xfc0) == iVar5) {
        bVar1 = true;
        goto LAB_180126986;
      }
    }
    bVar1 = false;
  }
LAB_180126986:
  if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0x1030), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0x1030) == iVar5) {
        bVar1 = true;
        goto LAB_1801269cb;
      }
    }
    bVar1 = false;
  }
LAB_1801269cb:
  if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
    if (bVar1) {
      if (((iVar4 != 0) && (iVar4 != 1)) && ((iVar4 != 2 && ((iVar4 != 3 && (iVar4 == 5)))))) {
        iVar3 = *(int *)(DAT_180d91da8 + 0x10a0);
      }
      if (*(int *)(DAT_180d91da8 + 0x10a0) == iVar3) {
        bVar1 = true;
        goto LAB_180126a06;
      }
    }
    bVar1 = false;
  }
LAB_180126a06:
  if (!bVar1) {
    return 5;
  }
  if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
    iVar5 = 0;
    if ((((iVar4 != 0) && (iVar5 = iVar6, iVar4 != 1)) && (iVar4 != 2)) &&
       ((iVar4 != 3 && (iVar4 == 5)))) {
      iVar5 = *(int *)(DAT_180d91da8 + 0x1110);
    }
    if (*(int *)(DAT_180d91da8 + 0x1110) != iVar5) {
      return 5;
    }
  }
  return iVar4;
}



/* options_register_gameplay_settings @ 0x180126a80 */

void options_register_gameplay_settings(longlong param_1)

{
  ulonglong uVar1;
  ulonglong local_res8;
  undefined1 local_188 [16];
  code *local_178;
  undefined8 local_168;
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  
  local_168 = 0xfffffffffffffffe;
  FUN_18012e550(local_188,0);
  *(undefined4 *)(param_1 + 0x198) = 3;
  FUN_18012e210(param_1 + 0x1a0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x150;
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))
            ((longlong *)(param_1 + 0x158),"number_of_ragdolls");
  *(undefined4 *)(param_1 + 0x198) = 3;
  local_res8._0_4_ = 3;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,3);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e570(local_188,0);
  *(undefined4 *)(param_1 + 5000) = 1;
  FUN_18012e210(param_1 + 0x1390,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1340;
  (**(code **)(*(longlong *)(param_1 + 0x1348) + 0x10))
            ((longlong *)(param_1 + 0x1348),"max_simultaneous_sound_event_count");
  *(undefined4 *)(param_1 + 5000) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x17a0;
  (**(code **)(*(longlong *)(param_1 + 0x17a8) + 0x10))
            ((longlong *)(param_1 + 0x17a8),"weapon_trail_amount");
  *(undefined4 *)(param_1 + 0x17e8) = 0x3f000000;
  local_res8._0_4_ = 0x3f000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  FUN_18012e590(local_188,0);
  *(undefined4 *)(param_1 + 0x1778) = 0;
  FUN_18012e210(param_1 + 0x1780,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1730;
  (**(code **)(*(longlong *)(param_1 + 0x1738) + 0x10))
            ((longlong *)(param_1 + 0x1738),"invert_mouse");
  *(undefined4 *)(param_1 + 0x1778) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5b0(local_188,0);
  *(undefined4 *)(param_1 + 0x128) = 2;
  FUN_18012e210(param_1 + 0x130,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xe0;
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))
            ((longlong *)(param_1 + 0xe8),"foliage_quality");
  *(undefined4 *)(param_1 + 0x128) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5d0(local_188,0);
  *(undefined4 *)(param_1 + 0x278) = 2;
  FUN_18012e210(param_1 + 0x280,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x230;
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))
            ((longlong *)(param_1 + 0x238),"decal_quality");
  *(undefined4 *)(param_1 + 0x278) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5f0(local_188,0);
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  FUN_18012e210(param_1 + 0x2f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x2a0;
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))
            ((longlong *)(param_1 + 0x2a8),"texture_filtering");
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1810;
  (**(code **)(*(longlong *)(param_1 + 0x1818) + 0x10))
            ((longlong *)(param_1 + 0x1818),"graphics_adapter");
  *(undefined4 *)(param_1 + 0x1858) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e610(local_188,0);
  *(undefined4 *)(param_1 + 0x1a88) = 1;
  FUN_18012e210(param_1 + 0x1a90,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1a40;
  (**(code **)(*(longlong *)(param_1 + 0x1a48) + 0x10))((longlong *)(param_1 + 0x1a48),"first_time")
  ;
  *(undefined4 *)(param_1 + 0x1a88) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1ab0;
  (**(code **)(*(longlong *)(param_1 + 0x1ab8) + 0x10))
            ((longlong *)(param_1 + 0x1ab8),"brightness_calibrated");
  *(undefined4 *)(param_1 + 0x1af8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x310;
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))
            ((longlong *)(param_1 + 0x318),"texture_budget");
  *(undefined4 *)(param_1 + 0x358) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x380;
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))
            ((longlong *)(param_1 + 0x388),"texture_quality");
  *(undefined4 *)(param_1 + 0x3c8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e630(local_188,0);
  *(undefined4 *)(param_1 + 0x1b68) = 0;
  FUN_18012e210(param_1 + 0x1b70,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1b20;
  (**(code **)(*(longlong *)(param_1 + 0x1b28) + 0x10))
            ((longlong *)(param_1 + 0x1b28),"show_framerate");
  *(undefined4 *)(param_1 + 0x1b68) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1b90;
  (**(code **)(*(longlong *)(param_1 + 0x1b98) + 0x10))
            ((longlong *)(param_1 + 0x1b98),"max_framerate");
  *(undefined4 *)(param_1 + 0x1bd8) = 200;
  local_res8._0_4_ = 200;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,200);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e650(local_188,0);
  *(undefined4 *)(param_1 + 0x1c48) = 0;
  FUN_18012e210(param_1 + 0x1c50,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1c00;
  (**(code **)(*(longlong *)(param_1 + 0x1c08) + 0x10))((longlong *)(param_1 + 0x1c08),"cheat_mode")
  ;
  *(undefined4 *)(param_1 + 0x1c48) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e670(local_188,0);
  *(undefined4 *)(param_1 + 0x1cb8) = 0;
  FUN_18012e210(param_1 + 0x1cc0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1c70;
  (**(code **)(*(longlong *)(param_1 + 0x1c78) + 0x10))
            ((longlong *)(param_1 + 0x1c78),"localization_debug_mode");
  *(undefined4 *)(param_1 + 0x1cb8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e690(local_188,0);
  *(undefined4 *)(param_1 + 0x438) = 1;
  FUN_18012e210(param_1 + 0x440,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x3f0;
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))
            ((longlong *)(param_1 + 0x3f8),"water_quality");
  *(undefined4 *)(param_1 + 0x438) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1d50;
  (**(code **)(*(longlong *)(param_1 + 0x1d58) + 0x10))
            ((longlong *)(param_1 + 0x1d58),"display_width");
  *(undefined4 *)(param_1 + 0x1d98) = 0x500;
  local_res8._0_4_ = 0x500;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x500);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1dc0;
  (**(code **)(*(longlong *)(param_1 + 0x1dc8) + 0x10))
            ((longlong *)(param_1 + 0x1dc8),"display_height");
  *(undefined4 *)(param_1 + 0x1e08) = 0x2d0;
  local_res8._0_4_ = 0x2d0;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x2d0);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1e30;
  (**(code **)(*(longlong *)(param_1 + 0x1e38) + 0x10))
            ((longlong *)(param_1 + 0x1e38),"display_refresh_rate");
  *(undefined4 *)(param_1 + 0x1e78) = 0x42700000;
  local_res8._0_4_ = 0x42700000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42700000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1ea0;
  (**(code **)(*(longlong *)(param_1 + 0x1ea8) + 0x10))
            ((longlong *)(param_1 + 0x1ea8),"display_mode");
  *(undefined4 *)(param_1 + 0x1ee8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1f10;
  (**(code **)(*(longlong *)(param_1 + 0x1f18) + 0x10))
            ((longlong *)(param_1 + 0x1f18),"selected_monitor");
  *(undefined4 *)(param_1 + 0x1f58) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6b0(local_188,0);
  *(undefined4 *)(param_1 + 0x1fc8) = 0;
  FUN_18012e210(param_1 + 0x1fd0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1f80;
  (**(code **)(*(longlong *)(param_1 + 0x1f88) + 0x10))
            ((longlong *)(param_1 + 0x1f88),"force_vsync");
  *(undefined4 *)(param_1 + 0x1fc8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6d0(local_188,0);
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  FUN_18012e210(param_1 + 0x600,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x5b0;
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))
            ((longlong *)(param_1 + 0x5b8),"enable_cloth_simulation");
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6f0(local_188,0);
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  FUN_18012e210(param_1 + 0x6e0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x690;
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))
            ((longlong *)(param_1 + 0x698),"enable_flora_sway");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e710(local_188,0);
  *(undefined4 *)(param_1 + 0x668) = 1;
  FUN_18012e210(param_1 + 0x670,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x620;
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))
            ((longlong *)(param_1 + 0x628),"enable_gpu_particle");
  *(undefined4 *)(param_1 + 0x668) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e730(local_188,0);
  *(undefined4 *)(param_1 + 0x748) = 0;
  FUN_18012e210(param_1 + 0x750,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x700;
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))
            ((longlong *)(param_1 + 0x708),"shader_quality");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e750(local_188,0);
  *(undefined4 *)(param_1 + 0x908) = 0;
  FUN_18012e210(param_1 + 0x910,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x8c0;
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))((longlong *)(param_1 + 0x8c8),"postfx_dof");
  *(undefined4 *)(param_1 + 0x908) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e770(local_188,0);
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  FUN_18012e210(param_1 + 0x7c0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))((longlong *)(param_1 + 0x778),"postfx_sssss")
  ;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e790(local_188,0);
  *(undefined4 *)(param_1 + 0x828) = 0;
  FUN_18012e210(param_1 + 0x830,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))((longlong *)(param_1 + 0x7e8),"postfx_ssr");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7b0(local_188,0);
  *(undefined4 *)(param_1 + 0x898) = 0;
  FUN_18012e210(param_1 + 0x8a0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x850;
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            ((longlong *)(param_1 + 0x858),"postfx_ssr_quality");
  *(undefined4 *)(param_1 + 0x898) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7d0(local_188,0);
  *(undefined4 *)(param_1 + 0x978) = 0;
  FUN_18012e210(param_1 + 0x980,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x930;
  (**(code **)(*(longlong *)(param_1 + 0x938) + 0x10))((longlong *)(param_1 + 0x938),"postfx_bloom")
  ;
  *(undefined4 *)(param_1 + 0x978) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7f0(local_188,0);
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  FUN_18012e210(param_1 + 0x9f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x9a0;
  (**(code **)(*(longlong *)(param_1 + 0x9a8) + 0x10))
            ((longlong *)(param_1 + 0x9a8),"postfx_sunshafts");
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e810(local_188,0);
  *(undefined4 *)(param_1 + 0x1008) = 0;
  FUN_18012e210(param_1 + 0x1010,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xfc0;
  (**(code **)(*(longlong *)(param_1 + 0xfc8) + 0x10))
            ((longlong *)(param_1 + 0xfc8),"postfx_streaks");
  *(undefined4 *)(param_1 + 0x1008) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e830(local_188,0);
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  FUN_18012e210(param_1 + 0x10f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x10a0;
  (**(code **)(*(longlong *)(param_1 + 0x10a8) + 0x10))
            ((longlong *)(param_1 + 0x10a8),"postfx_hexagon_vignette");
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e850(local_188,0);
  *(undefined4 *)(param_1 + 0x1158) = 0;
  FUN_18012e210(param_1 + 0x1160,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1110;
  (**(code **)(*(longlong *)(param_1 + 0x1118) + 0x10))
            ((longlong *)(param_1 + 0x1118),"postfx_vignette");
  *(undefined4 *)(param_1 + 0x1158) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e870(local_188,0);
  *(undefined4 *)(param_1 + 0xa58) = 0;
  FUN_18012e210(param_1 + 0xa60,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xa10;
  (**(code **)(*(longlong *)(param_1 + 0xa18) + 0x10))((longlong *)(param_1 + 0xa18),"postfx_grain")
  ;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e280(local_188,0);
  uVar1 = param_1 + 0xf50;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_lens_flares");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e2b0(local_188,0);
  uVar1 = param_1 + 0x1030;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_chromatic_aberration");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e2e0(local_188,0);
  uVar1 = param_1 + 0xa80;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_motion_blur");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e310(local_188,0);
  uVar1 = param_1 + 0xaf0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"tesselation");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e340(local_188,0);
  uVar1 = param_1 + 0xbd0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"particle_quality");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e370(local_160,0);
  uVar1 = param_1 + 0xb60;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_160);
  config_field_invoke_deleter_b(local_160);
  FUN_18012e190(uVar1,"particle_detail");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e3a0(local_140,0);
  uVar1 = param_1 + 0xee0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_140);
  config_field_invoke_deleter_b(local_140);
  FUN_18012e190(uVar1,"terrain_quality");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xcb0;
  FUN_18012e190(uVar1,"shadowmap_type");
  local_res8._0_4_ = 2;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xd90;
  FUN_18012e190(uVar1,"shadowmap_filtering");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xd20;
  FUN_18012e190(uVar1,"shadowmap_resolution");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e3d0(local_120,0);
  uVar1 = param_1 + 0x1ce0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_120);
  config_field_invoke_deleter_b(local_120);
  FUN_18012e190(uVar1,"disable_sound");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x13b0;
  FUN_18012e190(uVar1,"master_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1420;
  FUN_18012e190(uVar1,"music_volume");
  local_res8._0_4_ = 0x3f266666;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f266666;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f266666);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1490;
  FUN_18012e190(uVar1,"voice_chat_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1570;
  FUN_18012e190(uVar1,"sound_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1500;
  FUN_18012e190(uVar1,"voice_over_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x15e0;
  FUN_18012e190(uVar1,"sound_device");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1650;
  FUN_18012e190(uVar1,"sound_preset");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x16c0;
  FUN_18012e190(uVar1,"mouse_sensitivity_coefficient");
  local_res8._0_4_ = 0x3f000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1880;
  FUN_18012e190(uVar1,"gamma");
  local_res8._0_4_ = 0x400ccccd;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x400ccccd;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x400ccccd);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x2060;
  FUN_18012e190(uVar1,"sharpen_amount");
  local_res8._0_4_ = 0x42200000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42200000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42200000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x18f0;
  FUN_18012e190(uVar1,"control_mouse_movement_y_scale");
  local_res8._0_4_ = 0x3fc00000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3fc00000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3fc00000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1960;
  FUN_18012e190(uVar1,"control_mouse_movement_max_accumulation");
  local_res8._0_4_ = 0x42200000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42200000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42200000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x19d0;
  FUN_18012e190(uVar1,"control_mouse_movement_accumulation_decay_speed");
  local_res8._0_4_ = 0x42c80000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42c80000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1180;
  FUN_18012e190(uVar1,"brightness");
  local_res8._0_4_ = 0x42480000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42480000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42480000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x11f0;
  FUN_18012e190(uVar1,"brightness_min");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1260;
  FUN_18012e190(uVar1,"brightness_max");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x12d0;
  FUN_18012e190(uVar1,"exposure_compensation");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x20d0;
  FUN_18012e190(uVar1,"resolution_scale");
  local_res8._0_4_ = 0x42c80000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42c80000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x2140;
  FUN_18012e190(uVar1,"enable_dynamic_resolution_scale");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x21b0;
  FUN_18012e190(uVar1,"dynamic_resolution_fps_target");
  local_res8._0_4_ = 0x3c;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3c;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3c);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2220;
  FUN_18012e190(uVar1,"dynamic_resolution_min_scale");
  local_res8._0_4_ = 0x42480000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42480000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42480000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0xc40;
  FUN_18012e190(uVar1,"lighting_quality");
  local_res8._0_4_ = 2;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e400(local_100,0);
  uVar1 = param_1 + 0x460;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_100);
  config_field_invoke_deleter_b(local_100);
  FUN_18012e190(uVar1,"antialiasing_technique");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e430(local_e0,0);
  uVar1 = param_1 + 0x4d0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_e0);
  config_field_invoke_deleter_b(local_e0);
  FUN_18012e190(uVar1,"dlss_technique");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xe00;
  FUN_18012e190(uVar1,"environment_detail");
  local_res8._0_4_ = 4;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 4;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,4);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xe70;
  FUN_18012e190(uVar1,"character_detail");
  local_res8._0_4_ = 4;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 4;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,4);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e460(local_c0,0);
  uVar1 = param_1 + 0x1c0;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_c0);
  config_field_invoke_deleter_b(local_c0);
  FUN_18012e190(uVar1,"animation_sampling_quality");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e490(local_a0,0);
  uVar1 = param_1 + 0x2290;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_a0);
  config_field_invoke_deleter_b(local_a0);
  FUN_18012e190(uVar1,"safely_exited");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e4c0(local_80,0);
  uVar1 = param_1 + 0x2300;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_80);
  config_field_invoke_deleter_b(local_80);
  FUN_18012e190(uVar1,"enable_controller_vibration");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x24c0;
  FUN_18012e190(uVar1,"gyro_aim_sensitivity");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  FUN_18012e4f0(local_60,0);
  uVar1 = param_1 + 0x2530;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_60);
  config_field_invoke_deleter_b(local_60);
  FUN_18012e190(uVar1,"enable_touchpad_mouse");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e520(local_40,0);
  uVar1 = param_1 + 0x25a0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_40);
  config_field_invoke_deleter_b(local_40);
  FUN_18012e190(uVar1,"enable_alterate_aiming");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2370;
  FUN_18012e190(uVar1,"keep_sounds_when_focused_out");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x23e0;
  FUN_18012e190(uVar1,"sound_occlusion");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2610;
  FUN_18012e190(uVar1,"physics_tick_rate");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  option_file_set_state_flag(param_1,1);
  return;
}



/* options_register_editor_settings @ 0x180129830 */

void options_register_editor_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_res8;
  undefined1 local_60 [16];
  code *local_50;
  code *local_48;
  
  local_50 = FUN_18012eb80;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x130);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(puVar6,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x140) = local_50;
    *(code **)(param_1 + 0x148) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"disable_modification_checker")
  ;
  *(undefined4 *)(param_1 + 0x128) = 0;
  local_res8._0_4_ = 0;
  uVar8 = 0;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x148))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar3 = (**(code **)(param_1 + 0x148))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012eb60;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 1;
  puVar6 = (undefined1 *)(param_1 + 0x1a0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1b0) = local_50;
    *(code **)(param_1 + 0x1b8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))
            (param_1 + 0x158,"use_local_coordinates_in_editor");
  *(undefined4 *)(param_1 + 0x198) = 1;
  local_res8._0_4_ = 1;
  uVar8 = 1;
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x198);
  }
  *(undefined4 *)(param_1 + 0x150) = uVar8;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar8 = 1;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))
            (param_1 + 0x3f8,"use_camera_frame_placement_in_editor");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012eb40;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 1;
  puVar6 = (undefined1 *)(param_1 + 0x210);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x220) = local_50;
    *(code **)(param_1 + 0x228) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))
            (param_1 + 0x1c8,"use_contour_selection_in_editor");
  *(undefined4 *)(param_1 + 0x208) = 1;
  local_res8._0_4_ = 1;
  uVar8 = 1;
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x228))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar8;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar8 = 1;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))(param_1 + 0x318,"editor_gizmo_scale");
  *(undefined4 *)(param_1 + 0x358) = 0x3f800000;
  uVar8 = DAT_180b26e1c;
  puVar1 = (undefined4 *)(param_1 + 0x310);
  local_res8._0_4_ = DAT_180b26e1c;
  if ((*(longlong *)(param_1 + 0x370) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x378))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x358);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  uVar7 = uVar8;
  if (*(longlong *)(param_1 + 0x370) == 0) {
LAB_180129e64:
    *(undefined4 *)(param_1 + 0x314) = uVar7;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar3 != '\0') {
      uVar7 = (undefined4)local_res8;
      goto LAB_180129e64;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0x358);
  }
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))
            (param_1 + 0x238,"editor_gizmo_fallback_render");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar7;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar7;
  local_res8 = (undefined4 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))
            (param_1 + 0x2a8,"check_favorite_folders_at_startup");
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  local_res8._0_4_ = 1;
  uVar7 = 1;
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x308))(&local_res8), uVar7 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar7 = *(undefined4 *)(param_1 + 0x2e8);
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar7;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar7 = 1;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar7;
  local_res8 = (undefined4 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x528) + 0x10))
            (param_1 + 0x528,"reduce_framerate_when_inactive");
  *(undefined4 *)(param_1 + 0x568) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x580) != 0) {
    cVar3 = (**(code **)(param_1 + 0x588))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x530) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x530);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x568);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x520) = uVar7;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x580) == 0) {
LAB_18012a106:
    *(undefined4 *)(param_1 + 0x524) = uVar7;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x588))(&local_res8);
    if (cVar3 != '\0') {
      uVar7 = (undefined4)local_res8;
      goto LAB_18012a106;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x530) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x530);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x568);
  }
  local_res8 = (undefined4 *)(param_1 + 0x520);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x598) + 0x10))(param_1 + 0x598,"prefab_window_icon_size");
  *(undefined4 *)(param_1 + 0x5d8) = 0x3f800000;
  puVar1 = (undefined4 *)(param_1 + 0x590);
  local_res8._0_4_ = uVar8;
  if ((*(longlong *)(param_1 + 0x5f0) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x5f8))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5a0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x5a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x5d8);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  if (*(longlong *)(param_1 + 0x5f0) == 0) {
LAB_18012a1f6:
    *(undefined4 *)(param_1 + 0x594) = uVar8;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x5f8))(&local_res8);
    if (cVar3 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012a1f6;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5a0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x5a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x594) = *(undefined4 *)(param_1 + 0x5d8);
  }
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))
            (param_1 + 0x388,"delay_time_of_auto_reimport");
  *(undefined4 *)(param_1 + 0x3c8) = 0x40000000;
  uVar8 = DAT_180b2704c;
  puVar1 = (undefined4 *)(param_1 + 0x380);
  local_res8._0_4_ = DAT_180b2704c;
  if ((*(longlong *)(param_1 + 0x3e0) == 0) ||
     (cVar3 = (**(code **)(param_1 + 1000))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x390);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x3c8);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x3c8);
      goto LAB_18012a2f7;
    }
    uVar8 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 900) = uVar8;
LAB_18012a2f7:
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  lVar2 = param_1 + 0x460;
  (**(code **)(*(longlong *)(param_1 + 0x4a0) + 0x10))
            ((longlong *)(param_1 + 0x4a0),"editor_locale");
  uVar4 = FUN_180724280();
  FUN_180722f70(param_1 + 0x4e0,uVar4);
  uVar4 = FUN_180724280();
  option_set_invalid_value_default(lVar2,uVar4);
  uVar4 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar2,uVar4);
  local_res8 = (undefined4 *)lVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}



/* options_register_debug_settings @ 0x18012a3b0 */

void options_register_debug_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 local_res8;
  undefined1 local_50 [16];
  code *local_40;
  code *local_38;
  
  local_40 = FUN_18012eb20;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x1a0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(puVar7,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x1b0) = local_40;
    *(code **)(param_1 + 0x1b8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))(param_1 + 0x158,"show_qt_console");
  *(undefined4 *)(param_1 + 0x198) = 0;
  local_res8._0_4_ = 0;
  uVar4 = 0;
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8), uVar4 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x198);
  }
  *(undefined4 *)(param_1 + 0x150) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eb00;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x278) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x280);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x290) != (code *)0x0) {
      (**(code **)(param_1 + 0x290))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x290) = local_40;
    *(code **)(param_1 + 0x298) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))(param_1 + 0x238,"check_duplicate_floras");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eae0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x210);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x220) = local_40;
    *(code **)(param_1 + 0x228) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))(param_1 + 0x1c8,"use_fmod_profiler");
  *(undefined4 *)(param_1 + 0x208) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eac0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x2f0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x300) != (code *)0x0) {
      (**(code **)(param_1 + 0x300))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x300) = local_40;
    *(code **)(param_1 + 0x308) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))(param_1 + 0x2a8,"force_single_threading");
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eaa0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x358) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x360);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x370) != (code *)0x0) {
      (**(code **)(param_1 + 0x370))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x370) = local_40;
    *(code **)(param_1 + 0x378) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))(param_1 + 0x318,"show_debug_text");
  *(undefined4 *)(param_1 + 0x358) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x310) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x314) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x310);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea80;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x3d0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x3e0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3e0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x3e0) = local_40;
    *(code **)(param_1 + 1000) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))(param_1 + 0x388,"development_mode");
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x380) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 900) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x380);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea60;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x438) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x440);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x450) != (code *)0x0) {
      (**(code **)(param_1 + 0x450))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x450) = local_40;
    *(code **)(param_1 + 0x458) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))(param_1 + 0x3f8,"disable_content_warnings");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea40;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 1;
  puVar7 = (undefined1 *)(param_1 + 0x130);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x140) = local_40;
    *(code **)(param_1 + 0x148) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"give_performance_warnings");
  *(undefined4 *)(param_1 + 0x128) = 1;
  local_res8._0_4_ = 1;
  uVar4 = 1;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x148))(&local_res8), uVar4 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar4;
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,1);
  uVar4 = 1;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar3 = (**(code **)(param_1 + 0x148))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea20;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x4b0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x4c0) != (code *)0x0) {
      (**(code **)(param_1 + 0x4c0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x4c0) = local_40;
    *(code **)(param_1 + 0x4c8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x468) + 0x10))(param_1 + 0x468,"disable_warning_lines");
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x4c8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x460) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x4c8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x464) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x460);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea00;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x518) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x520);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x530) != (code *)0x0) {
      (**(code **)(param_1 + 0x530))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x530) = local_40;
    *(code **)(param_1 + 0x538) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x4d8) + 0x10))(param_1 + 0x4d8,"pack_only_anims_and_bodies")
  ;
  *(undefined4 *)(param_1 + 0x518) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar3 = (**(code **)(param_1 + 0x538))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar3 = (**(code **)(param_1 + 0x538))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x4d0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e9e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x588) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x590);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x5a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x5a0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x5a0) = local_40;
    *(code **)(param_1 + 0x5a8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x548) + 0x10))
            (param_1 + 0x548,"dont_pack_texture_only_crfs");
  *(undefined4 *)(param_1 + 0x588) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x5a8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x5a8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x544) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x540);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x940) + 0x10))(param_1 + 0x940,"system_debug_filter");
  *(undefined8 *)(param_1 + 0x980) = 0xffffffff00000000;
  local_res8 = (undefined8 *)0xffffffff00000000;
  uVar5 = 0xffffffff00000000;
  if ((*(longlong *)(param_1 + 0x998) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x9a0))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x948) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x948);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x980);
  }
  *(undefined8 *)(param_1 + 0x930) = uVar5;
  local_res8 = (undefined8 *)0xffffffff00000000;
  uVar5 = 0xffffffff00000000;
  if ((*(longlong *)(param_1 + 0x998) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x9a0))(&local_res8), uVar5 = local_res8, cVar3 != '\0')) {
    *(undefined8 *)(param_1 + 0x938) = uVar5;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x948) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x948);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    *(undefined8 *)(param_1 + 0x938) = *(undefined8 *)(param_1 + 0x980);
  }
  local_res8 = (undefined8 *)(param_1 + 0x930);
  vector_push_back(param_1 + 0x68,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x9b8) + 0x10))(param_1 + 0x9b8,"user_debug_filter");
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  local_res8 = (undefined8 *)0x0;
  uVar5 = 0;
  if ((*(longlong *)(param_1 + 0xa10) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0xa18))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9c0) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x9c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x9f8);
  }
  *(undefined8 *)(param_1 + 0x9a8) = uVar5;
  local_res8 = (undefined8 *)0x0;
  uVar5 = 0;
  if ((*(longlong *)(param_1 + 0xa10) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0xa18))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9c0) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x9c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x9f8);
  }
  *(undefined8 *)(param_1 + 0x9b0) = uVar5;
  local_res8 = (undefined8 *)(param_1 + 0x9a8);
  vector_push_back(param_1 + 0x68,&local_res8);
  local_40 = FUN_18012e9c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x600);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x610) != (code *)0x0) {
      (**(code **)(param_1 + 0x610))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x610) = local_40;
    *(code **)(param_1 + 0x618) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))(param_1 + 0x5b8,"shader_development_mode");
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar3 = (**(code **)(param_1 + 0x618))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar3 = (**(code **)(param_1 + 0x618))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x5b0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e9a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x668) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x670);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x680) != (code *)0x0) {
      (**(code **)(param_1 + 0x680))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x680) = local_40;
    *(code **)(param_1 + 0x688) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))(param_1 + 0x628,"output_missing_shaders");
  *(undefined4 *)(param_1 + 0x668) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar3 = (**(code **)(param_1 + 0x688))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x620) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar3 = (**(code **)(param_1 + 0x688))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x624) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x620);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e980;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x6e0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x6f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x6f0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x6f0) = local_40;
    *(code **)(param_1 + 0x6f8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))(param_1 + 0x698,"window_repositioning");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x6f0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x6f8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x6a0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x6d8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x690) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x6f0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x6f8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x6a0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x6d8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x694) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x690);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))(param_1 + 0x708,"mesh_selection_mode");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x760) != 0) {
    cVar3 = (**(code **)(param_1 + 0x768))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x710);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x748);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x700) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x760) != 0) {
    cVar3 = (**(code **)(param_1 + 0x768))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x710);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x748);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x704) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x700);
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))
            ((longlong *)(param_1 + 0x778),"disable_mouse_lock");
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))
            ((longlong *)(param_1 + 0x7e8),"disable_accurate_mouse_movement");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x850;
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            ((longlong *)(param_1 + 0x858),"do_localization_check_at_startup");
  *(undefined4 *)(param_1 + 0x898) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  lVar2 = param_1 + 0x8c0;
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))((longlong *)(param_1 + 0x8c8),"pvd_enabled");
  *(undefined4 *)(param_1 + 0x908) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar2,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar2,&local_res8);
  local_res8 = (undefined8 *)lVar2;
  vector_push_back(param_1 + 8,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}



/* options_run_visual_test @ 0x18012bb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_run_visual_test(longlong param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 auStack_118 [32];
  undefined4 local_f8 [2];
  undefined4 local_f0 [2];
  uint local_e8;
  undefined8 local_e0;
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
  
  local_e0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_e8 = 0;
  local_f0[0] = 0;
  uVar3 = 0;
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (cVar2 = (**(code **)(param_1 + 0x308))(local_f0), uVar3 = local_f0[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar4);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2e8);
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar3;
  local_d8 = rglConstString<32>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xb;
  strcpy_s(local_c0,0x20,"VisualTests");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_d8);
  local_d8 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_f0[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x610) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x618))(local_f0), uVar3 = local_f0[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x5f8);
    }
    *(undefined4 *)(param_1 + 0x5b0) = uVar3;
    local_f8[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x3e0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 1000))(local_f8), uVar3 = local_f8[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x3c8);
    }
    *(undefined4 *)(param_1 + 0x380) = uVar3;
  }
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 8;
  strcpy_s(local_50,0x20,"/runTest");
  uVar5 = 1;
  local_e8 = 1;
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_68);
  if (cVar2 == '\0') {
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0x14;
    strcpy_s(local_88,0x20,"CampaignGameplayTest");
    uVar5 = 3;
    local_e8 = 3;
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_a0);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_18012be13;
  }
  bVar1 = true;
LAB_18012be13:
  if ((uVar5 & 2) != 0) {
    local_e8 = uVar5 & 0xfffffffd;
    local_a0 = rglString_base::vftable;
    uVar5 = local_e8;
  }
  if ((uVar5 & 1) != 0) {
    local_e8 = uVar5 & 0xfffffffe;
    local_68 = rglString_base::vftable;
  }
  if (bVar1) {
    local_f8[0] = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x610) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x618))(local_f8), uVar3 = local_f8[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x5f8);
    }
    *(undefined4 *)(param_1 + 0x5b0) = uVar3;
    local_f8[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x3e0) == 0) ||
       (cVar2 = (**(code **)(param_1 + 1000))(local_f8), uVar3 = local_f8[0], cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0x380) = uVar3;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3c8);
    }
  }
  local_f8[0] = 0;
  if ((*(longlong *)(param_1 + 0x610) == 0) ||
     (cVar2 = (**(code **)(param_1 + 0x618))(local_f8), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0x5b0) = local_f8[0];
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar4);
    }
    *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x5f8);
  }
  option_set_invalid_value_warn_2(param_1);
  return;
}



/* options_register_editor_state @ 0x18012bfa0 */

void options_register_editor_state(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 local_res8;
  undefined1 local_60 [16];
  code *local_50;
  code *local_48;
  
  lVar1 = param_1 + 0xe0;
  (**(code **)(*(longlong *)(param_1 + 0x120) + 0x10))
            ((longlong *)(param_1 + 0x120),"last_mission_name",param_3,param_4,0xfffffffffffffffe);
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x160,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x1a0;
  (**(code **)(*(longlong *)(param_1 + 0x1e0) + 0x10))
            ((longlong *)(param_1 + 0x1e0),"latest_mesh_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x220,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x260;
  (**(code **)(*(longlong *)(param_1 + 0x2a0) + 0x10))
            ((longlong *)(param_1 + 0x2a0),"latest_skel_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x2e0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 800;
  (**(code **)(*(longlong *)(param_1 + 0x360) + 0x10))
            ((longlong *)(param_1 + 0x360),"latest_anim_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x3a0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x3e0;
  (**(code **)(*(longlong *)(param_1 + 0x420) + 0x10))
            ((longlong *)(param_1 + 0x420),"latest_head_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x460,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x4a0;
  (**(code **)(*(longlong *)(param_1 + 0x4e0) + 0x10))
            ((longlong *)(param_1 + 0x4e0),"latest_mesh_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x520,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x560;
  (**(code **)(*(longlong *)(param_1 + 0x5a0) + 0x10))
            ((longlong *)(param_1 + 0x5a0),"latest_skel_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x5e0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x660) + 0x10))
            ((longlong *)(param_1 + 0x660),"latest_anim_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x6a0,uVar5);
  lVar1 = param_1 + 0x620;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x720) + 0x10))
            ((longlong *)(param_1 + 0x720),"latest_head_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x760,uVar5);
  lVar1 = param_1 + 0x6e0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x7e0) + 0x10))
            ((longlong *)(param_1 + 0x7e0),"debug_login_username");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x820,uVar5);
  lVar1 = param_1 + 0x7a0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x8a0) + 0x10))
            ((longlong *)(param_1 + 0x8a0),"debug_login_password");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x8e0,uVar5);
  lVar1 = param_1 + 0x860;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x960) + 0x10))
            ((longlong *)(param_1 + 0x960),"latest_scene_path");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x9a0,uVar5);
  lVar1 = param_1 + 0x920;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xa20) + 0x10))
            ((longlong *)(param_1 + 0xa20),"cloth_editor_preview_mesh");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xa60,uVar5);
  lVar1 = param_1 + 0x9e0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xae0) + 0x10))
            ((longlong *)(param_1 + 0xae0),"cloth_editor_helper_mesh");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xb20,uVar5);
  lVar1 = param_1 + 0xaa0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xba0) + 0x10))
            ((longlong *)(param_1 + 0xba0),"cloth_editor_preview_skeleton");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xbe0,uVar5);
  lVar1 = param_1 + 0xb60;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xc60) + 0x10))
            ((longlong *)(param_1 + 0xc60),"cloth_editor_preview_animation_name");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xca0,uVar5);
  uVar2 = param_1 + 0xc20;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(uVar2,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(uVar2,uVar5);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xce8) + 0x10))
            (param_1 + 0xce8,"cloth_editor_preview_animation_start_frame");
  *(undefined4 *)(param_1 + 0xd28) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xd40) != 0) {
    cVar4 = (**(code **)(param_1 + 0xd48))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xcf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xcf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd28);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xce0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xd40) != 0) {
    cVar4 = (**(code **)(param_1 + 0xd48))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xcf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xcf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd28);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xce4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xce0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xd58) + 0x10))
            (param_1 + 0xd58,"cloth_editor_preview_animation_end_frame");
  *(undefined4 *)(param_1 + 0xd98) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xdb0) != 0) {
    cVar4 = (**(code **)(param_1 + 0xdb8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xd60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xd60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd98);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xd50) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xdb0) != 0) {
    cVar4 = (**(code **)(param_1 + 0xdb8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xd60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xd60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd98);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xd54) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xd50);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xdc8) + 0x10))
            (param_1 + 0xdc8,"cloth_editor_preview_animation_duration");
  *(undefined4 *)(param_1 + 0xe08) = 0;
  puVar3 = (undefined4 *)(param_1 + 0xdc0);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xe20) == 0) {
LAB_18012c802:
    *puVar3 = uVar8;
  }
  else {
    cVar4 = (**(code **)(param_1 + 0xe28))(&local_res8);
    if (cVar4 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012c802;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xdd0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xdd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar3 = *(undefined4 *)(param_1 + 0xe08);
  }
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xe20) == 0) {
LAB_18012c862:
    *(undefined4 *)(param_1 + 0xdc4) = uVar8;
  }
  else {
    cVar4 = (**(code **)(param_1 + 0xe28))(&local_res8);
    if (cVar4 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012c862;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xdd0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xdd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0xdc4) = *(undefined4 *)(param_1 + 0xe08);
  }
  local_res8 = puVar3;
  vector_push_back(param_1 + 0x28,&local_res8);
  lVar1 = param_1 + 0xe30;
  (**(code **)(*(longlong *)(param_1 + 0xe70) + 0x10))
            ((longlong *)(param_1 + 0xe70),"main_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xeb0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0xef0;
  (**(code **)(*(longlong *)(param_1 + 0xf30) + 0x10))
            ((longlong *)(param_1 + 0xf30),"main_console_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xf70,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  uVar2 = param_1 + 0xfb0;
  (**(code **)(*(longlong *)(param_1 + 0xff0) + 0x10))
            ((longlong *)(param_1 + 0xff0),"qt_console_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x1030,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(uVar2,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(uVar2,uVar5);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  local_50 = FUN_18012e960;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x10c0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x10d0) != (code *)0x0) {
      (**(code **)(param_1 + 0x10d0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x10d0) = local_50;
    *(code **)(param_1 + 0x10d8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1078) + 0x10))(param_1 + 0x1078,"disable_gui_messages");
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x10d0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x10d8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1080) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1080);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x10b8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1070) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x10d0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x10d8))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1080) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1080);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x10b8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1074) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1070);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e940;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1128) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1130);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1140) != (code *)0x0) {
      (**(code **)(param_1 + 0x1140))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1140) = local_50;
    *(code **)(param_1 + 0x1148) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x10e8) + 0x10))(param_1 + 0x10e8,"disable_error_reporting");
  *(undefined4 *)(param_1 + 0x1128) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1140) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1148))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10f0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x10f0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x10e0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1140) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1148))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10f0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x10f0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x10e4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x10e0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e920;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1198) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x11a0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x11b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11b0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x11b0) = local_50;
    *(code **)(param_1 + 0x11b8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1158) + 0x10))(param_1 + 0x1158,"disable_dump_generation");
  *(undefined4 *)(param_1 + 0x1198) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x11b0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x11b8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1160) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1150) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x11b0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x11b8))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1160) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1154) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1150);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e900;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1208) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1210);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1220) != (code *)0x0) {
      (**(code **)(param_1 + 0x1220))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1220) = local_50;
    *(code **)(param_1 + 0x1228) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x11c8) + 0x10))
            (param_1 + 0x11c8,"disable_remote_symbol_search");
  *(undefined4 *)(param_1 + 0x1208) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1220) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1228))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x11d0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x11d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x11c0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1220) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1228))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x11d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x11d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x11c4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x11c0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8e0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1278) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1280);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1290) != (code *)0x0) {
      (**(code **)(param_1 + 0x1290))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1290) = local_50;
    *(code **)(param_1 + 0x1298) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1238) + 0x10))(param_1 + 0x1238,"use_live_cpp_editing");
  *(undefined4 *)(param_1 + 0x1278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1290) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1298))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1240) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1278);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1230) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1290) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1298))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1278);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1234) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1230);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8c0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x12e8) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x12f0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1300) != (code *)0x0) {
      (**(code **)(param_1 + 0x1300))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1300) = local_50;
    *(code **)(param_1 + 0x1308) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x12a8) + 0x10))(param_1 + 0x12a8,"ui_debug_mode");
  *(undefined4 *)(param_1 + 0x12e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1300) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1308))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x12b0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x12b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x12e8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x12a0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1300) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1308))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x12b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x12b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x12e8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x12a4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x12a0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8a0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1358) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1360);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1370) != (code *)0x0) {
      (**(code **)(param_1 + 0x1370))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1370) = local_50;
    *(code **)(param_1 + 0x1378) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1318) + 0x10))
            (param_1 + 0x1318,"ui_do_not_use_generated_prefabs");
  *(undefined4 *)(param_1 + 0x1358) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1370) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1378))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1320) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1320);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1358);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1310) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1370) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1378))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1320) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1320);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0x1314) = *(undefined4 *)(param_1 + 0x1358);
      goto LAB_18012d352;
    }
    uVar8 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 0x1314) = uVar8;
LAB_18012d352:
  local_res8 = (undefined4 *)(param_1 + 0x1310);
  vector_push_back(param_1 + 8,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}



/* options_load_scene_history @ 0x18012d390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong options_load_scene_history(undefined8 *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  char *pcVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong lVar7;
  char *_Str;
  char *pcVar8;
  undefined4 extraout_var_02;
  undefined **ppuVar9;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 extraout_var_05;
  undefined8 *puVar13;
  uint uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined1 auStack_1d8 [32];
  undefined **local_1b8;
  char *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [4];
  uint local_194;
  undefined **local_190;
  undefined2 *local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 *local_150;
  char local_148 [256];
  ulonglong local_48;
  
  local_158 = 0xfffffffffffffffe;
  uVar3 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  iVar19 = *(int *)(param_2 + 0x10);
  local_170 = param_1;
  local_48 = uVar3;
  if (iVar19 == 0x11) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"latest_scene_path");
    uVar3 = CONCAT44(extraout_var,iVar1);
    if (iVar1 == 0) {
      FUN_180722e70(&local_1b8,param_3);
      while ((0 < (int)local_1a8 && (pcVar4 = strstr(local_1b0,"/\\s/\\"), pcVar4 != (char *)0x0)))
      {
        iVar19 = 5;
        uVar18 = (int)pcVar4 - (int)local_1b0;
        uVar3 = (ulonglong)uVar18;
        if (local_1a8 < uVar18 + 5) {
          iVar19 = local_1a8 - uVar18;
        }
        uVar18 = uVar18 + iVar19;
        if (uVar18 < local_1a8) {
          uVar3 = (ulonglong)(int)uVar18;
          do {
            local_1b0[uVar3 - (longlong)iVar19] = local_1b0[uVar3];
            uVar18 = uVar18 + 1;
            uVar3 = uVar3 + 1;
          } while (uVar18 < local_1a8);
        }
        local_1a8 = local_1a8 - iVar19;
        local_1b0[local_1a8] = '\0';
        local_190 = rglVarString::vftable;
        local_178 = 0;
        local_188 = (undefined2 *)0x0;
        local_180 = 0;
        puVar5 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar3 >> 8),0x13));
        *(undefined1 *)puVar5 = 0;
        local_188 = puVar5;
        uVar2 = FUN_18074b310(puVar5);
        *puVar5 = DAT_180ade4a4;
        local_180 = 1;
        local_178._0_4_ = uVar2;
        FUN_180723cf0(&local_1b8,(int)pcVar4 - (int)local_1b0,&local_190);
        local_190 = rglVarString::vftable;
        FUN_18074b280(puVar5);
        local_188 = (undefined2 *)0x0;
        local_178 = (ulonglong)local_178._4_4_ << 0x20;
        local_190 = rglString_base::vftable;
      }
      puVar6 = (undefined8 *)FUN_180722e70(&local_190,&local_1b8);
      local_168 = puVar6;
      uVar3 = option_set_invalid_value_default(local_170 + 0x124,puVar6);
      *puVar6 = rglVarString::vftable;
      if (puVar6[1] != 0) {
        uVar3 = FUN_18074b280();
      }
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 3) = 0;
      *puVar6 = rglString_base::vftable;
      local_1b8 = rglVarString::vftable;
      if (local_1b0 != (char *)0x0) {
        uVar3 = FUN_18074b280();
      }
      goto LAB_18012d5ad;
    }
  }
  if (iVar19 == 0x12) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"last_opened_scenes");
    uVar3 = CONCAT44(extraout_var_00,iVar1);
    if (iVar1 == 0) {
      local_170 = param_1 + 0x270;
      vector_destruct_elements_0x20(local_170);
      pcVar4 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar4 = *(char **)(param_3 + 8);
      }
      pcVar15 = (char *)0x0;
      local_160 = pcVar4;
      iVar19 = sscanf(pcVar4,"%[^\n^,]s",local_148);
      ppuVar9 = (undefined **)CONCAT44(extraout_var_01,iVar19);
      pcVar17 = pcVar15;
      if (iVar19 != -1) {
        while( true ) {
          sscanf(pcVar4,"%c",local_198);
          lVar10 = -1;
          do {
            lVar7 = lVar10 + 1;
            lVar20 = lVar10 + 1;
            lVar10 = lVar7;
          } while (local_148[lVar20] != '\0');
          local_194 = (int)pcVar17 + (int)lVar7 + 1;
          local_1b8 = rglVarString::vftable;
          local_1a0 = 0;
          local_1b0 = (char *)0x0;
          local_1a8 = 0;
          pcVar4 = (char *)0xffffffffffffffff;
          do {
            pcVar17 = pcVar4;
            pcVar4 = pcVar17 + 1;
          } while (local_148[(longlong)pcVar4] != '\0');
          if ((uint)pcVar4 == 0) {
            local_1a8 = 0;
            pcVar4 = pcVar15;
            _Str = pcVar15;
          }
          else {
            uVar14 = (int)pcVar17 + 2;
            uVar18 = uVar14;
            if ((int)uVar14 < 0x10) {
              uVar18 = 0x10;
            }
            _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
            *_Str = '\0';
            local_1b0 = _Str;
            uVar2 = FUN_18074b310(_Str);
            local_1a0 = CONCAT44(local_1a0._4_4_,uVar2);
            memcpy(_Str,local_148,(ulonglong)uVar14);
            local_1a8 = (uint)pcVar4;
          }
          while ((uVar18 = (uint)pcVar4, 0 < (int)uVar18 &&
                 (pcVar4 = strstr(_Str,"/\\s/\\"), pcVar4 != (char *)0x0))) {
            iVar19 = 5;
            iVar1 = (int)pcVar4 - (int)local_1b0;
            if (uVar18 < iVar1 + 5U) {
              iVar19 = uVar18 - iVar1;
            }
            uVar14 = iVar1 + iVar19;
            if (uVar14 < uVar18) {
              pcVar4 = _Str + (int)uVar14;
              uVar3 = (ulonglong)(uVar18 - uVar14);
              do {
                pcVar4[-(longlong)iVar19] = *pcVar4;
                pcVar4 = pcVar4 + 1;
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
            local_1a8 = uVar18 - iVar19;
            _Str[local_1a8] = '\0';
            local_190 = rglVarString::vftable;
            local_178 = 0;
            local_188 = (undefined2 *)0x0;
            local_180 = 0;
            puVar5 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(undefined1 *)puVar5 = 0;
            local_188 = puVar5;
            uVar2 = FUN_18074b310(puVar5);
            *puVar5 = DAT_180ade4a4;
            local_180 = 1;
            local_178._0_4_ = uVar2;
            FUN_180723cf0(&local_1b8,iVar1,&local_190);
            local_190 = rglVarString::vftable;
            FUN_18074b280(puVar5);
            local_188 = (undefined2 *)0x0;
            local_178 = (ulonglong)local_178._4_4_ << 0x20;
            local_190 = rglString_base::vftable;
            pcVar4 = (char *)(ulonglong)local_1a8;
            _Str = local_1b0;
          }
          if ((ulonglong)local_170[1] < (ulonglong)local_170[2]) {
            local_170[1] = local_170[1] + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(local_170,&local_1b8);
            _Str = local_1b0;
          }
          pcVar4 = local_160;
          pcVar17 = (char *)(longlong)(int)local_194;
          pcVar8 = (char *)0xffffffffffffffff;
          do {
            pcVar8 = pcVar8 + 1;
          } while (local_160[(longlong)pcVar8] != '\0');
          local_1b8 = rglVarString::vftable;
          if (pcVar8 <= pcVar17) break;
          if (_Str != (char *)0x0) {
            FUN_18074b280(_Str);
          }
          local_1b0 = (char *)0x0;
          local_1a0 = local_1a0 & 0xffffffff00000000;
          local_1b8 = rglString_base::vftable;
          iVar19 = sscanf(pcVar17 + (longlong)pcVar4,"%[^\n^,]s",local_148);
          if (iVar19 == -1) {
            return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar19) >> 8),1);
          }
        }
        if (_Str != (char *)0x0) {
          FUN_18074b280(_Str);
        }
        ppuVar9 = rglString_base::vftable;
      }
      goto LAB_18012d903;
    }
  }
  if (iVar19 == 0xd) {
    iVar19 = strcmp(*(char **)(param_2 + 8),"seen_tooltips");
    uVar3 = CONCAT44(extraout_var_03,iVar19);
    if (iVar19 == 0) {
      plVar21 = param_1 + 0x274;
      vector_destruct_elements_0x20(plVar21);
      pcVar4 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar4 = *(char **)(param_3 + 8);
      }
      puVar16 = (undefined8 *)0x0;
      local_160 = pcVar4;
      iVar19 = sscanf(pcVar4,"%[^\n^,]s",local_148);
      ppuVar9 = (undefined **)CONCAT44(extraout_var_04,iVar19);
      puVar6 = puVar16;
      if (iVar19 != -1) {
        do {
          sscanf(pcVar4,"%c",local_198);
          lVar10 = -1;
          do {
            lVar7 = lVar10 + 1;
            lVar20 = lVar10 + 1;
            lVar10 = lVar7;
          } while (local_148[lVar20] != '\0');
          local_194 = (int)puVar6 + (int)lVar7 + 1;
          local_1b8 = rglVarString::vftable;
          local_168 = (undefined8 *)0x0;
          local_1b0 = (char *)0x0;
          local_1a8 = 0;
          local_1a0 = 0;
          puVar6 = (undefined8 *)0xffffffffffffffff;
          do {
            puVar11 = puVar6;
            puVar6 = (undefined8 *)((longlong)puVar11 + 1);
          } while (local_148[(longlong)puVar6] != '\0');
          if ((int)puVar6 == 0) {
            local_1a8 = 0;
            puVar6 = puVar16;
            puVar11 = puVar16;
            puVar12 = puVar16;
          }
          else {
            uVar14 = (int)puVar11 + 2;
            uVar18 = uVar14;
            if ((int)uVar14 < 0x10) {
              uVar18 = 0x10;
            }
            puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
            *(undefined1 *)puVar11 = 0;
            local_1b0 = (char *)puVar11;
            puVar12 = (undefined8 *)FUN_18074b310(puVar11);
            local_1a0 = CONCAT44(local_1a0._4_4_,(int)puVar12);
            local_168 = puVar12;
            memcpy(puVar11,local_148,(ulonglong)uVar14);
            local_1a8 = (int)puVar6;
          }
          puVar13 = (undefined8 *)param_1[0x275];
          if (puVar13 < (undefined8 *)param_1[0x276]) {
            param_1[0x275] = puVar13 + 4;
            *puVar13 = rglString_base::vftable;
            puVar13[1] = 0;
            *(undefined4 *)(puVar13 + 2) = 0;
            *puVar13 = rglVarString::vftable;
            *(int *)(puVar13 + 2) = (int)puVar6;
            puVar13[1] = puVar11;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = 0;
            *(int *)(puVar13 + 3) = (int)puVar12;
            local_1a8 = 0;
            local_1a0._4_4_ = 0;
            local_170 = puVar13;
          }
          else {
            lVar10 = *plVar21;
            lVar20 = (longlong)puVar13 - lVar10 >> 5;
            if (lVar20 == 0) {
              lVar20 = 1;
LAB_18012dad2:
              puVar12 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar20 << 5,*(undefined1 *)(param_1 + 0x277));
              puVar13 = (undefined8 *)param_1[0x275];
              lVar10 = *plVar21;
            }
            else {
              lVar20 = lVar20 * 2;
              puVar12 = puVar16;
              if (lVar20 != 0) goto LAB_18012dad2;
            }
            local_170 = puVar12;
            local_150 = (undefined8 *)var_string_move_range(lVar10,puVar13,puVar12);
            *local_150 = rglString_base::vftable;
            local_150[1] = 0;
            *(undefined4 *)(local_150 + 2) = 0;
            *local_150 = rglVarString::vftable;
            *(int *)(local_150 + 2) = (int)puVar6;
            local_150[1] = puVar11;
            *(undefined4 *)((longlong)local_150 + 0x1c) = 0;
            *(int *)(local_150 + 3) = (int)local_168;
            local_1a8 = 0;
            local_1b0 = (char *)0x0;
            local_1a0 = 0;
            puVar12 = local_150 + 4;
            puVar6 = (undefined8 *)param_1[0x275];
            puVar11 = (undefined8 *)*plVar21;
            if (puVar11 != puVar6) {
              do {
                (**(code **)*puVar11)(puVar11,0);
                puVar11 = puVar11 + 4;
              } while (puVar11 != puVar6);
              puVar11 = (undefined8 *)*plVar21;
            }
            if (puVar11 != (undefined8 *)0x0) {
              FUN_18074b280(puVar11);
            }
            *plVar21 = (longlong)local_170;
            param_1[0x275] = puVar12;
            param_1[0x276] = local_170 + lVar20 * 4;
            pcVar4 = local_160;
          }
          puVar6 = (undefined8 *)(ulonglong)local_194;
          local_1b0 = (char *)0x0;
          local_1a0 = (ulonglong)local_1a0._4_4_ << 0x20;
          local_1b8 = rglString_base::vftable;
          ppuVar9 = (undefined **)0xffffffffffffffff;
          do {
            ppuVar9 = (undefined **)((longlong)ppuVar9 + 1);
          } while (pcVar4[(longlong)ppuVar9] != '\0');
          if (ppuVar9 <= (undefined **)(longlong)(int)local_194) break;
          iVar19 = sscanf(pcVar4 + (int)local_194,"%[^\n^,]s",local_148);
          if (iVar19 == -1) {
            return CONCAT71((int7)(CONCAT44(extraout_var_05,iVar19) >> 8),1);
          }
        } while( true );
      }
LAB_18012d903:
      return CONCAT71((int7)((ulonglong)ppuVar9 >> 8),1);
    }
  }
LAB_18012d5ad:
  return uVar3 & 0xffffffffffffff00;
}



/* options_save_scene_history @ 0x18012dc10 */

void options_save_scene_history(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  int iVar11;
  ulonglong uVar12;
  undefined **local_e8;
  void *local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  char *local_a0;
  uint local_98;
  undefined4 local_90;
  undefined **local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_2 != 0) {
    local_48 = 0xfffffffffffffffe;
    uVar7 = 0;
    local_e8 = rglVarString::vftable;
    local_d0 = 0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    if (*(longlong *)(param_1 + 5000) - *(longlong *)(param_1 + 0x1380) >> 5 != 0) {
      FUN_180723470(&local_e8,"last_opened_scenes = ");
      lVar4 = *(longlong *)(param_1 + 5000);
      lVar6 = *(longlong *)(param_1 + 0x1380);
      uVar9 = uVar7;
      uVar12 = uVar7;
      if (lVar4 - lVar6 >> 5 != 1) {
        do {
          FUN_180722e70(&local_c8,lVar6 + uVar9 * 0x20);
          while ((0 < (int)local_b8 && (pcVar3 = strstr(local_c0," "), pcVar3 != (char *)0x0))) {
            iVar11 = 1;
            uVar8 = (int)pcVar3 - (int)local_c0;
            uVar9 = (ulonglong)uVar8;
            if (local_b8 < uVar8 + 1) {
              iVar11 = local_b8 - uVar8;
            }
            uVar8 = uVar8 + iVar11;
            if (uVar8 < local_b8) {
              lVar4 = (longlong)(int)uVar8;
              do {
                uVar9 = lVar4 - iVar11;
                local_c0[uVar9] = local_c0[lVar4];
                uVar8 = uVar8 + 1;
                lVar4 = lVar4 + 1;
              } while (uVar8 < local_b8);
            }
            local_b8 = local_b8 - iVar11;
            local_c0[local_b8] = '\0';
            local_88 = rglVarString::vftable;
            local_70 = 0;
            local_80 = (undefined4 *)0x0;
            local_78 = 0;
            puVar5 = (undefined4 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar9 >> 8),0x13));
            *(undefined1 *)puVar5 = 0;
            local_80 = puVar5;
            uVar2 = FUN_18074b310(puVar5);
            *puVar5 = DAT_180ae4d98;
            *(undefined2 *)(puVar5 + 1) = DAT_180ae4d9c;
            local_78 = 5;
            local_70._0_4_ = uVar2;
            FUN_180723cf0(&local_c8,(int)pcVar3 - (int)local_c0,&local_88);
            local_88 = rglVarString::vftable;
            FUN_18074b280(puVar5);
            local_80 = (undefined4 *)0x0;
            local_70 = (ulonglong)local_70._4_4_ << 0x20;
            local_88 = rglString_base::vftable;
          }
          pcVar3 = "";
          if (local_c0 != (char *)0x0) {
            pcVar3 = local_c0;
          }
          FUN_180723470(&local_e8,&DAT_180ae9074,pcVar3);
          local_c8 = rglVarString::vftable;
          if (local_c0 != (char *)0x0) {
            FUN_18074b280();
          }
          local_c0 = (char *)0x0;
          local_b0 = 0;
          local_c8 = rglString_base::vftable;
          uVar8 = (int)uVar12 + 1;
          lVar4 = *(longlong *)(param_1 + 5000);
          lVar6 = *(longlong *)(param_1 + 0x1380);
          uVar9 = (longlong)(int)uVar8;
          uVar12 = (ulonglong)uVar8;
        } while ((ulonglong)(longlong)(int)uVar8 < (lVar4 - lVar6 >> 5) - 1U);
      }
      FUN_180722e70(&local_a8,lVar6 + ((lVar4 - lVar6 & 0xffffffffffffffe0U) - 0x20));
      while ((0 < (int)local_98 && (pcVar3 = strstr(local_a0," "), pcVar3 != (char *)0x0))) {
        iVar11 = 1;
        uVar8 = (int)pcVar3 - (int)local_a0;
        uVar9 = (ulonglong)uVar8;
        if (local_98 < uVar8 + 1) {
          iVar11 = local_98 - uVar8;
        }
        uVar8 = uVar8 + iVar11;
        if (uVar8 < local_98) {
          uVar9 = (ulonglong)(int)uVar8;
          do {
            local_a0[uVar9 - (longlong)iVar11] = local_a0[uVar9];
            uVar8 = uVar8 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar8 < local_98);
        }
        local_98 = local_98 - iVar11;
        local_a0[local_98] = '\0';
        local_68 = rglVarString::vftable;
        local_50 = 0;
        local_60 = (undefined4 *)0x0;
        local_58 = 0;
        puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar9 >> 8),0x13));
        *(undefined1 *)puVar5 = 0;
        local_60 = puVar5;
        uVar2 = FUN_18074b310(puVar5);
        *puVar5 = DAT_180ae4d98;
        *(undefined2 *)(puVar5 + 1) = DAT_180ae4d9c;
        local_58 = 5;
        local_50._0_4_ = uVar2;
        FUN_180723cf0(&local_a8,(int)pcVar3 - (int)local_a0,&local_68);
        local_68 = rglVarString::vftable;
        FUN_18074b280(puVar5);
        local_60 = (undefined4 *)0x0;
        local_50 = (ulonglong)local_50._4_4_ << 0x20;
        local_68 = rglString_base::vftable;
      }
      pcVar3 = "";
      if (local_a0 != (char *)0x0) {
        pcVar3 = local_a0;
      }
      FUN_180723470(&local_e8,&DAT_180ae08bc,pcVar3);
      local_a8 = rglVarString::vftable;
      if (local_a0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_a0 = (char *)0x0;
      local_90 = 0;
      local_a8 = rglString_base::vftable;
    }
    if (*(longlong *)(param_1 + 0x13a8) - *(longlong *)(param_1 + 0x13a0) >> 5 != 0) {
      FUN_180723470(&local_e8,"seen_tooltips = ");
      lVar4 = *(longlong *)(param_1 + 0x13a8);
      lVar6 = *(longlong *)(param_1 + 0x13a0);
      uVar9 = uVar7;
      if (lVar4 - lVar6 >> 5 != 1) {
        do {
          puVar1 = *(undefined1 **)(uVar7 + 8 + lVar6);
          puVar10 = &DAT_180a6d643;
          if (puVar1 != (undefined1 *)0x0) {
            puVar10 = puVar1;
          }
          FUN_180723470(&local_e8,&DAT_180ae9074,puVar10);
          uVar8 = (int)uVar9 + 1;
          uVar7 = uVar7 + 0x20;
          lVar4 = *(longlong *)(param_1 + 0x13a8);
          lVar6 = *(longlong *)(param_1 + 0x13a0);
          uVar9 = (ulonglong)uVar8;
        } while ((ulonglong)(longlong)(int)uVar8 < (lVar4 - lVar6 >> 5) - 1U);
      }
      puVar1 = *(undefined1 **)(((lVar4 - lVar6 & 0xffffffffffffffe0U) - 0x18) + lVar6);
      puVar10 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar10 = puVar1;
      }
      FUN_180723470(&local_e8,&DAT_180ae08bc,puVar10);
    }
    fwrite(local_e0,1,(longlong)local_d8,*(FILE **)(param_2 + 8));
    if (*(FILE **)(param_2 + 8) != (FILE *)0x0) {
      fclose(*(FILE **)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    local_e8 = rglVarString::vftable;
    if (local_e0 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}



/* FUN_18012e180 @ 0x18012e180 */

void FUN_18012e180(longlong param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x48) = *param_2;
  return;
}



/* FUN_18012e190 @ 0x18012e190 */

void FUN_18012e190(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018012e198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8);
  return;
}



/* FUN_18012e1a0 @ 0x18012e1a0 */

void FUN_18012e1a0(longlong param_1,undefined4 *param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x48) = *param_2;
  if (lVar1 != param_3) {
    if (*(code **)(param_1 + 0x60) != (code *)0x0) {
      (**(code **)(param_1 + 0x60))(lVar1,0,0);
    }
    uVar2 = 0;
    if (*(code **)(param_3 + 0x10) != (code *)0x0) {
      (**(code **)(param_3 + 0x10))(lVar1,param_3,1);
      uVar2 = *(undefined8 *)(param_3 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_3 + 0x18);
  }
  return;
}



/* FUN_18012e210 @ 0x18012e210 */

longlong FUN_18012e210(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))(param_1,0,0);
    }
    uVar1 = 0;
    if (*(code **)(param_2 + 0x10) != (code *)0x0) {
      (**(code **)(param_2 + 0x10))(param_1,param_2,1);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  }
  return param_1;
}



/* FUN_18012e280 @ 0x18012e280 */

longlong FUN_18012e280(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed90;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e2b0 @ 0x18012e2b0 */

longlong FUN_18012e2b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed70;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e2e0 @ 0x18012e2e0 */

longlong FUN_18012e2e0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed50;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e310 @ 0x18012e310 */

longlong FUN_18012e310(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e340 @ 0x18012e340 */

longlong FUN_18012e340(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed10;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}



/* FUN_18012e370 @ 0x18012e370 */

longlong FUN_18012e370(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ecf0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}



/* FUN_18012e550 @ 0x18012e550 */

longlong FUN_18012e550(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0f0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec70;
  return param_1;
}



/* FUN_18012e570 @ 0x18012e570 */

longlong FUN_18012e570(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0d0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012f0c0;
  return param_1;
}



/* FUN_18012e590 @ 0x18012e590 */

longlong FUN_18012e590(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0a0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e5b0 @ 0x18012e5b0 */

longlong FUN_18012e5b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f080;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec40;
  return param_1;
}



/* FUN_18012e5d0 @ 0x18012e5d0 */

longlong FUN_18012e5d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f060;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec40;
  return param_1;
}



/* FUN_18012e5f0 @ 0x18012e5f0 */

longlong FUN_18012e5f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f040;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec70;
  return param_1;
}



/* FUN_18012e610 @ 0x18012e610 */

longlong FUN_18012e610(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f020;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e630 @ 0x18012e630 */

longlong FUN_18012e630(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f000;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e650 @ 0x18012e650 */

longlong FUN_18012e650(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efe0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e670 @ 0x18012e670 */

longlong FUN_18012e670(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efc0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e690 @ 0x18012e690 */

longlong FUN_18012e690(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efa0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}



/* FUN_18012e6b0 @ 0x18012e6b0 */

longlong FUN_18012e6b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef80;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}



/* FUN_18012e6d0 @ 0x18012e6d0 */

longlong FUN_18012e6d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef60;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ef50;
  return param_1;
}



/* FUN_18012e6f0 @ 0x18012e6f0 */

longlong FUN_18012e6f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e710 @ 0x18012e710 */

longlong FUN_18012e710(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef10;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e730 @ 0x18012e730 */

longlong FUN_18012e730(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eef0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}



/* FUN_18012e750 @ 0x18012e750 */

longlong FUN_18012e750(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eed0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e770 @ 0x18012e770 */

longlong FUN_18012e770(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eeb0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e790 @ 0x18012e790 */

longlong FUN_18012e790(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee90;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e7b0 @ 0x18012e7b0 */

longlong FUN_18012e7b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee70;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e7d0 @ 0x18012e7d0 */

longlong FUN_18012e7d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee50;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e7f0 @ 0x18012e7f0 */

longlong FUN_18012e7f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e810 @ 0x18012e810 */

longlong FUN_18012e810(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee10;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e830 @ 0x18012e830 */

longlong FUN_18012e830(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edf0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e850 @ 0x18012e850 */

longlong FUN_18012e850(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edd0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* FUN_18012e870 @ 0x18012e870 */

longlong FUN_18012e870(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edb0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}



/* options_value_01 @ 0x18012f220 */

void options_value_01(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1bf0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1bf8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1ba0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1ba0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1b90) = *(undefined4 *)(param_1 + 0x1bd8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1b90) = param_2;
  return;
}



/* options_value_02 @ 0x18012f2a0 */

void options_value_02(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1fe0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1fe8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1f90) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1f90);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1f80) = *(undefined4 *)(param_1 + 0x1fc8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1f80) = param_2;
  return;
}



/* options_value_03 @ 0x18012f320 */

void options_value_03(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x20c0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x20c8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2070) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2070);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2060) = *(undefined4 *)(param_1 + 0x20a8);
    return;
  }
  *(undefined4 *)(param_1 + 0x2060) = param_2;
  return;
}



/* options_value_04 @ 0x18012f3a0 */

void options_value_04(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2210) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2218))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x21c0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x21c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x21b0) = *(undefined4 *)(param_1 + 0x21f8);
    return;
  }
  *(undefined4 *)(param_1 + 0x21b0) = param_2;
  return;
}



/* options_value_05 @ 0x18012f420 */

void options_value_05(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2280) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2288))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2230) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2230);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2220) = *(undefined4 *)(param_1 + 0x2268);
    return;
  }
  *(undefined4 *)(param_1 + 0x2220) = param_2;
  return;
}



/* options_value_06 @ 0x18012f4a0 */

void options_value_06(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x21a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x21a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2150) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2150);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2140) = *(undefined4 *)(param_1 + 0x2188);
    return;
  }
  *(undefined4 *)(param_1 + 0x2140) = param_2;
  return;
}



/* options_value_07 @ 0x18012f520 */

void options_value_07(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2130) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2138))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x20e0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x20e0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x20d0) = *(undefined4 *)(param_1 + 0x2118);
    return;
  }
  *(undefined4 *)(param_1 + 0x20d0) = param_2;
  return;
}



/* options_value_08 @ 0x18012f5a0 */

void options_value_08(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x13a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x13a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1350) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1350);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1340) = *(undefined4 *)(param_1 + 5000);
    return;
  }
  *(undefined4 *)(param_1 + 0x1340) = param_2;
  return;
}



/* options_value_09 @ 0x18012f620 */

void options_value_09(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1170) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1178))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1120) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1120);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1110) = *(undefined4 *)(param_1 + 0x1158);
    return;
  }
  *(undefined4 *)(param_1 + 0x1110) = param_2;
  return;
}



/* options_value_10 @ 0x18012f6a0 */

void options_value_10(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1100) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1108))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x10b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x10b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x10a0) = *(undefined4 *)(param_1 + 0x10e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x10a0) = param_2;
  return;
}



/* options_value_11 @ 0x18012f720 */

void options_value_11(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1090) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1098))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1040) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1040);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1030) = *(undefined4 *)(param_1 + 0x1078);
    return;
  }
  *(undefined4 *)(param_1 + 0x1030) = param_2;
  return;
}



/* options_value_12 @ 0x18012f7a0 */

void options_value_12(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1020) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1028))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xfd0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xfd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xfc0) = *(undefined4 *)(param_1 + 0x1008);
    return;
  }
  *(undefined4 *)(param_1 + 0xfc0) = param_2;
  return;
}



/* options_value_13 @ 0x18012f820 */

void options_value_13(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xfb0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xfb8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf60) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xf60);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xf50) = *(undefined4 *)(param_1 + 0xf98);
    return;
  }
  *(undefined4 *)(param_1 + 0xf50) = param_2;
  return;
}



/* options_value_14 @ 0x18012f8a0 */

void options_value_14(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xf40) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xf48))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xef0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xee0) = *(undefined4 *)(param_1 + 0xf28);
    return;
  }
  *(undefined4 *)(param_1 + 0xee0) = param_2;
  return;
}



/* options_value_15 @ 0x18012f960 */

void options_value_15(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xed0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xed8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xe80) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xe80);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe70) = *(undefined4 *)(param_1 + 0xeb8);
    return;
  }
  *(undefined4 *)(param_1 + 0xe70) = param_2;
  return;
}



/* options_value_16 @ 0x18012fa20 */

void options_value_16(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xe60) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xe68))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xe10) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xe10);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe00) = *(undefined4 *)(param_1 + 0xe48);
    return;
  }
  *(undefined4 *)(param_1 + 0xe00) = param_2;
  return;
}



/* options_value_17 @ 0x18012faa0 */

void options_value_17(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xdf0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xdf8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xda0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xda0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xd90) = *(undefined4 *)(param_1 + 0xdd8);
    return;
  }
  *(undefined4 *)(param_1 + 0xd90) = param_2;
  return;
}



/* options_value_18 @ 0x18012fb20 */

void options_value_18(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xd80) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xd88))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xd30) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xd30);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xd20) = *(undefined4 *)(param_1 + 0xd68);
    return;
  }
  *(undefined4 *)(param_1 + 0xd20) = param_2;
  return;
}



/* options_value_19 @ 0x18012fba0 */

void options_value_19(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xd10) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xd18))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xcc0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xcc0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xcb0) = *(undefined4 *)(param_1 + 0xcf8);
    return;
  }
  *(undefined4 *)(param_1 + 0xcb0) = param_2;
  return;
}



/* options_value_20 @ 0x18012fc20 */

void options_value_20(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xca0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xca8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xc50) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xc50);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xc40) = *(undefined4 *)(param_1 + 0xc88);
    return;
  }
  *(undefined4 *)(param_1 + 0xc40) = param_2;
  return;
}



/* options_value_21 @ 0x18012fca0 */

void options_value_21(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xc30) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xc38))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xbe0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xbe0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xbd0) = *(undefined4 *)(param_1 + 0xc18);
    return;
  }
  *(undefined4 *)(param_1 + 0xbd0) = param_2;
  return;
}



/* options_value_22 @ 0x18012fd20 */

void options_value_22(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xbc0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xbc8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xb70) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xb70);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + 0xba8);
    return;
  }
  *(undefined4 *)(param_1 + 0xb60) = param_2;
  return;
}



/* options_value_23 @ 0x18012fda0 */

void options_value_23(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xb50) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xb58))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xb00) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xb00);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xb38);
    return;
  }
  *(undefined4 *)(param_1 + 0xaf0) = param_2;
  return;
}



/* options_value_24 @ 0x18012fe20 */

void options_value_24(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xae0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xae8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xa90) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xa90);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xa80) = *(undefined4 *)(param_1 + 0xac8);
    return;
  }
  *(undefined4 *)(param_1 + 0xa80) = param_2;
  return;
}



/* options_value_25 @ 0x18012fea0 */

void options_value_25(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xa70) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xa78))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xa20) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xa20);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xa10) = *(undefined4 *)(param_1 + 0xa58);
    return;
  }
  *(undefined4 *)(param_1 + 0xa10) = param_2;
  return;
}



/* options_value_26 @ 0x18012ff20 */

void options_value_26(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xa00) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xa08))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x9b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x9e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x9a0) = param_2;
  return;
}



/* options_value_27 @ 0x18012ffa0 */

void options_value_27(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x990) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x998))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x940);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x930) = *(undefined4 *)(param_1 + 0x978);
    return;
  }
  *(undefined4 *)(param_1 + 0x930) = param_2;
  return;
}



/* options_value_28 @ 0x180130020 */

void options_value_28(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x920) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x928))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x8c0) = *(undefined4 *)(param_1 + 0x908);
    return;
  }
  *(undefined4 *)(param_1 + 0x8c0) = param_2;
  return;
}



/* options_value_29 @ 0x1801300a0 */

void options_value_29(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x8b0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x8b8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x850) = *(undefined4 *)(param_1 + 0x898);
    return;
  }
  *(undefined4 *)(param_1 + 0x850) = param_2;
  return;
}



/* options_value_30 @ 0x180130120 */

void options_value_30(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x840) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x848))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x7f0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x7f0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x7e0) = *(undefined4 *)(param_1 + 0x828);
    return;
  }
  *(undefined4 *)(param_1 + 0x7e0) = param_2;
  return;
}



/* options_value_31 @ 0x1801301a0 */

void options_value_31(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 2000) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x7d8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x780) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x780);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x770) = *(undefined4 *)(param_1 + 0x7b8);
    return;
  }
  *(undefined4 *)(param_1 + 0x770) = param_2;
  return;
}



/* options_value_32 @ 0x180130220 */

void options_value_32(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x760) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x768))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x710);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x700) = *(undefined4 *)(param_1 + 0x748);
    return;
  }
  *(undefined4 *)(param_1 + 0x700) = param_2;
  return;
}



/* options_value_33 @ 0x1801302a0 */

void options_value_33(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x6f0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x6f8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x6a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(param_1 + 0x6d8);
    return;
  }
  *(undefined4 *)(param_1 + 0x690) = param_2;
  return;
}



/* options_value_34 @ 0x180130320 */

void options_value_34(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x680) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x688))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x630);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_1 + 0x668);
    return;
  }
  *(undefined4 *)(param_1 + 0x620) = param_2;
  return;
}



/* options_value_35 @ 0x1801303a0 */

void options_value_35(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x610) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x618))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x5f8);
    return;
  }
  *(undefined4 *)(param_1 + 0x5b0) = param_2;
  return;
}



/* options_value_36 @ 0x180130420 */

void options_value_36(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x5a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x5a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x550);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)(param_1 + 0x588);
    return;
  }
  *(undefined4 *)(param_1 + 0x540) = param_2;
  return;
}



/* options_value_37 @ 0x1801304e0 */

void options_value_37(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x450) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x458))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x400);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(param_1 + 0x438);
    return;
  }
  *(undefined4 *)(param_1 + 0x3f0) = param_2;
  return;
}



/* options_value_38 @ 0x1801305a0 */

void options_value_38(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x308))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x2e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x2a0) = param_2;
  return;
}



/* options_value_39 @ 0x180130660 */

void options_value_39(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x290) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x298))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x240);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x278);
    return;
  }
  *(undefined4 *)(param_1 + 0x230) = param_2;
  return;
}



/* options_value_40 @ 0x1801306e0 */

void options_value_40(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x228))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x208);
    return;
  }
  *(undefined4 *)(param_1 + 0x1c0) = param_2;
  return;
}



/* options_value_41 @ 0x1801307a0 */

void options_value_41(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1b8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x198);
    return;
  }
  *(undefined4 *)(param_1 + 0x150) = param_2;
  return;
}



/* options_value_42 @ 0x180130860 */

void options_value_42(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x148))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x128);
    return;
  }
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  return;
}



/* options_value_43 @ 0x1801308e0 */

void options_value_43(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x3e0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 1000))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x390);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3c8);
    return;
  }
  *(undefined4 *)(param_1 + 0x380) = param_2;
  return;
}



/* options_value_44 @ 0x180130960 */

void options_value_44(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x370) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x378))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x358);
    return;
  }
  *(undefined4 *)(param_1 + 0x310) = param_2;
  return;
}



/* options_value_45 @ 0x1801309e0 */

void options_value_45(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x530) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x538))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x4e0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(param_1 + 0x518);
    return;
  }
  *(undefined4 *)(param_1 + 0x4d0) = param_2;
  return;
}



/* options_value_46 @ 0x180130a60 */

void options_value_46(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x4c0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x4c8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x470);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0x4a8);
    return;
  }
  *(undefined4 *)(param_1 + 0x460) = param_2;
  return;
}



/* rgl_module_ini_options_ctor @ 0x180176940 */

undefined8 *
rgl_module_ini_options_ctor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Engine_Module_ini_180aea1b8._12_4_;
  uVar2 = s_Engine_Module_ini_180aea1b8._8_4_;
  uVar1 = s_Engine_Module_ini_180aea1b8._4_4_;
  *(undefined4 *)pcVar5 = s_Engine_Module_ini_180aea1b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Engine_Module_ini_180aea1b8._16_2_;
  local_40 = 0x11;
  local_38._0_4_ = uVar4;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglModule_ini_options::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x127] = rglString_base::vftable;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[0x127] = rglVarString::vftable;
  param_1[0x12a] = 0;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[299] = rglString_base::vftable;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[299] = rglVarString::vftable;
  param_1[0x12e] = 0;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[0x132] = 0;
  param_1[0x133] = _guard_check_icall;
  param_1[0x135] = rglString_base::vftable;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x135] = rglVarString::vftable;
  param_1[0x138] = 0;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x139] = rglString_base::vftable;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x139] = rglVarString::vftable;
  param_1[0x13c] = 0;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x140] = 0;
  param_1[0x141] = _guard_check_icall;
  param_1[0x143] = rglString_base::vftable;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x143] = rglVarString::vftable;
  param_1[0x146] = 0;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x147] = rglString_base::vftable;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x147] = rglVarString::vftable;
  param_1[0x14a] = 0;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = _guard_check_icall;
  param_1[0x151] = rglString_base::vftable;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x151] = rglVarString::vftable;
  param_1[0x154] = 0;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x155] = rglString_base::vftable;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x155] = rglVarString::vftable;
  param_1[0x158] = 0;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = _guard_check_icall;
  param_1[0x15f] = rglString_base::vftable;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x15f] = rglVarString::vftable;
  param_1[0x162] = 0;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x163] = rglString_base::vftable;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x163] = rglVarString::vftable;
  param_1[0x166] = 0;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = _guard_check_icall;
  param_1[0x16d] = rglString_base::vftable;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x16d] = rglVarString::vftable;
  param_1[0x170] = 0;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x171] = rglString_base::vftable;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x171] = rglVarString::vftable;
  param_1[0x174] = 0;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x178] = 0;
  param_1[0x179] = _guard_check_icall;
  param_1[0x17b] = rglString_base::vftable;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17b] = rglVarString::vftable;
  param_1[0x17e] = 0;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17f] = rglString_base::vftable;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x17f] = rglVarString::vftable;
  param_1[0x182] = 0;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x186] = 0;
  param_1[0x187] = _guard_check_icall;
  param_1[0x189] = rglString_base::vftable;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x189] = rglVarString::vftable;
  param_1[0x18c] = 0;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x18d] = rglString_base::vftable;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x18d] = rglVarString::vftable;
  param_1[400] = 0;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x194] = 0;
  param_1[0x195] = _guard_check_icall;
  param_1[0x197] = rglString_base::vftable;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x197] = rglVarString::vftable;
  param_1[0x19a] = 0;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x19b] = rglString_base::vftable;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x19b] = rglVarString::vftable;
  param_1[0x19e] = 0;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = _guard_check_icall;
  param_1[0x1a5] = rglString_base::vftable;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a5] = rglVarString::vftable;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a9] = rglString_base::vftable;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1a9] = rglVarString::vftable;
  param_1[0x1ac] = 0;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = _guard_check_icall;
  param_1[0x1b3] = rglString_base::vftable;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b3] = rglVarString::vftable;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b7] = rglString_base::vftable;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1b7] = rglVarString::vftable;
  param_1[0x1ba] = 0;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = _guard_check_icall;
  param_1[0x1c1] = rglString_base::vftable;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c1] = rglVarString::vftable;
  param_1[0x1c4] = 0;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c5] = rglString_base::vftable;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1c5] = rglVarString::vftable;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = _guard_check_icall;
  param_1[0x1cf] = rglString_base::vftable;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1cf] = rglVarString::vftable;
  param_1[0x1d2] = 0;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1d3] = rglString_base::vftable;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1d3] = rglVarString::vftable;
  param_1[0x1d6] = 0;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = _guard_check_icall;
  param_1[0x1dd] = rglString_base::vftable;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1dd] = rglVarString::vftable;
  param_1[0x1e0] = 0;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1e1] = rglString_base::vftable;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e1] = rglVarString::vftable;
  param_1[0x1e4] = 0;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x1ea);
  return param_1;
}



/* rgl_module_ini_options_deleting_dtor @ 0x180177670 */

void * rgl_module_ini_options_deleting_dtor(void *param_1,ulonglong param_2)

{
  rgl_module_ini_options_dtor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* rgl_module_ini_options_dtor @ 0x1801776b0 */

void rgl_module_ini_options_dtor(longlong param_1)

{
  varstring_array6_dtor(param_1 + 0xf50);
  config_field_destructor(param_1 + 0xee0);
  config_field_destructor(param_1 + 0xe70);
  config_field_destructor(param_1 + 0xe00);
  config_field_destructor(param_1 + 0xd90);
  config_field_destructor(param_1 + 0xd20);
  config_field_destructor(param_1 + 0xcb0);
  config_field_destructor(param_1 + 0xc40);
  config_field_destructor(param_1 + 0xbd0);
  config_field_destructor(param_1 + 0xb60);
  config_field_destructor(param_1 + 0xaf0);
  config_field_destructor(param_1 + 0xa80);
  config_field_destructor(param_1 + 0xa10);
  config_field_destructor(param_1 + 0x9a0);
  config_field_destructor(param_1 + 0x930);
  config_field_destructor(param_1 + 0x8c0);
  config_field_destructor(param_1 + 0x850);
  config_field_destructor(param_1 + 0x7e0);
  config_field_destructor(param_1 + 0x770);
  config_field_destructor(param_1 + 0x700);
  config_field_destructor(param_1 + 0x690);
  config_field_destructor(param_1 + 0x620);
  config_field_destructor(param_1 + 0x5b0);
  config_field_destructor(param_1 + 0x540);
  config_field_destructor(param_1 + 0x4d0);
  config_field_destructor(param_1 + 0x460);
  config_field_destructor(param_1 + 0x3f0);
  config_field_destructor(param_1 + 0x380);
  config_field_destructor(param_1 + 0x310);
  config_field_destructor(param_1 + 0x2a0);
  config_field_destructor(param_1 + 0x230);
  config_field_destructor(param_1 + 0x1c0);
  config_field_destructor(param_1 + 0x150);
  config_field_destructor(param_1 + 0xe0);
  option_file_base_destructor(param_1);
  return;
}



/* options_register_warning_settings @ 0x180177890 */

ulonglong options_register_warning_settings(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  ulonglong in_RAX;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  char *pcVar5;
  undefined1 *puVar6;
  uint local_res10 [2];
  
  if (*(int *)(param_2 + 0x10) == 0x15) {
    iVar3 = strcmp(*(char **)(param_2 + 8),"disable_warning_lines");
    in_RAX = CONCAT44(extraout_var,iVar3);
    if (iVar3 == 0) {
      pcVar5 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar5 = *(char **)(param_3 + 8);
      }
      local_res10[0] = atoi(pcVar5);
      lVar1 = DAT_180d91d90;
      uVar4 = CONCAT44(extraout_var_00,local_res10[0]);
      if (*(longlong *)(DAT_180d91d90 + 0x4c0) != 0) {
        cVar2 = (**(code **)(DAT_180d91d90 + 0x4c8))(local_res10);
        if (cVar2 == '\0') {
          if (DAT_180d8dce0 == '\0') {
            puVar6 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar1 + 0x470) != (undefined1 *)0x0) {
              puVar6 = *(undefined1 **)(lVar1 + 0x470);
            }
            FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                          ,puVar6);
          }
          *(undefined4 *)(lVar1 + 0x460) = *(undefined4 *)(lVar1 + 0x4a8);
          return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar1 + 0x4a8) >> 8),1);
        }
        uVar4 = (ulonglong)local_res10[0];
      }
      *(int *)(lVar1 + 0x460) = (int)uVar4;
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  }
  if (*(int *)(param_2 + 0x10) == 0x12) {
    iVar3 = strcmp(*(char **)(param_2 + 8),"detailed_sound_log");
    in_RAX = CONCAT44(extraout_var_01,iVar3);
    if (iVar3 == 0) {
      pcVar5 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar5 = *(char **)(param_3 + 8);
      }
      iVar3 = atoi(pcVar5);
      in_RAX = CONCAT44(extraout_var_02,iVar3);
      local_res10[0] = (uint)(iVar3 != 0);
      if ((*(longlong *)(param_1 + 0xa00) != 0) &&
         (in_RAX = (**(code **)(param_1 + 0xa08))(local_res10), (char)in_RAX == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar6 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 0x9b0) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(param_1 + 0x9b0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar6);
        }
        *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x9e8);
        return (ulonglong)(uint3)((uint)*(undefined4 *)(param_1 + 0x9e8) >> 8) << 8;
      }
      *(uint *)(param_1 + 0x9a0) = local_res10[0];
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* options_register_perf_reporter @ 0x180177a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_register_perf_reporter(longlong param_1)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  iVar1 = *(int *)(param_1 + 0xbd0);
  if (*(int *)(param_1 + 0xbd0) < 1) {
    iVar1 = 1;
  }
  options_value_21(param_1,iVar1);
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 0x1b;
  strcpy_s(local_38,0x20,"CampaignPerformanceReporter");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_50);
  local_50 = rglString_base::vftable;
  if (cVar2 != '\0') {
    options_value_21(param_1,10);
  }
  return;
}



/* options_register_engine_settings @ 0x180177b20 */

void options_register_engine_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined ***pppuVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined8 local_res8;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined **local_50;
  char *local_48;
  code *local_40;
  code *local_38;
  
  local_40 = FUN_18017a240;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x130);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(pppuVar1,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x140) = local_40;
    *(code **)(param_1 + 0x148) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"enable_deterministic_mode");
  *(undefined4 *)(param_1 + 0x128) = 0;
  local_res8._0_4_ = 0;
  uVar9 = 0;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x148))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar8 = (**(code **)(param_1 + 0x148))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a220;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x1a0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x1b0) = local_40;
    *(code **)(param_1 + 0x1b8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))(param_1 + 0x158,"log_level");
  *(undefined4 *)(param_1 + 0x198) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x1b8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x150) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x1b8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a200;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0x210);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x220) = local_40;
    *(code **)(param_1 + 0x228) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))(param_1 + 0x1c8,"use_texture_tags");
  *(undefined4 *)(param_1 + 0x208) = 1;
  local_res8._0_4_ = 1;
  uVar9 = 1;
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x228))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar9 = 1;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar8 = (**(code **)(param_1 + 0x228))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))(param_1 + 0x238,"screenshot_format");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar8 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar8 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))(param_1 + 0x2a8,"terrain_compression_type");
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar8 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar8 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            (param_1 + 0x858,"high_quality_screenshot_width");
  *(undefined4 *)(param_1 + 0x898) = 0x1e00;
  local_res8._0_4_ = 0x1e00;
  uVar9 = 0x1e00;
  if ((*(longlong *)(param_1 + 0x8b0) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x8b8))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x898);
  }
  *(undefined4 *)(param_1 + 0x850) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0x1e00);
  uVar9 = 0x1e00;
  if (*(longlong *)(param_1 + 0x8b0) == 0) {
LAB_180178213:
    *(undefined4 *)(param_1 + 0x854) = uVar9;
  }
  else {
    cVar8 = (**(code **)(param_1 + 0x8b8))(&local_res8);
    if (cVar8 != '\0') {
      uVar9 = (undefined4)local_res8;
      goto LAB_180178213;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    *(undefined4 *)(param_1 + 0x854) = *(undefined4 *)(param_1 + 0x898);
  }
  local_res8 = (undefined4 *)(param_1 + 0x850);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))
            (param_1 + 0x8c8,"high_quality_screenshot_height");
  *(undefined4 *)(param_1 + 0x908) = 0x10e0;
  local_res8._0_4_ = 0x10e0;
  uVar9 = 0x10e0;
  if ((*(longlong *)(param_1 + 0x920) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x928))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x908);
  }
  *(undefined4 *)(param_1 + 0x8c0) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0x10e0);
  uVar9 = 0x10e0;
  if (*(longlong *)(param_1 + 0x920) == 0) {
LAB_1801782fc:
    *(undefined4 *)(param_1 + 0x8c4) = uVar9;
  }
  else {
    cVar8 = (**(code **)(param_1 + 0x928))(&local_res8);
    if (cVar8 != '\0') {
      uVar9 = (undefined4)local_res8;
      goto LAB_1801782fc;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    *(undefined4 *)(param_1 + 0x8c4) = *(undefined4 *)(param_1 + 0x908);
  }
  local_res8 = (undefined4 *)(param_1 + 0x8c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x938) + 0x10))
            (param_1 + 0x938,"high_quality_screenshot_frame_count");
  *(undefined4 *)(param_1 + 0x978) = 10;
  local_res8._0_4_ = 10;
  uVar9 = 10;
  if ((*(longlong *)(param_1 + 0x990) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x998))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x940);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x978);
  }
  *(undefined4 *)(param_1 + 0x930) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,10);
  uVar9 = 10;
  if (*(longlong *)(param_1 + 0x990) != 0) {
    cVar8 = (**(code **)(param_1 + 0x998))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x940);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      *(undefined4 *)(param_1 + 0x934) = *(undefined4 *)(param_1 + 0x978);
      goto LAB_1801783ec;
    }
    uVar9 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 0x934) = uVar9;
LAB_1801783ec:
  local_res8 = (undefined4 *)(param_1 + 0x930);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x358) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x360);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x370) != (code *)0x0) {
      (**(code **)(param_1 + 0x370))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x370) = local_40;
    *(code **)(param_1 + 0x378) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))
            (param_1 + 0x318,"disable_data_parallelization");
  *(undefined4 *)(param_1 + 0x358) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar8 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x310) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar8 = (**(code **)(param_1 + 0x378))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x314) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x310);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x3d0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x3e0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3e0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x3e0) = local_40;
    *(code **)(param_1 + 1000) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))(param_1 + 0x388,"disable_async_render_jobs");
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar8 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x380) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar8 = (**(code **)(param_1 + 1000))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 900) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x380);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x438) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x440);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x450) != (code *)0x0) {
      (**(code **)(param_1 + 0x450))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x450) = local_40;
    *(code **)(param_1 + 0x458) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))(param_1 + 0x3f8,"disable_async_predraw");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar8 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar8 = (**(code **)(param_1 + 0x458))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a180;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xf28) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xf30);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xf40) != (code *)0x0) {
      (**(code **)(param_1 + 0xf40))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xf40) = local_40;
    *(code **)(param_1 + 0xf48) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xee8) + 0x10))(param_1 + 0xee8,"disable_async_physics");
  *(undefined4 *)(param_1 + 0xf28) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0xf40) != 0) {
    cVar8 = (**(code **)(param_1 + 0xf48))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xef0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0xf28);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xee0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0xf40) != 0) {
    cVar8 = (**(code **)(param_1 + 0xf48))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xef0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0xf28);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xee4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0xee0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a160;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x4b0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x4c0) != (code *)0x0) {
      (**(code **)(param_1 + 0x4c0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x4c0) = local_40;
    *(code **)(param_1 + 0x4c8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x468) + 0x10))(param_1 + 0x468,"disable_tableau_cache");
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x4c8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x460) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x4c8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x464) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x460);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a140;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x518) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x520);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x530) != (code *)0x0) {
      (**(code **)(param_1 + 0x530))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x530) = local_40;
    *(code **)(param_1 + 0x538) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x4d8) + 0x10))
            (param_1 + 0x4d8,"enable_occluder_depth_prepass");
  *(undefined4 *)(param_1 + 0x518) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar8 = (**(code **)(param_1 + 0x538))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar8 = (**(code **)(param_1 + 0x538))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x4d0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a120;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x588) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x590);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x5a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x5a0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x5a0) = local_40;
    *(code **)(param_1 + 0x5a8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x548) + 0x10))(param_1 + 0x548,"disable_oros");
  *(undefined4 *)(param_1 + 0x588) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x5a8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x5a8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x544) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x540);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a100;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x600);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x610) != (code *)0x0) {
      (**(code **)(param_1 + 0x610))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x610) = local_40;
    *(code **)(param_1 + 0x618) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))(param_1 + 0x5b8,"disable_dynamic_instancing")
  ;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar8 = (**(code **)(param_1 + 0x618))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar8 = (**(code **)(param_1 + 0x618))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x5b0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x668) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x670);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x680) != (code *)0x0) {
      (**(code **)(param_1 + 0x680))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x680) = local_40;
    *(code **)(param_1 + 0x688) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))
            (param_1 + 0x628,"disable_shadow_occlusion_pass");
  *(undefined4 *)(param_1 + 0x668) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar8 = (**(code **)(param_1 + 0x688))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x620) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar8 = (**(code **)(param_1 + 0x688))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x624) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x620);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x6e0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x6f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x6f0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x6f0) = local_40;
    *(code **)(param_1 + 0x6f8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x690;
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))
            ((longlong *)(param_1 + 0x698),"always_check_modifications");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x748) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x750);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x760) != (code *)0x0) {
      (**(code **)(param_1 + 0x760))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x760) = local_40;
    *(code **)(param_1 + 0x768) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x700;
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))
            ((longlong *)(param_1 + 0x708),"check_colormap_flags");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a080;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x7c0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 2000) != (code *)0x0) {
      (**(code **)(param_1 + 2000))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 2000) = local_40;
    *(code **)(param_1 + 0x7d8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))
            ((longlong *)(param_1 + 0x778),"disable_camera_precision_offset");
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  uVar2 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))
            ((longlong *)(param_1 + 0x7e8),"screenshot_mod");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a060;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x9f0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xa00) != (code *)0x0) {
      (**(code **)(param_1 + 0xa00))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xa00) = local_40;
    *(code **)(param_1 + 0xa08) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x9a0;
  (**(code **)(*(longlong *)(param_1 + 0x9a8) + 0x10))
            ((longlong *)(param_1 + 0x9a8),"detailed_sound_log");
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a040;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xa58) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xa60);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xa70) != (code *)0x0) {
      (**(code **)(param_1 + 0xa70))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xa70) = local_40;
    *(code **)(param_1 + 0xa78) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xa10;
  (**(code **)(*(longlong *)(param_1 + 0xa18) + 0x10))
            ((longlong *)(param_1 + 0xa18),"use_depth_flipping");
  *(undefined4 *)(param_1 + 0xa58) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a020;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xac8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xad0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xae0) != (code *)0x0) {
      (**(code **)(param_1 + 0xae0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xae0) = local_40;
    *(code **)(param_1 + 0xae8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xa80;
  (**(code **)(*(longlong *)(param_1 + 0xa88) + 0x10))
            ((longlong *)(param_1 + 0xa88),"show_scene_terrain_layer_errors");
  *(undefined4 *)(param_1 + 0xac8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a000;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xb38) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0xb40);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xb50) != (code *)0x0) {
      (**(code **)(param_1 + 0xb50))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xb50) = local_40;
    *(code **)(param_1 + 0xb58) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xaf0;
  (**(code **)(*(longlong *)(param_1 + 0xaf8) + 0x10))
            ((longlong *)(param_1 + 0xaf8),"use_physics_engine");
  *(undefined4 *)(param_1 + 0xb38) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fe0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xba8) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0xbb0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xbc0) != (code *)0x0) {
      (**(code **)(param_1 + 0xbc0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xbc0) = local_40;
    *(code **)(param_1 + 0xbc8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xb60;
  (**(code **)(*(longlong *)(param_1 + 0xb68) + 0x10))
            ((longlong *)(param_1 + 0xb68),"do_sound_one_shot_events");
  *(undefined4 *)(param_1 + 0xba8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  uVar2 = param_1 + 0xbd0;
  (**(code **)(*(longlong *)(param_1 + 0xbd8) + 0x10))
            ((longlong *)(param_1 + 0xbd8),"limited_framerate");
  *(undefined4 *)(param_1 + 0xc18) = 0xf;
  local_res8._0_4_ = 0xf;
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0xf);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fc0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xc88) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xc90);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xca0) != (code *)0x0) {
      (**(code **)(param_1 + 0xca0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xca0) = local_40;
    *(code **)(param_1 + 0xca8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xc40;
  (**(code **)(*(longlong *)(param_1 + 0xc48) + 0x10))
            ((longlong *)(param_1 + 0xc48),"disable_gui_messages");
  *(undefined4 *)(param_1 + 0xc88) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fa0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xd00);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xd10) != (code *)0x0) {
      (**(code **)(param_1 + 0xd10))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xd10) = local_40;
    *(code **)(param_1 + 0xd18) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xcb0;
  (**(code **)(*(longlong *)(param_1 + 0xcb8) + 0x10))
            ((longlong *)(param_1 + 0xcb8),"supports_postfx_lens_flares");
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f80;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xd68) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xd70);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xd80) != (code *)0x0) {
      (**(code **)(param_1 + 0xd80))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xd80) = local_40;
    *(code **)(param_1 + 0xd88) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xd20;
  (**(code **)(*(longlong *)(param_1 + 0xd28) + 0x10))
            ((longlong *)(param_1 + 0xd28),"supports_postfx_streaks");
  *(undefined4 *)(param_1 + 0xd68) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f60;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xde0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xdf0) != (code *)0x0) {
      (**(code **)(param_1 + 0xdf0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xdf0) = local_40;
    *(code **)(param_1 + 0xdf8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xd90;
  (**(code **)(*(longlong *)(param_1 + 0xd98) + 0x10))
            ((longlong *)(param_1 + 0xd98),"supports_postfx_chromatic_aberration");
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f40;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xe48) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xe50);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xe60) != (code *)0x0) {
      (**(code **)(param_1 + 0xe60))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xe60) = local_40;
    *(code **)(param_1 + 0xe68) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xe00;
  (**(code **)(*(longlong *)(param_1 + 0xe08) + 0x10))
            ((longlong *)(param_1 + 0xe08),"supports_postfx_hexagon_vignette");
  *(undefined4 *)(param_1 + 0xe48) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = option_lambda_rtti_query;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xeb8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xec0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xed0) != (code *)0x0) {
      (**(code **)(param_1 + 0xed0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xed0) = local_40;
    *(code **)(param_1 + 0xed8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xe70;
  (**(code **)(*(longlong *)(param_1 + 0xe78) + 0x10))
            ((longlong *)(param_1 + 0xe78),"supports_postfx_vignette");
  *(undefined4 *)(param_1 + 0xeb8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  lVar3 = param_1 + 0xf50;
  (**(code **)(*(longlong *)(param_1 + 0xf90) + 0x10))
            ((longlong *)(param_1 + 0xf90),"prt_edit_data_folder");
  local_50 = rglVarString::vftable;
  local_38 = (code *)0x0;
  local_48 = (char *)0x0;
  local_40 = (code *)((ulonglong)local_40 & 0xffffffff00000000);
  FUN_180722b50(&local_50,0x2b);
  pcVar7 = local_48;
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_48 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_48 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_48 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_48 + 0x14) = uVar9;
  *(undefined4 *)(local_48 + 0x18) = uVar5;
  *(undefined4 *)(local_48 + 0x1c) = uVar6;
  *(undefined8 *)(local_48 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_48 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_40 = (code *)CONCAT44(local_40._4_4_,0x2b);
  FUN_180722f70(param_1 + 0xfd0,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar7 != (char *)0x0) {
    FUN_18074b280(pcVar7);
  }
  local_48 = (char *)0x0;
  local_38 = (code *)((ulonglong)local_38 & 0xffffffff00000000);
  local_50 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  FUN_180722b50(&local_70,0x2b);
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_68 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_68 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_68 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_68 + 0x14) = uVar9;
  *(undefined4 *)(local_68 + 0x18) = uVar5;
  *(undefined4 *)(local_68 + 0x1c) = uVar6;
  *(undefined8 *)(local_68 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_68 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_60 = 0x2b;
  option_set_invalid_value_default(lVar3,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (char *)0x0) {
    FUN_18074b280();
  }
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  local_38 = (code *)0x0;
  local_48 = (char *)0x0;
  local_40 = (code *)((ulonglong)local_40 & 0xffffffff00000000);
  FUN_180722b50(&local_50,0x2b);
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_48 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_48 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_48 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_48 + 0x14) = uVar9;
  *(undefined4 *)(local_48 + 0x18) = uVar5;
  *(undefined4 *)(local_48 + 0x1c) = uVar6;
  *(undefined8 *)(local_48 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_48 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_40 = (code *)CONCAT44(local_40._4_4_,0x2b);
  option_set_invalid_value_warn_3(lVar3,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  local_48 = (char *)0x0;
  local_38 = (code *)((ulonglong)local_38 & 0xffffffff00000000);
  local_50 = rglString_base::vftable;
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 0x48,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}



/* option_lambda_rtti_query @ 0x180179f20 */

TypeDescriptor * option_lambda_rtti_query(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_33e429c456cf7b51ffa188c3af355117>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179f40 @ 0x180179f40 */

TypeDescriptor * FUN_180179f40(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_fb7dff088ec43f2299a94ec730e2d687>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179f60 @ 0x180179f60 */

TypeDescriptor * FUN_180179f60(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_334234cdad7d204284434f8543183cd1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179f80 @ 0x180179f80 */

TypeDescriptor * FUN_180179f80(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_16924cfd1bfe584402e15b7c8c0a9730>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179fa0 @ 0x180179fa0 */

TypeDescriptor * FUN_180179fa0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_955daf13a088dcfe794584663f7f1d14>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179fc0 @ 0x180179fc0 */

TypeDescriptor * FUN_180179fc0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_2db32cf72ecd920ff30a35221b5e01dc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_180179fe0 @ 0x180179fe0 */

TypeDescriptor * FUN_180179fe0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_2b73a61a91ddf893414780d774ca5c9b>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a000 @ 0x18017a000 */

TypeDescriptor * FUN_18017a000(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_009fa46d1d0293fb76c7d46dcc388b3d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a020 @ 0x18017a020 */

TypeDescriptor * FUN_18017a020(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_fb37bb8efaa1a7b08769514606ed2c49>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a040 @ 0x18017a040 */

TypeDescriptor * FUN_18017a040(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_b04be33ccec39f4c0e32f77c253cb2bc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a060 @ 0x18017a060 */

TypeDescriptor * FUN_18017a060(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_365379e779f6aa44483a1f438219eac1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a080 @ 0x18017a080 */

TypeDescriptor * FUN_18017a080(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_3fc64b789abe95907390c68bc3dc125e>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a0a0 @ 0x18017a0a0 */

TypeDescriptor * FUN_18017a0a0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_3e267f33567699ed12ef57b7e1699a94>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a0c0 @ 0x18017a0c0 */

TypeDescriptor * FUN_18017a0c0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_a5ab855352088699123e60b27c1057ba>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a0e0 @ 0x18017a0e0 */

TypeDescriptor * FUN_18017a0e0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_08b04fef79955b2e4215ca00892df594>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a100 @ 0x18017a100 */

TypeDescriptor * FUN_18017a100(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_5b880d3dce6cf4fa7c49bc3b4d94f1f4>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a120 @ 0x18017a120 */

TypeDescriptor * FUN_18017a120(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7799acff343f78cdfb6e5e75c23500a7>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a140 @ 0x18017a140 */

TypeDescriptor * FUN_18017a140(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_0d34f79d8a9f7062d0c5b54e8034915d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a160 @ 0x18017a160 */

TypeDescriptor * FUN_18017a160(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_cfb2f7651795b0176b7942b3d19b9223>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a180 @ 0x18017a180 */

TypeDescriptor * FUN_18017a180(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_27ae56f8957a7360c0a6212f806015d1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a1a0 @ 0x18017a1a0 */

TypeDescriptor * FUN_18017a1a0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_38a79cb8f4f6ca0cd53dda7a52b35a5f>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a1c0 @ 0x18017a1c0 */

TypeDescriptor * FUN_18017a1c0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_4619aa4fd2d662011609ebfd0edca1bc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a1e0 @ 0x18017a1e0 */

TypeDescriptor * FUN_18017a1e0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_967c0e2a0b60648f9c0782a71023c6ee>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a200 @ 0x18017a200 */

TypeDescriptor * FUN_18017a200(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_ce8a41c5df173d929bd1f4991cd2081e>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a220 @ 0x18017a220 */

TypeDescriptor * FUN_18017a220(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_933c6e93ea9eae3675dfdfd4a3e732c1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* FUN_18017a240 @ 0x18017a240 */

TypeDescriptor * FUN_18017a240(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_8205048395cfe1c1c20443e7728efaef>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* options_apply_display_settings @ 0x180183fb0 */

undefined8 *
options_apply_display_settings(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar11;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined **local_48;
  char *local_40;
  undefined4 local_30;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar11 = 1;
  FUN_180722e70(&local_68,param_2);
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"auto_gfx_quality");
    iVar5 = *(int *)(param_1 + 2);
    if (pcVar6 == (char *)0x0) {
      iVar5 = iVar5 + 9;
      FUN_180722b50(param_1,iVar5);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_Value_of_180aeada0._0_8_;
      *(undefined2 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_Value_of_180aeada0._8_2_;
      *(int *)(param_1 + 2) = iVar5;
      if (0 < local_58) {
        iVar5 = iVar5 + local_58;
        FUN_180722b50(param_1,iVar5);
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_60,
               (longlong)(local_58 + 1));
        *(int *)(param_1 + 2) = iVar5;
      }
      FUN_180722b50(param_1,iVar5 + 4);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined4 *)((ulonglong)uVar1 + lVar2) = DAT_180aead94;
      *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar2) + 1) = DAT_180aead98;
      *(int *)(param_1 + 2) = iVar5 + 4;
      uVar10 = option_get_value_as_string(DAT_180d91da8,&local_48,&local_68);
      FUN_180723750(param_1,uVar10);
      local_48 = rglVarString::vftable;
      if (local_40 != (char *)0x0) {
        FUN_18074b280();
      }
      local_40 = (char *)0x0;
      local_30 = 0;
      local_48 = rglString_base::vftable;
      iVar5 = *(int *)(param_1 + 2) + 1;
      FUN_180722b50(param_1,iVar5);
      *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ade7e8;
    }
    else {
      FUN_180722b50(param_1,iVar5 + 0x26);
      uVar4 = s_Possible_values_of_auto_gfx_qual_180aead08._12_4_;
      uVar3 = s_Possible_values_of_auto_gfx_qual_180aead08._8_4_;
      uVar11 = s_Possible_values_of_auto_gfx_qual_180aead08._4_4_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined4 *)pcVar6 = s_Possible_values_of_auto_gfx_qual_180aead08._0_4_;
      *(undefined4 *)(pcVar6 + 4) = uVar11;
      *(undefined4 *)(pcVar6 + 8) = uVar3;
      *(undefined4 *)(pcVar6 + 0xc) = uVar4;
      uVar4 = s_Possible_values_of_auto_gfx_qual_180aead08._28_4_;
      uVar3 = s_Possible_values_of_auto_gfx_qual_180aead08._24_4_;
      uVar11 = s_Possible_values_of_auto_gfx_qual_180aead08._20_4_;
      *(undefined4 *)(pcVar6 + 0x10) = s_Possible_values_of_auto_gfx_qual_180aead08._16_4_;
      *(undefined4 *)(pcVar6 + 0x14) = uVar11;
      *(undefined4 *)(pcVar6 + 0x18) = uVar3;
      *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
      *(undefined4 *)(pcVar6 + 0x20) = s_Possible_values_of_auto_gfx_qual_180aead08._32_4_;
      *(undefined2 *)(pcVar6 + 0x24) = s_Possible_values_of_auto_gfx_qual_180aead08._36_2_;
      pcVar6[0x26] = s_Possible_values_of_auto_gfx_qual_180aead08[0x26];
      *(int *)(param_1 + 2) = iVar5 + 0x26;
      FUN_180722b50(param_1,iVar5 + 0x2e);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_0___Low_180aead68._0_8_;
      ((char *)((ulonglong)uVar1 + lVar2))[8] = s_0___Low_180aead68[8];
      *(int *)(param_1 + 2) = iVar5 + 0x2e;
      FUN_180722b50(param_1,iVar5 + 0x39);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_1___Medium_180aead58._0_8_;
      *(undefined4 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_1___Medium_180aead58._8_4_;
      *(int *)(param_1 + 2) = iVar5 + 0x39;
      FUN_180722b50(param_1,iVar5 + 0x42);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_2___High_180aead88._0_8_;
      *(undefined2 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_2___High_180aead88._8_2_;
      *(int *)(param_1 + 2) = iVar5 + 0x42;
      iVar5 = iVar5 + 0x51;
      FUN_180722b50(param_1,iVar5);
      uVar4 = s_3___Very_High_180aead78._12_4_;
      uVar3 = s_3___Very_High_180aead78._8_4_;
      uVar11 = s_3___Very_High_180aead78._4_4_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined4 *)pcVar6 = s_3___Very_High_180aead78._0_4_;
      *(undefined4 *)(pcVar6 + 4) = uVar11;
      *(undefined4 *)(pcVar6 + 8) = uVar3;
      *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    }
    *(int *)(param_1 + 2) = iVar5;
  }
  else {
    FUN_180722e70(&local_48);
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"auto_gfx_quality");
    if (pcVar6 == (char *)0x0) {
      option_parse_string_value(DAT_180d91da8,&local_68,&local_48,param_4,uVar11);
    }
    else {
      iVar5 = atoi(local_40);
      config_apply_quality_preset(extraout_XMM0_Da,iVar5);
    }
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar7 = strstr(pcVar6,"display_width");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar8 = strstr(pcVar6,"display_height");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar9 = strstr(pcVar6,"display_mode");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"selected_monitor");
    if ((((pcVar7 == (char *)0x0) && (pcVar8 == (char *)0x0)) && (pcVar9 == (char *)0x0)) &&
       (pcVar6 == (char *)0x0)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    config_dispatch_apply_task(extraout_XMM0_Da_00,uVar10);
    iVar5 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar5 + 0x23);
    uVar4 = s_Engine_config_changed_successful_180aead30._12_4_;
    uVar3 = s_Engine_config_changed_successful_180aead30._8_4_;
    uVar11 = s_Engine_config_changed_successful_180aead30._4_4_;
    pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined4 *)pcVar6 = s_Engine_config_changed_successful_180aead30._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar11;
    *(undefined4 *)(pcVar6 + 8) = uVar3;
    *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    uVar4 = s_Engine_config_changed_successful_180aead30._28_4_;
    uVar3 = s_Engine_config_changed_successful_180aead30._24_4_;
    uVar11 = s_Engine_config_changed_successful_180aead30._20_4_;
    *(undefined4 *)(pcVar6 + 0x10) = s_Engine_config_changed_successful_180aead30._16_4_;
    *(undefined4 *)(pcVar6 + 0x14) = uVar11;
    *(undefined4 *)(pcVar6 + 0x18) = uVar3;
    *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
    *(undefined4 *)(pcVar6 + 0x20) = s_Engine_config_changed_successful_180aead30._32_4_;
    *(int *)(param_1 + 2) = iVar5 + 0x23;
    local_48 = rglVarString::vftable;
    if (local_40 != (char *)0x0) {
      FUN_18074b280();
    }
    local_40 = (char *)0x0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* options_set_screenshot_format @ 0x180184400 */

undefined8 *
options_set_screenshot_format(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar8 = 1;
  FUN_180722e70(&local_68,param_2);
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"screenshot_format");
    iVar7 = *(int *)(param_1 + 2);
    if (pcVar6 != (char *)0x0) {
      FUN_180722b50(param_1,iVar7 + 0x2b);
      uVar2 = s_Possible_values_of_screenshot_fo_180aeadb0._8_8_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined8 *)pcVar6 = s_Possible_values_of_screenshot_fo_180aeadb0._0_8_;
      *(undefined8 *)(pcVar6 + 8) = uVar2;
      uVar4 = s_Possible_values_of_screenshot_fo_180aeadb0._28_4_;
      uVar3 = s_Possible_values_of_screenshot_fo_180aeadb0._24_4_;
      uVar8 = s_Possible_values_of_screenshot_fo_180aeadb0._20_4_;
      *(undefined4 *)(pcVar6 + 0x10) = s_Possible_values_of_screenshot_fo_180aeadb0._16_4_;
      *(undefined4 *)(pcVar6 + 0x14) = uVar8;
      *(undefined4 *)(pcVar6 + 0x18) = uVar3;
      *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
      *(undefined8 *)(pcVar6 + 0x20) = s_Possible_values_of_screenshot_fo_180aeadb0._32_8_;
      *(undefined4 *)(pcVar6 + 0x28) = s_Possible_values_of_screenshot_fo_180aeadb0._40_4_;
      *(int *)(param_1 + 2) = iVar7 + 0x2b;
      FUN_180722b50(param_1,iVar7 + 0x34);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae18;
      *(undefined2 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae20;
      *(int *)(param_1 + 2) = iVar7 + 0x34;
      FUN_180722b50(param_1,iVar7 + 0x3c);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae08;
      *(undefined1 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae10;
      *(int *)(param_1 + 2) = iVar7 + 0x3c;
      iVar7 = iVar7 + 0x45;
      FUN_180722b50(param_1,iVar7);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae38;
      *(undefined2 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae40;
      *(int *)(param_1 + 2) = iVar7;
    }
    iVar7 = iVar7 + 9;
    FUN_180722b50(param_1,iVar7);
    uVar1 = *(uint *)(param_1 + 2);
    lVar5 = param_1[1];
    *(undefined8 *)((ulonglong)uVar1 + lVar5) = s_Value_of_180aeada0._0_8_;
    *(undefined2 *)((char *)((ulonglong)uVar1 + lVar5) + 8) = s_Value_of_180aeada0._8_2_;
    *(int *)(param_1 + 2) = iVar7;
    if (0 < local_58) {
      iVar7 = iVar7 + local_58;
      FUN_180722b50(param_1,iVar7);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_60,
             (longlong)(local_58 + 1));
      *(int *)(param_1 + 2) = iVar7;
    }
    FUN_180722b50(param_1,iVar7 + 4);
    uVar1 = *(uint *)(param_1 + 2);
    lVar5 = param_1[1];
    *(undefined4 *)((ulonglong)uVar1 + lVar5) = DAT_180aead94;
    *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aead98;
    *(int *)(param_1 + 2) = iVar7 + 4;
    lVar5 = option_get_value_as_string(DAT_180d95e50,&local_48,&local_68);
    if (0 < *(int *)(lVar5 + 0x10)) {
      iVar7 = *(int *)(param_1 + 2) + *(int *)(lVar5 + 0x10);
      FUN_180722b50(param_1,iVar7);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),*(void **)(lVar5 + 8),
             (longlong)(*(int *)(lVar5 + 0x10) + 1));
      *(int *)(param_1 + 2) = iVar7;
    }
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    iVar7 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar7 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ade7e8;
    *(int *)(param_1 + 2) = iVar7 + 1;
  }
  else {
    FUN_180722e70(&local_48);
    option_parse_string_value(DAT_180d95e50,&local_68,&local_48,param_4,uVar8);
    iVar7 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar7 + 0x23);
    uVar4 = s_Module_option_changed_successful_180aeade0._12_4_;
    uVar3 = s_Module_option_changed_successful_180aeade0._8_4_;
    uVar8 = s_Module_option_changed_successful_180aeade0._4_4_;
    pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined4 *)pcVar6 = s_Module_option_changed_successful_180aeade0._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar8;
    *(undefined4 *)(pcVar6 + 8) = uVar3;
    *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    uVar4 = s_Module_option_changed_successful_180aeade0._28_4_;
    uVar3 = s_Module_option_changed_successful_180aeade0._24_4_;
    uVar8 = s_Module_option_changed_successful_180aeade0._20_4_;
    *(undefined4 *)(pcVar6 + 0x10) = s_Module_option_changed_successful_180aeade0._16_4_;
    *(undefined4 *)(pcVar6 + 0x14) = uVar8;
    *(undefined4 *)(pcVar6 + 0x18) = uVar3;
    *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
    *(undefined4 *)(pcVar6 + 0x20) = s_Module_option_changed_successful_180aeade0._32_4_;
    *(int *)(param_1 + 2) = iVar7 + 0x23;
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* command_node_construct @ 0x180184760 */

undefined8 *
command_node_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_180722f70();
  *(undefined4 *)(param_1 + 4) = 0;
  if ((code *)param_1[0xc] != (code *)0x0) {
    (*(code *)param_1[0xc])(param_1 + 10,0,0,param_4,uVar1);
  }
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[9] = 0;
  return param_1;
}



/* command_node_move_construct @ 0x180184830 */

undefined8 *
command_node_move_construct(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  puVar1 = param_1 + 10;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_180722f70();
  *(undefined4 *)(param_1 + 4) = 1;
  if (puVar1 != param_3) {
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(puVar1,0,0,param_4,uVar2);
    }
    uVar2 = 0;
    if ((code *)param_3[2] != (code *)0x0) {
      (*(code *)param_3[2])(puVar1,param_3,1);
      uVar2 = param_3[2];
    }
    param_1[0xc] = uVar2;
    param_1[0xd] = param_3[3];
  }
  param_1[9] = 0;
  if ((code *)param_3[2] != (code *)0x0) {
    (*(code *)param_3[2])(param_3,0,0);
  }
  return param_1;
}



/* console_command_execute @ 0x180184940 */

undefined8 * console_command_execute(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined **ppuVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 *puVar13;
  double dVar14;
  uint local_res8;
  ulonglong local_res20;
  undefined **local_c0;
  undefined **local_b8;
  uint local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined **local_a0;
  undefined1 *local_98;
  undefined4 local_88;
  undefined **local_80;
  undefined **local_78;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar6 = (undefined1 *)0x0;
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0xf);
    uVar2 = s_Unknown_command_180aeae28._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Unknown_command_180aeae28._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(param_2 + 2) = 0xf;
  }
  else {
    if (iVar4 == 1) {
      FUN_180722d50(&local_a0,param_3);
      FUN_18018d9e0(&local_80,&local_a0);
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      lVar11 = (**(code **)(param_1 + 0x68))(&local_a0,param_1,&local_80);
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      param_2[3] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar11 + 0x10);
      param_2[1] = *(undefined8 *)(lVar11 + 8);
      *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(lVar11 + 0x1c);
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar11 + 0x18);
      *(undefined4 *)(lVar11 + 0x10) = 0;
      *(undefined8 *)(lVar11 + 8) = 0;
      *(undefined8 *)(lVar11 + 0x18) = 0;
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      local_c0 = local_80;
      for (ppuVar10 = local_80; ppuVar10 != local_78; ppuVar10 = ppuVar10 + 4) {
        local_80 = local_c0;
        (**(code **)*ppuVar10)(ppuVar10,0);
        local_c0 = local_80;
      }
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 != 3) {
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          param_2[3] = 0;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          FUN_180722b50(param_2,0x1a);
          uVar2 = s_unknown_command_line_type__180aeae98._8_8_;
          pcVar1 = (char *)param_2[1];
          *(undefined8 *)pcVar1 = s_unknown_command_line_type__180aeae98._0_8_;
          *(undefined8 *)(pcVar1 + 8) = uVar2;
          *(undefined8 *)(pcVar1 + 0x10) = s_unknown_command_line_type__180aeae98._16_8_;
          *(undefined2 *)(pcVar1 + 0x18) = s_unknown_command_line_type__180aeae98._24_2_;
          pcVar1[0x1a] = s_unknown_command_line_type__180aeae98[0x1a];
          *(undefined4 *)(param_2 + 2) = 0x1a;
          return param_2;
        }
        command_build_full_name(param_1,&local_a0);
        FUN_180722d50(&local_80,param_3);
        FUN_18018d9e0(&local_60);
        local_80 = rglVarString::vftable;
        if (local_78 != (undefined **)0x0) {
          FUN_18074b280();
        }
        local_78 = (undefined **)0x0;
        local_68 = 0;
        local_80 = rglString_base::vftable;
        local_c0 = rglVarString::vftable;
        local_a8 = 0;
        local_b8 = (undefined **)0x0;
        local_b0 = 0;
        local_a4 = 0;
        uVar7 = 0;
        local_res8 = 0;
        puVar5 = puVar6;
        if ((longlong)local_58 - (longlong)local_60 >> 5 != 0) {
          local_res20 = 0;
          lVar11 = 0;
          puVar8 = local_58;
          puVar13 = local_60;
          puVar9 = puVar6;
          do {
            iVar4 = *(int *)((longlong)puVar13 + lVar11 + 0x10);
            if (0 < iVar4) {
              uVar12 = (int)puVar9 + iVar4;
              if (uVar12 != 0) {
                uVar3 = uVar12 + 1;
                if (puVar5 == (undefined1 *)0x0) {
                  if ((int)uVar3 < 0x10) {
                    uVar3 = 0x10;
                  }
                  puVar5 = (undefined1 *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,
                                         CONCAT71((int7)(uVar7 >> 8),0x13));
                  *puVar5 = 0;
                  local_b8 = (undefined **)puVar5;
                  uVar7 = FUN_18074b310(puVar5);
                  local_a8 = (uint)uVar7;
                  puVar6 = (undefined1 *)(uVar7 & 0xffffffff);
                }
                else if ((uint)puVar6 < uVar3) {
                  puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10,0x13);
                  local_b8 = (undefined **)puVar5;
                  puVar6 = (undefined1 *)FUN_18074b310(puVar5);
                  local_a8 = (uint)puVar6;
                }
              }
              memcpy(puVar9 + (longlong)puVar5,*(void **)((longlong)puVar13 + lVar11 + 8),
                     (longlong)(*(int *)((longlong)puVar13 + lVar11 + 0x10) + 1));
              puVar9 = (undefined1 *)(ulonglong)uVar12;
              uVar7 = (ulonglong)local_res8;
              puVar8 = local_58;
              puVar13 = local_60;
              local_b0 = uVar12;
            }
            uVar12 = (uint)uVar7;
            if (local_res20 != ((longlong)puVar8 - (longlong)puVar13 >> 5) - 1U) {
              uVar12 = (int)puVar9 + 1;
              if (uVar12 != 0) {
                uVar3 = (int)puVar9 + 2;
                if (puVar5 == (undefined1 *)0x0) {
                  if ((int)uVar3 < 0x10) {
                    uVar3 = 0x10;
                  }
                  puVar5 = (undefined1 *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,
                                         CONCAT71((int7)(uVar7 >> 8),0x13));
                  *puVar5 = 0;
                }
                else {
                  if (uVar3 <= (uint)puVar6) goto LAB_180184bea;
                  puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10,0x13);
                }
                local_b8 = (undefined **)puVar5;
                local_a8 = FUN_18074b310(puVar5);
                puVar6 = (undefined1 *)(ulonglong)local_a8;
              }
LAB_180184bea:
              puVar9[(longlong)puVar5] = 0x20;
              puVar5[uVar12] = 0;
              puVar9 = (undefined1 *)(ulonglong)uVar12;
              puVar8 = local_58;
              puVar13 = local_60;
              local_b0 = uVar12;
              uVar12 = local_res8;
            }
            local_res8 = uVar12 + 1;
            uVar7 = (ulonglong)local_res8;
            lVar11 = lVar11 + 0x20;
            local_res20 = (ulonglong)(int)local_res8;
          } while (local_res20 < (ulonglong)((longlong)puVar8 - (longlong)puVar13 >> 5));
        }
        puVar6 = &DAT_180a6d643;
        if (puVar5 != (undefined1 *)0x0) {
          puVar6 = puVar5;
        }
        puVar9 = &DAT_180a6d643;
        if (local_98 != (undefined1 *)0x0) {
          puVar9 = local_98;
        }
        lVar11 = (**(code **)(DAT_180d9da28 + 0x48))(puVar9,puVar6);
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar11 + 8);
        }
        FUN_180722ca0(param_2,puVar6);
        local_c0 = rglVarString::vftable;
        if (puVar5 != (undefined1 *)0x0) {
          FUN_18074b280(puVar5);
        }
        local_b8 = (undefined **)0x0;
        local_a8 = 0;
        local_c0 = rglString_base::vftable;
        for (puVar8 = local_60; puVar8 != local_58; puVar8 = puVar8 + 4) {
          (**(code **)*puVar8)(puVar8,0);
        }
        if (local_60 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
        local_a0 = rglVarString::vftable;
        if (local_98 == (undefined1 *)0x0) {
          return param_2;
        }
        FUN_18074b280();
        return param_2;
      }
      FUN_180722d50(&local_a0,param_3);
      FUN_18018d9e0(&local_c0,&local_a0);
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      lVar11 = (longlong)local_b8 - (longlong)local_c0 >> 5;
      if (lVar11 == 0) {
        FUN_18018e630(param_1 + 0x70,param_2);
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
      else if (lVar11 == 1) {
        if (*(longlong *)(param_1 + 0x70) == 0) {
          if (*(longlong *)(param_1 + 0x78) == 0) {
            if (*(longlong *)(param_1 + 0x80) != 0) {
              FUN_180722f70();
            }
          }
          else {
            dVar14 = atof(local_c0[1]);
            **(float **)(param_1 + 0x78) = (float)dVar14;
          }
        }
        else {
          iVar4 = atoi(local_c0[1]);
          **(int **)(param_1 + 0x70) = iVar4;
        }
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,10);
        pcVar1 = (char *)param_2[1];
        *(undefined8 *)pcVar1 = s_Value_set__180aeae78._0_8_;
        *(undefined2 *)(pcVar1 + 8) = s_Value_set__180aeae78._8_2_;
        pcVar1[10] = s_Value_set__180aeae78[10];
        *(undefined4 *)(param_2 + 2) = 10;
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
      else {
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,0x2d);
        uVar2 = s_Invalid_number_of_arguments__Exp_180aeae48._8_8_;
        pcVar1 = (char *)param_2[1];
        *(undefined8 *)pcVar1 = s_Invalid_number_of_arguments__Exp_180aeae48._0_8_;
        *(undefined8 *)(pcVar1 + 8) = uVar2;
        uVar2 = s_Invalid_number_of_arguments__Exp_180aeae48._24_8_;
        *(undefined8 *)(pcVar1 + 0x10) = s_Invalid_number_of_arguments__Exp_180aeae48._16_8_;
        *(undefined8 *)(pcVar1 + 0x18) = uVar2;
        *(undefined8 *)(pcVar1 + 0x20) = s_Invalid_number_of_arguments__Exp_180aeae48._32_8_;
        *(undefined4 *)(pcVar1 + 0x28) = s_Invalid_number_of_arguments__Exp_180aeae48._40_4_;
        *(undefined2 *)(pcVar1 + 0x2c) = s_Invalid_number_of_arguments__Exp_180aeae48._44_2_;
        *(undefined4 *)(param_2 + 2) = 0x2d;
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
    }
    if (local_c0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  return param_2;
}



/* command_list_find_by_name @ 0x180185090 */

longlong command_list_find_by_name(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x28);
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x30) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      lVar5 = *(longlong *)(lVar4 + lVar5);
      iVar2 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(lVar5 + 0x10);
      if (iVar1 == iVar2) {
        if (iVar1 != 0) {
          iVar2 = _stricmp(*(char **)(lVar5 + 8),*(char **)(param_2 + 8));
        }
LAB_1801850fa:
        if (iVar2 == 0) {
          return lVar5;
        }
      }
      else if (iVar1 == 0) goto LAB_1801850fa;
      lVar5 = *(longlong *)(param_1 + 0x28);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar5 >> 3));
  }
  return 0;
}



/* command_list_add_unique @ 0x180185140 */

void command_list_add_unique(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong local_res10;
  
  *(longlong *)(param_2 + 0x48) = param_1;
  lVar4 = *(longlong *)(param_1 + 0x28);
  bVar5 = false;
  uVar11 = 0;
  uVar8 = *(longlong *)(param_1 + 0x30) - lVar4 >> 3;
  if (uVar8 != 0) {
    iVar2 = *(int *)(param_2 + 0x10);
    uVar12 = uVar11;
    do {
      lVar9 = *(longlong *)(uVar12 + lVar4);
      iVar3 = *(int *)(lVar9 + 0x10);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(lVar9 + 8);
          lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801851be:
        if (iVar7 == 0) {
          bVar5 = true;
        }
      }
      else if (iVar3 == 0) goto LAB_1801851be;
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      uVar12 = uVar12 + 8;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar8);
    if (bVar5) {
      return;
    }
  }
  local_res10 = param_2;
  vector_push_back((longlong *)(param_1 + 0x28),&local_res10);
  return;
}



/* command_list_filter_by_substring @ 0x180185200 */

longlong * command_list_filter_by_substring(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong *_Dst;
  char *pcVar3;
  longlong lVar4;
  longlong *_Dst_00;
  void *pvVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  longlong *plVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  
  uVar14 = 0xfffffffffffffffe;
  uVar10 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar13 = 1;
  lVar7 = *(longlong *)(param_1 + 0x28);
  uVar12 = uVar10;
  if (*(longlong *)(param_1 + 0x30) - lVar7 >> 3 != 0) {
    do {
      _Dst_00 = (longlong *)0x0;
      lVar7 = *(longlong *)(lVar7 + uVar10);
      uVar11 = 0;
      ppuVar15 = rglVarString::vftable;
      uVar18 = 0;
      plVar16 = (longlong *)0x0;
      uVar17 = 0;
      _Dst = _Dst_00;
      if (*(int *)(lVar7 + 0x10) == 0) {
LAB_180185325:
        if (*(longlong *)(lVar7 + 8) != 0) {
          uVar17 = 0;
          if (_Dst != (longlong *)0x0) {
            *(char *)_Dst = '\0';
          }
          uVar18 = uVar18 & 0xffffffff;
        }
      }
      else {
        iVar1 = *(int *)(lVar7 + 0x10) + 1;
        if (iVar1 < 0x10) {
          iVar1 = 0x10;
        }
        _Dst = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar1,0x13,param_4,uVar13,uVar14,
                             rglVarString::vftable,0,0,0);
        uVar19 = (undefined4)(uVar18 >> 0x20);
        *(char *)_Dst = '\0';
        plVar16 = _Dst;
        uVar2 = FUN_18074b310(_Dst);
        uVar18 = CONCAT44(uVar19,uVar2);
        if (*(int *)(lVar7 + 0x10) == 0) goto LAB_180185325;
        memcpy(_Dst,*(void **)(lVar7 + 8),(ulonglong)(*(int *)(lVar7 + 0x10) + 1));
        uVar11 = *(uint *)(lVar7 + 0x10);
        uVar18 = CONCAT44(*(undefined4 *)(lVar7 + 0x1c),(int)uVar18);
        uVar17 = uVar11;
      }
      if (uVar11 != 0) {
        uVar9 = (ulonglong)uVar11;
        plVar8 = _Dst;
        do {
          if ((byte)((char)*plVar8 + 0xbfU) < 0x1a) {
            *(char *)plVar8 = (char)*plVar8 + ' ';
          }
          plVar8 = (longlong *)((longlong)plVar8 + 1);
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      pcVar3 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar3 = *(char **)(param_3 + 8);
      }
      plVar8 = (longlong *)&DAT_180a6d643;
      if (_Dst != (longlong *)0x0) {
        plVar8 = _Dst;
      }
      pcVar3 = strstr((char *)plVar8,pcVar3);
      if (pcVar3 != (char *)0x0) {
        plVar8 = (longlong *)param_2[1];
        if (plVar8 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar8 + 1);
          *plVar8 = lVar7;
        }
        else {
          lVar4 = (longlong)plVar8 - *param_2 >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1801853d4:
            _Dst_00 = (longlong *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar13,uVar14,
                                    ppuVar15,plVar16,uVar17,uVar18);
            plVar8 = (longlong *)param_2[1];
          }
          else {
            lVar4 = lVar4 * 2;
            if (lVar4 != 0) goto LAB_1801853d4;
          }
          plVar16 = (longlong *)*param_2;
          plVar6 = _Dst_00;
          if (plVar16 != plVar8) {
            pvVar5 = memmove(_Dst_00,plVar16,(longlong)plVar8 - (longlong)plVar16);
            plVar6 = (longlong *)
                     ((longlong)pvVar5 + ((longlong)plVar8 - (longlong)plVar16 >> 3) * 8);
          }
          *plVar6 = lVar7;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst_00;
          param_2[1] = (longlong)(plVar6 + 1);
          param_2[2] = (longlong)(_Dst_00 + lVar4);
        }
      }
      if (_Dst != (longlong *)0x0) {
        FUN_18074b280(_Dst);
      }
      uVar11 = (int)uVar12 + 1;
      uVar10 = uVar10 + 8;
      lVar7 = *(longlong *)(param_1 + 0x28);
      uVar12 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar7 >> 3));
  }
  return param_2;
}



/* command_tree_collect_qualified_names @ 0x1801854d0 */

void command_tree_collect_qualified_names(longlong param_1,longlong param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *_Dst;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong _Size;
  uint uVar8;
  ulonglong uVar9;
  undefined4 local_res8;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined1 *local_58;
  int local_50;
  undefined8 local_48;
  
  _Dst = (undefined1 *)0x0;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  if (*(longlong *)(param_1 + 0x48) == 0) {
    uVar8 = *(uint *)(param_3 + 2);
    _Size = (ulonglong)uVar8;
    if (param_3[1] == 0) {
LAB_180185580:
      if (uVar8 != 0) {
        memcpy(_Dst,(void *)param_3[1],_Size);
      }
    }
    else if (uVar8 != 0) {
      iVar3 = uVar8 + 1;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      *_Dst = 0;
      local_78 = _Dst;
      uVar4 = FUN_18074b310();
      local_68 = CONCAT44(local_68._4_4_,uVar4);
      goto LAB_180185580;
    }
    if (_Dst != (undefined1 *)0x0) {
      _Dst[_Size] = 0;
    }
    local_res8 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_68 = CONCAT44(local_res8,(undefined4)local_68);
    local_70 = uVar8;
LAB_1801856a5:
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_1801856de;
  }
  else {
    lVar6 = FUN_180723070(param_3,&local_60,param_1);
    uVar8 = *(uint *)(lVar6 + 0x10);
    _Size = (ulonglong)uVar8;
    _Dst = *(undefined1 **)(lVar6 + 8);
    local_res8 = *(undefined4 *)(lVar6 + 0x1c);
    uVar1 = *(uint *)(lVar6 + 0x18);
    local_68 = *(ulonglong *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x10) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    *(undefined8 *)(lVar6 + 0x18) = 0;
    local_60 = rglVarString::vftable;
    local_78 = _Dst;
    local_70 = uVar8;
    if (local_58 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_58 = (undefined1 *)0x0;
    local_48 = (ulonglong)local_48._4_4_ << 0x20;
    local_60 = rglString_base::vftable;
    if (*(int *)(param_1 + 0x20) == 0) {
      if (uVar8 != 0xffffffff) {
        uVar5 = uVar8 + 2;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar5 <= uVar1) goto LAB_180185698;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
        }
        local_78 = _Dst;
        uVar4 = FUN_18074b310();
        local_68 = CONCAT44(local_68._4_4_,uVar4);
      }
LAB_180185698:
      _Dst[_Size] = 0x2e;
      local_70 = uVar8 + 1;
      _Size = (ulonglong)local_70;
      _Dst[_Size] = 0;
      goto LAB_1801856a5;
    }
  }
  if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
    *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_2,&local_80);
    local_res8 = local_68._4_4_;
    _Size = (ulonglong)local_70;
    _Dst = local_78;
  }
LAB_1801856de:
  uVar7 = 0;
  lVar6 = *(longlong *)(param_1 + 0x28);
  iVar3 = (int)_Size;
  uVar9 = uVar7;
  if (*(longlong *)(param_1 + 0x30) - lVar6 >> 3 != 0) {
    do {
      uVar2 = *(undefined8 *)(lVar6 + uVar9);
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      FUN_180722b50(&local_60,_Size);
      if (iVar3 == 0) {
        if (_Dst != (undefined1 *)0x0) {
          local_50 = 0;
          if (local_58 != (undefined1 *)0x0) {
            *local_58 = 0;
          }
          local_48 = local_48 & 0xffffffff;
        }
      }
      else {
        memcpy(local_58,_Dst,(ulonglong)(iVar3 + 1));
        local_48 = CONCAT44(local_res8,(undefined4)local_48);
        local_50 = iVar3;
      }
      command_tree_collect_qualified_names(uVar2,param_2,&local_60);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      uVar9 = uVar9 + 8;
      lVar6 = *(longlong *)(param_1 + 0x28);
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar6 >> 3));
  }
  local_80 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_78 = (undefined1 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
}



/* command_build_full_name @ 0x180185830 */

undefined8 *
command_build_full_name(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined **local_38;
  longlong local_30;
  undefined4 local_20;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  lVar1 = *(longlong *)(param_1 + 0x48);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x48) != 0)) {
    uVar2 = command_build_full_name(lVar1,&local_38,param_3,param_4,1,0xfffffffffffffffe);
    FUN_180723750(param_2,uVar2);
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
    local_30 = 0;
    local_20 = 0;
    local_38 = rglString_base::vftable;
    FUN_180722b50(param_2,*(int *)(param_2 + 2) + 1);
    *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
    *(undefined1 *)((ulonglong)(*(int *)(param_2 + 2) + 1) + param_2[1]) = 0;
    *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar3 = *(int *)(param_2 + 2) + *(int *)(param_1 + 0x10);
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(param_1 + 8),
           (longlong)(*(int *)(param_1 + 0x10) + 1));
    *(int *)(param_2 + 2) = iVar3;
  }
  return param_2;
}



/* command_registry_init @ 0x180185950 */

void command_registry_init(undefined ***param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined ***pppuVar3;
  char (*pacVar4) [8];
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  undefined ***local_res8;
  undefined **local_res10;
  undefined8 ***local_res18;
  undefined **local_248;
  char (*pacStack_240) [8];
  undefined1 *local_238;
  undefined8 local_230;
  undefined **local_228;
  undefined **ppuStack_220;
  undefined1 *local_218;
  code *local_210;
  undefined **local_208;
  char *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  char *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined ****local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined ****local_148;
  char *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  ppuVar20 = DAT_180d91d80;
  local_48 = 0xfffffffffffffffe;
  local_res10 = DAT_180d91d80;
  local_res8 = param_1;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  uVar15 = 0;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_1c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_INVISIBLE__ROOT__ITEM_180aeb198._12_4_;
  uVar1 = s_INVISIBLE__ROOT__ITEM_180aeb198._8_4_;
  uVar8 = s_INVISIBLE__ROOT__ITEM_180aeb198._4_4_;
  *(undefined4 *)pcVar10 = s_INVISIBLE__ROOT__ITEM_180aeb198._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_INVISIBLE__ROOT__ITEM_180aeb198._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_INVISIBLE__ROOT__ITEM_180aeb198._20_2_;
  local_1b8 = 0x15;
  local_1b0._0_4_ = uVar7;
  puVar11 = (undefined *)command_node_construct(uVar9,&local_1c8);
  *ppuVar20 = puVar11;
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_prefab_180aeb1fc._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_prefab_180aeb1fc._4_2_;
  pcVar10[6] = s_prefab_180aeb1fc[6];
  local_198 = 6;
  local_190._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_1a8);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_248;
  local_238 = &LAB_180194000;
  local_230 = toggle_bool_global;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_180 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_close_180aeb1f4._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_close_180aeb1f4._4_2_;
  local_178 = 5;
  local_170._0_4_ = uVar8;
  uVar9 = command_node_move_construct(uVar9,&local_188,&local_248);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1e8 = rglVarString::vftable;
  local_1d0 = (code *)0x0;
  local_1e0 = (char *)0x0;
  local_1d8 = (undefined1 *)((ulonglong)local_1d8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_1e0 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_config_180aeb208._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_config_180aeb208._4_2_;
  pcVar10[6] = s_config_180aeb208[6];
  local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,6);
  local_1d0._0_4_ = uVar8;
  local_res8 = (undefined ***)command_node_construct(uVar9,&local_1e8);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1e0 = (char *)0x0;
  local_1d0 = (code *)((ulonglong)local_1d0._4_4_ << 0x20);
  local_1e8 = rglString_base::vftable;
  local_228 = (undefined **)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)0x0;
  local_210 = (code *)CONCAT44(local_210._4_4_,3);
  option_file_collect_entries(DAT_180d91da8,&local_228);
  ppuVar5 = local_228;
  pppuVar3 = local_res8;
  uVar19 = (longlong)ppuStack_220 - (longlong)local_228 >> 5;
  uVar16 = uVar15;
  if (uVar19 != 0) {
    do {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
      local_res18 = (undefined8 ***)&local_248;
      local_238 = &LAB_180193f10;
      local_230 = take_string_from_arg;
      local_248 = (undefined **)options_apply_display_settings;
      uVar9 = command_node_move_construct(uVar9,ppuVar5 + uVar16 * 4,&local_248);
      command_list_add_unique(pppuVar3,uVar9);
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
      uVar16 = (longlong)(int)uVar17;
      ppuVar20 = local_res10;
    } while ((ulonglong)(longlong)(int)uVar17 < uVar19);
  }
  ppuVar6 = ppuStack_220;
  uVar16 = 0;
  for (ppuVar18 = ppuVar5; ppuVar18 != ppuVar6; ppuVar18 = ppuVar18 + 4) {
    (**(code **)*ppuVar18)(ppuVar18,0);
  }
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  pppuVar3 = local_res8;
  command_list_add_unique(*ppuVar20,local_res8);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1e8 = rglVarString::vftable;
  local_1d0 = (code *)0x0;
  local_1e0 = (char *)0x0;
  local_1d8 = (undefined1 *)((ulonglong)local_1d8 & 0xffffffff00000000);
  puVar12 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar12 = 0;
  local_1e0 = (char *)puVar12;
  uVar8 = FUN_18074b310(puVar12);
  *puVar12 = DAT_180aeb204;
  local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,3);
  local_1d0._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_1e8);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(puVar12);
  local_1e0 = (char *)0x0;
  local_1d0 = (code *)((ulonglong)local_1d0._4_4_ << 0x20);
  local_1e8 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193e00;
  local_1d0 = submit_render_blocking;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar10 = '\0';
  local_180 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_intercept_enable_180aeb228._12_4_;
  uVar1 = s_intercept_enable_180aeb228._8_4_;
  uVar8 = s_intercept_enable_180aeb228._4_4_;
  *(undefined4 *)pcVar10 = s_intercept_enable_180aeb228._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  pcVar10[0x10] = s_intercept_enable_180aeb228[0x10];
  local_178 = 0x10;
  local_170._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_188,&local_1e8);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193d20;
  local_1d0 = advance_state_to_2;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_intercept_disable_180aeb210._12_4_;
  uVar1 = s_intercept_disable_180aeb210._8_4_;
  uVar8 = s_intercept_disable_180aeb210._4_4_;
  *(undefined4 *)pcVar10 = s_intercept_disable_180aeb210._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined2 *)(pcVar10 + 0x10) = s_intercept_disable_180aeb210._16_2_;
  local_198 = 0x11;
  local_190._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_1a8,&local_1e8);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193c40;
  local_1d0 = console_delegate_cmd;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_1c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_save_window_positions_180aeb248._12_4_;
  uVar1 = s_save_window_positions_180aeb248._8_4_;
  uVar8 = s_save_window_positions_180aeb248._4_4_;
  *(undefined4 *)pcVar10 = s_save_window_positions_180aeb248._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_save_window_positions_180aeb248._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_save_window_positions_180aeb248._20_2_;
  local_1b8 = 0x15;
  local_1b0._0_4_ = uVar7;
  uVar9 = command_node_move_construct(uVar9,&local_1c8,&local_1e8);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  command_list_add_unique(pppuVar3,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_128 = rglVarString::vftable;
  local_110 = (code *)0x0;
  local_120 = (char *)0x0;
  local_118 = (undefined1 *)((ulonglong)local_118._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_120 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_debug_180aeb23c._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_debug_180aeb23c._4_2_;
  local_118 = (undefined1 *)CONCAT44(local_118._4_4_,5);
  local_110._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_128);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_120 = (char *)0x0;
  local_110 = (code *)((ulonglong)local_110._4_4_ << 0x20);
  local_128 = rglString_base::vftable;
  local_res8 = (undefined ***)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_128;
  local_118 = &LAB_180193bc0;
  local_110 = crash_run_test;
  local_168 = (undefined ****)rglVarString::vftable;
  local_150 = (code *)0x0;
  local_160 = (char *)0x0;
  local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_160 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined8 *)pcVar10 = s_crash_test_180aeb280._0_8_;
  *(undefined2 *)(pcVar10 + 8) = s_crash_test_180aeb280._8_2_;
  pcVar10[10] = s_crash_test_180aeb280[10];
  local_158 = (undefined1 *)CONCAT44(local_158._4_4_,10);
  local_150._0_4_ = uVar8;
  uVar13 = command_node_move_construct(uVar13,&local_168,&local_128);
  local_168 = (undefined ****)rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_160 = (char *)0x0;
  local_150 = (code *)((ulonglong)local_150._4_4_ << 0x20);
  local_168 = (undefined ****)rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_158 = &LAB_180193ab0;
  local_150 = load_multiplayer_maps_async;
  local_168 = &local_res8;
  local_108 = rglVarString::vftable;
  local_f0 = (code *)0x0;
  local_100 = (char *)0x0;
  local_f8 = (undefined1 *)((ulonglong)local_f8._4_4_ << 0x20);
  local_res18 = &local_168;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *pcVar10 = '\0';
  local_100 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_check_all_scenes_for_problems_180aeb260._12_4_;
  uVar1 = s_check_all_scenes_for_problems_180aeb260._8_4_;
  uVar8 = s_check_all_scenes_for_problems_180aeb260._4_4_;
  *(undefined4 *)pcVar10 = s_check_all_scenes_for_problems_180aeb260._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 0x10) = s_check_all_scenes_for_problems_180aeb260._16_8_;
  *(undefined4 *)(pcVar10 + 0x18) = s_check_all_scenes_for_problems_180aeb260._24_4_;
  *(undefined2 *)(pcVar10 + 0x1c) = s_check_all_scenes_for_problems_180aeb260._28_2_;
  local_f8 = (undefined1 *)CONCAT44(local_f8._4_4_,0x1d);
  local_f0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_108,&local_168);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_100 = (char *)0x0;
  local_f0 = (code *)((ulonglong)local_f0._4_4_ << 0x20);
  local_108 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_108;
  local_f8 = &LAB_180193980;
  local_f0 = format_crash_tags;
  local_e8 = rglVarString::vftable;
  local_d0 = (code *)0x0;
  local_e0 = (char *)0x0;
  local_d8 = (undefined1 *)((ulonglong)local_d8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_e0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_watchdog_property_180aeb2a0._12_4_;
  uVar1 = s_watchdog_property_180aeb2a0._8_4_;
  uVar8 = s_watchdog_property_180aeb2a0._4_4_;
  *(undefined4 *)pcVar10 = s_watchdog_property_180aeb2a0._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined2 *)(pcVar10 + 0x10) = s_watchdog_property_180aeb2a0._16_2_;
  local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,0x11);
  local_d0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_e8,&local_108);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_e0 = (char *)0x0;
  local_d0 = (code *)((ulonglong)local_d0._4_4_ << 0x20);
  local_e8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_e8;
  local_d8 = &LAB_180193910;
  local_d0 = invoke_global_callback;
  local_148 = (undefined ****)rglVarString::vftable;
  local_130 = (code *)0x0;
  local_140 = (char *)0x0;
  local_138 = (undefined1 *)((ulonglong)local_138._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_140 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_detach_watchdog_180aeb290._12_4_;
  uVar1 = s_detach_watchdog_180aeb290._8_4_;
  uVar8 = s_detach_watchdog_180aeb290._4_4_;
  *(undefined4 *)pcVar10 = s_detach_watchdog_180aeb290._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  local_138 = (undefined1 *)CONCAT44(local_138._4_4_,0xf);
  local_130._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_148,&local_e8);
  local_148 = (undefined ****)rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_140 = (char *)0x0;
  local_130 = (code *)((ulonglong)local_130._4_4_ << 0x20);
  local_148 = (undefined ****)rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = &local_148;
  local_138 = &LAB_180193840;
  local_130 = format_bool_string;
  local_148 = &local_res8;
  local_c8 = rglVarString::vftable;
  local_b0 = (code *)0x0;
  local_c0 = (char *)0x0;
  local_b8 = (undefined1 *)((ulonglong)local_b8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x27,0x13);
  *pcVar10 = '\0';
  local_c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._12_4_;
  uVar1 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._8_4_;
  uVar8 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._4_4_;
  *(undefined4 *)pcVar10 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._28_4_;
  uVar1 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._24_4_;
  uVar8 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar10 + 0x20) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._32_4_;
  *(undefined2 *)(pcVar10 + 0x24) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._36_2_;
  pcVar10[0x26] = s_wait_for_check_all_scenes_for_pr_180aeb2d8[0x26];
  local_b8 = (undefined1 *)CONCAT44(local_b8._4_4_,0x26);
  local_b0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_c8,&local_148);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_c0 = (char *)0x0;
  local_b0 = (code *)((ulonglong)local_b0._4_4_ << 0x20);
  local_c8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_c8;
  local_b8 = &LAB_1801937c0;
  local_b0 = clear_input_flag;
  local_a8 = rglVarString::vftable;
  local_90 = (code *)0x0;
  local_a0 = (char *)0x0;
  local_98 = (undefined1 *)((ulonglong)local_98._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar10 = '\0';
  local_a0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_donot_create_dumps_for_warnings_180aeb2b8._12_4_;
  uVar1 = s_donot_create_dumps_for_warnings_180aeb2b8._8_4_;
  uVar8 = s_donot_create_dumps_for_warnings_180aeb2b8._4_4_;
  *(undefined4 *)pcVar10 = s_donot_create_dumps_for_warnings_180aeb2b8._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_donot_create_dumps_for_warnings_180aeb2b8._28_4_;
  uVar1 = s_donot_create_dumps_for_warnings_180aeb2b8._24_4_;
  uVar8 = s_donot_create_dumps_for_warnings_180aeb2b8._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_donot_create_dumps_for_warnings_180aeb2b8._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1f);
  local_90._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_a8,&local_c8);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_a0 = (char *)0x0;
  local_90 = (code *)((ulonglong)local_90._4_4_ << 0x20);
  local_a8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_a8;
  local_98 = &LAB_180193710;
  local_90 = clear_varstring_list;
  local_88 = rglVarString::vftable;
  local_70 = (code *)0x0;
  local_80 = (char *)0x0;
  local_78 = (undefined1 *)((ulonglong)local_78._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_80 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_reset_ignored_asserts_180aeb328._12_4_;
  uVar1 = s_reset_ignored_asserts_180aeb328._8_4_;
  uVar8 = s_reset_ignored_asserts_180aeb328._4_4_;
  *(undefined4 *)pcVar10 = s_reset_ignored_asserts_180aeb328._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_reset_ignored_asserts_180aeb328._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_reset_ignored_asserts_180aeb328._20_2_;
  local_78 = (undefined1 *)CONCAT44(local_78._4_4_,0x15);
  local_70._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_88,&local_a8);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_80 = (char *)0x0;
  local_70 = (code *)((ulonglong)local_70._4_4_ << 0x20);
  local_88 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_88;
  local_78 = &LAB_180193630;
  local_70 = enable_render_option;
  local_68 = rglVarString::vftable;
  local_50 = (code *)0x0;
  local_60 = (char *)0x0;
  local_58 = (undefined1 *)((ulonglong)local_58._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x24,0x13);
  *pcVar10 = '\0';
  local_60 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_clear_permanent_debug_render_mes_180aeb300._12_4_;
  uVar1 = s_clear_permanent_debug_render_mes_180aeb300._8_4_;
  uVar8 = s_clear_permanent_debug_render_mes_180aeb300._4_4_;
  *(undefined4 *)pcVar10 = s_clear_permanent_debug_render_mes_180aeb300._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_clear_permanent_debug_render_mes_180aeb300._28_4_;
  uVar1 = s_clear_permanent_debug_render_mes_180aeb300._24_4_;
  uVar8 = s_clear_permanent_debug_render_mes_180aeb300._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_clear_permanent_debug_render_mes_180aeb300._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar10 + 0x20) = s_clear_permanent_debug_render_mes_180aeb300._32_4_;
  local_58 = (undefined1 *)CONCAT44(local_58._4_4_,0x23);
  local_50._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_68,&local_88);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_60 = (char *)0x0;
  local_50 = (code *)((ulonglong)local_50._4_4_ << 0x20);
  local_68 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_68;
  local_58 = &LAB_180193580;
  local_50 = log_mesh_resource_count;
  local_208 = rglVarString::vftable;
  local_1f0 = (code *)0x0;
  local_200 = (char *)0x0;
  local_1f8 = (undefined1 *)((ulonglong)local_1f8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar10 = '\0';
  local_200 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_print_meshes_with_name_180aeb360._12_4_;
  uVar1 = s_print_meshes_with_name_180aeb360._8_4_;
  uVar8 = s_print_meshes_with_name_180aeb360._4_4_;
  *(undefined4 *)pcVar10 = s_print_meshes_with_name_180aeb360._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_print_meshes_with_name_180aeb360._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_print_meshes_with_name_180aeb360._20_2_;
  pcVar10[0x16] = s_print_meshes_with_name_180aeb360[0x16];
  local_1f8 = (undefined1 *)CONCAT44(local_1f8._4_4_,0x16);
  local_1f0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_208,&local_68);
  local_208 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_200 = (char *)0x0;
  local_1f0 = (code *)((ulonglong)local_1f0._4_4_ << 0x20);
  local_208 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193500;
  local_1f0 = log_meta_mesh_resource_count;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
  *pcVar10 = '\0';
  pacStack_240 = (char (*) [8])pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_print_meta_meshes_without_lods_180aeb340._12_4_;
  uVar1 = s_print_meta_meshes_without_lods_180aeb340._8_4_;
  uVar8 = s_print_meta_meshes_without_lods_180aeb340._4_4_;
  *(undefined4 *)pcVar10 = s_print_meta_meshes_without_lods_180aeb340._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 0x10) = s_print_meta_meshes_without_lods_180aeb340._16_8_;
  *(undefined4 *)(pcVar10 + 0x18) = s_print_meta_meshes_without_lods_180aeb340._24_4_;
  *(undefined2 *)(pcVar10 + 0x1c) = s_print_meta_meshes_without_lods_180aeb340._28_2_;
  pcVar10[0x1e] = s_print_meta_meshes_without_lods_180aeb340[0x1e];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x1e);
  local_230._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230._4_4_ << 0x20);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193480;
  local_1f0 = log_material_resource_count;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x19);
  ppuVar5 = ppuStack_220;
  uVar2 = s_print_materials_with_name_180aeb398._12_4_;
  uVar1 = s_print_materials_with_name_180aeb398._8_4_;
  uVar8 = s_print_materials_with_name_180aeb398._4_4_;
  *(undefined4 *)ppuStack_220 = s_print_materials_with_name_180aeb398._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_print_materials_with_name_180aeb398._16_8_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x18) = s_print_materials_with_name_180aeb398._24_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x19);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193400;
  local_1f0 = log_texture_resource_count;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x18);
  pacVar4 = pacStack_240;
  uVar2 = s_print_textures_with_name_180aeb378._12_4_;
  uVar1 = s_print_textures_with_name_180aeb378._8_4_;
  uVar8 = s_print_textures_with_name_180aeb378._4_4_;
  *(undefined4 *)pacStack_240 = s_print_textures_with_name_180aeb378._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_print_textures_with_name_180aeb378._16_8_;
  *(char *)((longlong)pacStack_240 + 0x18) = s_print_textures_with_name_180aeb378[0x18];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x18);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,6);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_replay_180aeb3cc._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_replay_180aeb3cc._4_2_;
  *(char *)((longlong)ppuStack_220 + 6) = s_replay_180aeb3cc[6];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,6);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180193380;
  local_1f0 = FUN_1801931f0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x10);
  pacVar4 = pacStack_240;
  uVar2 = s_invisible_agents_180aeb3b8._12_4_;
  uVar1 = s_invisible_agents_180aeb3b8._8_4_;
  uVar8 = s_invisible_agents_180aeb3b8._4_4_;
  *(undefined4 *)pacStack_240 = s_invisible_agents_180aeb3b8._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(char *)((longlong)pacStack_240 + 0x10) = s_invisible_agents_180aeb3b8[0x10];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x10);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801931d0;
  local_1f0 = FUN_1801930f0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_write_current_replay_180aeb3e8._12_4_;
  uVar1 = s_write_current_replay_180aeb3e8._8_4_;
  uVar8 = s_write_current_replay_180aeb3e8._4_4_;
  *(undefined4 *)ppuStack_220 = s_write_current_replay_180aeb3e8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_write_current_replay_180aeb3e8._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_write_current_replay_180aeb3e8[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801930d0;
  local_1f0 = FUN_180193010;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xb);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_tick_replay_180aeb3d8._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_tick_replay_180aeb3d8._8_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192ff0;
  local_1f0 = FUN_180192e10;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,10);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_seek_frame_180aeb418._0_8_;
  *(undefined2 *)((longlong)ppuStack_220 + 8) = s_seek_frame_180aeb418._8_2_;
  *(char *)((longlong)ppuStack_220 + 10) = s_seek_frame_180aeb418[10];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,10);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192df0;
  local_1f0 = print_status_done_fail;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x13);
  pacVar4 = pacStack_240;
  uVar2 = s_read_current_replay_180aeb400._12_4_;
  uVar1 = s_read_current_replay_180aeb400._8_4_;
  uVar8 = s_read_current_replay_180aeb400._4_4_;
  *(undefined4 *)pacStack_240 = s_read_current_replay_180aeb400._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) = s_read_current_replay_180aeb400._16_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x13);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,8);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_resource_180aeb440._0_8_;
  *(char *)((longlong)ppuStack_220 + 8) = s_resource_180aeb440[8];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,8);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192d60;
  local_1f0 = FUN_180192d00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x15);
  pacVar4 = pacStack_240;
  uVar2 = s_defrag_render_buffers_180aeb428._12_4_;
  uVar1 = s_defrag_render_buffers_180aeb428._8_4_;
  uVar8 = s_defrag_render_buffers_180aeb428._4_4_;
  *(undefined4 *)pacStack_240 = s_defrag_render_buffers_180aeb428._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) = s_defrag_render_buffers_180aeb428._16_4_;
  *(undefined2 *)((longlong)pacStack_240 + 0x14) = s_defrag_render_buffers_180aeb428._20_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x15);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192ce0;
  local_1f0 = FUN_180192c80;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1e);
  ppuVar5 = ppuStack_220;
  uVar2 = s_check_decal_usage_of_particles_180aeb480._12_4_;
  uVar1 = s_check_decal_usage_of_particles_180aeb480._8_4_;
  uVar8 = s_check_decal_usage_of_particles_180aeb480._4_4_;
  *(undefined4 *)ppuStack_220 = s_check_decal_usage_of_particles_180aeb480._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_check_decal_usage_of_particles_180aeb480._16_8_
  ;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_check_decal_usage_of_particles_180aeb480._24_4_
  ;
  *(undefined2 *)((longlong)ppuStack_220 + 0x1c) = s_check_decal_usage_of_particles_180aeb480._28_2_
  ;
  *(char *)((longlong)ppuStack_220 + 0x1e) = s_check_decal_usage_of_particles_180aeb480[0x1e];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1e);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192c60;
  local_1f0 = FUN_180192c00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x2e);
  pacVar4 = pacStack_240;
  uVar13 = s_set_visibility_distance_to_meshe_180aeb450._8_8_;
  *pacStack_240 = (char  [8])s_set_visibility_distance_to_meshe_180aeb450._0_8_;
  *(undefined8 *)((longlong)pacStack_240 + 8) = uVar13;
  uVar2 = s_set_visibility_distance_to_meshe_180aeb450._28_4_;
  uVar1 = s_set_visibility_distance_to_meshe_180aeb450._24_4_;
  uVar8 = s_set_visibility_distance_to_meshe_180aeb450._20_4_;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) =
       s_set_visibility_distance_to_meshe_180aeb450._16_4_;
  *(undefined4 *)((longlong)pacStack_240 + 0x14) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 0x18) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0x1c) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x20) =
       s_set_visibility_distance_to_meshe_180aeb450._32_8_;
  *(undefined4 *)((longlong)pacStack_240 + 0x28) =
       s_set_visibility_distance_to_meshe_180aeb450._40_4_;
  *(undefined2 *)((longlong)pacStack_240 + 0x2c) =
       s_set_visibility_distance_to_meshe_180aeb450._44_2_;
  *(char *)((longlong)pacStack_240 + 0x2e) = s_set_visibility_distance_to_meshe_180aeb450[0x2e];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x2e);
  uVar13 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192be0;
  local_1f0 = FUN_180192b80;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_add_new_water_prefab_180aeb4b8._12_4_;
  uVar1 = s_add_new_water_prefab_180aeb4b8._8_4_;
  uVar8 = s_add_new_water_prefab_180aeb4b8._4_4_;
  *(undefined4 *)ppuStack_220 = s_add_new_water_prefab_180aeb4b8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_add_new_water_prefab_180aeb4b8._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_add_new_water_prefab_180aeb4b8[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192b60;
  local_1f0 = FUN_180192a20;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x11);
  pacVar4 = pacStack_240;
  uVar2 = s_save_prefab_files_180aeb4a0._12_4_;
  uVar1 = s_save_prefab_files_180aeb4a0._8_4_;
  uVar8 = s_save_prefab_files_180aeb4a0._4_4_;
  *(undefined4 *)pacStack_240 = s_save_prefab_files_180aeb4a0._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined2 *)((longlong)pacStack_240 + 0x10) = s_save_prefab_files_180aeb4a0._16_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x11);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192a00;
  local_1f0 = FUN_1801929a0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x21);
  ppuVar5 = ppuStack_220;
  uVar2 = s_add_default_levels_to_prefab_fil_180aeb4f8._12_4_;
  uVar1 = s_add_default_levels_to_prefab_fil_180aeb4f8._8_4_;
  uVar8 = s_add_default_levels_to_prefab_fil_180aeb4f8._4_4_;
  *(undefined4 *)ppuStack_220 = s_add_default_levels_to_prefab_fil_180aeb4f8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  uVar2 = s_add_default_levels_to_prefab_fil_180aeb4f8._28_4_;
  uVar1 = s_add_default_levels_to_prefab_fil_180aeb4f8._24_4_;
  uVar8 = s_add_default_levels_to_prefab_fil_180aeb4f8._20_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) =
       s_add_default_levels_to_prefab_fil_180aeb4f8._16_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x14) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0x1c) = uVar2;
  *(undefined2 *)((longlong)ppuStack_220 + 0x20) =
       s_add_default_levels_to_prefab_fil_180aeb4f8._32_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x21);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,6);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_shader_180aeb850._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_shader_180aeb850._4_2_;
  *(char *)((longlong)pacStack_240 + 6) = s_shader_180aeb850[6];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,6);
  uVar13 = command_node_construct(uVar13,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192980;
  local_1f0 = FUN_180192930;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x25);
  ppuVar5 = ppuStack_220;
  uVar2 = s_invalidate_temp_shader_cache_of__180aeb4d0._12_4_;
  uVar1 = s_invalidate_temp_shader_cache_of__180aeb4d0._8_4_;
  uVar8 = s_invalidate_temp_shader_cache_of__180aeb4d0._4_4_;
  *(undefined4 *)ppuStack_220 = s_invalidate_temp_shader_cache_of__180aeb4d0._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  uVar2 = s_invalidate_temp_shader_cache_of__180aeb4d0._28_4_;
  uVar1 = s_invalidate_temp_shader_cache_of__180aeb4d0._24_4_;
  uVar8 = s_invalidate_temp_shader_cache_of__180aeb4d0._20_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._16_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x14) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0x1c) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x20) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._32_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x24) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._36_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x25);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192910;
  local_1f0 = FUN_180192780;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x17);
  pacVar4 = pacStack_240;
  uVar2 = s_recompile_single_shader_180aeb538._12_4_;
  uVar1 = s_recompile_single_shader_180aeb538._8_4_;
  uVar8 = s_recompile_single_shader_180aeb538._4_4_;
  *(undefined4 *)pacStack_240 = s_recompile_single_shader_180aeb538._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_recompile_single_shader_180aeb538._16_8_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x17);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192760;
  local_1f0 = FUN_180192710;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x10);
  ppuVar5 = ppuStack_220;
  uVar2 = s_generate_shaders_180aeb520._12_4_;
  uVar1 = s_generate_shaders_180aeb520._8_4_;
  uVar8 = s_generate_shaders_180aeb520._4_4_;
  *(undefined4 *)ppuStack_220 = s_generate_shaders_180aeb520._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(char *)((longlong)ppuStack_220 + 0x10) = s_generate_shaders_180aeb520[0x10];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x10);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801926f0;
  local_1f0 = FUN_180192690;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x17);
  pacVar4 = pacStack_240;
  uVar2 = s_save_shader_identifiers_180aeb570._12_4_;
  uVar1 = s_save_shader_identifiers_180aeb570._8_4_;
  uVar8 = s_save_shader_identifiers_180aeb570._4_4_;
  *(undefined4 *)pacStack_240 = s_save_shader_identifiers_180aeb570._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_save_shader_identifiers_180aeb570._16_8_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x17);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192670;
  local_1f0 = FUN_180192610;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x18);
  ppuVar5 = ppuStack_220;
  uVar2 = s_save_shader_combinations_180aeb550._12_4_;
  uVar1 = s_save_shader_combinations_180aeb550._8_4_;
  uVar8 = s_save_shader_combinations_180aeb550._4_4_;
  *(undefined4 *)ppuStack_220 = s_save_shader_combinations_180aeb550._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_save_shader_combinations_180aeb550._16_8_;
  *(char *)((longlong)ppuStack_220 + 0x18) = s_save_shader_combinations_180aeb550[0x18];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x18);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801925f0;
  local_1f0 = FUN_180192530;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x12);
  pacVar4 = pacStack_240;
  uVar2 = s_clear_shader_cache_180aeb5a8._12_4_;
  uVar1 = s_clear_shader_cache_180aeb5a8._8_4_;
  uVar8 = s_clear_shader_cache_180aeb5a8._4_4_;
  *(undefined4 *)pacStack_240 = s_clear_shader_cache_180aeb5a8._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined2 *)((longlong)pacStack_240 + 0x10) = s_clear_shader_cache_180aeb5a8._16_2_;
  *(char *)((longlong)pacStack_240 + 0x12) = s_clear_shader_cache_180aeb5a8[0x12];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x12);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192510;
  local_1f0 = FUN_180192400;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1b);
  ppuVar5 = ppuStack_220;
  uVar2 = s_compile_shader_combinations_180aeb588._12_4_;
  uVar1 = s_compile_shader_combinations_180aeb588._8_4_;
  uVar8 = s_compile_shader_combinations_180aeb588._4_4_;
  *(undefined4 *)ppuStack_220 = s_compile_shader_combinations_180aeb588._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_compile_shader_combinations_180aeb588._16_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_compile_shader_combinations_180aeb588._24_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1b);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,7);
  pacVar4 = pacStack_240;
  *pacStack_240 = s_granite_180aeb840;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,7);
  uVar9 = command_node_construct(uVar9,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801923e0;
  local_1f0 = FUN_1801922f0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0xb);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_clear_cache_180aeb5d0._0_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = s_clear_cache_180aeb5d0._8_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801922d0;
  local_1f0 = FUN_180192200;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xf);
  pacVar4 = pacStack_240;
  uVar2 = s_reload_tilesets_180aeb5c0._12_4_;
  uVar1 = s_reload_tilesets_180aeb5c0._8_4_;
  uVar8 = s_reload_tilesets_180aeb5c0._4_4_;
  *(undefined4 *)pacStack_240 = s_reload_tilesets_180aeb5c0._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xf);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801921e0;
  local_1f0 = FUN_180192180;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,5);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_pause_180aeb5fc._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_pause_180aeb5fc._4_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,5);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,6);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_memory_180aeb848._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_memory_180aeb848._4_2_;
  *(char *)((longlong)pacStack_240 + 6) = s_memory_180aeb848[6];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,6);
  uVar9 = command_node_construct(uVar9,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192160;
  local_1f0 = display_check_two_fullscreen_views;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1b);
  ppuVar5 = ppuStack_220;
  uVar2 = s_check_two_full_screen_views_180aeb5e0._12_4_;
  uVar1 = s_check_two_full_screen_views_180aeb5e0._8_4_;
  uVar8 = s_check_two_full_screen_views_180aeb5e0._4_4_;
  *(undefined4 *)ppuStack_220 = s_check_two_full_screen_views_180aeb5e0._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_check_two_full_screen_views_180aeb5e0._16_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_check_two_full_screen_views_180aeb5e0._24_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1b);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191f80;
  local_1f0 = FUN_180191e80;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,5);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_stats_180aeb61c._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_stats_180aeb61c._4_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,5);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191e60;
  local_1f0 = FUN_180191e00;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x13);
  ppuVar5 = ppuStack_220;
  uVar2 = s_print_fragmentation_180aeb608._12_4_;
  uVar1 = s_print_fragmentation_180aeb608._8_4_;
  uVar8 = s_print_fragmentation_180aeb608._4_4_;
  *(undefined4 *)ppuStack_220 = s_print_fragmentation_180aeb608._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_print_fragmentation_180aeb608._16_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x13);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191de0;
  local_1f0 = FUN_180191d80;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x19);
  pacVar4 = pacStack_240;
  uVar2 = s_gpu_allocator_print_stats_180aeb628._12_4_;
  uVar1 = s_gpu_allocator_print_stats_180aeb628._8_4_;
  uVar8 = s_gpu_allocator_print_stats_180aeb628._4_4_;
  *(undefined4 *)pacStack_240 = s_gpu_allocator_print_stats_180aeb628._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_gpu_allocator_print_stats_180aeb628._16_8_;
  *(undefined2 *)((longlong)pacStack_240 + 0x18) = s_gpu_allocator_print_stats_180aeb628._24_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x19);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,3);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = DAT_180aeb624;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,3);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191d60;
  local_1f0 = FUN_180191d00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xb);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_set_quality_180aeb650._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_set_quality_180aeb650._8_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,5);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_cloth_180aeb644._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_cloth_180aeb644._4_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,5);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191ce0;
  local_1f0 = FUN_180191c10;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xc);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_reset_meshes_180aeb680._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_reset_meshes_180aeb680._8_4_;
  *(char *)((longlong)pacStack_240 + 0xc) = s_reset_meshes_180aeb680[0xc];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xc);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,8);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_profiler_180aeb830._0_8_;
  *(char *)((longlong)ppuStack_220 + 8) = s_profiler_180aeb830[8];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,8);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191bf0;
  local_1f0 = FUN_180191ab0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x1b);
  pacVar4 = pacStack_240;
  uVar2 = s_generate_performance_report_180aeb660._12_4_;
  uVar1 = s_generate_performance_report_180aeb660._8_4_;
  uVar8 = s_generate_performance_report_180aeb660._4_4_;
  *(undefined4 *)pacStack_240 = s_generate_performance_report_180aeb660._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_generate_performance_report_180aeb660._16_8_;
  *(undefined4 *)((longlong)pacStack_240 + 0x18) = s_generate_performance_report_180aeb660._24_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x1b);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191a90;
  local_1f0 = FUN_180191970;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_start_task_profilinf_180aeb698._12_4_;
  uVar1 = s_start_task_profilinf_180aeb698._8_4_;
  uVar8 = s_start_task_profilinf_180aeb698._4_4_;
  *(undefined4 *)ppuStack_220 = s_start_task_profilinf_180aeb698._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_start_task_profilinf_180aeb698._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_start_task_profilinf_180aeb698[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191930;
  local_1f0 = FUN_1801918d0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  local_208 = ppuVar20;
  FUN_180722b50(&local_248,4);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = DAT_180aeb690;
  *(undefined1 *)((longlong)pacStack_240 + 4) = DAT_180aeb694;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,4);
  uVar9 = command_node_move_construct(uVar9,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x16);
  ppuVar5 = ppuStack_220;
  uVar2 = s_rgl_module_ini_options_180aeb6d8._12_4_;
  uVar1 = s_rgl_module_ini_options_180aeb6d8._8_4_;
  uVar8 = s_rgl_module_ini_options_180aeb6d8._4_4_;
  *(undefined4 *)ppuStack_220 = s_rgl_module_ini_options_180aeb6d8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_rgl_module_ini_options_180aeb6d8._16_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x14) = s_rgl_module_ini_options_180aeb6d8._20_2_;
  *(char *)((longlong)ppuStack_220 + 0x16) = s_rgl_module_ini_options_180aeb6d8[0x16];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x16);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  local_248 = (undefined **)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)0x0;
  local_230 = (code *)CONCAT44(local_230._4_4_,3);
  option_file_collect_entries(DAT_180d95e50,&local_248);
  uVar15 = uVar16;
  if ((longlong)pacStack_240 - (longlong)local_248 >> 5 != 0) {
    do {
      uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
      local_res8 = &local_228;
      local_218 = &LAB_180193f10;
      local_210 = take_string_from_arg;
      local_228 = (undefined **)options_set_screenshot_format;
      uVar13 = command_node_move_construct(uVar13,local_248 + uVar15 * 4,&local_228);
      command_list_add_unique(uVar9,uVar13);
      uVar17 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar17;
      uVar15 = (longlong)(int)uVar17;
      ppuVar20 = local_res10;
    } while ((ulonglong)(longlong)(int)uVar17 <
             (ulonglong)((longlong)pacStack_240 - (longlong)local_248 >> 5));
  }
  array_delete_all_and_free(&local_248);
  command_list_add_unique(*ppuVar20,uVar9);
  return;
}



/* toggle_bool_global @ 0x180193f50 */

undefined8 *
toggle_bool_global(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  DAT_180d8dce2 = DAT_180d8dce2 == '\0';
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,3,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)param_1[1] = DAT_180aeaeb4;
  *(undefined4 *)(param_1 + 2) = 3;
  return param_1;
}



/* config_state_destruct @ 0x180194a60 */

void config_state_destruct(undefined8 *param_1)

{
  param_1[0x27f] = rglString_base::vftable;
  param_1[0x26c] = rglString_base::vftable;
  param_1[0x259] = rglString_base::vftable;
  param_1[0x246] = rglString_base::vftable;
  param_1[0x233] = rglString_base::vftable;
  param_1[0x220] = rglString_base::vftable;
  param_1[0x21b] = rglVarString::vftable;
  if (param_1[0x21c] != 0) {
    FUN_18074b280();
  }
  param_1[0x21c] = 0;
  *(undefined4 *)(param_1 + 0x21e) = 0;
  param_1[0x21b] = rglString_base::vftable;
  task_vector_destruct_all();
  param_1[0x204] = rglString_base::vftable;
  param_1[0x1f1] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x146,0x98,9,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x96,0x58,0x10,rgl_string_base_dtor);
  task_vector_destruct_all();
  _eh_vector_destructor_iterator_(param_1 + 0x33,0x98,5,rgl_string_base_dtor);
  task_vector_destruct_all();
  param_1[0x1c] = rglString_base::vftable;
  param_1[8] = rglString_base::vftable;
  task_vector_destruct_all();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* FUN_180369430 @ 0x180369430 */

void FUN_180369430(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  plVar1 = *(longlong **)(param_1 + 0x90);
  plVar3 = *(longlong **)(param_1 + 0x88);
  if (plVar3 != plVar1) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
    plVar3 = *(longlong **)(param_1 + 0x88);
  }
  *(longlong **)(param_1 + 0x90) = plVar3;
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}



/* FUN_1804b7430 @ 0x1804b7430 */

int FUN_1804b7430(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  
  iVar3 = 0;
  uVar4 = 0;
  lVar1 = *(longlong *)(DAT_180d91cf0 + 0x100);
  uVar5 = *(longlong *)(DAT_180d91cf0 + 0x108) - lVar1 >> 4;
  if (uVar5 != 0) {
    uVar2 = 0;
    do {
      if (((float)*(int *)(DAT_180d91da8 + 0x1d50) == *(float *)(lVar1 + uVar2 * 0x10)) &&
         ((float)*(int *)(DAT_180d91da8 + 0x1dc0) == *(float *)(lVar1 + 4 + uVar2 * 0x10))) {
        if (iVar3 == param_1) {
          fVar6 = *(float *)(lVar1 + 8 + uVar2 * 0x10) / *(float *)(lVar1 + 0xc + uVar2 * 0x10);
          if (fVar6 <= 0.0) {
            fVar6 = fVar6 - DAT_180b26e14;
          }
          return (int)fVar6;
        }
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
      uVar2 = (ulonglong)uVar4;
    } while (uVar2 < uVar5);
  }
  return 0;
}



/* options_validate @ 0x1804b7780 */

void options_validate(uint param_1,float param_2)

{
  longlong lVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  undefined1 *puVar5;
  float fVar6;
  float local_res8 [2];
  undefined8 local_res18;
  
  lVar1 = DAT_180d91da8;
  if (param_1 < 0x4b) {
    local_res8[0] = param_2;
    switch(param_1) {
    case 0:
      if ((*(longlong *)(DAT_180d91da8 + 0x1410) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1418))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x13b0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x13c0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x13c0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x13b0) = *(undefined4 *)(lVar1 + 0x13f8);
      }
      break;
    case 1:
      if ((*(longlong *)(DAT_180d91da8 + 0x15d0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x15d8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1570) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1580) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1580);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1570) = *(undefined4 *)(lVar1 + 0x15b8);
      }
      break;
    case 2:
      if ((*(longlong *)(DAT_180d91da8 + 0x1480) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1488))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1420) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1430) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1430);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1420) = *(undefined4 *)(lVar1 + 0x1468);
      }
      break;
    case 3:
      if ((*(longlong *)(DAT_180d91da8 + 0x14f0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x14f8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1490) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x14a0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x14a0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1490) = *(undefined4 *)(lVar1 + 0x14d8);
      }
      break;
    case 4:
      if ((*(longlong *)(DAT_180d91da8 + 0x1560) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1568))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1500) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1510) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1510);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1500) = *(undefined4 *)(lVar1 + 0x1548);
      }
      break;
    case 5:
      fVar6 = (float)(int)param_2;
      fVar3 = fVar6;
      local_res8[0] = fVar6;
      if ((*(longlong *)(DAT_180d91da8 + 0x1640) != 0) &&
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1648))(local_res8), fVar3 = local_res8[0],
         cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x15f0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x15f0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        fVar3 = *(float *)(lVar1 + 0x1628);
      }
      *(float *)(lVar1 + 0x15e0) = fVar3;
      (**(code **)(*DAT_180d91d00 + 0xb0))(DAT_180d91d00,fVar6);
      break;
    case 6:
      options_value_08(DAT_180d91da8,(int)param_2);
      break;
    case 7:
      fVar6 = (float)(int)param_2;
      fVar3 = fVar6;
      local_res8[0] = fVar6;
      if ((*(longlong *)(DAT_180d91da8 + 0x16b0) != 0) &&
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x16b8))(local_res8), fVar3 = local_res8[0],
         cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1660) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1660);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        fVar3 = *(float *)(lVar1 + 0x1698);
      }
      *(float *)(lVar1 + 0x1650) = fVar3;
      (**(code **)(*DAT_180d91d00 + 0xb8))(DAT_180d91d00,fVar6);
      break;
    case 8:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x23d0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x23d8))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2370) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2380) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2380);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2370) = *(undefined4 *)(lVar1 + 0x23b8);
      }
      break;
    case 9:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2440) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2448))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x23e0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x23f0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x23f0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x23e0) = *(undefined4 *)(lVar1 + 0x2428);
      }
      break;
    case 10:
      if ((*(longlong *)(DAT_180d91da8 + 0x1720) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1728))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x16c0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x16d0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x16d0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x16c0) = *(undefined4 *)(lVar1 + 0x1708);
      }
      break;
    case 0xb:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1790) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1798))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1730) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1740) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1740);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1730) = *(undefined4 *)(lVar1 + 0x1778);
      }
      break;
    case 0xc:
      if ((*(longlong *)(DAT_180d91da8 + 0x1950) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1958))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x18f0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1900) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1900);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x18f0) = *(undefined4 *)(lVar1 + 0x1938);
      }
      break;
    case 0xd:
      option_value_validate3();
      break;
    case 0xe:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2360) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2368))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2300) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2310) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2310);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2300) = *(undefined4 *)(lVar1 + 0x2348);
      }
      break;
    case 0xf:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x24b0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x24b8))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2450) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2460) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2460);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2450) = *(undefined4 *)(lVar1 + 0x2498);
      }
      break;
    case 0x10:
      if ((*(longlong *)(DAT_180d91da8 + 0x2520) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2528))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x24c0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x24d0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x24d0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x24c0) = *(undefined4 *)(lVar1 + 0x2508);
      }
      break;
    case 0x11:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2590) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2598))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x2530) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x2540) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x2540);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x2530) = *(undefined4 *)(lVar1 + 0x2578);
      }
      break;
    case 0x12:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x2600) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x2608))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x25a0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x25b0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x25b0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x25a0) = *(undefined4 *)(lVar1 + 0x25e8);
      }
      break;
    case 0x13:
      option_set_invalid_value_default_2(DAT_180d91da8,(int)param_2);
      break;
    case 0x14:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1f70) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1f78))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1f10) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1f20) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1f20);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1f10) = *(undefined4 *)(lVar1 + 0x1f58);
      }
      break;
    case 0x15:
      option_set_invalid_value_default_5((ulonglong)(&switchD_1804b77b7::switchdataD_1804b86e0)[(int)param_1] +
                    0x180000000,(int)param_2);
      break;
    case 0x16:
      iVar4 = FUN_1804b6e40();
      if (param_2 <= (float)iVar4) {
        iVar4 = FUN_1804b6e40();
        if (param_2 == (float)iVar4) {
          get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_res18);
          option_set_invalid_value_default_4(DAT_180d91da8,local_res18 & 0xffffffff);
          option_set_invalid_value_default_3(DAT_180d91da8,local_res18._4_4_);
        }
        else {
          local_res18 = FUN_1804b71a0((int)param_2);
          option_set_invalid_value_default_4(DAT_180d91da8,(int)(float)local_res18);
          option_set_invalid_value_default_3(DAT_180d91da8,(int)local_res18._4_4_);
        }
      }
      break;
    case 0x17:
      FUN_1804b7430((int)param_2);
      option_set_invalid_value_warn();
      break;
    case 0x18:
      options_value_07(DAT_180d91da8);
      break;
    case 0x19:
      options_value_01(DAT_180d91da8,(int)param_2);
      break;
    case 0x1a:
      options_value_02(DAT_180d91da8,(int)param_2);
      break;
    case 0x1b:
      option_value_validate4();
      break;
    case 0x1c:
      config_apply_quality_preset((ulonglong)(&switchD_1804b77b7::switchdataD_1804b86e0)[(int)param_1] +
                    0x180000000,(int)param_2);
      break;
    case 0x1d:
      options_value_32(DAT_180d91da8,(int)param_2);
      break;
    case 0x1e:
      options_value_44(DAT_180d91da8,(int)param_2);
      break;
    case 0x1f:
      options_value_43(DAT_180d91da8,(int)param_2);
      break;
    case 0x20:
      options_value_18(DAT_180d91da8,(int)param_2);
      break;
    case 0x21:
      options_value_19(DAT_180d91da8,(int)param_2);
      break;
    case 0x22:
      options_value_17(DAT_180d91da8,(int)param_2);
      break;
    case 0x23:
      options_value_22(DAT_180d91da8,(int)param_2);
      break;
    case 0x24:
      options_value_21(DAT_180d91da8,(int)param_2);
      break;
    case 0x25:
      options_value_42(DAT_180d91da8,(int)param_2);
      break;
    case 0x26:
      options_value_15(DAT_180d91da8,(int)param_2);
      break;
    case 0x27:
      options_value_16(DAT_180d91da8,(int)param_2);
      break;
    case 0x28:
      options_value_14(DAT_180d91da8,(int)param_2);
      break;
    case 0x29:
      options_value_41(DAT_180d91da8,(int)param_2);
      break;
    case 0x2a:
      options_value_40(DAT_180d91da8,(int)param_2);
      break;
    case 0x2b:
      options_value_36(DAT_180d91da8,(int)param_2);
      break;
    case 0x2c:
      options_value_38(DAT_180d91da8,(int)param_2);
      break;
    case 0x2d:
      options_value_37(DAT_180d91da8,(int)param_2);
      break;
    case 0x2e:
      options_value_29(DAT_180d91da8,(int)param_2);
      break;
    case 0x2f:
      options_value_46(DAT_180d91da8,(int)param_2);
      break;
    case 0x30:
      options_value_45(DAT_180d91da8,(int)param_2);
      break;
    case 0x31:
      options_value_20(DAT_180d91da8,(int)param_2);
      break;
    case 0x32:
      options_value_39(DAT_180d91da8,(int)param_2);
      break;
    case 0x33:
      options_value_28(DAT_180d91da8,(int)param_2);
      break;
    case 0x34:
      options_value_30(DAT_180d91da8,(int)param_2);
      break;
    case 0x35:
      options_value_35(DAT_180d91da8,(int)param_2);
      break;
    case 0x36:
      options_value_33(DAT_180d91da8,(int)param_2);
      break;
    case 0x37:
      options_value_26(DAT_180d91da8,(int)param_2);
      break;
    case 0x38:
      options_value_31(DAT_180d91da8,(int)param_2);
      break;
    case 0x39:
      options_value_23(DAT_180d91da8,(int)param_2);
      break;
    case 0x3a:
      options_value_27(DAT_180d91da8,(int)param_2);
      break;
    case 0x3b:
      options_value_25(DAT_180d91da8,(int)param_2);
      break;
    case 0x3c:
      options_value_24(DAT_180d91da8,(int)param_2);
      break;
    case 0x3d:
      options_value_03(DAT_180d91da8);
      break;
    case 0x3e:
      if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
        options_value_13(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x3f:
      if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
        options_value_12(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x40:
      if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
        options_value_11(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x41:
      if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
        options_value_09(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x42:
      if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
        options_value_10(DAT_180d91da8,(int)param_2);
      }
      break;
    case 0x43:
      if ((*(longlong *)(DAT_180d91da8 + 0x1250) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1258))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x11f0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1200) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1200);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x11f0) = *(undefined4 *)(lVar1 + 0x1238);
      }
      break;
    case 0x44:
      if ((*(longlong *)(DAT_180d91da8 + 0x12c0) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x12c8))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1260) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1270) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1270);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1260) = *(undefined4 *)(lVar1 + 0x12a8);
      }
      break;
    case 0x45:
      local_res8[0] = (float)(int)param_2;
      if ((*(longlong *)(DAT_180d91da8 + 0x1b10) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1b18))(local_res8), cVar2 != '\0')) {
        *(float *)(lVar1 + 0x1ab0) = local_res8[0];
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x1ac0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x1ac0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x1ab0) = *(undefined4 *)(lVar1 + 0x1af8);
      }
      break;
    case 0x46:
      if ((*(longlong *)(DAT_180d91da8 + 0x1330) == 0) ||
         (cVar2 = (**(code **)(DAT_180d91da8 + 0x1338))(local_res8), param_2 = local_res8[0],
         cVar2 != '\0')) {
        *(float *)(lVar1 + 0x12d0) = param_2;
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar5 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x12e0) != (undefined1 *)0x0) {
            puVar5 = *(undefined1 **)(lVar1 + 0x12e0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar5);
        }
        *(undefined4 *)(lVar1 + 0x12d0) = *(undefined4 *)(lVar1 + 0x1318);
      }
      break;
    case 0x47:
      options_value_06(DAT_180d91da8,(int)param_2);
      break;
    case 0x48:
      options_value_04(DAT_180d91da8,(int)param_2);
      break;
    case 0x4a:
      option_value_validate2();
    }
  }
  return;
}



/* FUN_1804ba240 @ 0x1804ba240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba240(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  undefined8 param_7,undefined8 param_8,int param_9,int param_10)

{
  undefined ***pppuVar1;
  undefined ****ppppuVar2;
  undefined8 uVar3;
  undefined ***pppuVar4;
  undefined1 auStack_138 [32];
  undefined ***local_118;
  undefined ****local_110;
  undefined8 local_108;
  undefined ***local_100;
  undefined **local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [128];
  undefined4 local_60;
  ulonglong local_18;
  
  local_108 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  if (param_3 != 0) {
    options_value_27(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x930));
  }
  if (param_4 != 0) {
    options_value_28(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x8c0));
  }
  if (param_5 != 0) {
    options_value_24(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xa80));
  }
  if (param_6 != 0) {
    options_value_30(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x7e0));
  }
  if (param_2 != 0) {
    options_value_03(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x2060));
  }
  if (param_9 != 0) {
    option_value_validate3();
  }
  if (param_10 != 0) {
    options_value_04(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x21b0));
  }
  config_dispatch_apply_task();
  if (param_1 != 0) {
    resource_release_unused();
  }
  local_118 = &local_f8;
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e8 = 0;
  local_e0[0] = 0;
  local_60 = 0x1c;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  pppuVar4 = (undefined ***)rgl_render_thread_task_ctor(uVar3,&local_f8);
  local_110 = &local_118;
  pppuVar1 = pppuVar4;
  ppppuVar2 = &local_118;
  local_100 = pppuVar4;
  uVar3 = DAT_180d8dce8;
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    uVar3 = DAT_180d8dce8;
    local_118 = pppuVar4;
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    pppuVar1 = local_118;
    ppppuVar2 = local_110;
  }
  local_110 = ppppuVar2;
  local_118 = pppuVar1;
  dispatch_render_queue_task(uVar3,&local_118);
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[7])(pppuVar4);
  }
  local_110 = (undefined ****)&local_f8;
  local_f8 = rglString_base::vftable;
  engine_config_save(0);
  return;
}



/* options_types_assert_sync @ 0x180579c30 */

ulonglong options_types_assert_sync(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulonglong uVar6;
  
  uVar10 = 0xfffffffffffffffe;
  iVar3 = (**(code **)(DAT_180d9d970 + 0x160))();
  if (iVar3 != 0x34) {
    FUN_180722320("Keep Bannerlord_options_types enum in sync with ManagedOptionsType");
  }
  if ((DAT_180da4cc0 - DAT_180da4cb8 & 0xfffffffffffffffc) != 0xd0) {
    vector_resize_4byte(&DAT_180da4cb8,0x34,param_3,param_4,uVar10);
  }
  uVar6 = 0;
  uVar8 = uVar6;
  do {
    uVar9 = (**(code **)(DAT_180d9d970 + 0x168))(uVar6);
    uVar4 = DAT_180da4cb8;
    *(undefined4 *)(uVar8 + DAT_180da4cb8) = uVar9;
    lVar2 = DAT_180da4d60;
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
    uVar8 = uVar8 + 4;
  } while ((int)uVar5 < 0x34);
  if ((DAT_180da4d88 != '\0') && (DAT_180da4d60 != 0)) {
    if ((DAT_180da11d4 == 1) && (DAT_180da1250 != 0)) {
      (**(code **)(DAT_180d9d970 + 0x158))();
    }
    uVar4 = DAT_180da4cb8;
    if ((int)*(float *)(DAT_180da4cb8 + 0x20) < 1) {
      lVar1 = *(longlong *)(lVar2 + 0x18);
      lVar7 = *(longlong *)(lVar1 + 0x5b0);
      if (lVar7 != 0) {
        uVar10 = *(undefined8 *)(lVar1 + 0x5d0);
        lVar7 = lVar7 + 0x1bb0;
        iVar3 = _Mtx_lock(lVar7);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
        FUN_180369430(uVar10);
        iVar3 = _Mtx_unlock(lVar7);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
      }
      lVar2 = *(longlong *)(lVar2 + 0x18);
      uVar4 = (ulonglong)*(uint *)(lVar2 + 0x5628);
      LOCK();
      *(undefined4 *)(lVar2 + 0x5628) = 0;
      UNLOCK();
    }
  }
  return uVar4;
}



/* FUN_180722320 @ 0x180722320 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_1058 [32];
  undefined8 local_1038;
  undefined8 *local_1030;
  undefined1 local_1028 [4096];
  ulonglong local_28;
  undefined8 uStack_18;
  
  uStack_18 = 0x180722340;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1058;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_1038 = 0;
  local_1030 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_1028,0x1000,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 8))((longlong *)*DAT_180d9d998,local_1028,0);
  return;
}



