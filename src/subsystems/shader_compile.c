/* Subsystem: shader_compile — grouped by name-prefix + call-graph affinity. */

/* find_shader_warn @ 0x1800a8df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 find_shader_warn(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  uVar1 = DAT_180d91db8;
  local_90 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  local_88 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_68 = (undefined4)lVar2;
    strcpy_s(local_60,0x40,param_3);
  }
  resource_find_shader_warn(uVar1,param_2,&local_78,1);
  return param_2;
}



/* shader_load_source_file @ 0x1800b0da0 */

void * shader_load_source_file(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 *param_5,undefined4 *param_6)

{
  size_t _Size;
  FILE *_File;
  longlong _Offset;
  size_t _Count;
  void *_Dst;
  undefined1 *puVar1;
  void *pvVar2;
  undefined8 local_50;
  FILE *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  pvVar2 = (void *)0x0;
  local_38 = rglVarString::vftable;
  local_20 = 0;
  local_30 = (undefined1 *)0x0;
  local_28 = 0;
  FUN_180723470(&local_38,"$BASE/Shaders/Sources/%s",param_3,param_4,0xfffffffffffffffe);
  puVar1 = &DAT_180a6d643;
  if (local_30 != (undefined1 *)0x0) {
    puVar1 = local_30;
  }
  local_50 = 0;
  local_40 = 0;
  FUN_180729d70(&local_50,puVar1,&DAT_180ae4190);
  _File = local_48;
  if (local_48 == (FILE *)0x0) {
    pvVar2 = (void *)0x80004005;
  }
  else {
    puVar1 = &DAT_180a6d643;
    if (local_30 != (undefined1 *)0x0) {
      puVar1 = local_30;
    }
    log_message_default(DAT_180d91db0,"Input file name: %s\n",puVar1);
    _Offset = _ftelli64(_File);
    _fseeki64(_File,0,2);
    _Count = _ftelli64(_File);
    _fseeki64(_File,_Offset,0);
    _Size = _Count + 1;
    _Dst = pvVar2;
    if (_Size != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,3);
    }
    memset(_Dst,0,_Size);
    fread(_Dst,1,_Count,_File);
    *param_5 = _Dst;
    *param_6 = (int)_Count;
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_48 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_38 = rglVarString::vftable;
  if (local_30 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return pvVar2;
}



/* free_shader_source_buffer @ 0x1800b0f70 */

undefined8 free_shader_source_buffer(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return 0;
}



/* shader_get_profile_name @ 0x1800b0f90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800b1ea4) */
/* WARNING: Removing unreachable block (ram,0x0001800b1eb8) */
/* WARNING: Removing unreachable block (ram,0x0001800b1b04) */
/* WARNING: Removing unreachable block (ram,0x0001800b1d0b) */
/* WARNING: Removing unreachable block (ram,0x0001800b1e1b) */
/* WARNING: Removing unreachable block (ram,0x0001800b1f18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
shader_get_profile_name(undefined4 param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
             undefined8 param_5,undefined8 param_6,uint *param_7,undefined8 param_8,int param_9,
             longlong param_10,undefined8 param_11)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char (*pacVar4) [8];
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  void *pvVar12;
  undefined1 *puVar13;
  char *pcVar14;
  void *_Src;
  LPCSTR lpCaption;
  undefined8 in_RCX;
  undefined1 *puVar15;
  char *pcVar16;
  LPCSTR pCVar17;
  undefined ***pppuVar18;
  uint *puVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auStackY_26f8 [32];
  undefined **local_2688;
  char *local_2680;
  uint local_2678;
  undefined8 local_2670;
  longlong *local_2668;
  undefined8 local_2660;
  undefined **local_2658;
  longlong local_2650;
  undefined4 local_2648;
  undefined8 local_2640;
  undefined **local_2638;
  LPCSTR local_2630;
  int local_2628;
  ulonglong local_2620;
  undefined **local_2618;
  char (*local_2610) [8];
  uint local_2608;
  ulonglong local_2600;
  uint *local_25f8;
  undefined **local_25f0;
  undefined1 *local_25e8;
  int local_25e0;
  ulonglong local_25d8;
  int local_25d0;
  longlong local_25c8;
  undefined **local_25c0;
  longlong local_25b8;
  longlong local_25b0;
  longlong local_25a8;
  undefined8 local_2590;
  undefined1 local_2588 [16];
  longlong local_2578 [162];
  char local_2068 [16];
  undefined **local_2058 [1024];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1800b0faf;
  local_2590 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_26f8;
  local_25f8 = param_7;
  local_25d0 = param_9;
  local_25b8 = param_10;
  local_2658 = rglVarString::vftable;
  local_2640 = 0;
  local_2650 = 0;
  local_2648 = 0;
  local_2660 = param_3;
  local_25c8 = param_2;
  switch(param_9) {
  case 0:
    pcVar14 = "vs_5_0";
    break;
  case 1:
    pcVar14 = "ps_5_0";
    break;
  case 2:
    pcVar14 = "ds_5_0";
    break;
  case 3:
    pcVar14 = "hs_5_0";
    break;
  case 4:
    pcVar14 = "cs_5_0";
    break;
  case 5:
    pcVar14 = "gs_5_0";
    break;
  default:
    goto switchD_1800b1072_default;
  }
  param_1 = (*(code *)rglVarString::vftable[2])(&local_2658,pcVar14);
switchD_1800b1072_default:
  if (DAT_180d8dcd0 == '\0') {
    uVar20 = 0;
    if (((param_9 - 2U & 0xfffffffc) == 0) && (param_9 != 4)) {
      uVar20 = 3;
    }
    param_1 = log_message_masked(DAT_180d91db0,0,0x100000000,uVar20);
  }
  if (*(char *)(DAT_180d95e90 + 0x309) != '\0') {
    puVar10 = (undefined1 *)shader_compile_platform(in_RCX,param_2,local_2660,param_4);
    goto LAB_1800b1f6b;
  }
  render_build_shader_macros(param_1,&local_25b0,param_10,param_11);
  memset(local_2578,0,0x510);
  lVar11 = (local_25a8 - local_25b0) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_25a8 - local_25b0),8);
  lVar24 = lVar11 >> 6;
  lVar11 = lVar11 >> 0x3f;
  uVar21 = 0;
  if (lVar24 != lVar11) {
    do {
      puVar10 = *(undefined1 **)(uVar21 * 0x78 + 8 + local_25b0);
      puVar13 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar13 = puVar10;
      }
      local_2578[uVar21 * 2] = (longlong)puVar13;
      puVar10 = *(undefined1 **)(uVar21 * 0x78 + 0x60 + local_25b0);
      puVar13 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar13 = puVar10;
      }
      local_2578[uVar21 * 2 + 1] = (longlong)puVar13;
      uVar21 = (ulonglong)((int)uVar21 + 1);
    } while (uVar21 < (ulonglong)(lVar24 - lVar11));
  }
  bVar1 = false;
  local_2668 = (longlong *)0x0;
  lVar11 = path_expand_base(local_2058,param_2);
  local_2638 = rglVarString::vftable;
  local_2620 = 0;
  local_2630 = (LPCSTR)0x0;
  local_2628 = 0;
  iVar7 = *(int *)(lVar11 + 0x10);
  if (iVar7 == 0) {
LAB_1800b1338:
    if ((*(longlong *)(lVar11 + 8) != 0) && (local_2628 = 0, local_2630 != (LPCSTR)0x0)) {
      *local_2630 = '\0';
    }
  }
  else {
    iVar5 = iVar7 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_2630 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,
                                       CONCAT71((uint7)(uint3)((uint)iVar7 >> 8),0x13));
    *local_2630 = '\0';
    uVar6 = FUN_18074b310(local_2630);
    local_2620 = CONCAT44(local_2620._4_4_,uVar6);
    if (*(int *)(lVar11 + 0x10) < 1) goto LAB_1800b1338;
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar11 + 8);
    }
    memcpy(local_2630,puVar10,(longlong)(*(int *)(lVar11 + 0x10) + 1));
    local_2628 = *(int *)(lVar11 + 0x10);
  }
  local_2058[0] = rglString_base::vftable;
  do {
    puVar10 = (undefined1 *)0x0;
    memset(local_2058,0,0x2000);
    pCVar17 = "";
    if (local_2630 != (LPCSTR)0x0) {
      pCVar17 = local_2630;
    }
    MultiByteToWideChar(0,0,pCVar17,local_2628,(LPWSTR)local_2058,local_2628);
    iVar7 = *(int *)(*DAT_180d91cf0 + 0x938);
    if (param_10 != 0) {
      iVar7 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(param_10 + 0xa8) + 0x88) + 8) + 4);
    }
    local_25c0 = MultiModuleIncludeFixer::vftable;
    pppuVar18 = &local_25c0;
    if (*(int *)(*DAT_180d91cf0 + 0x938) == iVar7) {
      pppuVar18 = (undefined ***)0x1;
    }
    iVar7 = D3DCompileFromFile(local_2058,local_2578,pppuVar18,local_2660);
    if (-1 < iVar7) {
      uVar9 = (**(code **)(_DAT_00000000 + 0x20))();
      if (uVar9 != 0) {
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar9,3);
      }
      pvVar12 = (void *)(**(code **)(_DAT_00000000 + 0x18))();
      memcpy(puVar10,pvVar12,(ulonglong)uVar9);
      if (local_2668 != (longlong *)0x0) {
        (**(code **)(*local_2668 + 0x10))();
        local_2668 = (longlong *)0x0;
      }
      *local_25f8 = uVar9;
LAB_1800b1f3c:
      local_2638 = rglVarString::vftable;
      if (local_2630 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_2630 = (LPCSTR)0x0;
      local_2620 = local_2620 & 0xffffffff00000000;
      local_2638 = rglString_base::vftable;
      clear_shader_macro_vector(&local_25b0);
      goto LAB_1800b1f6b;
    }
    if (local_2668 == (longlong *)0x0) {
      *local_25f8 = 0;
      goto LAB_1800b1f3c;
    }
    pvVar12 = (void *)(**(code **)(*local_2668 + 0x18))();
    local_25f0 = rglVarString::vftable;
    local_25d8 = 0;
    local_25e8 = (undefined1 *)0x0;
    local_25e0 = 0;
    vsnprintf_format_buffer(local_2068,&DAT_180adebe8,param_4);
    lVar11 = -1;
    do {
      lVar24 = lVar11;
      lVar11 = lVar24 + 1;
    } while (local_2068[lVar24 + 1] != '\0');
    iVar7 = (int)(lVar24 + 1);
    puVar13 = puVar10;
    if (0 < iVar7) {
      iVar5 = (int)lVar24 + 2;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *puVar13 = 0;
      uVar21 = (ulonglong)puVar13 & 0xffffffffffc00000;
      puVar15 = puVar10;
      if (uVar21 != 0) {
        lVar11 = ((longlong)puVar13 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
        puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
        if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
          puVar15 = (undefined1 *)(ulonglong)puVar19[7];
          if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar19[7]) {
            puVar15 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
          }
        }
        else {
          uVar23 = (ulonglong)puVar19[7];
          if (uVar23 < 0x4000000) {
            uVar22 = (ulonglong)puVar19[7];
          }
          else {
            uVar22 = (ulonglong)*puVar19 << 0x10;
          }
          if (0x3ffffff < uVar23) {
            uVar23 = (ulonglong)*puVar19 << 0x10;
          }
          puVar15 = (undefined1 *)
                    (uVar23 - ((longlong)puVar13 -
                              (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                              uVar21)) % uVar22);
        }
      }
      local_25d8 = CONCAT44(local_25d8._4_4_,(int)puVar15);
      local_25e8 = puVar13;
      memcpy(puVar13,local_2068,(longlong)((int)lVar24 + 2));
      local_25e0 = iVar7;
    }
    local_2688 = rglVarString::vftable;
    local_2670 = 0;
    local_2680 = (char *)0x0;
    local_2678 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
    *pcVar14 = '\0';
    uVar3 = s_Error_compiling_shader_file____180ae41c8._12_4_;
    uVar2 = s_Error_compiling_shader_file____180ae41c8._8_4_;
    uVar6 = s_Error_compiling_shader_file____180ae41c8._4_4_;
    uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
    if (uVar21 != 0) {
      lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
      puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
      puVar10 = (undefined1 *)(ulonglong)puVar19[7];
      if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar10 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
      }
      else {
        puVar15 = puVar10;
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar15 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar10 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
        puVar10 = puVar10 + -(((longlong)pcVar14 -
                              (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                              uVar21)) % (ulonglong)puVar15);
      }
    }
    uVar9 = (uint)puVar10;
    *(undefined4 *)pcVar14 = s_Error_compiling_shader_file____180ae41c8._0_4_;
    *(undefined4 *)(pcVar14 + 4) = uVar6;
    *(undefined4 *)(pcVar14 + 8) = uVar2;
    *(undefined4 *)(pcVar14 + 0xc) = uVar3;
    uVar3 = s_Error_compiling_shader_file____180ae41c8._28_4_;
    uVar2 = s_Error_compiling_shader_file____180ae41c8._24_4_;
    uVar6 = s_Error_compiling_shader_file____180ae41c8._20_4_;
    *(undefined4 *)(pcVar14 + 0x10) = s_Error_compiling_shader_file____180ae41c8._16_4_;
    *(undefined4 *)(pcVar14 + 0x14) = uVar6;
    *(undefined4 *)(pcVar14 + 0x18) = uVar2;
    *(undefined4 *)(pcVar14 + 0x1c) = uVar3;
    pcVar14[0x20] = s_Error_compiling_shader_file____180ae41c8[0x20];
    local_2678 = 0x20;
    iVar7 = *(int *)(param_2 + 0x10);
    local_2680 = pcVar14;
    local_2670._0_4_ = uVar9;
    if (0 < iVar7) {
      uVar26 = iVar7 + 0x20;
      if ((uVar26 != 0) && (uVar9 < iVar7 + 0x21U)) {
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,iVar7 + 0x21U,0x10);
        local_2680 = pcVar14;
        local_2670._0_4_ = FUN_18074b310(pcVar14);
        iVar7 = *(int *)(param_2 + 0x10);
      }
      uVar9 = (uint)local_2670;
      memcpy(pcVar14 + 0x20,*(void **)(param_2 + 8),(longlong)(iVar7 + 1));
      local_2678 = uVar26;
    }
    uVar26 = local_2678;
    uVar25 = local_2678 + 3;
    if (uVar25 != 0) {
      uVar8 = local_2678 + 4;
      if (pcVar14 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar14 = '\0';
        uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
        local_2680 = pcVar14;
        if (uVar21 == 0) {
          uVar9 = 0;
          local_2670._0_4_ = uVar9;
        }
        else {
          lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
          puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
          uVar9 = puVar19[7];
          uVar23 = (ulonglong)uVar9;
          if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
            local_2670._0_4_ = uVar9;
            if (0x3ffffff < uVar23) {
              uVar9 = *puVar19 << 0x10;
              local_2670._0_4_ = uVar9;
            }
          }
          else {
            uVar22 = uVar23;
            if (0x3ffffff < uVar23) {
              uVar22 = (ulonglong)*puVar19 << 0x10;
            }
            if (0x3ffffff < uVar23) {
              uVar9 = *puVar19 << 0x10;
            }
            uVar9 = uVar9 - (int)(((longlong)pcVar14 -
                                  (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) *
                                   0x10000 + uVar21)) % uVar22);
            local_2670._0_4_ = uVar9;
          }
        }
      }
      else if (uVar9 < uVar8) {
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,uVar8,0x10);
        local_2680 = pcVar14;
        uVar9 = FUN_18074b310(pcVar14);
        local_2670._0_4_ = uVar9;
      }
    }
    *(undefined4 *)(pcVar14 + uVar26) = DAT_180ae4238;
    local_2678 = uVar25;
    _Src = (void *)shader_stage_get_name(local_25d0);
    uVar26 = uVar25;
    if (_Src != (void *)0x0) {
      lVar11 = -1;
      do {
        lVar24 = lVar11;
        lVar11 = lVar24 + 1;
      } while (*(char *)((longlong)_Src + lVar11) != '\0');
      if (0 < (int)lVar11) {
        uVar26 = (int)lVar11 + uVar25;
        if (uVar26 != 0) {
          uVar8 = uVar26 + 1;
          if (pcVar14 == (char *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *pcVar14 = '\0';
            uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
            local_2680 = pcVar14;
            if (uVar21 == 0) {
              local_2670._0_4_ = 0;
            }
            else {
              lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
              puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
              if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
                local_2670._0_4_ = puVar19[7];
                if (0x3ffffff < (uint)local_2670) {
                  local_2670._0_4_ = *puVar19 << 0x10;
                }
              }
              else {
                local_2670._0_4_ = puVar19[7];
                if ((uint)local_2670 < 0x4000000) {
                  uVar23 = (ulonglong)(uint)local_2670;
                }
                else {
                  uVar23 = (ulonglong)*puVar19 << 0x10;
                }
                if (0x3ffffff < (uint)local_2670) {
                  local_2670._0_4_ = *puVar19 << 0x10;
                }
                local_2670._0_4_ =
                     (uint)local_2670 -
                     (int)(((longlong)pcVar14 -
                           (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                           uVar21)) % uVar23);
              }
            }
          }
          else if (uVar9 < uVar8) {
            pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,uVar8,0x10);
            local_2680 = pcVar14;
            local_2670._0_4_ = FUN_18074b310(pcVar14);
          }
        }
        memcpy(pcVar14 + uVar25,_Src,(longlong)((int)lVar24 + 2));
        puVar13 = local_25e8;
        local_2678 = uVar26;
      }
    }
    FUN_180722b50(&local_2688,uVar26 + 1);
    *(undefined2 *)(local_2680 + local_2678) = DAT_180ae4ae0;
    uVar9 = uVar26 + 0x15;
    local_2678 = uVar26 + 1;
    FUN_180722b50(&local_2688,uVar9);
    uVar3 = s_with_input_layout__180ae4220._12_4_;
    uVar2 = s_with_input_layout__180ae4220._8_4_;
    uVar6 = s_with_input_layout__180ae4220._4_4_;
    pcVar14 = local_2680 + local_2678;
    *(undefined4 *)pcVar14 = s_with_input_layout__180ae4220._0_4_;
    *(undefined4 *)(pcVar14 + 4) = uVar6;
    *(undefined4 *)(pcVar14 + 8) = uVar2;
    *(undefined4 *)(pcVar14 + 0xc) = uVar3;
    *(undefined4 *)(pcVar14 + 0x10) = s_with_input_layout__180ae4220._16_4_;
    pcVar14[0x14] = s_with_input_layout__180ae4220[0x14];
    puVar10 = &DAT_180a6d643;
    if (puVar13 != (undefined1 *)0x0) {
      puVar10 = puVar13;
    }
    lVar11 = -1;
    do {
      lVar24 = lVar11;
      lVar11 = lVar24 + 1;
    } while (puVar10[lVar11] != '\0');
    uVar26 = uVar9;
    if (0 < (int)lVar11) {
      uVar26 = uVar9 + (int)lVar11;
      local_2678 = uVar9;
      FUN_180722b50(&local_2688,uVar26);
      memcpy(local_2680 + local_2678,puVar10,(longlong)((int)lVar24 + 2));
    }
    uVar9 = uVar26 + 1;
    local_2678 = uVar26;
    FUN_180722b50(&local_2688,uVar9);
    *(undefined2 *)(local_2680 + local_2678) = DAT_180ade7e8;
    pcVar14 = local_2680;
    local_2678 = uVar9;
    if (pvVar12 != (void *)0x0) {
      lVar11 = -1;
      do {
        lVar24 = lVar11;
        lVar11 = lVar24 + 1;
      } while (*(char *)((longlong)pvVar12 + lVar11) != '\0');
      if (0 < (int)lVar11) {
        uVar9 = uVar9 + (int)lVar11;
        FUN_180722b50(&local_2688,uVar9);
        pcVar14 = local_2680;
        memcpy(local_2680 + local_2678,pvVar12,(longlong)((int)lVar24 + 2));
        local_2678 = uVar9;
      }
    }
    param_2 = local_25c8;
    if (DAT_180d8dce0 == '\0') {
      lpCaption = (LPCSTR)rgl_string_base_c_str(local_25c8);
      pCVar17 = "";
      if (pcVar14 != (char *)0x0) {
        pCVar17 = pcVar14;
      }
      if (DAT_180d8dcc2 == '\0') {
        iVar7 = MessageBoxA((HWND)0x0,pCVar17,lpCaption,0x41015);
        switch(iVar7) {
        case 1:
          iVar7 = 0;
          break;
        default:
          iVar7 = 1;
          break;
        case 4:
          iVar7 = 2;
          break;
        case 5:
          iVar7 = 3;
          break;
        case 6:
          iVar7 = 4;
          break;
        case 7:
          iVar7 = 5;
        }
        if (iVar7 == 2) {
          bVar1 = true;
          if (local_2668 != (longlong *)0x0) {
            (**(code **)(*local_2668 + 0x10))();
            local_2668 = (longlong *)0x0;
          }
          goto LAB_1800b1d29;
        }
      }
      else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
        log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
      }
      puVar10 = (undefined1 *)0x0;
      *local_25f8 = 0;
      if (local_2668 != (longlong *)0x0) {
        (**(code **)(*local_2668 + 0x10))();
        local_2668 = (longlong *)0x0;
      }
      local_2688 = rglVarString::vftable;
      if (pcVar14 != (char *)0x0) {
        FUN_18074b280(pcVar14);
      }
      local_2680 = (char *)0x0;
      local_2670 = (ulonglong)local_2670._4_4_ << 0x20;
      local_2688 = rglString_base::vftable;
      local_25f0 = rglVarString::vftable;
      if (puVar13 != (undefined1 *)0x0) {
        FUN_18074b280(puVar13);
      }
      local_25e8 = (undefined1 *)0x0;
      local_25d8 = local_25d8 & 0xffffffff00000000;
      local_25f0 = rglString_base::vftable;
      goto LAB_1800b1f3c;
    }
    if (local_2668 != (longlong *)0x0) {
      (**(code **)(*local_2668 + 0x10))();
      local_2668 = (longlong *)0x0;
    }
    log_message_default(DAT_180d91db0,pvVar12);
    local_2618 = rglVarString::vftable;
    local_2600 = 0;
    local_2610 = (char (*) [8])0x0;
    local_2608 = 0;
    FUN_180722b50(&local_2618,7);
    param_2 = local_25c8;
    *local_2610 = s_Shader_180ae4258;
    local_2608 = 7;
    if (0 < *(int *)(local_25c8 + 0x10)) {
      uVar9 = *(int *)(local_25c8 + 0x10) + 7;
      FUN_180722b50(&local_2618,uVar9);
      memcpy(*local_2610 + local_2608,*(void **)(param_2 + 8),
             (longlong)(*(int *)(param_2 + 0x10) + 1));
      local_2608 = uVar9;
    }
    iVar7 = local_2608 + 0x16;
    FUN_180722b50(&local_2618);
    pacVar4 = local_2610;
    uVar3 = s_could_not_be_compiled_180ae4240._12_4_;
    uVar2 = s_could_not_be_compiled_180ae4240._8_4_;
    uVar6 = s_could_not_be_compiled_180ae4240._4_4_;
    pcVar16 = *local_2610 + local_2608;
    *(undefined4 *)pcVar16 = s_could_not_be_compiled_180ae4240._0_4_;
    *(undefined4 *)(pcVar16 + 4) = uVar6;
    *(undefined4 *)(pcVar16 + 8) = uVar2;
    *(undefined4 *)(pcVar16 + 0xc) = uVar3;
    *(undefined4 *)(pcVar16 + 0x10) = s_could_not_be_compiled_180ae4240._16_4_;
    *(undefined2 *)(pcVar16 + 0x14) = s_could_not_be_compiled_180ae4240._20_2_;
    pcVar16[0x16] = s_could_not_be_compiled_180ae4240[0x16];
    local_2608 = iVar7;
    if (DAT_180d8dcd0 != '\0') {
      hashmap_find_or_insert(DAT_180d95e90 + 0x10,local_2588,&local_2688);
      bVar1 = false;
      pcVar14 = local_2680;
    }
    local_2618 = rglVarString::vftable;
    if (pacVar4 != (char (*) [8])0x0) {
      FUN_18074b280(pacVar4);
    }
    local_2610 = (char (*) [8])0x0;
    local_2600 = local_2600 & 0xffffffff00000000;
    local_2618 = rglString_base::vftable;
LAB_1800b1d29:
    puVar10 = (undefined1 *)0x0;
    local_2688 = rglVarString::vftable;
    if (pcVar14 != (char *)0x0) {
      FUN_18074b280(pcVar14);
    }
    local_2680 = (char *)0x0;
    local_2670 = (ulonglong)local_2670._4_4_ << 0x20;
    local_2688 = rglString_base::vftable;
    local_25f0 = rglVarString::vftable;
    if (puVar13 != (undefined1 *)0x0) {
      FUN_18074b280(puVar13);
    }
    local_25e8 = (undefined1 *)0x0;
    local_25d8 = local_25d8 & 0xffffffff00000000;
    local_25f0 = rglString_base::vftable;
    param_10 = local_25b8;
  } while (bVar1);
  local_2638 = rglVarString::vftable;
  if (local_2630 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_2630 = (LPCSTR)0x0;
  local_2620 = local_2620 & 0xffffffff00000000;
  local_2638 = rglString_base::vftable;
  clear_shader_macro_vector(&local_25b0);
LAB_1800b1f6b:
  local_2658 = rglVarString::vftable;
  if (local_2650 != 0) {
    FUN_18074b280();
  }
  return puVar10;
}



/* shader_macros_cleanup @ 0x1800b1ff0 */

void shader_macros_cleanup(void)

{
  clear_shader_macro_vector();
  return;
}



/* shader_compile_platform @ 0x1800b2010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void * shader_compile_platform(longlong param_1,longlong param_2,void *param_3,undefined1 param_4,
                    undefined4 param_5,undefined8 param_6,int *param_7,undefined8 param_8,
                    undefined4 param_9,undefined8 param_10,longlong param_11)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  FILE *_File;
  int iVar5;
  undefined4 uVar6;
  BOOL BVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  LARGE_INTEGER _Src;
  LARGE_INTEGER _Str;
  char *pcVar11;
  size_t _ElementSize;
  void *pvVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  char cVar19;
  uint uVar20;
  LARGE_INTEGER LVar21;
  longlong lVar22;
  FILE *pFVar23;
  ulonglong uVar24;
  undefined1 auStack_9c8 [32];
  undefined1 local_9a8;
  undefined4 local_9a0;
  undefined4 local_998;
  undefined8 local_990;
  undefined **local_988;
  LPCSTR local_980;
  uint local_978;
  ulonglong local_970;
  char local_968;
  undefined **local_960;
  undefined1 *local_958;
  uint local_950;
  undefined8 local_948;
  char local_940;
  char local_93f;
  char local_93e;
  char local_93d;
  char local_93c;
  char local_93b;
  char local_93a;
  undefined **local_938;
  undefined1 *local_930;
  uint local_928;
  uint local_920;
  undefined4 local_91c;
  undefined **local_918;
  undefined1 *local_910;
  uint local_908;
  undefined8 local_900;
  undefined **local_8f8;
  undefined1 *local_8f0;
  int local_8e8;
  ulonglong local_8e0;
  undefined **local_8d8;
  undefined1 *local_8d0;
  int local_8c8;
  ulonglong local_8c0;
  undefined **local_8b8;
  longlong local_8b0;
  uint local_8a8;
  ulonglong local_8a0;
  undefined **local_898;
  void *local_890;
  int local_888;
  ulonglong local_880;
  undefined **local_878;
  LPCSTR local_870;
  undefined4 local_868;
  ulonglong local_860;
  undefined4 local_858;
  undefined4 local_854;
  undefined **local_850;
  LARGE_INTEGER local_848;
  uint local_840;
  uint local_838;
  undefined4 local_834;
  undefined **local_830;
  char (*local_828) [8];
  uint local_820;
  ulonglong local_818;
  longlong local_810;
  longlong local_808;
  void *local_7f0;
  int *local_7e8;
  HANDLE local_7e0 [2];
  undefined **local_7d0;
  undefined1 *local_7c8;
  int local_7c0;
  ulonglong local_7b8;
  undefined **local_7b0;
  undefined1 *local_7a8;
  uint local_7a0;
  undefined4 local_798;
  undefined4 local_794;
  longlong local_790;
  undefined **local_788;
  void *local_780;
  uint local_778;
  undefined4 local_770;
  undefined4 local_76c;
  undefined8 local_768;
  FILE *local_760;
  undefined1 local_758;
  undefined **local_750;
  char *local_748;
  int local_740;
  undefined4 local_738;
  undefined **local_730;
  void *local_728;
  int local_720;
  undefined4 local_718;
  LARGE_INTEGER local_710;
  longlong local_708;
  undefined8 local_700;
  FILE *local_6f8;
  undefined8 local_6e8;
  FILE *local_6e0;
  undefined1 local_6d8;
  undefined **local_6d0;
  longlong local_6c8;
  undefined4 local_6b8;
  undefined8 local_6b0;
  SHELLEXECUTEINFOA local_6a8;
  undefined **local_638;
  char *local_630;
  int local_628;
  char local_620 [264];
  undefined **local_518 [36];
  undefined **local_3f8 [36];
  undefined **local_2d8 [68];
  char local_b8 [16];
  char local_a8 [16];
  char local_98 [32];
  char local_78 [32];
  ulonglong local_58;
  
  local_6b0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_9c8;
  local_7e8 = param_7;
  local_854 = param_9;
  local_708 = param_11;
  local_858 = 0;
  local_990 = param_6;
  local_998 = param_5;
  local_9a0 = param_9;
  local_9a8 = param_4;
  local_7f0 = param_3;
  local_790 = param_2;
  render_build_shader_macros(param_1,&local_810,param_10,param_11);
  uVar9 = path_expand_base(local_2d8,param_2);
  FUN_180722d50(&local_7b0,uVar9);
  local_2d8[0] = rglString_base::vftable;
  local_878 = rglVarString::vftable;
  local_860 = 0;
  local_870 = (LPCSTR)0x0;
  local_868 = 0;
  LOCK();
  piVar1 = (int *)(param_1 + 0x121e8);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + 1;
  pcVar11 = DAT_180cff580;
  UNLOCK();
  local_93c = '\0';
  local_968 = '\0';
  local_93d = '\0';
  local_940 = '\0';
  local_93e = '\0';
  local_93f = '\0';
  local_93b = '\0';
  local_93a = '\0';
  if (DAT_180cff588 == 10) {
    iVar5 = strcmp(DAT_180cff580,"win64_dx12");
    if (iVar5 != 0) goto LAB_1800b2272;
    (*(code *)local_878[2])
              (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Win64\\dxc.exe");
    local_968 = '\x01';
LAB_1800b2288:
    local_940 = '\x01';
  }
  else {
    if (DAT_180cff588 != 0xc) {
      if (DAT_180cff588 == 0xd) {
        iVar5 = strcmp(DAT_180cff580,"scarlett_dx12");
        if (iVar5 == 0) {
          (*(code *)local_878[2])
                    (&local_878,
                     "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Scarlett\\dxc.exe");
          local_968 = '\x01';
          local_93f = '\x01';
          goto LAB_1800b228c;
        }
      }
      else if (DAT_180cff588 == 9) {
        iVar5 = strcmp(DAT_180cff580,"orbis_gnm");
        if (iVar5 == 0) {
          (*(code *)local_878[2])
                    (&local_878,
                     "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Orbis\\orbis-wave-psslc.exe"
                    );
          local_93d = '\x01';
          local_93b = '\x01';
          goto LAB_1800b228c;
        }
      }
      else if (DAT_180cff588 == 0xc) goto LAB_1800b2243;
LAB_1800b2272:
      (*(code *)local_878[2])
                (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Win64\\fxc.exe");
      local_93c = '\x01';
      goto LAB_1800b2288;
    }
    iVar5 = strcmp(DAT_180cff580,"durango_dx12");
    if (iVar5 == 0) {
      (*(code *)local_878[2])
                (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Durango\\dxc.exe");
      local_968 = '\x01';
      local_93e = '\x01';
    }
    else {
LAB_1800b2243:
      iVar5 = strcmp(pcVar11,"prospero_agc");
      if (iVar5 != 0) goto LAB_1800b2272;
      (*(code *)local_878[2])
                (&local_878,
                 "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Prospero\\prospero-wave-psslc.exe"
                );
      local_93d = '\x01';
      local_93a = '\x01';
    }
  }
LAB_1800b228c:
  CoInitializeEx((LPVOID)0x0,6);
  uVar9 = shader_target_to_name(param_9);
  FUN_180722ca0(&local_730,uVar9);
  local_988 = rglVarString::vftable;
  local_970 = 0;
  local_980 = (LPCSTR)0x0;
  local_978 = 0;
  local_918 = rglVarString::vftable;
  local_900 = 0;
  local_910 = (undefined1 *)0x0;
  local_908 = 0;
  if (local_7a0 == 0) {
LAB_1800b2371:
    if (local_7a8 != (undefined1 *)0x0) {
      local_908 = 0;
      if (local_910 != (undefined1 *)0x0) {
        *local_910 = 0;
      }
      local_900 = local_900 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_7a0 + 1;
    if ((int)(local_7a0 + 1) < 0x10) {
      iVar5 = 0x10;
    }
    local_910 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_910 = 0;
    uVar6 = FUN_18074b310(local_910);
    local_900 = CONCAT44(local_900._4_4_,uVar6);
    if (local_7a0 == 0) goto LAB_1800b2371;
    memcpy(local_910,local_7a8,(ulonglong)(local_7a0 + 1));
    local_908 = local_7a0;
    local_900 = CONCAT44(local_794,(uint)local_900);
  }
  uVar9 = FUN_1807229a0(local_518,local_790);
  FUN_180722d50(&local_750,uVar9);
  local_518[0] = rglString_base::vftable;
  local_638 = rglConstString<256>::vftable;
  local_630 = local_620;
  local_620[0] = '\0';
  local_628 = local_740;
  pcVar11 = "";
  if (local_748 != (char *)0x0) {
    pcVar11 = local_748;
  }
  strcpy_s(local_620,0x100,pcVar11);
  local_858 = 1;
  uVar13 = local_740 - 1;
  lVar10 = (longlong)(int)uVar13;
  if (-1 < (int)uVar13) {
    do {
      if (local_748[lVar10] == '.') {
        if (uVar13 != 0xffffffff) {
          local_630[uVar13] = '\0';
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (local_630[lVar10] != '\0');
          local_628 = (int)lVar10;
        }
        break;
      }
      uVar13 = uVar13 - 1;
      lVar10 = lVar10 + -1;
    } while (-1 < lVar10);
  }
  FUN_180722d50(&local_788,&local_638);
  local_858 = 0;
  local_638 = rglString_base::vftable;
  local_960 = rglVarString::vftable;
  local_948 = 0;
  local_958 = (undefined1 *)0x0;
  local_950 = 0;
  if (local_778 == 0) {
LAB_1800b2554:
    if (local_780 != (void *)0x0) {
      local_950 = 0;
      if (local_958 != (undefined1 *)0x0) {
        *local_958 = 0;
      }
      local_948 = local_948 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_778 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_958 = 0;
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
    if (local_778 == 0) goto LAB_1800b2554;
    memcpy(local_958,local_780,(ulonglong)(local_778 + 1));
    local_950 = local_778;
    local_948 = CONCAT44(local_76c,(uint)local_948);
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b25de;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b25de:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  if (0 < local_720) {
    uVar18 = uVar13 + local_720;
    if (uVar18 != 0) {
      if (local_958 == (undefined1 *)0x0) {
        iVar5 = uVar18 + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 + 1 <= (uint)local_948) goto LAB_1800b2678;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18 + 1,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2678:
    memcpy(local_958 + local_950,local_728,(longlong)(local_720 + 1));
    local_950 = uVar18;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2707;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2707:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  FUN_180722250(local_98,0x20,&DAT_180b2447c,param_5);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_98[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b27c8;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b27c8:
    memcpy(local_958 + local_950,local_98,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2858;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2858:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  FUN_180722250(local_78,0x20,&DAT_180ae4e14,param_6);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_78[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2921;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2921:
    memcpy(local_958 + local_950,local_78,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b29ae;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b29ae:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  vsnprintf_format_buffer(local_b8,&DAT_180adebe8,param_4);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_b8[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2a69;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2a69:
    memcpy(local_958 + local_950,local_b8,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2af1;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2af1:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,iVar8);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_a8[lVar22 + 1] != '\0');
  iVar8 = (int)(lVar22 + 1);
  if (0 < iVar8) {
    uVar13 = local_950 + iVar8;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2ba9;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2ba9:
    memcpy(local_958 + local_950,local_a8,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  FUN_180722a60(local_3f8,&local_7b0);
  FUN_180722d50(&local_938);
  local_3f8[0] = rglString_base::vftable;
  uVar13 = local_928 + 1;
  if (uVar13 != 0) {
    uVar18 = local_928 + 2;
    if (local_930 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_930 = 0;
    }
    else {
      if (uVar18 <= local_920) goto LAB_1800b2c5b;
      local_9a8 = 0x13;
      local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18,0x10);
    }
    local_920 = FUN_18074b310(local_930);
  }
LAB_1800b2c5b:
  *(undefined2 *)(local_930 + local_928) = DAT_180ae0560;
  local_928 = uVar13;
  if (0 < (int)local_950) {
    uVar18 = uVar13 + local_950;
    if (uVar18 != 0) {
      if (local_930 == (undefined1 *)0x0) {
        iVar8 = uVar18 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *local_930 = 0;
      }
      else {
        if (uVar18 + 1 <= local_920) goto LAB_1800b2ce2;
        local_9a8 = 0x13;
        local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18 + 1,0x10);
      }
      local_920 = FUN_18074b310(local_930);
    }
LAB_1800b2ce2:
    memcpy(local_930 + local_928,local_958,(longlong)(int)(local_950 + 1));
    local_928 = uVar18;
  }
  uVar13 = local_928 + 7;
  if (uVar13 != 0) {
    uVar18 = local_928 + 8;
    if (local_930 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_930 = 0;
    }
    else {
      if (uVar18 <= local_920) goto LAB_1800b2d5f;
      local_9a8 = 0x13;
      local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18,0x10);
    }
    local_920 = FUN_18074b310(local_930);
  }
LAB_1800b2d5f:
  *(char (*) [8])(local_930 + local_928) = s__source_180ae4410;
  local_8b8 = rglVarString::vftable;
  local_8a0 = 0;
  local_8b0 = 0;
  local_8a8 = 0;
  local_928 = uVar13;
  if (0 < *(int *)(param_11 + 0x10)) {
    puVar15 = &DAT_180a6d643;
    if (local_930 != (undefined1 *)0x0) {
      puVar15 = local_930;
    }
    _Str.QuadPart = 0;
    local_768 = 0;
    local_758 = 0;
    FUN_180729d70(&local_768,puVar15,&DAT_180ade3ac);
    if (local_968 == '\0') {
      local_7d0 = rglVarString::vftable;
      local_7b8 = 0;
      local_7c8 = (undefined1 *)0x0;
      local_7c0 = 0;
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(param_11 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(param_11 + 8);
      }
      FUN_180723470(&local_7d0,"#define HEADER_DATA %s\n",puVar15);
      pFVar23 = local_760;
      puVar15 = &DAT_180a6d643;
      if (local_7c8 != (undefined1 *)0x0) {
        puVar15 = local_7c8;
      }
      fwrite(puVar15,(longlong)local_7c0,1,local_760);
      puVar15 = &DAT_180a6d643;
      if (local_7a8 != (undefined1 *)0x0) {
        puVar15 = local_7a8;
      }
      pvVar12 = (void *)0x0;
      local_6e8 = 0;
      local_6d8 = 0;
      FUN_180729d70(&local_6e8,puVar15,&DAT_180ae4190);
      _File = local_6e0;
      lVar10 = _ftelli64(local_6e0);
      _fseeki64(_File,0,2);
      _ElementSize = _ftelli64(_File);
      _fseeki64(_File,lVar10,0);
      if (_ElementSize + 1 != 0) {
        pvVar12 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_ElementSize + 1,3);
      }
      fread(pvVar12,_ElementSize,1,_File);
      *(undefined1 *)(_ElementSize + (longlong)pvVar12) = 0;
      fwrite(pvVar12,_ElementSize,1,pFVar23);
      if (pvVar12 != (void *)0x0) {
        FUN_18074b280(pvVar12);
      }
      if (_File != (FILE *)0x0) {
        fclose(_File);
        local_6e0 = (FILE *)0x0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
        pFVar23 = local_760;
      }
      local_7d0 = rglVarString::vftable;
      if (local_7c8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_7c8 = (undefined1 *)0x0;
      local_7b8 = local_7b8 & 0xffffffff00000000;
      local_7d0 = rglString_base::vftable;
    }
    else {
      local_7e0[0] = (HANDLE)0xffffffffffffffff;
      puVar15 = &DAT_180a6d643;
      if (local_7a8 != (undefined1 *)0x0) {
        puVar15 = local_7a8;
      }
      FUN_180737e80(local_7e0,puVar15,5,0x104);
      LVar21.QuadPart = _Str.QuadPart;
      _Src.QuadPart = _Str.QuadPart;
      if (local_7e0[0] != (HANDLE)0xffffffffffffffff) {
        BVar7 = GetFileSizeEx(local_7e0[0],&local_710);
        LVar21 = local_710;
        if (BVar7 == 0) {
          LVar21.QuadPart = -1;
        }
        _Src.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(char *)(LVar21.QuadPart + 1),3);
        FUN_180738100(local_7e0,_Src.QuadPart,LVar21.QuadPart);
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_7e0[0]);
        local_7e0[0] = (HANDLE)0xffffffffffffffff;
        *(char *)(LVar21.QuadPart + _Src.QuadPart) = '\0';
      }
      lVar10 = local_708;
      pvVar4 = local_7e0[0];
      local_850 = rglVarString::vftable;
      local_838 = 0;
      local_848.QuadPart = 0;
      local_840 = 0;
      local_834 = 0;
      iVar8 = *(int *)(local_708 + 0x10) + 2 + LVar21.s.LowPart;
      if (iVar8 != 0) {
        iVar8 = iVar8 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        _Str.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *(char *)_Str = '\0';
        local_848.QuadPart = _Str.QuadPart;
        local_838 = FUN_18074b310(_Str.QuadPart);
      }
      uVar13 = 0;
      if ((char *)_Src.QuadPart != (char *)0x0) {
        lVar22 = -1;
        do {
          lVar17 = lVar22;
          lVar22 = lVar17 + 1;
        } while (*(char *)(_Src.QuadPart + lVar22) != '\0');
        uVar18 = (uint)lVar22;
        if (0 < (int)uVar18) {
          iVar8 = (int)lVar17;
          uVar13 = iVar8 + 2;
          if ((char *)_Str.QuadPart == (char *)0x0) {
            if ((int)uVar13 < 0x10) {
              uVar13 = 0x10;
            }
            _Str.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
            *(char *)_Str = '\0';
LAB_1800b2f9f:
            local_848 = _Str;
            local_838 = FUN_18074b310(_Str.QuadPart);
          }
          else if (local_838 < uVar13) {
            local_9a8 = 0x13;
            _Str.QuadPart = crash_handle_exception(DAT_180d9d9a8,_Str.QuadPart,uVar13,0x10);
            goto LAB_1800b2f9f;
          }
          memcpy((void *)_Str,(void *)_Src,(longlong)(iVar8 + 2));
          uVar13 = uVar18;
          local_840 = uVar18;
        }
      }
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar10 + 8);
      }
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (puVar15[lVar10] != '\0');
      if ((0 < (int)uVar13) &&
         (pcVar11 = strstr((char *)_Str,"#include \"terrain_header_data.rsh\""),
         pcVar11 != (char *)0x0)) {
        iVar8 = 0x22;
        iVar5 = (int)pcVar11 - local_848._0_4_;
        if (uVar13 < iVar5 + 0x22U) {
          iVar8 = uVar13 - iVar5;
        }
        uVar18 = iVar5 + iVar8;
        if (uVar18 < uVar13) {
          puVar14 = (undefined1 *)((_Str.QuadPart - iVar8) + (longlong)(int)uVar18);
          uVar16 = (ulonglong)(uVar13 - uVar18);
          do {
            *puVar14 = puVar14[iVar8];
            puVar14 = puVar14 + 1;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        uVar13 = uVar13 - iVar8;
        *(char *)((ulonglong)uVar13 + _Str.QuadPart) = '\0';
        local_840 = uVar13;
        if (lVar10 != 0) {
          uVar9 = FUN_180722ca0(&local_6d0,puVar15);
          FUN_180723cf0(&local_850,iVar5,uVar9);
          local_6d0 = rglVarString::vftable;
          if (local_6c8 != 0) {
            FUN_18074b280();
          }
          local_6c8 = 0;
          local_6b8 = 0;
          local_6d0 = rglString_base::vftable;
          _Str = local_848;
          uVar13 = local_840;
        }
      }
      if ((char *)_Src.QuadPart != (char *)0x0) {
        FUN_18074b280(_Src.QuadPart);
      }
      pFVar23 = local_760;
      LVar21.QuadPart = (LONGLONG)&DAT_180a6d643;
      if ((char *)_Str.QuadPart != (char *)0x0) {
        LVar21 = _Str;
      }
      fwrite((void *)LVar21,(longlong)(int)uVar13,1,local_760);
      local_850 = rglVarString::vftable;
      if ((char *)_Str.QuadPart != (char *)0x0) {
        FUN_18074b280(_Str.QuadPart);
      }
      local_848 = (LARGE_INTEGER)0x0;
      local_838 = 0;
      local_850 = rglString_base::vftable;
      if (pvVar4 != (HANDLE)0xffffffffffffffff) {
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_7e0[0]);
        local_7e0[0] = (HANDLE)0xffffffffffffffff;
        pFVar23 = local_760;
      }
    }
    uVar13 = local_928;
    uVar16 = (ulonglong)local_928;
    if ((local_930 != (undefined1 *)0x0) && (local_928 != 0)) {
      uVar18 = local_928 + 1;
      if (local_910 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_910 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_910 = 0;
      }
      else {
        if (uVar18 <= (uint)local_900) goto LAB_1800b33b4;
        local_9a8 = 0x13;
        local_910 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_910,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_910);
      local_900 = CONCAT44(local_900._4_4_,uVar6);
    }
LAB_1800b33b4:
    if (uVar13 != 0) {
      memcpy(local_910,local_930,uVar16);
    }
    local_908 = uVar13;
    if (local_910 != (undefined1 *)0x0) {
      local_910[uVar16] = 0;
    }
    local_900 = CONCAT44(local_91c,(uint)local_900);
    param_9 = local_854;
    if (pFVar23 != (FILE *)0x0) {
      fclose(pFVar23);
      local_760 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      param_9 = local_854;
    }
  }
  uVar16 = 0;
  if (local_93c == '\0') {
    if (local_968 == '\0') {
      if (local_93d == '\0') goto LAB_1800b4916;
      local_8f8 = rglVarString::vftable;
      local_8e0 = 0;
      local_8f0 = (undefined1 *)0x0;
      local_8e8 = 0;
      FUN_180722b50(&local_8f8,0);
      local_8e8 = 0;
      if (local_8f0 != (undefined1 *)0x0) {
        *local_8f0 = 0;
      }
      if (local_93b != '\0') {
        switch(param_9) {
        case 0:
          pcVar11 = "sce_vs_vs_orbis";
          break;
        case 1:
          pcVar11 = "sce_ps_orbis";
          break;
        case 2:
          pcVar11 = "sce_ds_vs_orbis";
          break;
        case 3:
          pcVar11 = "sce_hs_orbis";
          break;
        case 4:
          pcVar11 = "sce_cs_orbis";
          break;
        case 5:
          pcVar11 = "sce_gs_orbis";
          break;
        default:
          goto switchD_1800b4492_default;
        }
        goto LAB_1800b4526;
      }
      if (local_93a != '\0') {
        switch(param_9) {
        case 0:
          pcVar11 = "sce_vs_vs_prospero";
          break;
        case 1:
          pcVar11 = "sce_ps_prospero";
          break;
        case 2:
          pcVar11 = "sce_ds_vs_prospero";
          break;
        case 3:
          pcVar11 = "sce_hs_prospero";
          break;
        case 4:
          pcVar11 = "sce_cs_prospero";
          break;
        case 5:
          pcVar11 = "sce_gs_prospero";
          break;
        default:
          goto switchD_1800b4492_default;
        }
LAB_1800b4526:
        (*(code *)local_8f8[2])(&local_8f8,pcVar11);
      }
switchD_1800b4492_default:
      uVar18 = local_978 + 9;
      FUN_180722b50(&local_988,uVar18);
      *(undefined8 *)(local_980 + local_978) = s__profile_180ae4748._0_8_;
      *(undefined2 *)(local_980 + local_978 + 8) = s__profile_180ae4748._8_2_;
      uVar13 = uVar18;
      if (0 < local_8e8) {
        uVar13 = uVar18 + local_8e8;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        memcpy(local_980 + local_978,local_8f0,(longlong)(local_8e8 + 1));
      }
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar13 + 5);
      *(undefined4 *)(local_980 + local_978) = DAT_180ae4580;
      *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4584;
      local_978 = uVar13 + 5;
      FUN_180722b50(&local_988,uVar13 + 0xd);
      *(undefined8 *)(local_980 + local_978) = s__entry_180ae4770._0_8_;
      (local_980 + local_978)[8] = s__entry_180ae4770[8];
      local_978 = uVar13 + 0xd;
      FUN_1807235d0(&local_988,local_7f0);
      lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
               (local_808 - local_810);
      uVar13 = local_978;
      if (lVar10 >> 6 != lVar10 >> 0x3f) {
        lVar22 = 0;
        lVar10 = local_810;
        uVar24 = uVar16;
        do {
          lVar17 = lVar10 + lVar22;
          iVar8 = *(int *)(lVar17 + 0x10);
          if ((iVar8 != 0xb) || (iVar5 = strcmp(*(char **)(lVar17 + 8),"HEADER_DATA"), iVar5 != 0))
          {
            if ((iVar8 == 0xd) &&
               (iVar8 = strcmp(*(char **)(lVar17 + 8),"USE_DIRECTX11"), iVar8 == 0)) {
              FUN_180722b50(&local_988,uVar13 + 3);
              *(undefined4 *)(local_980 + local_978) = DAT_180ae4768;
              local_978 = uVar13 + 3;
              FUN_180722b50(&local_988,uVar13 + 10);
              *(char (*) [8])(local_980 + local_978) = s_USE_GNM_180ae4790;
              local_978 = uVar13 + 10;
            }
            else {
              FUN_180722b50(&local_988,uVar13 + 3);
              *(undefined4 *)(local_980 + local_978) = DAT_180ae4768;
              local_978 = uVar13 + 3;
              FUN_180723750(&local_988,uVar16 * 0x78 + local_810);
            }
            uVar13 = local_978 + 1;
            FUN_180722b50(&local_988,uVar13);
            *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
            lVar17 = local_810 + lVar22;
            lVar10 = local_810;
            local_978 = uVar13;
            if (0 < *(int *)(lVar17 + 0x68)) {
              uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
              FUN_180722b50(&local_988,uVar13);
              memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                     (longlong)(*(int *)(lVar17 + 0x68) + 1));
              lVar10 = local_810;
              local_978 = uVar13;
            }
          }
          uVar18 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar18;
          lVar22 = lVar22 + 0x78;
          uVar16 = (ulonglong)(int)uVar18;
          lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
                   (local_808 - lVar10);
        } while (uVar16 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
      }
      FUN_180722b50(&local_988,uVar13 + 8);
      *(undefined8 *)(local_980 + local_978) = DAT_180ae4780;
      (local_980 + local_978)[8] = DAT_180ae4788;
      uVar18 = uVar13 + 0xc;
      local_978 = uVar13 + 8;
      FUN_180722b50(&local_988,uVar18);
      *(undefined4 *)(local_980 + local_978) = DAT_180ae47a0;
      (local_980 + local_978)[4] = DAT_180ae47a4;
      uVar13 = uVar18;
      if (0 < (int)local_950) {
        uVar13 = uVar18 + local_950;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
      }
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar13 + 2);
      *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
      (local_980 + local_978)[2] = DAT_180ae451e;
      uVar18 = uVar13 + 3;
      local_978 = uVar13 + 2;
      FUN_180722b50(&local_988);
      *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
      local_978 = uVar18;
      if (0 < (int)local_908) {
        uVar18 = uVar18 + local_908;
        FUN_180722b50(&local_988,uVar18);
        memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
        local_978 = uVar18;
      }
      local_8f8 = rglVarString::vftable;
      if (local_8f0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_8f0 = (undefined1 *)0x0;
      local_8e0 = local_8e0 & 0xffffffff00000000;
      local_8f8 = rglString_base::vftable;
      goto LAB_1800b4916;
    }
    local_8d8 = rglVarString::vftable;
    local_8c0 = 0;
    local_8d0 = (undefined1 *)0x0;
    local_8c8 = 0;
    FUN_180722b50(&local_8d8,0);
    cVar19 = local_93f;
    local_8c8 = 0;
    if (local_8d0 != (undefined1 *)0x0) {
      *local_8d0 = 0;
    }
    if (local_93f != '\0') {
      switch(param_9) {
      case 0:
        pcVar11 = "vs_6_4";
        break;
      case 1:
        pcVar11 = "ps_6_4";
        break;
      case 2:
        pcVar11 = "ds_6_4";
        break;
      case 3:
        pcVar11 = "hs_6_4";
        break;
      case 4:
        pcVar11 = "cs_6_4";
        break;
      case 5:
        pcVar11 = "gs_6_4";
        break;
      default:
        goto switchD_1800b3c7d_default;
      }
      goto LAB_1800b3d17;
    }
    if ((local_93e != '\0') || (local_940 != '\0')) {
      switch(param_9) {
      case 0:
        pcVar11 = "vs_6_0";
        break;
      case 1:
        pcVar11 = "ps_6_0";
        break;
      case 2:
        pcVar11 = "ds_6_0";
        break;
      case 3:
        pcVar11 = "hs_6_0";
        break;
      case 4:
        pcVar11 = "cs_6_0";
        break;
      case 5:
        pcVar11 = "gs_6_0";
        break;
      default:
        goto switchD_1800b3c7d_default;
      }
LAB_1800b3d17:
      (*(code *)local_8d8[2])(&local_8d8,pcVar11);
    }
switchD_1800b3c7d_default:
    uVar18 = local_978 + 3;
    FUN_180722b50(&local_988,uVar18);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4588;
    uVar13 = uVar18;
    if (0 < local_8c8) {
      uVar13 = uVar18 + local_8c8;
      local_978 = uVar18;
      FUN_180722b50(&local_988,uVar13);
      memcpy(local_980 + local_978,local_8d0,(longlong)(local_8c8 + 1));
    }
    local_978 = uVar13;
    FUN_180722b50(&local_988,uVar13 + 5);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4580;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4584;
    local_978 = uVar13 + 5;
    FUN_180722b50(&local_988,uVar13 + 9);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae45a4;
    (local_980 + local_978)[4] = DAT_180ae45a8;
    local_978 = uVar13 + 9;
    FUN_1807235d0(&local_988,local_7f0);
    uVar13 = local_978;
    uVar18 = local_978 + 0x10;
    FUN_180722b50(&local_988,uVar18);
    uVar3 = s__res_may_alias_180ae4590._12_4_;
    uVar2 = s__res_may_alias_180ae4590._8_4_;
    uVar6 = s__res_may_alias_180ae4590._4_4_;
    pcVar11 = local_980 + local_978;
    *(undefined4 *)pcVar11 = s__res_may_alias_180ae4590._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar6;
    *(undefined4 *)(pcVar11 + 8) = uVar2;
    *(undefined4 *)(pcVar11 + 0xc) = uVar3;
    pcVar11[0x10] = s__res_may_alias_180ae4590[0x10];
    uVar20 = uVar13 + 0x21;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar20);
    uVar3 = s__Qstrip_reflect_180ae45b8._12_4_;
    uVar2 = s__Qstrip_reflect_180ae45b8._8_4_;
    uVar6 = s__Qstrip_reflect_180ae45b8._4_4_;
    pcVar11 = local_980 + local_978;
    *(undefined4 *)pcVar11 = s__Qstrip_reflect_180ae45b8._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar6;
    *(undefined4 *)(pcVar11 + 8) = uVar2;
    *(undefined4 *)(pcVar11 + 0xc) = uVar3;
    *(undefined2 *)(pcVar11 + 0x10) = s__Qstrip_reflect_180ae45b8._16_2_;
    uVar13 = uVar13 + 0x25;
    local_978 = uVar20;
    FUN_180722b50(&local_988,uVar13);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae45ac;
    (local_980 + local_978)[4] = DAT_180ae45b0;
    lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
             (local_808 - local_810);
    local_978 = uVar13;
    if (lVar10 >> 6 != lVar10 >> 0x3f) {
      lVar22 = 0;
      lVar10 = local_810;
      uVar24 = uVar16;
      do {
        iVar8 = *(int *)(lVar10 + 0x10 + lVar22);
        if ((iVar8 != 0xb) ||
           (iVar5 = strcmp(*(char **)(lVar10 + 8 + lVar22),"HEADER_DATA"), iVar5 != 0)) {
          if ((iVar8 == 0xd) &&
             (iVar5 = strcmp(*(char **)(lVar10 + 8 + lVar22),"USE_DIRECTX11"), iVar5 == 0)) {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180722b50(&local_988,uVar13 + 0x11);
            pcVar11 = local_980 + local_978;
            *(undefined8 *)pcVar11 = s_USE_DIRECTX12_180ae4628._0_8_;
            *(undefined4 *)(pcVar11 + 8) = s_USE_DIRECTX12_180ae4628._8_4_;
            *(undefined2 *)(pcVar11 + 0xc) = s_USE_DIRECTX12_180ae4628._12_2_;
            local_978 = uVar13 + 0x11;
          }
          else if ((iVar8 == 0xe) &&
                  (iVar8 = strcmp(*(char **)(lVar10 + 8 + lVar22),"SHADER_MODEL_5"), iVar8 == 0)) {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180722b50(&local_988,uVar13 + 0x12);
            pcVar11 = local_980 + local_978;
            *(undefined8 *)pcVar11 = s_SHADER_MODEL_6_180ae4aa8._0_8_;
            *(undefined4 *)(pcVar11 + 8) = s_SHADER_MODEL_6_180ae4aa8._8_4_;
            *(undefined2 *)(pcVar11 + 0xc) = s_SHADER_MODEL_6_180ae4aa8._12_2_;
            pcVar11[0xe] = s_SHADER_MODEL_6_180ae4aa8[0xe];
            local_978 = uVar13 + 0x12;
          }
          else {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180723750(&local_988,uVar16 * 0x78 + local_810);
          }
          uVar13 = local_978 + 1;
          FUN_180722b50(&local_988,uVar13);
          *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
          lVar17 = local_810 + lVar22;
          lVar10 = local_810;
          local_978 = uVar13;
          if (0 < *(int *)(lVar17 + 0x68)) {
            uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
            FUN_180722b50(&local_988,uVar13);
            memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                   (longlong)(*(int *)(lVar17 + 0x68) + 1));
            lVar10 = local_810;
            local_978 = uVar13;
          }
        }
        uVar18 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar18;
        lVar22 = lVar22 + 0x78;
        uVar16 = (ulonglong)(int)uVar18;
        lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
                 (local_808 - lVar10);
        cVar19 = local_93f;
      } while (uVar16 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
    }
    if (local_93e == '\0') {
      if (cVar19 != '\0') {
        uVar13 = uVar13 + 0x3b;
        FUN_180722b50(&local_988,uVar13);
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._8_8_;
        pcVar11 = local_980 + local_978;
        *(undefined8 *)pcVar11 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._0_8_;
        *(undefined8 *)(pcVar11 + 8) = uVar9;
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._24_8_;
        *(undefined8 *)(pcVar11 + 0x10) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._16_8_;
        *(undefined8 *)(pcVar11 + 0x18) = uVar9;
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._40_8_;
        *(undefined8 *)(pcVar11 + 0x20) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._32_8_;
        *(undefined8 *)(pcVar11 + 0x28) = uVar9;
        *(undefined8 *)(pcVar11 + 0x30) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._48_8_;
        *(undefined4 *)(pcVar11 + 0x38) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._56_4_;
        local_978 = uVar13;
      }
    }
    else {
      uVar13 = uVar13 + 0x3a;
      FUN_180722b50(&local_988,uVar13);
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._8_8_;
      pcVar11 = local_980 + local_978;
      *(undefined8 *)pcVar11 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._0_8_;
      *(undefined8 *)(pcVar11 + 8) = uVar9;
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._24_8_;
      *(undefined8 *)(pcVar11 + 0x10) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._16_8_;
      *(undefined8 *)(pcVar11 + 0x18) = uVar9;
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._40_8_;
      *(undefined8 *)(pcVar11 + 0x20) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._32_8_;
      *(undefined8 *)(pcVar11 + 0x28) = uVar9;
      *(undefined8 *)(pcVar11 + 0x30) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._48_8_;
      *(undefined2 *)(pcVar11 + 0x38) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._56_2_;
      pcVar11[0x3a] = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8[0x3a];
      local_978 = uVar13;
    }
    uVar13 = uVar13 + 5;
    FUN_180722b50(&local_988,uVar13);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4638;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae463c;
    uVar18 = uVar13;
    if (0 < (int)local_950) {
      uVar18 = uVar13 + local_950;
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar18);
      memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
    }
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar18 + 2);
    *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
    (local_980 + local_978)[2] = DAT_180ae451e;
    uVar20 = local_8a8 + 5;
    local_978 = uVar18 + 2;
    FUN_180722b50(&local_8b8,uVar20);
    *(undefined4 *)((ulonglong)local_8a8 + local_8b0) = DAT_180ade488;
    *(undefined2 *)((undefined4 *)((ulonglong)local_8a8 + local_8b0) + 1) = DAT_180ade48c;
    uVar13 = uVar20;
    if (0 < (int)local_950) {
      uVar13 = uVar20 + local_950;
      local_8a8 = uVar20;
      FUN_180722b50(&local_8b8,uVar13);
      memcpy((void *)((ulonglong)local_8a8 + local_8b0),local_958,(longlong)(int)(local_950 + 1));
    }
    local_8a8 = uVar13;
    FUN_180722b50(&local_8b8,uVar13 + 8);
    uVar18 = local_978;
    *(undefined8 *)((ulonglong)local_8a8 + local_8b0) = s__log_txt_180ae4508._0_8_;
    ((char *)((ulonglong)local_8a8 + local_8b0))[8] = s__log_txt_180ae4508[8];
    uVar20 = local_978 + 5;
    local_8a8 = uVar13 + 8;
    FUN_180722b50(&local_988,uVar20);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4690;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4694;
    uVar18 = uVar18 + 10;
    local_978 = uVar20;
    FUN_180722b50(&local_988,uVar18);
    *(undefined4 *)(local_980 + local_978) = DAT_180ade488;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ade48c;
    uVar13 = uVar18;
    if (0 < (int)local_950) {
      uVar13 = uVar18 + local_950;
      local_978 = uVar18;
      FUN_180722b50(&local_988,uVar13);
      memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
    }
    local_978 = uVar13;
    FUN_180722b50(&local_988,uVar13 + 8);
    *(undefined8 *)(local_980 + local_978) = s__log_txt_180ae4508._0_8_;
    (local_980 + local_978)[8] = s__log_txt_180ae4508[8];
    uVar18 = uVar13 + 9;
    local_978 = uVar13 + 8;
    FUN_180722b50(&local_988);
    *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
    local_978 = uVar18;
    if (0 < (int)local_908) {
      uVar18 = uVar18 + local_908;
      FUN_180722b50(&local_988,uVar18);
      memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
      local_978 = uVar18;
    }
    local_8d8 = rglVarString::vftable;
    if (local_8d0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_8d0 = (undefined1 *)0x0;
    local_8c0 = local_8c0 & 0xffffffff00000000;
    local_8d8 = rglString_base::vftable;
    goto LAB_1800b4916;
  }
  local_898 = rglVarString::vftable;
  local_880 = 0;
  local_890 = (void *)0x0;
  local_888 = 0;
  switch(param_9) {
  case 0:
    pcVar11 = "vs_5_0";
    break;
  case 1:
    pcVar11 = "ps_5_0";
    break;
  case 2:
    pcVar11 = "ds_5_0";
    break;
  case 3:
    pcVar11 = "hs_5_0";
    break;
  case 4:
    pcVar11 = "cs_5_0";
    break;
  case 5:
    pcVar11 = "gs_5_0";
    break;
  default:
    goto switchD_1800b3454_default;
  }
  (*(code *)rglVarString::vftable[2])(&local_898,pcVar11);
switchD_1800b3454_default:
  uVar13 = local_978 + 3;
  if (uVar13 != 0) {
    uVar18 = local_978 + 4;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar18 <= (uint)local_970) goto LAB_1800b3507;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b3507:
  *(undefined4 *)(local_980 + local_978) = DAT_180ae449c;
  local_978 = uVar13;
  if (0 < local_888) {
    uVar18 = uVar13 + local_888;
    if (uVar18 != 0) {
      if (local_980 == (LPCSTR)0x0) {
        iVar8 = uVar18 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *local_980 = '\0';
      }
      else {
        if (uVar18 + 1 <= (uint)local_970) goto LAB_1800b3594;
        local_9a8 = 0x13;
        local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18 + 1,0x10);
      }
      uVar6 = FUN_18074b310(local_980);
      local_970 = CONCAT44(local_970._4_4_,uVar6);
    }
LAB_1800b3594:
    memcpy(local_980 + local_978,local_890,(longlong)(local_888 + 1));
    local_978 = uVar18;
  }
  uVar13 = local_978;
  uVar18 = local_978 + 5;
  if (uVar18 != 0) {
    uVar20 = local_978 + 6;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar20 < 0x10) {
        uVar20 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar20 <= (uint)local_970) goto LAB_1800b361b;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar20,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b361b:
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4494;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4498;
  uVar20 = uVar13 + 9;
  local_978 = uVar18;
  if (uVar20 != 0) {
    uVar13 = uVar13 + 10;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_970) goto LAB_1800b36a3;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar13,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b36a3:
  pvVar12 = local_7f0;
  *(undefined4 *)(local_980 + local_978) = DAT_180ae44b0;
  (local_980 + local_978)[4] = DAT_180ae44b4;
  lVar10 = -1;
  local_978 = uVar20;
  if (local_7f0 != (void *)0x0) {
    do {
      lVar22 = lVar10;
      lVar10 = lVar22 + 1;
    } while (*(char *)((longlong)local_7f0 + lVar10) != '\0');
    if (0 < (int)lVar10) {
      uVar13 = (int)lVar10 + uVar20;
      if (uVar13 != 0) {
        uVar18 = uVar13 + 1;
        if (local_980 == (LPCSTR)0x0) {
          if ((int)uVar18 < 0x10) {
            uVar18 = 0x10;
          }
          local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
          *local_980 = '\0';
        }
        else {
          if (uVar18 <= (uint)local_970) goto LAB_1800b3755;
          local_9a8 = 0x13;
          local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18,0x10);
        }
        uVar6 = FUN_18074b310(local_980);
        local_970 = CONCAT44(local_970._4_4_,uVar6);
      }
LAB_1800b3755:
      memcpy(local_980 + local_978,pvVar12,(longlong)((int)lVar22 + 2));
      local_978 = uVar13;
    }
  }
  uVar18 = local_978;
  uVar13 = local_978 + 0xf;
  FUN_180722b50(&local_988,uVar13);
  uVar3 = s__Qstrip_debug_180ae44a0._12_4_;
  uVar2 = s__Qstrip_debug_180ae44a0._8_4_;
  uVar6 = s__Qstrip_debug_180ae44a0._4_4_;
  pcVar11 = local_980 + local_978;
  *(undefined4 *)pcVar11 = s__Qstrip_debug_180ae44a0._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar6;
  *(undefined4 *)(pcVar11 + 8) = uVar2;
  *(undefined4 *)(pcVar11 + 0xc) = uVar3;
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar18 + 0x20);
  uVar3 = s__Qstrip_reflect_180ae44c8._12_4_;
  uVar2 = s__Qstrip_reflect_180ae44c8._8_4_;
  uVar6 = s__Qstrip_reflect_180ae44c8._4_4_;
  pcVar11 = local_980 + local_978;
  *(undefined4 *)pcVar11 = s__Qstrip_reflect_180ae44c8._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar6;
  *(undefined4 *)(pcVar11 + 8) = uVar2;
  *(undefined4 *)(pcVar11 + 0xc) = uVar3;
  *(undefined2 *)(pcVar11 + 0x10) = s__Qstrip_reflect_180ae44c8._16_2_;
  local_978 = uVar18 + 0x20;
  FUN_180722b50(&local_988,uVar18 + 0x29);
  *(undefined8 *)(local_980 + local_978) = s__nologo_180ae44b8._0_8_;
  *(undefined2 *)(local_980 + local_978 + 8) = s__nologo_180ae44b8._8_2_;
  uVar13 = uVar18 + 0x2d;
  local_978 = uVar18 + 0x29;
  FUN_180722b50(&local_988,uVar13);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae44ec;
  (local_980 + local_978)[4] = DAT_180ae44f0;
  lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
           (local_808 - local_810);
  local_978 = uVar13;
  if (lVar10 >> 6 != lVar10 >> 0x3f) {
    lVar22 = 0;
    lVar10 = local_810;
    do {
      if ((*(int *)(lVar10 + 0x10 + lVar22) != 0xb) ||
         (iVar8 = strcmp(*(char **)(lVar10 + 8 + lVar22),"HEADER_DATA"), iVar8 != 0)) {
        uVar13 = uVar13 + 4;
        FUN_180722b50(&local_988,uVar13);
        lVar10 = local_810;
        *(undefined4 *)(local_980 + local_978) = DAT_180ae44f8;
        (local_980 + local_978)[4] = DAT_180ae44fc;
        iVar8 = *(int *)(local_810 + 0x10 + lVar22);
        uVar18 = uVar13;
        if (0 < iVar8) {
          uVar18 = uVar13 + iVar8;
          local_978 = uVar13;
          FUN_180722b50(&local_988,uVar18);
          memcpy(local_980 + local_978,*(void **)(lVar10 + 8 + lVar22),
                 (longlong)(*(int *)(lVar10 + 0x10 + lVar22) + 1));
        }
        uVar13 = uVar18 + 1;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
        lVar17 = local_810 + lVar22;
        lVar10 = local_810;
        local_978 = uVar13;
        if (0 < *(int *)(lVar17 + 0x68)) {
          uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
          FUN_180722b50(&local_988,uVar13);
          memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                 (longlong)(*(int *)(lVar17 + 0x68) + 1));
          lVar10 = local_810;
          local_978 = uVar13;
        }
      }
      uVar18 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar18;
      lVar22 = lVar22 + 0x78;
      lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
               (local_808 - lVar10);
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
  }
  uVar18 = local_8a8 + 5;
  FUN_180722b50(&local_8b8,uVar18);
  *(undefined4 *)((ulonglong)local_8a8 + local_8b0) = DAT_180ade488;
  *(undefined2 *)((undefined4 *)((ulonglong)local_8a8 + local_8b0) + 1) = DAT_180ade48c;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_8a8 = uVar18;
    FUN_180722b50(&local_8b8,uVar13);
    memcpy((void *)((ulonglong)local_8a8 + local_8b0),local_958,(longlong)(int)(local_950 + 1));
  }
  local_8a8 = uVar13;
  FUN_180722b50(&local_8b8,uVar13 + 8);
  *(undefined8 *)((ulonglong)local_8a8 + local_8b0) = s__log_txt_180ae4508._0_8_;
  ((char *)((ulonglong)local_8a8 + local_8b0))[8] = s__log_txt_180ae4508[8];
  uVar18 = local_978 + 5;
  local_8a8 = uVar13 + 8;
  FUN_180722b50(&local_988,uVar18);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4500;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4504;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar13);
    memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
  }
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar13 + 2);
  *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
  (local_980 + local_978)[2] = DAT_180ae451e;
  local_978 = uVar13 + 2;
  FUN_180722b50(&local_988,uVar13 + 7);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4514;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4518;
  uVar18 = uVar13 + 0xc;
  local_978 = uVar13 + 7;
  FUN_180722b50(&local_988,uVar18);
  *(undefined4 *)(local_980 + local_978) = DAT_180ade488;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ade48c;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar13);
    memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
  }
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar13 + 8);
  *(undefined8 *)(local_980 + local_978) = s__log_txt_180ae4508._0_8_;
  (local_980 + local_978)[8] = s__log_txt_180ae4508[8];
  uVar18 = uVar13 + 9;
  local_978 = uVar13 + 8;
  FUN_180722b50(&local_988);
  *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
  local_978 = uVar18;
  if (0 < (int)local_908) {
    uVar18 = uVar18 + local_908;
    FUN_180722b50(&local_988,uVar18);
    memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
    local_978 = uVar18;
  }
  local_898 = rglVarString::vftable;
  if (local_890 != (void *)0x0) {
    FUN_18074b280();
  }
  local_890 = (void *)0x0;
  local_880 = local_880 & 0xffffffff00000000;
  local_898 = rglString_base::vftable;
LAB_1800b4916:
  pvVar12 = (void *)0x0;
  memset(&local_6a8,0,0x70);
  local_6a8.cbSize = 0x70;
  local_6a8.fMask = 0x40;
  local_6a8.hwnd = (HWND)0x0;
  local_6a8.lpVerb = "open";
  local_6a8.lpFile = "";
  if (local_870 != (LPCSTR)0x0) {
    local_6a8.lpFile = local_870;
  }
  local_6a8.lpParameters = "";
  if (local_980 != (LPCSTR)0x0) {
    local_6a8.lpParameters = local_980;
  }
  local_6a8.lpDirectory = (LPCSTR)0x0;
  local_6a8.nShow = 0;
  local_6a8.hInstApp = (HINSTANCE)0x0;
  ShellExecuteExA(&local_6a8);
  if (local_6a8.hProcess == (HANDLE)0x0) {
    FUN_180729900(&local_938);
    *local_7e8 = 0;
  }
  else {
    WaitForSingleObject(local_6a8.hProcess,0xffffffff);
    CloseHandle(local_6a8.hProcess);
    FUN_180729900(&local_938);
    uVar13 = local_950 + 2;
    FUN_180722b50(&local_960,uVar13);
    *(undefined2 *)(local_958 + local_950) = DAT_180ae451c;
    *(CHAR *)((longlong)(local_958 + local_950) + 2) = DAT_180ae451e;
    local_700 = 0;
    local_6f8 = (FILE *)0x0;
    puVar15 = &DAT_180a6d643;
    if (local_958 != (undefined1 *)0x0) {
      puVar15 = local_958;
    }
    local_950 = uVar13;
    FUN_180729d70(&local_700,puVar15,&DAT_180ae4190);
    pFVar23 = local_6f8;
    if (local_6f8 == (FILE *)0x0) {
      if (DAT_180d8dce0 != '\0') {
        local_830 = rglVarString::vftable;
        local_818 = 0;
        local_828 = (char (*) [8])0x0;
        local_820 = 0;
        FUN_180722b50(&local_830,7);
        lVar10 = local_790;
        *local_828 = s_Shader_180ae4258;
        local_820 = 7;
        if (0 < *(int *)(local_790 + 0x10)) {
          uVar13 = *(int *)(local_790 + 0x10) + 7;
          FUN_180722b50(&local_830,uVar13);
          memcpy(*local_828 + local_820,*(void **)(lVar10 + 8),
                 (longlong)(*(int *)(lVar10 + 0x10) + 1));
          local_820 = uVar13;
        }
        iVar8 = local_820 + 0x16;
        FUN_180722b50(&local_830,iVar8);
        uVar3 = s_could_not_be_compiled_180ae4240._12_4_;
        uVar2 = s_could_not_be_compiled_180ae4240._8_4_;
        uVar6 = s_could_not_be_compiled_180ae4240._4_4_;
        pcVar11 = *local_828 + local_820;
        *(undefined4 *)pcVar11 = s_could_not_be_compiled_180ae4240._0_4_;
        *(undefined4 *)(pcVar11 + 4) = uVar6;
        *(undefined4 *)(pcVar11 + 8) = uVar2;
        *(undefined4 *)(pcVar11 + 0xc) = uVar3;
        *(undefined4 *)(pcVar11 + 0x10) = s_could_not_be_compiled_180ae4240._16_4_;
        *(undefined2 *)(pcVar11 + 0x14) = s_could_not_be_compiled_180ae4240._20_2_;
        pcVar11[0x16] = s_could_not_be_compiled_180ae4240[0x16];
        local_830 = rglVarString::vftable;
        local_820 = iVar8;
        if (local_828 != (char (*) [8])0x0) {
          FUN_18074b280();
        }
        local_828 = (char (*) [8])0x0;
        local_818 = local_818 & 0xffffffff00000000;
        local_830 = rglString_base::vftable;
      }
      *local_7e8 = 0;
    }
    else {
      iVar8 = FUN_180729f20(&local_700);
      piVar1 = local_7e8;
      *local_7e8 = iVar8;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        pvVar12 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,3);
        iVar8 = *piVar1;
      }
      fread(pvVar12,(longlong)iVar8,1,pFVar23);
      fclose(pFVar23);
      local_6f8 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      FUN_180729900(&local_960);
      if (0 < (int)local_8a8) {
        FUN_180729900(&local_8b8);
      }
    }
  }
  local_8b8 = rglVarString::vftable;
  if (local_8b0 != 0) {
    FUN_18074b280();
  }
  local_8b0 = 0;
  local_8a0 = local_8a0 & 0xffffffff00000000;
  local_8b8 = rglString_base::vftable;
  local_938 = rglVarString::vftable;
  if (local_930 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_930 = (undefined1 *)0x0;
  local_920 = 0;
  local_938 = rglString_base::vftable;
  local_960 = rglVarString::vftable;
  if (local_958 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_958 = (undefined1 *)0x0;
  local_948 = local_948 & 0xffffffff00000000;
  local_960 = rglString_base::vftable;
  local_788 = rglVarString::vftable;
  if (local_780 != (void *)0x0) {
    FUN_18074b280();
  }
  local_780 = (void *)0x0;
  local_770 = 0;
  local_788 = rglString_base::vftable;
  local_750 = rglVarString::vftable;
  if (local_748 != (char *)0x0) {
    FUN_18074b280();
  }
  local_748 = (char *)0x0;
  local_738 = 0;
  local_750 = rglString_base::vftable;
  local_918 = rglVarString::vftable;
  if (local_910 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_910 = (undefined1 *)0x0;
  local_900 = local_900 & 0xffffffff00000000;
  local_918 = rglString_base::vftable;
  local_988 = rglVarString::vftable;
  if (local_980 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_980 = (LPCSTR)0x0;
  local_970 = local_970 & 0xffffffff00000000;
  local_988 = rglString_base::vftable;
  local_730 = rglVarString::vftable;
  if (local_728 != (void *)0x0) {
    FUN_18074b280();
  }
  local_728 = (void *)0x0;
  local_718 = 0;
  local_730 = rglString_base::vftable;
  local_878 = rglVarString::vftable;
  if (local_870 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_870 = (LPCSTR)0x0;
  local_860 = local_860 & 0xffffffff00000000;
  local_878 = rglString_base::vftable;
  local_7b0 = rglVarString::vftable;
  if (local_7a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_7a8 = (undefined1 *)0x0;
  local_798 = 0;
  local_7b0 = rglString_base::vftable;
  clear_shader_macro_vector(&local_810);
  return pvVar12;
}



/* clear_shader_macro_vector @ 0x1800b8380 */

void clear_shader_macro_vector(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
    shader_macro_destructor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* shader_macro_destructor @ 0x1800b86f0 */

void shader_macro_destructor(undefined8 *param_1)

{
  param_1[0xb] = rglVarString::vftable;
  if (param_1[0xc] != 0) {
    FUN_18074b280();
  }
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xb] = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  return;
}



/* shader_target_to_name @ 0x1800b89c0 */

undefined1 * shader_target_to_name(undefined4 param_1)

{
  undefined1 *puVar1;
  
  switch(param_1) {
  case 0:
    puVar1 = &DAT_180ae4ab8;
    break;
  case 1:
    puVar1 = &DAT_180ae4ac0;
    break;
  case 2:
    puVar1 = &DAT_180ae4ac4;
    break;
  case 3:
    puVar1 = &DAT_180ae4ac8;
    break;
  case 4:
    puVar1 = &DAT_180ae4acc;
    break;
  case 5:
    puVar1 = &DAT_180ae4abc;
    break;
  default:
    puVar1 = &DAT_180a6d643;
  }
  return puVar1;
}



/* shader_stage_get_name @ 0x1800b8a90 */

char * shader_stage_get_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "VERTEX_SHADER";
  case 1:
    return "PIXEL_SHADER";
  case 2:
    return "DOMAIN_SHADER";
  case 3:
    return "HULL_SHADER";
  case 4:
    return "COMPUTE_SHADER";
  case 5:
    return "GEOMETRY_SHADER";
  default:
    return "UNKNOWN";
  }
}



/* shader_resolve_stage_refs @ 0x1800bef60 */

void shader_resolve_stage_refs(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 local_res8 [8];
  longlong *local_res10;
  undefined1 local_res18 [8];
  longlong *local_res20;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined1 local_80 [8];
  longlong *local_78;
  undefined1 local_70 [8];
  longlong *local_68;
  undefined1 local_60 [8];
  longlong *local_58;
  undefined1 local_50 [8];
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  plVar4 = *(longlong **)(param_1 + 0x138);
  if (plVar4 != *(longlong **)(param_1 + 0x140)) {
    do {
      lVar1 = *plVar4;
      if (*(int *)(lVar1 + 0x1720) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_res8,lVar1 + 0x1710);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_res10 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_res10 = *(longlong **)(lVar1 + 0x1680);
        *(longlong **)(lVar1 + 0x1680) = plVar2;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1778) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_res18,lVar1 + 0x1768);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_res20 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_res20 = *(longlong **)(lVar1 + 0x1688);
        *(longlong **)(lVar1 + 0x1688) = plVar2;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x17d0) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_90,lVar1 + 0x17c0);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_88 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_88 = *(longlong **)(lVar1 + 0x1690);
        *(longlong **)(lVar1 + 0x1690) = plVar2;
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1828) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_80,lVar1 + 0x1818);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_78 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_78 = *(longlong **)(lVar1 + 0x1698);
        *(longlong **)(lVar1 + 0x1698) = plVar2;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*local_78 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1880) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_70,lVar1 + 0x1870);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_68 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_68 = *(longlong **)(lVar1 + 0x16a0);
        *(longlong **)(lVar1 + 0x16a0) = plVar2;
        if (local_68 != (longlong *)0x0) {
          (**(code **)(*local_68 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x18d8) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_60,lVar1 + 0x18c8);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_58 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_58 = *(longlong **)(lVar1 + 0x16a8);
        *(longlong **)(lVar1 + 0x16a8) = plVar2;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1930) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_50,lVar1 + 0x1920);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_48 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_48 = *(longlong **)(lVar1 + 0x16b0);
        *(longlong **)(lVar1 + 0x16b0) = plVar2;
        if (local_48 != (longlong *)0x0) {
          (**(code **)(*local_48 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(longlong **)(param_1 + 0x140));
  }
  return;
}



/* shader_collect_names @ 0x1800c0a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_collect_names(undefined8 param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = DAT_180d91db8;
  plVar7 = *(longlong **)(DAT_180d91db8 + 0x138);
  lVar8 = DAT_180d91db8;
  local_b0 = param_2;
  if (plVar7 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      local_98 = rglConstString<64>::vftable;
      local_90 = local_80;
      local_80[0] = '\0';
      local_88 = *(undefined4 *)(*plVar7 + 0x20);
      pcVar6 = *(char **)(*plVar7 + 0x18);
      pcVar5 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6;
      }
      strcpy_s(local_80,0x40,pcVar5);
      puVar4 = (undefined8 *)param_2[1];
      if (puVar4 < (undefined8 *)param_2[2]) {
        param_2[1] = (ulonglong)(puVar4 + 0xb);
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar4;
        strcpy_s((char *)puVar4[1],0x40,pcVar6);
      }
      else {
        puVar3 = (undefined8 *)*param_2;
        lVar10 = ((longlong)puVar4 - (longlong)puVar3) / 0x58;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1800c0ba9:
          puVar1 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x58,(char)param_2[3]);
          puVar4 = (undefined8 *)param_2[1];
          puVar3 = (undefined8 *)*param_2;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 != 0) goto LAB_1800c0ba9;
          puVar1 = (undefined8 *)0x0;
        }
        puVar2 = puVar1;
        if (puVar3 != puVar4) {
          lVar9 = (longlong)puVar3 - (longlong)puVar1;
          do {
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(lVar9 + 0x10 + (longlong)puVar2);
            pcVar6 = *(char **)(lVar9 + 8 + (longlong)puVar2);
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            local_b8 = puVar2;
            strcpy_s((char *)puVar2[1],0x40,pcVar5);
            puVar2 = puVar2 + 0xb;
            param_2 = local_b0;
            lVar8 = local_a8;
          } while ((undefined8 *)(lVar9 + (longlong)puVar2) != puVar4);
        }
        *puVar2 = rglString_base::vftable;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = rglConstString<64>::vftable;
        puVar2[1] = puVar2 + 3;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar2;
        strcpy_s((char *)puVar2[1],0x40,pcVar6);
        puVar4 = (undefined8 *)param_2[1];
        puVar3 = (undefined8 *)*param_2;
        if (puVar3 != puVar4) {
          do {
            (**(code **)*puVar3)(puVar3,0);
            puVar3 = puVar3 + 0xb;
          } while (puVar3 != puVar4);
          puVar3 = (undefined8 *)*param_2;
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        *param_2 = (ulonglong)puVar1;
        param_2[1] = (ulonglong)(puVar2 + 0xb);
        param_2[2] = (ulonglong)(puVar1 + lVar10 * 0xb);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar8 + 0x140));
  }
  return;
}



/* FUN_18018b7b0 @ 0x18018b7b0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_18018b7b0(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  undefined1 auStack_2a48 [32];
  undefined ***local_2a28;
  undefined **local_2a20;
  longlong local_2a18;
  undefined4 local_2a10;
  ulonglong local_2a08;
  undefined **local_2a00;
  longlong local_29f8;
  undefined4 local_29f0;
  ulonglong local_29e8;
  undefined **local_29e0;
  longlong local_29d8;
  undefined4 local_29d0;
  ulonglong local_29c8;
  undefined **local_29c0;
  longlong local_29b8;
  undefined4 local_29b0;
  ulonglong local_29a8;
  undefined **local_29a0;
  longlong local_2998;
  undefined4 local_2990;
  ulonglong local_2988;
  undefined **local_2980;
  longlong local_2978;
  undefined4 local_2970;
  undefined8 local_2968;
  longlong *local_2958;
  undefined8 local_2950;
  undefined **local_2948;
  longlong local_2940;
  undefined4 local_2930;
  undefined1 local_2928 [32];
  undefined **local_2908;
  undefined **local_2868 [2];
  int local_2858;
  undefined1 local_27d0 [32];
  undefined1 local_27b0 [760];
  undefined1 local_24b8 [32];
  undefined1 local_2498 [1408];
  undefined1 local_1f18 [1368];
  undefined **local_19c0 [19];
  undefined **local_1928;
  undefined1 local_1890 [32];
  undefined **local_1870;
  longlong local_1868;
  undefined4 local_1858;
  undefined **local_1848;
  undefined **local_17b0;
  undefined **local_1718;
  undefined **local_1680;
  undefined **local_15e8;
  undefined **local_1550;
  undefined1 local_14b8 [5264];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x18018b7c8;
  local_2950 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2a48;
  shader_resolve_base_path_e();
  shader_resolve_base_path_f();
  plVar5 = *(longlong **)(DAT_180d91db8 + 0x138);
  lVar3 = DAT_180d91db8;
  if (plVar5 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      lVar1 = *plVar5;
      if (*(char *)(lVar1 + 0x161c) != '\0') {
        local_2980 = rglVarString::vftable;
        local_2968 = 0;
        local_2978 = 0;
        local_2970 = 0;
        local_29a0 = rglVarString::vftable;
        local_2988 = 0;
        local_2998 = 0;
        local_2990 = 0;
        local_29c0 = rglVarString::vftable;
        local_29a8 = 0;
        local_29b8 = 0;
        local_29b0 = 0;
        local_29e0 = rglVarString::vftable;
        local_29c8 = 0;
        local_29d8 = 0;
        local_29d0 = 0;
        local_2a00 = rglVarString::vftable;
        local_29e8 = 0;
        local_29f8 = 0;
        local_29f0 = 0;
        local_2a20 = rglVarString::vftable;
        local_2a08 = 0;
        local_2a18 = 0;
        local_2a10 = 0;
        FUN_18018c850(&local_2948,lVar1 + 0xe8);
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar1 + 0x18) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(lVar1 + 0x18);
        }
        (*(code *)local_2948[2])(&local_2948,puVar4);
        if (0 < local_2858) {
          plVar2 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_2958,local_2868,0);
          lVar3 = *plVar2;
          if (local_2958 != (longlong *)0x0) {
            (**(code **)(*local_2958 + 0x38))();
          }
          if (lVar3 != 0) {
            FUN_18027f000(local_14b8);
            FUN_1803c5ff0(local_14b8,lVar3 + 0xe8,&local_2948);
            FUN_18027ba40(&local_2948,local_14b8);
            config_state_destruct(local_14b8);
          }
        }
        shader_resolve_base_path_a();
        shader_resolve_base_path_b();
        shader_resolve_base_path_c();
        shader_resolve_base_path_d();
        shader_resolve_base_path_g();
        shader_resolve_base_path_h();
        local_1550 = rglString_base::vftable;
        local_15e8 = rglString_base::vftable;
        local_1680 = rglString_base::vftable;
        local_1718 = rglString_base::vftable;
        local_17b0 = rglString_base::vftable;
        local_1848 = rglString_base::vftable;
        local_2a28 = &local_1870;
        local_1870 = rglVarString::vftable;
        if (local_1868 != 0) {
          FUN_18074b280();
        }
        local_1868 = 0;
        local_1858 = 0;
        local_1870 = rglString_base::vftable;
        local_2a28 = (undefined ***)local_1890;
        task_vector_destruct_all(local_1890);
        local_1928 = rglString_base::vftable;
        local_2a28 = local_19c0;
        local_19c0[0] = rglString_base::vftable;
        _eh_vector_destructor_iterator_(local_1f18,0x98,9,rgl_string_base_dtor);
        _eh_vector_destructor_iterator_(local_2498,0x58,0x10,rgl_string_base_dtor);
        local_2a28 = (undefined ***)local_24b8;
        task_vector_destruct_all(local_24b8);
        _eh_vector_destructor_iterator_(local_27b0,0x98,5,rgl_string_base_dtor);
        local_2a28 = (undefined ***)local_27d0;
        task_vector_destruct_all(local_27d0);
        local_2868[0] = rglString_base::vftable;
        local_2908 = rglString_base::vftable;
        local_2a28 = (undefined ***)local_2928;
        task_vector_destruct_all(local_2928);
        local_2948 = rglVarString::vftable;
        local_2a28 = &local_2948;
        if (local_2940 != 0) {
          FUN_18074b280();
        }
        local_2940 = 0;
        local_2930 = 0;
        local_2948 = rglString_base::vftable;
        local_2a20 = rglVarString::vftable;
        if (local_2a18 != 0) {
          FUN_18074b280();
        }
        local_2a18 = 0;
        local_2a08 = local_2a08 & 0xffffffff00000000;
        local_2a20 = rglString_base::vftable;
        local_2a00 = rglVarString::vftable;
        if (local_29f8 != 0) {
          FUN_18074b280();
        }
        local_29f8 = 0;
        local_29e8 = local_29e8 & 0xffffffff00000000;
        local_2a00 = rglString_base::vftable;
        local_29e0 = rglVarString::vftable;
        if (local_29d8 != 0) {
          FUN_18074b280();
        }
        local_29d8 = 0;
        local_29c8 = local_29c8 & 0xffffffff00000000;
        local_29e0 = rglString_base::vftable;
        local_29c0 = rglVarString::vftable;
        if (local_29b8 != 0) {
          FUN_18074b280();
        }
        local_29b8 = 0;
        local_29a8 = local_29a8 & 0xffffffff00000000;
        local_29c0 = rglString_base::vftable;
        local_29a0 = rglVarString::vftable;
        if (local_2998 != 0) {
          FUN_18074b280();
        }
        local_2998 = 0;
        local_2988 = local_2988 & 0xffffffff00000000;
        local_29a0 = rglString_base::vftable;
        local_2980 = rglVarString::vftable;
        lVar3 = DAT_180d91db8;
        if (local_2978 != 0) {
          FUN_18074b280();
          lVar3 = DAT_180d91db8;
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(longlong **)(lVar3 + 0x140));
  }
  return &DAT_180aeaf1c;
}



/* FUN_180190d20 @ 0x180190d20 */

basic_ostream<char,std::char_traits<char>_> *
FUN_180190d20(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xa8));
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0xa8;
  basic_filebuf_ctor(param_1 + 8);
  return param_1;
}



/* FUN_180192400 @ 0x180192400 */

undefined8 *
FUN_180192400(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined **local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  local_38 = rglVarString::vftable;
  local_20 = 0;
  local_30 = (undefined1 *)0x0;
  local_28 = 0;
  FUN_180722b50(&local_38,0,param_3,param_4,0,0xfffffffffffffffe);
  local_28 = 0;
  if (local_30 != (undefined1 *)0x0) {
    *local_30 = 0;
  }
  shader_compile_start();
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



/* FUN_18019d5e0 @ 0x18019d5e0 */

undefined8 *
FUN_18019d5e0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_18019d63f:
      uVar5 = 0;
      goto LAB_18019d642;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_18019d63f;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18019d642:
      if (param_4 != (longlong *)0x0) {
        FUN_18019d8c0(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar3 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      plVar3 = plVar4;
      bVar1 = *param_5 < (int)plVar3[4];
      if (*param_5 < (int)plVar3[4]) {
        plVar4 = (longlong *)plVar3[1];
      }
      else {
        plVar4 = (longlong *)*plVar3;
      }
    } while (plVar4 != (longlong *)0x0);
  }
  plVar4 = plVar3;
  if (bVar1) {
    if (plVar3 != (longlong *)param_1[1]) {
      plVar4 = (longlong *)FUN_180772390(plVar3);
      goto LAB_18019d6b3;
    }
    iVar2 = *param_5;
  }
  else {
LAB_18019d6b3:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_18019d718;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18019d718:
  *param_2 = plVar4;
  return param_2;
}



/* shader_compile_all @ 0x1801f2d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_all(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int iVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_168 [32];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_118;
  ulonglong local_110;
  undefined4 local_108;
  undefined **local_100;
  longlong local_f8;
  uint local_f0;
  ulonglong local_e8;
  undefined **local_e0;
  longlong local_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  bVar2 = false;
  local_108 = 0;
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  FUN_1801f57d0(&local_e0);
  iVar15 = local_d0 + 0x12;
  FUN_180722b50(&local_e0,iVar15);
  uVar5 = s_shader_mapping_bin_180af0270._12_4_;
  uVar4 = s_shader_mapping_bin_180af0270._8_4_;
  uVar10 = s_shader_mapping_bin_180af0270._4_4_;
  pcVar14 = (char *)((ulonglong)local_d0 + local_d8);
  *(undefined4 *)pcVar14 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar10;
  *(undefined4 *)(pcVar14 + 8) = uVar4;
  *(undefined4 *)(pcVar14 + 0xc) = uVar5;
  *(undefined2 *)(pcVar14 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  pcVar14[0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_d0 = iVar15;
  shader_get_base_path(&local_100,param_2);
  iVar15 = local_f0 + 0x1c;
  FUN_180722b50(&local_100,iVar15);
  uVar5 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar4 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar14 = (char *)((ulonglong)local_f0 + local_f8);
  *(undefined4 *)pcVar14 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar10;
  *(undefined4 *)(pcVar14 + 8) = uVar4;
  *(undefined4 *)(pcVar14 + 0xc) = uVar5;
  *(undefined8 *)(pcVar14 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar14 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar14[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_f0 = iVar15;
  cVar6 = FUN_18071fdd0(&local_100);
  cVar7 = FUN_18071fdd0(&local_e0);
  bVar3 = true;
  bVar1 = false;
  if (DAT_180d8dce0 != '\0') {
    lVar11 = get_engine_module_path(extraout_XMM0_Da,&local_128);
    bVar2 = true;
    local_108 = 1;
    pcVar14 = "";
    if (*(char **)(lVar11 + 8) != (char *)0x0) {
      pcVar14 = *(char **)(lVar11 + 8);
    }
    pcVar14 = strstr(pcVar14,"CampaignStatVisualizer");
    if (pcVar14 == (char *)0x0) goto LAB_1801f2edf;
  }
  bVar3 = false;
LAB_1801f2edf:
  if (bVar2) {
    local_108 = 0;
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  if ((bVar3) || (*(int *)(DAT_180d91d90 + 0x5b0) != 0)) {
    lVar11 = shader_get_base_path_v2();
    bVar1 = false;
    if (cVar6 != '\0') {
      lVar12 = get_file_modification_time(&local_100);
      bVar1 = lVar12 < lVar11;
    }
    if ((cVar7 != '\0') && (lVar12 = get_file_modification_time(&local_e0), lVar12 < lVar11)) {
      bVar1 = true;
    }
  }
  if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) || (!bVar1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x11;
  strcpy_s(local_80,0x40,"CompileAllShaders");
  cVar8 = name_registry_contains(DAT_180d91cf0,&local_98);
  local_98 = rglString_base::vftable;
  cVar9 = shader_cache_check_version(param_2);
  if (((bVar2) || (cVar9 == '\0')) || (cVar8 != '\0')) {
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    shader_get_base_path(&local_128,param_2);
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar14 = '\0';
    local_140 = pcVar14;
    uVar10 = FUN_18074b310(pcVar14);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *(undefined4 *)pcVar14 = s__sack_180aeefa8._0_4_;
    *(undefined2 *)(pcVar14 + 4) = s__sack_180aeefa8._4_2_;
    local_138 = 5;
    remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    cVar6 = '\0';
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  cVar8 = FUN_1801f4fc0(param_2);
  if ((bVar2) || (uVar10 = extraout_XMM0_Da_00, cVar8 == '\0')) {
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    FUN_1801f57d0(&local_128,param_2);
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar13 = 0;
    local_140 = (char *)puVar13;
    uVar10 = FUN_18074b310(puVar13);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *puVar13 = DAT_180aeefb0;
    *(undefined2 *)(puVar13 + 1) = DAT_180aeefb4;
    local_138 = 5;
    remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    local_c0 = rglVarString::vftable;
    local_a8 = 0;
    local_b8 = (undefined4 *)0x0;
    local_b0 = 0;
    puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar13 = 0;
    local_b8 = puVar13;
    uVar10 = FUN_18074b310(puVar13);
    local_a8 = CONCAT44(local_a8._4_4_,uVar10);
    *puVar13 = DAT_180aee940;
    *(undefined1 *)(puVar13 + 1) = DAT_180aee944;
    local_b0 = 4;
    remove_all_files_with_extension(&local_128,&local_c0);
    local_c0 = rglVarString::vftable;
    if (local_b8 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
    local_b8 = (undefined4 *)0x0;
    local_a8 = local_a8 & 0xffffffff00000000;
    local_c0 = rglString_base::vftable;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar14 = '\0';
    local_140 = pcVar14;
    uVar10 = FUN_18074b310(pcVar14);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *(undefined8 *)pcVar14 = s__changeset_180af02b8._0_8_;
    *(undefined2 *)(pcVar14 + 8) = s__changeset_180af02b8._8_2_;
    pcVar14[10] = s__changeset_180af02b8[10];
    local_138 = 10;
    uVar10 = remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      uVar10 = FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    cVar7 = '\0';
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      uVar10 = FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  if (((cVar6 == '\0') || (bVar1)) || (cVar7 == '\0')) {
    shader_write_mapping_file(uVar10,param_2);
  }
  local_100 = rglVarString::vftable;
  if (local_f8 != 0) {
    FUN_18074b280();
  }
  local_f8 = 0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  local_e0 = rglVarString::vftable;
  if (local_d8 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1801f3410 @ 0x1801f3410 */

void FUN_1801f3410(ulonglong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined **ppuVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined8 *puVar14;
  uint *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  ulonglong local_res8;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined **local_128;
  char *pcStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *pcStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  longlong local_c8 [3];
  undefined4 local_b0;
  undefined8 *local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined **local_88;
  char *pcStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  uVar4 = render_set_pbr_terrain_flag();
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar5 = '\0';
  local_e0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_vista_normalmap_180af1938._12_4_;
  uVar1 = s_use_vista_normalmap_180af1938._8_4_;
  uVar20 = s_use_vista_normalmap_180af1938._4_4_;
  *(undefined4 *)pcVar5 = s_use_vista_normalmap_180af1938._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_vista_normalmap_180af1938._16_4_;
  local_d8 = 0x13;
  local_d0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(uVar4,&local_e8,1);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_virtual_texturing_180af1920._12_4_;
  uVar1 = s_use_virtual_texturing_180af1920._8_4_;
  uVar20 = s_use_virtual_texturing_180af1920._4_4_;
  *(undefined4 *)pcVar5 = s_use_virtual_texturing_180af1920._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
  local_58 = 0x15;
  local_50._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar4,&local_68,1);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  pcStack_80 = (char *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar5 = '\0';
  pcStack_80 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_vista_diffuse_180af18d8._12_4_;
  uVar1 = s_use_vista_diffuse_180af18d8._8_4_;
  uVar20 = s_use_vista_diffuse_180af18d8._4_4_;
  *(undefined4 *)pcVar5 = s_use_vista_diffuse_180af18d8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_use_vista_diffuse_180af18d8._16_2_;
  local_78 = CONCAT44(local_78._4_4_,0x11);
  local_70._0_4_ = uVar3;
  local_res18 = shader_parse_flag(uVar4,&local_88,1);
  local_res18 = local_res18 | uVar7 | uVar6;
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  iVar18 = 0;
  pcStack_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  uVar6 = render_set_pbr_terrain_flag();
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = (ulonglong)local_f8._4_4_ << 0x20;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  pcStack_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_f8 = CONCAT44(local_f8._4_4_,0x1f);
  local_f0._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar6,&local_108,1);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = (ulonglong)local_118._4_4_ << 0x20;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar5 = '\0';
  pcStack_120 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_bake_terrain_color_180af1908._12_4_;
  uVar1 = s_bake_terrain_color_180af1908._8_4_;
  uVar20 = s_bake_terrain_color_180af1908._4_4_;
  *(undefined4 *)pcVar5 = s_bake_terrain_color_180af1908._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_bake_terrain_color_180af1908._16_2_;
  pcVar5[0x12] = s_bake_terrain_color_180af1908[0x12];
  local_118 = CONCAT44(local_118._4_4_,0x12);
  local_110._0_4_ = uVar3;
  uVar8 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar7 | uVar8,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_128 = (undefined **)0x0;
  pcStack_120 = (char *)0x0;
  local_118 = 0;
  local_110 = CONCAT44(local_110._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_128,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = lStack_a0 - (longlong)local_a8 >> 3;
  ppuVar10 = local_128;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = (longlong)pcStack_120 - (longlong)local_128 >> 2;
    puVar11 = local_a8;
    do {
      iVar12 = 0;
      ppuVar13 = ppuVar10;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*puVar11;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)ppuVar13);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          ppuVar10 = local_128;
          ppuVar13 = (undefined **)((longlong)ppuVar13 + 4);
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      puVar11 = puVar11 + 1;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  puVar11 = local_a8;
  iVar18 = 0;
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280();
  }
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280(puVar11);
  }
  uVar6 = render_set_pbr_terrain_flag();
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  pcStack_120 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  local_110._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar5 = '\0';
  pcStack_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_bake_terrain_height_180af18f0._12_4_;
  uVar1 = s_bake_terrain_height_180af18f0._8_4_;
  uVar20 = s_bake_terrain_height_180af18f0._4_4_;
  *(undefined4 *)pcVar5 = s_bake_terrain_height_180af18f0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_bake_terrain_height_180af18f0._16_4_;
  local_f8 = CONCAT44(local_f8._4_4_,0x13);
  local_f0._0_4_ = uVar3;
  uVar8 = shader_parse_flag(uVar6,&local_108,1);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_88 = (undefined **)0x0;
  pcStack_80 = (char *)0x0;
  local_78 = 0;
  local_70 = CONCAT44(local_70._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar7 | uVar8,&local_88,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = (longlong)pcStack_80 - (longlong)local_88 >> 3;
  puVar11 = local_a8;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = lStack_a0 - (longlong)local_a8 >> 2;
    ppuVar10 = local_88;
    do {
      iVar12 = 0;
      puVar14 = puVar11;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*ppuVar10;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)puVar14);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          puVar11 = local_a8;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      ppuVar10 = ppuVar10 + 1;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  ppuVar10 = local_88;
  uVar19 = 0;
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar6 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
  if ((uVar6 == 0) && (uVar6 = 0, *(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
    uVar6 = *(ulonglong *)(DAT_180d91d18 + 0x1438);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  uVar7 = (ulonglong)pcVar5 & 0xffffffffffc00000;
  if (uVar7 != 0) {
    lVar9 = ((longlong)pcVar5 - uVar7 >> 0x10) * 0x50 + 0x80 + uVar7;
    puVar15 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
    if ((*(byte *)((longlong)puVar15 + 0xe) & 2) == 0) {
      uVar19 = puVar15[7];
      if (0x3ffffff < uVar19) {
        uVar19 = *puVar15 << 0x10;
      }
    }
    else {
      uVar19 = puVar15[7];
      if (uVar19 < 0x4000000) {
        uVar8 = (ulonglong)uVar19;
      }
      else {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
      if (0x3ffffff < uVar19) {
        uVar19 = *puVar15 << 0x10;
      }
      uVar19 = uVar19 - (int)(((longlong)pcVar5 -
                              (((longlong)((longlong)puVar15 + (-0x80 - uVar7)) / 0x50) * 0x10000 +
                              uVar7)) % uVar8);
    }
  }
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  pcStack_120 = pcVar5;
  local_110._0_4_ = uVar19;
  uVar4 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = (undefined **)0x0;
  pcStack_100 = (char *)0x0;
  local_f8 = 0;
  local_f0 = CONCAT44(local_f0._4_4_,3);
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_res8._0_4_ = 0x200;
  vector_push_uint(&local_a8,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(&local_a8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_108,&local_a8,uVar6);
  if (local_a8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar4,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = lStack_a0 - (longlong)local_a8 >> 3;
  iVar18 = 0;
  ppuVar10 = local_108;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = (longlong)pcStack_100 - (longlong)local_108 >> 2;
    ppuVar13 = local_108;
    puVar11 = local_a8;
    do {
      iVar12 = 0;
      ppuVar10 = ppuVar13;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*puVar11;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)ppuVar13);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          ppuVar13 = (undefined **)((longlong)ppuVar13 + 4);
          ppuVar10 = local_108;
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      puVar11 = puVar11 + 1;
      ppuVar13 = ppuVar10;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  uVar6 = 0;
  if (local_a8 != (undefined8 *)0x0) {
    FUN_18074b280(local_a8);
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1438);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar7;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar5 = '\0';
  uVar2 = s_use_terrain_colormap_180af18a0._12_4_;
  uVar1 = s_use_terrain_colormap_180af18a0._8_4_;
  uVar20 = s_use_terrain_colormap_180af18a0._4_4_;
  uVar16 = (ulonglong)pcVar5 & 0xffffffffffc00000;
  uVar8 = uVar6;
  if (uVar16 != 0) {
    lVar9 = ((longlong)pcVar5 - uVar16 >> 0x10) * 0x50 + 0x80 + uVar16;
    puVar15 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
    if ((*(byte *)((longlong)puVar15 + 0xe) & 2) == 0) {
      uVar8 = (ulonglong)puVar15[7];
      if (0x3ffffff < (ulonglong)puVar15[7]) {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
    }
    else {
      uVar8 = (ulonglong)puVar15[7];
      if (uVar8 < 0x4000000) {
        uVar17 = (ulonglong)puVar15[7];
      }
      else {
        uVar17 = (ulonglong)*puVar15 << 0x10;
      }
      if (0x3ffffff < uVar8) {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
      uVar8 = uVar8 - ((longlong)pcVar5 -
                      (((longlong)((longlong)puVar15 + (-0x80 - uVar16)) / 0x50) * 0x10000 + uVar16)
                      ) % uVar17;
    }
  }
  *(undefined4 *)pcVar5 = s_use_terrain_colormap_180af18a0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_terrain_colormap_180af18a0._16_4_;
  pcVar5[0x14] = s_use_terrain_colormap_180af18a0[0x14];
  local_118 = CONCAT44(local_118._4_4_,0x14);
  pcStack_120 = pcVar5;
  local_110._0_4_ = (int)uVar8;
  uVar8 = shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  FUN_180722b50(&local_108,0x1f);
  pcVar5 = pcStack_100;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_100 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_100 + 4) = uVar20;
  *(undefined4 *)(pcStack_100 + 8) = uVar1;
  *(undefined4 *)(pcStack_100 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_100 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_100 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_100 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_100 + 0x1c) = uVar2;
  local_f8 = CONCAT44(local_f8._4_4_,0x1f);
  uVar16 = shader_parse_flag(uVar7,&local_108,1);
  local_108 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_100 = (char *)0x0;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_108 = rglString_base::vftable;
  local_128 = (undefined **)0x0;
  pcStack_120 = (char *)0x0;
  local_118 = 0;
  local_110 = CONCAT44(local_110._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar8 | uVar16,&local_128,local_c8,uVar7);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_a8,local_c8,uVar7);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar7 = (longlong)pcStack_120 - (longlong)local_128 >> 3;
  puVar11 = local_a8;
  local_res8 = uVar7;
  if (uVar7 != 0) {
    uVar8 = lStack_a0 - (longlong)local_a8 >> 2;
    ppuVar10 = local_128;
    do {
      iVar18 = 0;
      puVar14 = puVar11;
      if (uVar8 != 0) {
        do {
          local_e8 = (undefined **)*ppuVar10;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)puVar14);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar18 = iVar18 + 1;
          puVar11 = local_a8;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
          uVar7 = local_res8;
        } while ((ulonglong)(longlong)iVar18 < uVar8);
      }
      uVar19 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar19;
      ppuVar10 = ppuVar10 + 1;
    } while ((ulonglong)(longlong)(int)uVar19 < uVar7);
  }
  ppuVar10 = local_128;
  uVar6 = 0;
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1448) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1448) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1450);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1400) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1400) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1408);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1418) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1418) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1420);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  return;
}



/* shader_platform_name @ 0x1801f44e0 */

void shader_platform_name(undefined8 **param_1,longlong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 **ppuVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined8 **local_res8;
  undefined8 ***local_res10;
  undefined ***local_res18;
  undefined8 *local_res20;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined1 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 *local_68 [2];
  code *local_58;
  code *local_50;
  undefined8 local_48;
  
  puVar1 = DAT_180d95e90;
  local_48 = 0xfffffffffffffffe;
  uVar9 = 0;
  iVar2 = *(int *)(param_2 + 0x10);
  local_res8 = param_1;
  if (iVar2 == 7) {
    lVar3 = 0;
    do {
      lVar8 = lVar3 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) != "durango"[lVar3]) goto LAB_1801f4546;
      lVar3 = lVar8;
    } while (lVar8 != 8);
  }
  else {
LAB_1801f4546:
    if (iVar2 == 5) {
      lVar3 = 0;
      do {
        lVar8 = lVar3 + 1;
        if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) != "orbis"[lVar3]) goto LAB_1801f4576;
        lVar3 = lVar8;
      } while (lVar8 != 6);
    }
    else {
LAB_1801f4576:
      if ((iVar2 != 8) ||
         ((iVar2 = strcmp(*(char **)(param_2 + 8),"scarlett"), iVar2 != 0 &&
          (iVar2 = strcmp(*(char **)(param_2 + 8),"prospero"), iVar2 != 0)))) goto LAB_1801f45aa;
    }
  }
  uVar9 = 1;
LAB_1801f45aa:
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1801f9de0(puVar1);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x580,8,3);
  plVar5 = (longlong *)sndbs_temp_output_setup(uVar4,param_2);
  *puVar1 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  *(undefined1 *)(DAT_180d91cf0 + 0xe8) = 1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_res8 = local_68;
  local_res10 = (undefined8 ***)&local_98;
  local_98 = puVar1;
  local_90 = uVar9;
  FUN_180722e70(&local_88,param_2);
  local_res10 = (undefined8 ***)&local_98;
  local_res18 = (undefined ***)&local_c8;
  local_c8 = local_98;
  local_c0 = local_90;
  FUN_180722e70(&local_b8,&local_88);
  local_res18 = (undefined ***)&local_c8;
  local_58 = FUN_18021ee50;
  local_50 = FUN_18021ee10;
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
  *puVar6 = local_c8;
  *(undefined1 *)(puVar6 + 1) = local_c0;
  local_res20 = puVar6;
  FUN_180722e70(puVar6 + 2,&local_b8);
  local_res18 = &local_b8;
  local_b8 = rglVarString::vftable;
  local_68[0] = puVar6;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = 0;
  local_b8 = rglString_base::vftable;
  local_res10 = (undefined8 ***)&local_88;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  ppuVar7 = (undefined8 **)simple_task_construct(uVar4,local_68);
  if (ppuVar7 != (undefined8 **)0x0) {
    local_res8 = ppuVar7;
    (*(code *)(*ppuVar7)[5])(ppuVar7);
  }
  local_res8 = (undefined8 **)puVar1[9];
  puVar1[9] = ppuVar7;
  if (local_res8 != (undefined8 **)0x0) {
    (*(code *)(*local_res8)[7])();
  }
  *(undefined8 *)(puVar1[9] + 0x20) = 0xfffffffffffffffd;
  uVar4 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = (undefined8 **)puVar1[9];
  if (local_res8 != (undefined8 **)0x0) {
    (*(code *)(*local_res8)[5])();
  }
  thread_pool_submit_task(uVar4,&local_res8);
  return;
}



/* FUN_1801f4800 @ 0x1801f4800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801f4800(undefined8 param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  longlong lVar6;
  size_t _ElementSize;
  int *piVar7;
  char *pcVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  int iVar11;
  undefined4 *puVar12;
  PSRWLOCK pRVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_148 [32];
  void *local_128;
  undefined4 *puStack_120;
  undefined8 local_118;
  undefined2 local_110;
  undefined1 local_10e;
  undefined **local_108;
  undefined1 *local_100;
  uint local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  longlong local_e0;
  int local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  FILE *local_c0;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  PSRWLOCK local_70;
  undefined1 local_68;
  PSRWLOCK local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  ulonglong local_30;
  
  lVar15 = DAT_180d95e90;
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  shader_read_compressed_cache_package(DAT_180d95e90,param_2,0);
  if (param_2 == 0) {
    cVar1 = *(char *)(DAT_180d95e90 + 0x439);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x311);
  }
  if (cVar1 == '\0') {
    local_108 = rglVarString::vftable;
    local_f0 = 0;
    local_100 = (undefined1 *)0x0;
    local_f8 = 0;
    FUN_1801f57d0(&local_108,param_2);
    iVar11 = local_f8 + 0x12;
    FUN_180722b50(&local_108,iVar11);
    uVar5 = s_shader_mapping_bin_180af0270._12_4_;
    uVar4 = s_shader_mapping_bin_180af0270._8_4_;
    uVar3 = s_shader_mapping_bin_180af0270._4_4_;
    pcVar8 = local_100 + local_f8;
    *(undefined4 *)pcVar8 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    *(undefined2 *)(pcVar8 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    pcVar8[0x12] = s_shader_mapping_bin_180af0270[0x12];
    local_c8 = 0;
    local_c0 = (FILE *)0x0;
    puVar9 = &DAT_180a6d643;
    if (local_100 != (undefined1 *)0x0) {
      puVar9 = local_100;
    }
    local_f8 = iVar11;
    FUN_180729d70(&local_c8,puVar9,&DAT_180ae4190);
    _File = local_c0;
    if (local_c0 != (FILE *)0x0) {
      lVar6 = _ftelli64(local_c0);
      _fseeki64(_File,0,2);
      _ElementSize = _ftelli64(_File);
      _fseeki64(_File,lVar6,0);
      local_128 = (void *)0x0;
      puStack_120 = (undefined4 *)0x0;
      local_118 = 0;
      local_110 = 0;
      local_10e = 3;
      rgl_buffer_allocate(&local_128,_ElementSize);
      fread(local_128,_ElementSize,1,_File);
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = 0;
      local_d8 = 0;
      uVar2 = *(uint *)((longlong)puStack_120 + 4);
      puVar12 = (undefined4 *)((longlong)puStack_120 + 8);
      if (uVar2 != 0) {
        puStack_120 = puVar12;
        (*(code *)rglVarString::vftable[3])(&local_e8,puVar12,(ulonglong)uVar2);
        puVar12 = (undefined4 *)((longlong)puVar12 + (ulonglong)uVar2);
      }
      iVar11 = local_d8 + 8;
      puStack_120 = puVar12;
      if (param_2 == 0) {
        lVar6 = *(longlong *)(lVar15 + 0x50);
        local_a0 = (PSRWLOCK)(lVar6 + 0x368);
        local_98 = 0;
        AcquireSRWLockExclusive(local_a0);
        local_98 = 1;
        uVar10 = (_ElementSize - (longlong)iVar11) / 0x18;
        pRVar13 = local_a0;
        if (0 < (int)uVar10) {
          uVar10 = uVar10 & 0xffffffff;
          do {
            local_48 = *puVar12;
            uStack_44 = puVar12[1];
            uStack_40 = puVar12[2];
            uStack_3c = puVar12[3];
            local_38 = puVar12[4];
            iVar11 = puVar12[5];
            puVar12 = puVar12 + 6;
            puStack_120 = puVar12;
            piVar7 = (int *)FUN_180219b40(*(undefined8 *)(lVar6 + 800),&local_48);
            *piVar7 = iVar11;
            lVar14 = (ulonglong)local_38._2_1_ * 0x70 + *(longlong *)(lVar15 + 0x50);
            pRVar13 = (PSRWLOCK)(lVar14 + 0x70);
            local_58 = 0;
            local_60 = pRVar13;
            AcquireSRWLockExclusive(pRVar13);
            local_58 = 1;
            if (*(int *)(lVar14 + 0x78) < iVar11) {
              *(int *)(lVar14 + 0x78) = iVar11;
            }
            ReleaseSRWLockExclusive(pRVar13);
            uVar10 = uVar10 - 1;
            pRVar13 = local_a0;
          } while (uVar10 != 0);
        }
      }
      else {
        pRVar13 = (PSRWLOCK)(param_2 + 0x368);
        local_a8 = 0;
        local_b0 = pRVar13;
        AcquireSRWLockExclusive(pRVar13);
        local_a8 = 1;
        uVar10 = (_ElementSize - 4) / 0x24;
        if (0 < (int)uVar10) {
          uVar10 = uVar10 & 0xffffffff;
          do {
            local_90 = *puVar12;
            uStack_8c = puVar12[1];
            uStack_88 = *(undefined8 *)(puVar12 + 2);
            local_80 = puVar12[4];
            uStack_7c = puVar12[5];
            uStack_78 = puVar12[6];
            uStack_74 = puVar12[7];
            iVar11 = puVar12[8];
            puVar12 = puVar12 + 9;
            puStack_120 = puVar12;
            piVar7 = (int *)FUN_180213e10(param_2 + 0x330,&local_90);
            *piVar7 = iVar11;
            lVar15 = (ulonglong)(byte)uStack_78 * 0x70;
            pRVar13 = (PSRWLOCK)(param_2 + 0x70 + lVar15);
            local_68 = 0;
            local_70 = pRVar13;
            AcquireSRWLockExclusive(pRVar13);
            local_68 = 1;
            if (*(int *)(lVar15 + 0x78 + param_2) < iVar11) {
              *(int *)(lVar15 + 0x78 + param_2) = iVar11;
            }
            ReleaseSRWLockExclusive(pRVar13);
            uVar10 = uVar10 - 1;
            pRVar13 = local_b0;
          } while (uVar10 != 0);
        }
      }
      ReleaseSRWLockExclusive(pRVar13);
      local_e8 = rglVarString::vftable;
      if (local_e0 != 0) {
        FUN_18074b280();
      }
      local_e0 = 0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      if (((char)local_110 == '\0') && (local_128 != (void *)0x0)) {
        FUN_18074b280();
        local_128 = (void *)0x0;
        local_118 = 0;
        puStack_120 = (undefined4 *)0x0;
      }
    }
    if (local_c0 != (FILE *)0x0) {
      fclose(local_c0);
      local_c0 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    local_108 = rglVarString::vftable;
    if (local_100 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}



/* shader_cache_check_version @ 0x1801f4ca0 */

/* WARNING: Switch with 1 destination removed at 0x0001801f4ec5 : 7 cases all go to same destination
    */

bool shader_cache_check_version(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  BOOL BVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  DWORD DVar11;
  bool bVar12;
  int local_res10 [2];
  DWORD local_res18 [2];
  DWORD local_res20 [2];
  HANDLE local_70 [2];
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  undefined8 local_48;
  
  bVar12 = true;
  uVar10 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  shader_get_base_path(&local_60,param_1);
  iVar8 = local_50 + 0x1c;
  FUN_180722b50(&local_60,iVar8);
  uVar3 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar2 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar1 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar6 = local_58 + local_50;
  *(undefined4 *)pcVar6 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined8 *)(pcVar6 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar6 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar6[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_70[0] = (HANDLE)0xffffffffffffffff;
  puVar7 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar7 = local_58;
  }
  local_50 = iVar8;
  FUN_180737e80(local_70,puVar7,5,0x104);
  pvVar4 = local_70[0];
  local_res10[0] = 0;
  uVar9 = uVar10;
  if (local_70[0] != (HANDLE)0xffffffffffffffff) {
    do {
      DVar11 = 0x1000000;
      if (4 - uVar9 < 0x1000000) {
        DVar11 = (DWORD)(4 - uVar9);
      }
      local_res18[0] = 0;
      BVar5 = ReadFile(pvVar4,(LPVOID)((longlong)local_res10 + uVar9),DVar11,local_res18,
                       (LPOVERLAPPED)0x0);
    } while (((BVar5 != 0) && (local_res18[0] != 0)) && (uVar9 = uVar9 + local_res18[0], uVar9 < 4))
    ;
    do {
      DVar11 = 0x1000000;
      if (4 - uVar10 < 0x1000000) {
        DVar11 = (DWORD)(4 - uVar10);
      }
      local_res20[0] = 0;
      BVar5 = ReadFile(pvVar4,(LPVOID)((longlong)local_res10 + uVar10),DVar11,local_res20,
                       (LPOVERLAPPED)0x0);
    } while (((BVar5 != 0) && (local_res20[0] != 0)) &&
            (uVar10 = uVar10 + local_res20[0], uVar10 < 4));
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    local_70[0] = (HANDLE)0xffffffffffffffff;
    bVar12 = local_res10[0] == 0x782;
  }
  pvVar4 = local_70[0];
  if (DAT_180d8dce0 == '\0') {
    if (bVar12 != false) goto LAB_1801f4f1e;
    if (*(int *)(DAT_180d91d90 + 0x5b0) != 0) goto LAB_1801f4f85;
    if (param_1 != 0) goto LAB_1801f4f8a;
    if (DAT_180d8dcc2 == '\0') {
      MessageBoxA((HWND)0x0,
                  "Your object shader cache version is old. Deleting the shader cache. Please get the new shader cache. For information, you can look at the \'Shader System\' documentation."
                  ,"Shader cache version is old",0x41040);
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    "Shader cache version is old",
                    "Your object shader cache version is old. Deleting the shader cache. Please get the new shader cache. For information, you can look at the \'Shader System\' documentation."
                   );
    }
  }
  else {
    if (bVar12 != false) goto LAB_1801f4f1e;
LAB_1801f4f85:
    if (param_1 != 0) {
LAB_1801f4f8a:
      *(undefined1 *)(param_1 + 0x310) = 1;
      goto LAB_1801f4f1e;
    }
  }
  *(undefined1 *)(DAT_180d95e90 + 0x438) = 1;
LAB_1801f4f1e:
  if (pvVar4 != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    local_70[0] = (HANDLE)0xffffffffffffffff;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar12;
}



/* shader_write_mapping_file @ 0x1801f5300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_write_mapping_file(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  FILE *_File;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  void *pvVar12;
  int iVar13;
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined8 local_c0;
  int local_b8 [2];
  undefined **local_b0;
  void *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  FILE *local_80;
  undefined8 local_70;
  undefined **local_68;
  undefined1 *local_60;
  int local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_b8[1] = 0;
  if (*(char *)(DAT_180d91cf0 + 0x1d0) != '\0') {
    return;
  }
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  FUN_1801f57d0(&local_b0);
  uVar4 = local_a0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined1 *)0x0;
  uVar6 = 0;
  local_c8 = 0;
  if (local_a0 == 0) {
    pvVar12 = local_a8;
    puVar9 = (undefined1 *)0x0;
    if (local_a8 != (void *)0x0) {
      local_c8 = 0;
      local_c0 = 0;
      puVar9 = (undefined1 *)0x0;
    }
  }
  else {
    uVar7 = local_a0 + 1;
    uVar6 = uVar7;
    if ((int)uVar7 < 0x10) {
      uVar6 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
    *puVar9 = 0;
    local_d0 = puVar9;
    uVar6 = FUN_18074b310(puVar9);
    pvVar12 = local_a8;
    local_c0 = CONCAT44(local_c0._4_4_,uVar6);
    memcpy(puVar9,local_a8,(ulonglong)uVar7);
    local_c8 = uVar4;
    local_c0 = CONCAT44(local_98._4_4_,(undefined4)local_c0);
  }
  uVar4 = local_c8;
  iVar13 = local_c8 + 0x12;
  if (iVar13 != 0) {
    uVar7 = local_c8 + 0x13;
    if (puVar9 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar9 = 0;
    }
    else {
      if (uVar7 <= uVar6) goto LAB_1801f548a;
      local_e8 = 0x13;
      puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar7,0x10);
    }
    local_d0 = puVar9;
    uVar8 = FUN_18074b310(puVar9);
    local_c0 = CONCAT44(local_c0._4_4_,uVar8);
  }
LAB_1801f548a:
  uVar3 = s_shader_mapping_bin_180af0270._12_4_;
  uVar2 = s_shader_mapping_bin_180af0270._8_4_;
  uVar8 = s_shader_mapping_bin_180af0270._4_4_;
  uVar10 = (ulonglong)uVar4;
  pcVar1 = puVar9 + uVar10;
  *(undefined4 *)pcVar1 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar8;
  *(undefined4 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0xc) = uVar3;
  *(undefined2 *)(puVar9 + uVar10 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  puVar9[uVar10 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_c8 = iVar13;
  cVar5 = FUN_18071fdd0(&local_d8);
  puVar9 = local_d0;
  if (cVar5 == '\0') {
    FUN_1807279a0(&local_b0,1);
    puVar9 = local_d0;
    local_88 = 0;
    local_80 = (FILE *)0x0;
    puVar11 = &DAT_180a6d643;
    if (local_d0 != (undefined1 *)0x0) {
      puVar11 = local_d0;
    }
    FUN_180729d70(&local_88,puVar11,&DAT_180af043c);
    _File = local_80;
    if (local_80 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.\n");
      pvVar12 = local_a8;
    }
    else {
      local_90[0] = 0x782;
      fwrite(local_90,4,1,local_80);
      local_68 = rglConstString<32>::vftable;
      local_60 = local_50;
      local_58 = 0;
      local_50[0] = 0;
      local_b8[1] = 1;
      fixed_string_append_vformat(&local_68,&DAT_180adebe8,0x1c3ac);
      local_b8[0] = local_58;
      fwrite(local_b8,4,1,_File);
      puVar9 = &DAT_180a6d643;
      if (local_60 != (undefined1 *)0x0) {
        puVar9 = local_60;
      }
      fwrite(puVar9,1,(longlong)local_b8[0],_File);
      fclose(_File);
      local_80 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      local_b8[1] = 0;
      local_68 = rglString_base::vftable;
      puVar9 = local_d0;
      pvVar12 = local_a8;
    }
  }
  local_d8 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_d0 = (undefined1 *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_b0 = rglVarString::vftable;
  if (pvVar12 != (void *)0x0) {
    FUN_18074b280(pvVar12);
  }
  return;
}



/* shader_get_base_path @ 0x1801f5660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_get_base_path(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  if (param_2 == 0) {
    local_38 = rglConstString<16>::vftable;
    local_30 = local_20;
    local_20[0] = '\0';
    local_28 = 6;
    strcpy_s(local_20,0x10,"$BASE/");
    local_48 = 1;
    pcVar5 = "";
    if (local_30 != (char *)0x0) {
      pcVar5 = local_30;
    }
    (**(code **)(*param_1 + 0x10))(param_1,pcVar5);
    local_48 = 0;
    local_38 = rglString_base::vftable;
    lVar3 = param_1[2];
    iVar6 = (int)lVar3 + 8;
    FUN_180722b50(param_1,iVar6);
    uVar1 = *(uint *)(param_1 + 2);
    lVar2 = param_1[1];
    *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_Shaders__180af0378._0_8_;
    ((char *)((ulonglong)uVar1 + lVar2))[8] = s_Shaders__180af0378[8];
    *(int *)(param_1 + 2) = iVar6;
    iVar6 = (int)lVar3 + 0xe;
    FUN_180722b50(param_1,iVar6);
    puVar4 = (undefined4 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *puVar4 = DAT_180af0450;
    *(undefined2 *)(puVar4 + 1) = DAT_180af0454;
    *(undefined1 *)((longlong)puVar4 + 6) = DAT_180af0456;
    *(int *)(param_1 + 2) = iVar6;
    FUN_1807279a0(param_1,1);
  }
  else {
    FUN_180722f70(param_1,param_2 + 0x2d0);
  }
  return;
}



/* FUN_1801f57d0 @ 0x1801f57d0 */

void FUN_1801f57d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  if (param_2 != 0) {
    FUN_180722f70(param_1,param_2 + 0x2b0);
    return;
  }
  uVar1 = get_shaders_path(&local_30);
  varstring_move_assign(param_1,uVar1,param_3,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  iVar3 = *(int *)(param_1 + 0x10) + 0x12;
  FUN_180722b50(param_1,iVar3);
  uVar4 = s_CoreShaders_D3D11__180af0458._8_8_;
  pcVar2 = (char *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8));
  *(undefined8 *)pcVar2 = s_CoreShaders_D3D11__180af0458._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar4;
  *(undefined2 *)(pcVar2 + 0x10) = s_CoreShaders_D3D11__180af0458._16_2_;
  pcVar2[0x12] = s_CoreShaders_D3D11__180af0458[0x12];
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}



/* shader_get_platform_api_name @ 0x1801f5b10 */

char * shader_get_platform_api_name(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(int *)(param_2 + 0x10) == 7) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"durango"), iVar1 == 0)) {
    return "D3D12X";
  }
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"scarlett"), iVar1 == 0)) {
    return "D3D12XS";
  }
  if ((*(int *)(param_2 + 0x10) == 5) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"orbis"), iVar1 == 0)) {
    return "GNM";
  }
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"prospero"), iVar1 == 0)) {
    return "AGC";
  }
  if (((*(int *)(param_2 + 0x10) == 5) &&
      (iVar1 = _stricmp(*(char **)(param_2 + 8),"win64"), iVar1 == 0)) &&
     (*(int *)(param_3 + 0x10) == 4)) {
    lVar2 = 0;
    while (lVar3 = lVar2 + 1,
          *(char *)(*(longlong *)(param_3 + 8) + lVar2) == (&DAT_180af0474)[lVar2]) {
      lVar2 = lVar3;
      if (lVar3 == 5) {
        return "D3D11";
      }
    }
    lVar2 = 0;
    while (lVar3 = lVar2 + 1,
          *(char *)(*(longlong *)(param_3 + 8) + lVar2) == (&DAT_180af04bc)[lVar2]) {
      lVar2 = lVar3;
      if (lVar3 == 5) {
        return "D3D12";
      }
    }
  }
  return (char *)0x0;
}



/* shader_write_cache_file @ 0x1801f6080 */

/* WARNING: Removing unreachable block (ram,0x0001801f6288) */
/* WARNING: Removing unreachable block (ram,0x0001801f6675) */

void shader_write_cache_file(void)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  void *pvVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  FILE *pFVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint *puVar25;
  undefined1 *local_150;
  undefined1 *local_130;
  undefined **local_118;
  undefined1 *local_110;
  uint local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined1 *local_f0;
  uint local_e8;
  uint local_e0;
  undefined8 local_d8;
  FILE *local_d0;
  undefined8 local_c0;
  FILE *local_b8;
  undefined8 local_a8;
  FILE *local_a0;
  undefined8 local_90;
  FILE *local_88;
  undefined8 local_78;
  FILE *local_70;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  
  lVar8 = DAT_180d95e90;
  local_40 = 0xfffffffffffffffe;
  if (*(char *)(DAT_180d91cf0 + 0x1d0) != '\0') {
    return;
  }
  lVar1 = DAT_180d95e90 + 1000;
  iVar10 = _Mtx_lock();
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  uVar22 = 0;
  plVar2 = (longlong *)(lVar8 + 0x348);
  lVar14 = *plVar2;
  uVar23 = uVar22;
  if ((*(longlong *)(lVar8 + 0x350) - lVar14) / 0x50 != 0) {
    do {
      if (*(int *)(lVar14 + 0x40 + uVar22) < 1) {
        local_a8 = 0;
        local_a0 = (FILE *)0x0;
        puVar15 = *(undefined1 **)(lVar14 + 8 + uVar22);
        puVar19 = &DAT_180a6d643;
        if (puVar15 != (undefined1 *)0x0) {
          puVar19 = puVar15;
        }
        FUN_180729d70(&local_a8,puVar19,&DAT_180af043c);
        pFVar9 = local_a0;
        if (local_a0 == (FILE *)0x0) {
          log_message_default(DAT_180d91db0,"Could not write shader cache file.\n");
        }
        else {
          fwrite(*(void **)(lVar14 + 0x20 + uVar22),(longlong)*(int *)(lVar14 + 0x28 + uVar22),1,
                 local_a0);
          fclose(pFVar9);
          local_a0 = (FILE *)0x0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
      }
      else {
        local_d8 = 0;
        local_d0 = (FILE *)0x0;
        FUN_180722e70(&local_f8,uVar22 + 0x30 + lVar14);
        iVar10 = *(int *)(lVar14 + 0x10 + uVar22);
        if (0 < iVar10) {
          uVar20 = local_e8 + iVar10;
          if (uVar20 != 0) {
            uVar12 = uVar20 + 1;
            if (local_f0 == (undefined1 *)0x0) {
              if ((int)uVar12 < 0x10) {
                uVar12 = 0x10;
              }
              local_f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
              *local_f0 = 0;
            }
            else {
              if (uVar12 <= local_e0) goto LAB_1801f61db;
              local_f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_f0,uVar12,0x10,0x13);
            }
            local_e0 = FUN_18074b310(local_f0);
          }
LAB_1801f61db:
          memcpy(local_f0 + local_e8,*(void **)(lVar14 + 8 + uVar22),
                 (longlong)(*(int *)(lVar14 + 0x10 + uVar22) + 1));
          local_e8 = uVar20;
        }
        puVar15 = &DAT_180a6d643;
        if (local_f0 != (undefined1 *)0x0) {
          puVar15 = local_f0;
        }
        FUN_180729d70(&local_d8,puVar15,&DAT_180af043c);
        pFVar9 = local_d0;
        fwrite(*(void **)(lVar14 + 0x20 + uVar22),(longlong)*(int *)(lVar14 + 0x28 + uVar22),1,
               local_d0);
        if (pFVar9 != (FILE *)0x0) {
          fclose(pFVar9);
          local_d0 = (FILE *)0x0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
        local_f8 = rglVarString::vftable;
        if (local_f0 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_f0 = (undefined1 *)0x0;
        local_e0 = 0;
        local_f8 = rglString_base::vftable;
      }
      uVar20 = (int)uVar23 + 1;
      uVar22 = uVar22 + 0x50;
      lVar14 = *plVar2;
      uVar23 = (ulonglong)uVar20;
    } while ((ulonglong)(longlong)(int)uVar20 <
             (ulonglong)((*(longlong *)(lVar8 + 0x350) - lVar14) / 0x50));
  }
  FUN_180214160(plVar2);
  if ((*(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368)) / 0x18 == 0) goto LAB_1801f66e7;
  lVar14 = get_shaders_path(&local_60);
  uVar20 = *(uint *)(lVar14 + 0x10);
  local_150 = *(undefined1 **)(lVar14 + 8);
  uVar12 = *(uint *)(lVar14 + 0x18);
  *(undefined4 *)(lVar14 + 0x10) = 0;
  *(undefined8 *)(lVar14 + 8) = 0;
  *(undefined8 *)(lVar14 + 0x18) = 0;
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  uVar21 = uVar20 + 0x12;
  if (uVar21 != 0) {
    uVar11 = uVar20 + 0x13;
    if (local_150 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_150 = 0;
      uVar12 = FUN_18074b310(local_150);
    }
    else if (uVar12 < uVar11) {
      local_150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_150,uVar11,0x10,0x13);
      uVar12 = FUN_18074b310(local_150);
    }
  }
  uVar7 = s_CoreShaders_D3D11__180af0458._12_4_;
  uVar6 = s_CoreShaders_D3D11__180af0458._8_4_;
  uVar13 = s_CoreShaders_D3D11__180af0458._4_4_;
  pcVar3 = local_150 + uVar20;
  *(undefined4 *)pcVar3 = s_CoreShaders_D3D11__180af0458._0_4_;
  *(undefined4 *)(pcVar3 + 4) = uVar13;
  *(undefined4 *)(pcVar3 + 8) = uVar6;
  *(undefined4 *)(pcVar3 + 0xc) = uVar7;
  *(undefined2 *)(local_150 + (ulonglong)uVar20 + 0x10) = s_CoreShaders_D3D11__180af0458._16_2_;
  local_150[(ulonglong)uVar20 + 0x12] = s_CoreShaders_D3D11__180af0458[0x12];
  if (uVar20 != 0xffffffdc) {
    uVar20 = uVar20 + 0x25;
    if (local_150 == (undefined1 *)0x0) {
      if ((int)uVar20 < 0x10) {
        uVar20 = 0x10;
      }
      local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
      *local_150 = 0;
    }
    else {
      if (uVar20 <= uVar12) goto LAB_1801f654c;
      local_150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_150,uVar20,0x10,0x13);
    }
    FUN_18074b310(local_150);
  }
LAB_1801f654c:
  uVar7 = s_shader_mapping_bin_180af0270._12_4_;
  uVar6 = s_shader_mapping_bin_180af0270._8_4_;
  uVar13 = s_shader_mapping_bin_180af0270._4_4_;
  pcVar3 = local_150 + uVar21;
  *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar3 + 4) = uVar13;
  *(undefined4 *)(pcVar3 + 8) = uVar6;
  *(undefined4 *)(pcVar3 + 0xc) = uVar7;
  *(undefined2 *)(local_150 + (ulonglong)uVar21 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  local_150[(ulonglong)uVar21 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  iVar10 = 0;
  local_c0 = 0;
  local_b8 = (FILE *)0x0;
  puVar15 = &DAT_180a6d643;
  if (local_150 != (undefined1 *)0x0) {
    puVar15 = local_150;
  }
  FUN_180729d70(&local_c0,puVar15,&DAT_180ae9504);
  pFVar9 = local_b8;
  if (local_b8 == (FILE *)0x0) {
    log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
  }
  else {
    lVar16 = *(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368);
    lVar14 = lVar16 >> 0x3f;
    if (lVar16 / 0x18 + lVar14 != lVar14) {
      uVar23 = 0;
      do {
        pvVar4 = (void *)(*(longlong *)(lVar8 + 0x368) + uVar23 * 0x18);
        fwrite(pvVar4,0x14,1,pFVar9);
        fwrite((void *)((longlong)pvVar4 + 0x14),4,1,pFVar9);
        iVar10 = iVar10 + 1;
        uVar23 = (ulonglong)iVar10;
      } while (uVar23 < (ulonglong)
                        ((*(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368)) / 0x18));
    }
  }
  *(undefined8 *)(lVar8 + 0x370) = *(undefined8 *)(lVar8 + 0x368);
  if (pFVar9 != (FILE *)0x0) {
    fclose(pFVar9);
    local_b8 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  if (local_150 != (undefined1 *)0x0) {
    FUN_18074b280(local_150);
  }
LAB_1801f66e7:
  lVar14 = lVar8 + 0x388;
  for (lVar16 = *(longlong *)(lVar8 + 0x390); lVar16 != lVar14; lVar16 = FUN_180772760(lVar16)) {
    uVar20 = 0;
    uVar12 = 0;
    local_130 = (undefined1 *)0x0;
    if (*(int *)(lVar16 + 0x30) == 0) {
LAB_1801f684e:
      if ((*(longlong *)(lVar16 + 0x28) != 0) && (local_130 != (undefined1 *)0x0)) {
        *local_130 = 0;
      }
    }
    else {
      iVar10 = *(int *)(lVar16 + 0x30) + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *local_130 = 0;
      uVar23 = (ulonglong)local_130 & 0xffffffffffc00000;
      uVar20 = 0;
      if (uVar23 != 0) {
        lVar24 = ((longlong)local_130 - uVar23 >> 0x10) * 0x50 + 0x80 + uVar23;
        puVar25 = (uint *)(lVar24 - (ulonglong)*(uint *)(lVar24 + 4));
        uVar20 = puVar25[7];
        uVar22 = (ulonglong)uVar20;
        if ((*(byte *)((longlong)puVar25 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar22) {
            uVar20 = *puVar25 << 0x10;
          }
        }
        else {
          uVar17 = uVar22;
          if (0x3ffffff < uVar22) {
            uVar17 = (ulonglong)*puVar25 << 0x10;
          }
          if (0x3ffffff < uVar22) {
            uVar20 = *puVar25 << 0x10;
          }
          uVar20 = uVar20 - (int)(((longlong)local_130 -
                                  (((longlong)((longlong)puVar25 + (-0x80 - uVar23)) / 0x50) *
                                   0x10000 + uVar23)) % uVar17);
        }
      }
      if (*(int *)(lVar16 + 0x30) == 0) goto LAB_1801f684e;
      memcpy(local_130,*(void **)(lVar16 + 0x28),(ulonglong)(*(int *)(lVar16 + 0x30) + 1));
      uVar12 = *(uint *)(lVar16 + 0x30);
    }
    if (uVar12 != 0xffffffee) {
      uVar21 = uVar12 + 0x13;
      if (local_130 == (undefined1 *)0x0) {
        if ((int)uVar21 < 0x10) {
          uVar21 = 0x10;
        }
        local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
        *local_130 = 0;
      }
      else if (uVar20 < uVar21) {
        local_130 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_130,uVar21,0x10,0x13);
        FUN_18074b310(local_130);
      }
    }
    uVar7 = s_shader_mapping_bin_180af0270._12_4_;
    uVar6 = s_shader_mapping_bin_180af0270._8_4_;
    uVar13 = s_shader_mapping_bin_180af0270._4_4_;
    pcVar3 = local_130 + uVar12;
    *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar3 + 4) = uVar13;
    *(undefined4 *)(pcVar3 + 8) = uVar6;
    *(undefined4 *)(pcVar3 + 0xc) = uVar7;
    *(undefined2 *)(local_130 + (ulonglong)uVar12 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    local_130[(ulonglong)uVar12 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
    iVar10 = 0;
    local_90 = 0;
    local_88 = (FILE *)0x0;
    puVar15 = &DAT_180a6d643;
    if (local_130 != (undefined1 *)0x0) {
      puVar15 = local_130;
    }
    FUN_180729d70(&local_90,puVar15,&DAT_180ae9504);
    pFVar9 = local_88;
    if (local_88 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
    }
    else {
      lVar24 = *(longlong *)(lVar16 + 0x40);
      lVar18 = *(longlong *)(lVar16 + 0x48) - lVar24;
      lVar5 = lVar18 >> 0x3f;
      if (lVar18 / 0x18 + lVar5 != lVar5) {
        uVar23 = 0;
        do {
          pvVar4 = (void *)(lVar24 + uVar23 * 0x18);
          fwrite(pvVar4,0x18,1,pFVar9);
          fwrite((void *)((longlong)pvVar4 + 0x14),4,1,pFVar9);
          iVar10 = iVar10 + 1;
          lVar24 = *(longlong *)(lVar16 + 0x40);
          uVar23 = (ulonglong)iVar10;
        } while (uVar23 < (ulonglong)((*(longlong *)(lVar16 + 0x48) - lVar24) / 0x18));
      }
      fclose(pFVar9);
      local_88 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    if (local_130 != (undefined1 *)0x0) {
      FUN_18074b280(local_130);
    }
  }
  var_string_list_destroy_d(lVar14,*(undefined8 *)(lVar8 + 0x398));
  *(longlong *)lVar14 = lVar14;
  *(longlong *)(lVar8 + 0x390) = lVar14;
  *(undefined8 *)(lVar8 + 0x398) = 0;
  *(undefined1 *)(lVar8 + 0x3a0) = 0;
  *(undefined8 *)(lVar8 + 0x3a8) = 0;
  lVar14 = lVar8 + 0x3b8;
  lVar16 = *(longlong *)(lVar8 + 0x3c0);
  do {
    if (lVar16 == lVar14) {
      var_string_list_destroy_d(lVar14,*(undefined8 *)(lVar8 + 0x3c8));
      *(longlong *)lVar14 = lVar14;
      *(longlong *)(lVar8 + 0x3c0) = lVar14;
      *(undefined8 *)(lVar8 + 0x3c8) = 0;
      *(undefined1 *)(lVar8 + 0x3d0) = 0;
      *(undefined8 *)(lVar8 + 0x3d8) = 0;
      iVar10 = _Mtx_unlock(lVar1);
      if (iVar10 != 0) {
        std::_Throw_C_error(iVar10);
      }
      return;
    }
    puVar15 = (undefined1 *)0x0;
    uVar20 = 0;
    local_118 = rglVarString::vftable;
    local_100 = 0;
    local_110 = (undefined1 *)0x0;
    local_108 = 0;
    if (*(int *)(lVar16 + 0x30) == 0) {
LAB_1801f6bd9:
      if (*(longlong *)(lVar16 + 0x28) != 0) {
        local_108 = 0;
        if (puVar15 != (undefined1 *)0x0) {
          *puVar15 = 0;
        }
        local_100 = local_100 & 0xffffffff;
      }
    }
    else {
      iVar10 = *(int *)(lVar16 + 0x30) + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *puVar15 = 0;
      local_110 = puVar15;
      uVar13 = FUN_18074b310(puVar15);
      local_100 = CONCAT44(local_100._4_4_,uVar13);
      if (*(int *)(lVar16 + 0x30) == 0) goto LAB_1801f6bd9;
      memcpy(puVar15,*(void **)(lVar16 + 0x28),(ulonglong)(*(int *)(lVar16 + 0x30) + 1));
      uVar20 = *(uint *)(lVar16 + 0x30);
      local_100 = CONCAT44(*(undefined4 *)(lVar16 + 0x3c),(undefined4)local_100);
      local_108 = uVar20;
    }
    FUN_180722b50(&local_118,uVar20 + 0x12);
    puVar15 = local_110;
    uVar7 = s_shader_mapping_bin_180af0270._12_4_;
    uVar6 = s_shader_mapping_bin_180af0270._8_4_;
    uVar13 = s_shader_mapping_bin_180af0270._4_4_;
    uVar23 = (ulonglong)local_108;
    pcVar3 = local_110 + uVar23;
    *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar3 + 4) = uVar13;
    *(undefined4 *)(pcVar3 + 8) = uVar6;
    *(undefined4 *)(pcVar3 + 0xc) = uVar7;
    *(undefined2 *)(local_110 + uVar23 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    local_110[uVar23 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
    local_78 = 0;
    local_70 = (FILE *)0x0;
    puVar19 = &DAT_180a6d643;
    if (local_110 != (undefined1 *)0x0) {
      puVar19 = local_110;
    }
    local_108 = uVar20 + 0x12;
    FUN_180729d70(&local_78,puVar19,&DAT_180ae9504);
    pFVar9 = local_70;
    if (local_70 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
    }
    else {
      iVar10 = 0;
      lVar24 = *(longlong *)(lVar16 + 0x40);
      lVar18 = *(longlong *)(lVar16 + 0x48) - lVar24;
      lVar5 = lVar18 >> 0x3f;
      if (lVar18 / 0x28 + lVar5 != lVar5) {
        uVar23 = 0;
        do {
          pvVar4 = (void *)(lVar24 + uVar23 * 0x28);
          fwrite(pvVar4,0x20,1,pFVar9);
          fwrite((void *)((longlong)pvVar4 + 0x20),4,1,pFVar9);
          iVar10 = iVar10 + 1;
          lVar24 = *(longlong *)(lVar16 + 0x40);
          uVar23 = (ulonglong)iVar10;
        } while (uVar23 < (ulonglong)((*(longlong *)(lVar16 + 0x48) - lVar24) / 0x28));
      }
      fclose(pFVar9);
      local_70 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      puVar15 = local_110;
    }
    local_118 = rglVarString::vftable;
    if (puVar15 != (undefined1 *)0x0) {
      FUN_18074b280(puVar15);
    }
    local_110 = (undefined1 *)0x0;
    local_100 = local_100 & 0xffffffff00000000;
    local_118 = rglString_base::vftable;
    lVar16 = FUN_180772760(lVar16);
  } while( true );
}



/* shader_load_root @ 0x1801f7780 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_load_root(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined ***pppuVar12;
  undefined1 *puVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 auStack_3198 [32];
  longlong local_3178;
  longlong local_3170;
  longlong *local_3168;
  undefined **local_3158;
  undefined1 *local_3150;
  uint local_3148;
  undefined8 local_3140;
  undefined **local_3138;
  undefined1 *local_3130;
  uint local_3128;
  uint local_3120;
  undefined4 local_311c;
  undefined **local_3118;
  longlong local_3110;
  uint local_3108;
  ulonglong local_3100;
  undefined **local_30f8;
  longlong local_30f0;
  undefined4 local_30e0;
  undefined8 local_30d8;
  longlong local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 *local_3098;
  undefined8 *local_3090;
  longlong local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1801f779b;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3198;
  lVar14 = DAT_180d95e90 + 1000;
  local_30d0 = lVar14;
  iVar5 = _Mtx_lock(lVar14);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_3118 = rglVarString::vftable;
  local_3100 = 0;
  local_3110 = 0;
  local_3108 = 0;
  FUN_1801f57d0(&local_3118,param_2[4]);
  iVar5 = local_3108 + 0xf;
  FUN_180722b50(&local_3118,iVar5);
  uVar3 = s_MissingEffects__180af0578._12_4_;
  uVar2 = s_MissingEffects__180af0578._8_4_;
  uVar7 = s_MissingEffects__180af0578._4_4_;
  pcVar8 = (char *)((ulonglong)local_3108 + local_3110);
  *(undefined4 *)pcVar8 = s_MissingEffects__180af0578._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar7;
  *(undefined4 *)(pcVar8 + 8) = uVar2;
  *(undefined4 *)(pcVar8 + 0xc) = uVar3;
  if (param_2[4] == 0) {
    pppuVar12 = &local_3118;
  }
  else {
    pppuVar12 = (undefined ***)(param_2[4] + 0x2b0);
  }
  local_3108 = iVar5;
  FUN_180722e70(&local_3138,pppuVar12);
  FUN_1807279a0(&local_3138,1);
  if (param_2[4] != 0) {
    uVar15 = local_3128 + 0x10;
    if (uVar15 != 0) {
      uVar6 = local_3128 + 0x11;
      if (local_3130 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_3130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_3130 = 0;
      }
      else {
        if (uVar6 <= local_3120) goto LAB_1801f78f7;
        local_3178 = CONCAT71(local_3178._1_7_,0x13);
        local_3130 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3130,uVar6,0x10);
      }
      local_3120 = FUN_18074b310(local_3130);
    }
LAB_1801f78f7:
    uVar3 = s__MissingEffects__180af0550._12_4_;
    uVar2 = s__MissingEffects__180af0550._8_4_;
    uVar7 = s__MissingEffects__180af0550._4_4_;
    pcVar8 = local_3130 + local_3128;
    *(undefined4 *)pcVar8 = s__MissingEffects__180af0550._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar7;
    *(undefined4 *)(pcVar8 + 8) = uVar2;
    *(undefined4 *)(pcVar8 + 0xc) = uVar3;
    pcVar8[0x10] = s__MissingEffects__180af0550[0x10];
    local_3128 = uVar15;
  }
  FUN_1807279a0(&local_3138,1);
  lVar1 = *param_2;
  local_3158 = rglVarString::vftable;
  local_3140 = 0;
  local_3150 = (undefined1 *)0x0;
  local_3148 = 0;
  if (local_3128 == 0) {
LAB_1801f79c4:
    if (local_3130 != (undefined1 *)0x0) {
      local_3148 = 0;
      if (local_3150 != (undefined1 *)0x0) {
        *local_3150 = 0;
      }
      local_3140 = local_3140 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_3128 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_3150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_3150 = 0;
    uVar7 = FUN_18074b310(local_3150);
    local_3140 = CONCAT44(local_3140._4_4_,uVar7);
    if (local_3128 == 0) goto LAB_1801f79c4;
    memcpy(local_3150,local_3130,(ulonglong)(local_3128 + 1));
    local_3148 = local_3128;
    local_3140 = CONCAT44(local_311c,(uint)local_3140);
  }
  local_3170 = param_2[1];
  local_3178 = CONCAT44(local_3178._4_4_,(int)param_2[2]);
  local_3168 = param_2;
  lVar9 = FUN_180201eb0((int)param_2[2],&local_30f8,*param_2 + 0x10,
                        *(undefined2 *)((longlong)param_2 + 0x14));
  if (*(int *)(lVar9 + 0x10) < 1) goto LAB_1801f7aae;
  uVar15 = local_3148 + *(int *)(lVar9 + 0x10);
  if (uVar15 != 0) {
    uVar6 = uVar15 + 1;
    if (local_3150 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_3150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_3150 = 0;
    }
    else {
      if (uVar6 <= (uint)local_3140) goto LAB_1801f7a88;
      local_3178 = CONCAT71(local_3178._1_7_,0x13);
      local_3150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3150,uVar6,0x10);
    }
    uVar7 = FUN_18074b310(local_3150);
    local_3140 = CONCAT44(local_3140._4_4_,uVar7);
  }
LAB_1801f7a88:
  memcpy(local_3150 + local_3148,*(void **)(lVar9 + 8),(longlong)(*(int *)(lVar9 + 0x10) + 1));
  local_3148 = uVar15;
LAB_1801f7aae:
  local_30f8 = rglVarString::vftable;
  if (local_30f0 != 0) {
    FUN_18074b280();
  }
  local_30f0 = 0;
  local_30e0 = 0;
  local_30f8 = rglString_base::vftable;
  FUN_180723470(&local_3158,&DAT_180ae9710);
  cVar4 = FUN_18071fdd0(&local_3158);
  if (cVar4 == '\0') {
    local_30c8 = 0;
    uStack_30c0 = 0;
    local_30a8 = 0;
    local_30a0 = 0;
    local_3098 = (undefined8 *)0x0;
    local_3088 = 0;
    local_3068 = local_3050;
    local_3060 = local_3050;
    local_3058 = &local_50;
    local_50 = &LAB_18005e2c0;
    local_48 = pool_allocator_free;
    puVar10 = (undefined8 *)xml_out_of_memory(&local_3068,0x60);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[4] = 0;
    *(undefined4 *)(puVar10 + 5) = 1;
    puVar10[6] = 0;
    puVar10[8] = 0;
    pcVar8 = "root";
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar11 + 1;
    } while (*pcVar8 != '\0');
    *puVar10 = &DAT_180ae39dc;
    pcVar11 = pcVar11 + -0x180ae39db;
    puVar10[2] = pcVar11;
    local_3178 = lVar1;
    shader_parse_material_metadata(pcVar11,puVar10,&local_30c8,param_2);
    if (local_3098 == (undefined8 *)0x0) {
      puVar10[10] = 0;
      local_3098 = puVar10;
    }
    else {
      puVar10[10] = local_3090;
      local_3090[0xb] = puVar10;
    }
    puVar10[4] = &local_30c8;
    puVar10[0xb] = 0;
    puVar13 = &DAT_180a6d643;
    if (local_3150 != (undefined1 *)0x0) {
      puVar13 = local_3150;
    }
    local_3090 = puVar10;
    xml_write_file_error(&local_30c8,puVar13);
    for (; local_3098 != (undefined8 *)0x0; local_3098 = (undefined8 *)local_3098[0xb]) {
      local_3098[4] = 0;
    }
    local_3098 = (undefined8 *)0x0;
    for (; local_3088 != 0; local_3088 = *(longlong *)(local_3088 + 0x30)) {
      *(undefined8 *)(local_3088 + 0x20) = 0;
    }
    local_3088 = 0;
    memory_pool_clear(&local_3068);
    _DAT_180e57abc = _DAT_180e57abc + 1;
    memory_pool_clear(&local_3068);
  }
  local_3158 = rglVarString::vftable;
  if (local_3150 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3150 = (undefined1 *)0x0;
  local_3140 = local_3140 & 0xffffffff00000000;
  local_3158 = rglString_base::vftable;
  local_3138 = rglVarString::vftable;
  if (local_3130 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3130 = (undefined1 *)0x0;
  local_3120 = 0;
  local_3138 = rglString_base::vftable;
  local_3118 = rglVarString::vftable;
  if (local_3110 != 0) {
    FUN_18074b280(local_3110);
  }
  local_3110 = 0;
  local_3100 = local_3100 & 0xffffffff00000000;
  local_3118 = rglString_base::vftable;
  iVar5 = _Mtx_unlock(lVar14);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}



/* shader_parse_material_metadata @ 0x1801f7d10 */

void shader_parse_material_metadata(undefined8 param_1,longlong param_2,longlong param_3,undefined8 *param_4,
                  longlong param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong *plVar5;
  char *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined **local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  lVar1 = param_3 + 0x60;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x38,param_3,param_4,0xfffffffffffffffe);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  pcVar6 = "version";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "version";
  puVar2[2] = pcVar4 + -0x180ae39ff;
  pcVar6 = "1.0";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  puVar2[1] = &DAT_180ae3a08;
  puVar2[3] = pcVar4 + -0x180ae3a07;
  if (*(longlong *)(param_2 + 0x40) == 0) {
    puVar2[5] = 0;
    *(undefined8 **)(param_2 + 0x40) = puVar2;
  }
  else {
    puVar2[5] = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 **)(*(longlong *)(param_2 + 0x48) + 0x30) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x48) = puVar2;
  puVar2[4] = param_2;
  puVar2[6] = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 0x18) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_5 + 0x18);
  }
  FUN_18072ca40(param_3,param_2,"shader_name",puVar10);
  FUN_18072b560(param_3,param_2,"node_season_data_combined",*(undefined4 *)(param_4 + 0x14));
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "system_flags";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "system_flags";
  puVar2[2] = pcVar4 + -0x180af05cf;
  uVar7 = 1;
  puVar12 = &DAT_180d00a48;
  lVar13 = 0x20;
  do {
    if ((*(uint *)(param_4 + 2) & uVar7) != 0) {
      puVar3 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 1;
      puVar3[6] = 0;
      puVar3[8] = 0;
      pcVar6 = "system_flag";
      do {
        pcVar4 = pcVar6;
        pcVar6 = pcVar4 + 1;
      } while (*pcVar6 != '\0');
      *puVar3 = "system_flag";
      puVar3[2] = pcVar4 + -0x180af0587;
      puVar10 = &DAT_180a6d643;
      if ((undefined1 *)*puVar12 != (undefined1 *)0x0) {
        puVar10 = (undefined1 *)*puVar12;
      }
      FUN_18072ca40(param_3,puVar3,&DAT_180ae5f90,puVar10);
      if (puVar2[6] == 0) {
        puVar3[10] = 0;
        puVar2[6] = puVar3;
      }
      else {
        puVar3[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar3;
      }
      puVar2[7] = puVar3;
      puVar3[4] = puVar2;
      puVar3[0xb] = 0;
    }
    uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    puVar12 = puVar12 + 0xb;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "material_flags";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "material_flags";
  puVar2[2] = pcVar4 + -0x180af0597;
  plVar5 = (longlong *)FUN_18027da10(*param_4);
  iVar11 = 0;
  lVar13 = *plVar5;
  lVar14 = plVar5[1] - lVar13 >> 0x3f;
  if ((plVar5[1] - lVar13) / 0x60 + lVar14 != lVar14) {
    uVar8 = 1;
    lVar14 = 0;
    do {
      if ((param_4[1] & uVar8) != 0) {
        puVar12 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[4] = 0;
        *(undefined4 *)(puVar12 + 5) = 1;
        puVar12[6] = 0;
        puVar12[8] = 0;
        pcVar6 = "material_flag";
        do {
          pcVar4 = pcVar6;
          pcVar6 = pcVar4 + 1;
        } while (*pcVar6 != '\0');
        *puVar12 = "material_flag";
        puVar12[2] = pcVar4 + -0x180af05df;
        puVar10 = *(undefined1 **)(lVar14 + 8 + *plVar5);
        puVar9 = &DAT_180a6d643;
        if (puVar10 != (undefined1 *)0x0) {
          puVar9 = puVar10;
        }
        FUN_18072ca40(param_3,puVar12,&DAT_180ae5f90,puVar9);
        if (puVar2[6] == 0) {
          puVar12[10] = 0;
          puVar2[6] = puVar12;
        }
        else {
          puVar12[10] = puVar2[7];
          *(undefined8 **)(puVar2[7] + 0x58) = puVar12;
        }
        puVar2[7] = puVar12;
        puVar12[4] = puVar2;
        puVar12[0xb] = 0;
        lVar13 = *plVar5;
      }
      iVar11 = iVar11 + 1;
      uVar8 = uVar8 << 1 | (ulonglong)((longlong)uVar8 < 0);
      lVar14 = lVar14 + 0x60;
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)((plVar5[1] - lVar13) / 0x60));
  }
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "vdecl";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = &DAT_180af05f0;
  puVar2[2] = pcVar4 + -0x180af05ef;
  local_50 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  if (*(ushort *)((longlong)param_4 + 0x14) < 0xc) {
    FUN_1801f8270();
  }
  else {
    (*(code *)rglVarString::vftable[2])(&local_60,"VDECL_REGULAR");
  }
  puVar10 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar10 = local_58;
  }
  FUN_18072ca40(param_3,puVar2,&DAT_180ae5f90,puVar10);
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1801f8270 @ 0x1801f8270 */

void FUN_1801f8270(longlong *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001801f828c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_1801f8308 + (longlong)param_2 * 4) + 0x180000000))
            (param_1,(code *)((ulonglong)*(uint *)(&DAT_1801f8308 + (longlong)param_2 * 4) +
                             0x180000000),*(undefined8 *)(*param_1 + 0x10));
  return;
}



/* FUN_1801f8b60 @ 0x1801f8b60 */

void FUN_1801f8b60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  longlong *param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res18[0] = param_3;
  uVar9 = FUN_180722d50(&local_a8);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  iVar5 = shader_stage_from_name(uVar9,&local_a8,&local_c8);
  FUN_1807250f0(&local_a8,&local_80,iVar5,iVar5 + 2);
  if (local_70 == 2) {
    if (((*local_78 == DAT_180ae4ab8) && (local_78[1] == DAT_180ae4ab9)) &&
       (local_78[2] == DAT_180ae4aba)) {
      *param_4 = 0;
    }
    if (((*local_78 == DAT_180ae4ac0) && (local_78[1] == DAT_180ae4ac1)) &&
       (local_78[2] == DAT_180ae4ac2)) {
      *param_4 = 1;
    }
    if (((*local_78 == DAT_180ae4ac8) && (local_78[1] == DAT_180ae4ac9)) &&
       (local_78[2] == DAT_180ae4aca)) {
      *param_4 = 3;
    }
    if (((*local_78 == DAT_180ae4ac4) && (local_78[1] == DAT_180ae4ac5)) &&
       (local_78[2] == DAT_180ae4ac6)) {
      *param_4 = 2;
    }
    if (((*local_78 == DAT_180ae4acc) && (local_78[1] == DAT_180ae4acd)) &&
       (local_78[2] == DAT_180ae4ace)) {
      *param_4 = 4;
    }
  }
  FUN_180723dd0(&local_a8);
  puVar2 = local_c0;
  if (local_98 != 0) {
    local_60 = (undefined8 *)0x0;
    puStack_58 = (undefined8 *)0x0;
    local_50 = 0;
    local_48 = 3;
    if (local_a0 != 0) {
      string_split_by_delimiters(&local_a8,&local_60,&DAT_180adec70);
    }
    puVar4 = puStack_58;
    puVar3 = local_60;
    puVar1 = puVar3;
    if (((longlong)puStack_58 - (longlong)local_60 & 0xffffffffffffffe0U) == 0x60) {
      puVar8 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar8 = puVar2;
      }
      lVar6 = FUN_1802f0fd0(DAT_180d91db8 + 0x138,puVar8);
      if (lVar6 != 0) {
        *param_5 = lVar6;
        pcVar7 = "";
        if ((char *)puVar3[1] != (char *)0x0) {
          pcVar7 = (char *)puVar3[1];
        }
        sscanf(pcVar7,"%u",&local_res8);
        pcVar7 = "";
        if ((char *)puVar3[5] != (char *)0x0) {
          pcVar7 = (char *)puVar3[5];
        }
        sscanf(pcVar7,"%llu",&local_88);
        pcVar7 = "";
        if ((char *)puVar3[9] != (char *)0x0) {
          pcVar7 = (char *)puVar3[9];
        }
        sscanf(pcVar7,"%d",local_res18);
        *(undefined2 *)((longlong)param_6 + 0xc) = (undefined2)local_res18[0];
        *param_6 = local_88;
        *(undefined4 *)(param_6 + 1) = (undefined4)local_res8;
      }
    }
    for (; puVar1 != puVar4; puVar1 = puVar1 + 4) {
      (**(code **)*puVar1)(puVar1,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
  }
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  local_78 = (char *)0x0;
  local_68 = 0;
  local_80 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (puVar2 != (undefined1 *)0x0) {
    FUN_18074b280(puVar2);
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_entry_points @ 0x1801f8e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_entry_points(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *_Src;
  bool bVar10;
  undefined1 auStack_598 [32];
  undefined4 local_578;
  undefined **local_570;
  undefined4 *local_568;
  undefined4 local_560;
  ulonglong local_558;
  undefined8 local_550;
  longlong *local_548;
  undefined1 local_538 [96];
  undefined1 local_4d8 [32];
  longlong local_4b8 [4];
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined1 local_48c;
  undefined1 local_488 [96];
  undefined1 local_428 [32];
  longlong local_408 [4];
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined1 local_3dc;
  undefined1 local_3d8 [96];
  undefined1 local_378 [32];
  longlong local_358 [4];
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined1 local_32c;
  undefined1 local_328 [96];
  undefined1 local_2c8 [32];
  longlong local_2a8 [4];
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined1 local_27c;
  undefined1 local_278 [96];
  undefined1 local_218 [32];
  longlong local_1f8 [4];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined1 local_1c8 [96];
  undefined1 local_168 [32];
  longlong local_148 [4];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [24];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_550 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_598;
  local_578 = 0;
  local_570 = rglVarString::vftable;
  local_558 = 0;
  local_568 = (undefined4 *)0x0;
  local_560 = 0;
  local_548 = param_3;
  puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar4 = 0;
  local_568 = puVar4;
  uVar2 = FUN_18074b310(puVar4);
  local_558 = CONCAT44(local_558._4_4_,uVar2);
  *puVar4 = DAT_180af06c4;
  *(undefined1 *)(puVar4 + 1) = DAT_180af06c8;
  local_560 = 4;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0;
  strcpy_s(local_d0,0x80,"");
  local_118 = rglConstString<16>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 6;
  strcpy_s(local_100,0x10,"$BASE/");
  local_578 = 1;
  pcVar6 = "";
  if (local_110 != (char *)0x0) {
    pcVar6 = local_110;
  }
  (*(code *)local_e8[2])(&local_e8,pcVar6);
  uVar1 = s_Shaders_Sources__180af0718._8_8_;
  local_578 = 0;
  local_118 = rglString_base::vftable;
  uVar7 = (ulonglong)local_d8;
  uVar9 = local_d8 + 0x10;
  if (uVar9 < 0x7f) {
    pcVar6 = local_e0 + uVar7;
    *(undefined8 *)pcVar6 = s_Shaders_Sources__180af0718._0_8_;
    *(undefined8 *)(pcVar6 + 8) = uVar1;
    pcVar6[0x10] = s_Shaders_Sources__180af0718[0x10];
    uVar7 = (ulonglong)uVar9;
    local_d8 = uVar9;
  }
  uVar9 = (uint)uVar7;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(*param_3 + 0x16c0) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(*param_3 + 0x16c0);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (_Src[lVar5] != '\0');
  iVar3 = (int)lVar5;
  if ((0 < iVar3) && (uVar8 = uVar9 + iVar3, uVar8 < 0x7f)) {
    memcpy(local_e0 + uVar7,_Src,(longlong)(iVar3 + 1));
    uVar9 = uVar8;
    local_d8 = uVar8;
  }
  if (uVar9 + 3 < 0x7f) {
    *(undefined4 *)(local_e0 + uVar9) = DAT_180af072c;
    local_d8 = uVar9 + 3;
  }
  pcVar6 = "";
  if (local_e0 != (char *)0x0) {
    pcVar6 = local_e0;
  }
  (**(code **)(param_3[0xc] + 0x10))(param_3 + 0xc,pcVar6);
  uVar9 = *(uint *)(param_3 + 0x15);
  *(byte *)((longlong)param_3 + 0xac) = (byte)(uVar9 >> 2) & 1;
  if ((uVar9 & 1) != 0) {
    resource_desc_copy(local_538,param_3);
    FUN_180722e70(local_4d8,param_3 + 0xc);
    FUN_180722e70(local_4b8,param_3 + 0x10);
    local_498 = (undefined4)param_3[0x14];
    local_494 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_490 = (undefined4)param_3[0x15];
    local_48c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_4b8[0] + 0x10))(local_4b8,"main_vs");
    local_494 = 0;
    FUN_180220290(param_2);
    FUN_180214460(param_2,local_538);
    FUN_1801f9630(local_538);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 4) != 0) {
    resource_desc_copy(local_488,param_3);
    FUN_180722e70(local_428,param_3 + 0xc);
    FUN_180722e70(local_408,param_3 + 0x10);
    local_3e8 = (undefined4)param_3[0x14];
    local_3e4 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_3e0 = (undefined4)param_3[0x15];
    local_3dc = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_408[0] + 0x10))(local_408,"main_hs");
    local_3e4 = 3;
    FUN_180220200(param_2);
    FUN_180214fd0(param_2,local_488);
    FUN_1801f9630(local_488);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 2) != 0) {
    resource_desc_copy(local_3d8,param_3);
    FUN_180722e70(local_378,param_3 + 0xc);
    FUN_180722e70(local_358,param_3 + 0x10);
    local_338 = (undefined4)param_3[0x14];
    local_334 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_330 = (undefined4)param_3[0x15];
    local_32c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_358[0] + 0x10))(local_358,"main_ds");
    local_334 = 2;
    FUN_180220170(param_2);
    FUN_1802166b0(param_2,local_3d8);
    FUN_1801f9630(local_3d8);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 8) != 0) {
    resource_desc_copy(local_328,param_3);
    FUN_180722e70(local_2c8,param_3 + 0xc);
    FUN_180722e70(local_2a8,param_3 + 0x10);
    local_288 = (undefined4)param_3[0x14];
    local_284 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_280 = (undefined4)param_3[0x15];
    local_27c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_2a8[0] + 0x10))(local_2a8,"main_gs");
    local_284 = 5;
    FUN_1802200e0(param_2);
    FUN_180215b40(param_2,local_328);
    FUN_1801f9630(local_328);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 0x10) != 0) {
    resource_desc_copy(local_278,param_3);
    FUN_180722e70(local_218,param_3 + 0xc);
    FUN_180722e70(local_1f8,param_3 + 0x10);
    local_1d8 = (undefined4)param_3[0x14];
    local_1d4 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_1d0 = (undefined4)param_3[0x15];
    local_1cc = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_1f8[0] + 0x10))(local_1f8,"main_ps");
    local_1d4 = 1;
    FUN_180220050(param_2);
    FUN_180217220(param_2,local_278);
    FUN_1801f9630(local_278);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 0x20) != 0) {
    resource_desc_copy(local_1c8,param_3);
    FUN_180722e70(local_168,param_3 + 0xc);
    FUN_180722e70(local_148,param_3 + 0x10);
    local_128 = (undefined4)param_3[0x14];
    local_124 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_120 = (undefined4)param_3[0x15];
    local_11c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_148[0] + 0x10))(local_148,"main_cs");
    local_124 = 4;
    FUN_18021ffc0(param_2);
    FUN_180219ed0(param_2,local_1c8);
    FUN_1801f9630(local_1c8);
  }
  if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(DAT_180d95e90 + 9) == '\0')) {
    if ((*(byte *)((longlong)param_2 + 0x39) & 1) == 0) {
      if ((((*(uint *)(param_3 + 0x15) & 1) == 0) || (*(longlong *)(*param_2 + 0x18) != 0)) &&
         (((*(uint *)(param_3 + 0x15) & 0x10) == 0 || (*(longlong *)(param_2[1] + 0x18) != 0)))) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
    }
    else {
      bVar10 = *(longlong *)(param_2[2] + 0x18) != 0;
    }
    LOCK();
    *(bool *)(param_2 + 7) = bVar10;
    UNLOCK();
    local_e8 = rglString_base::vftable;
    local_570 = rglVarString::vftable;
    FUN_18074b280(local_568);
  }
  else {
    local_e8 = rglString_base::vftable;
    local_570 = rglVarString::vftable;
    FUN_18074b280(puVar4);
  }
  local_558 = local_558 & 0xffffffff00000000;
  local_568 = (undefined4 *)0x0;
  local_570 = rglString_base::vftable;
  FUN_1801f9630(param_3);
  return;
}



/* FUN_1801f9630 @ 0x1801f9630 */

void FUN_1801f9630(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x80) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x80) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x60) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x60) = rglString_base::vftable;
  resource_desc_destruct(param_1);
  return;
}



/* shader_compile_vs_ps @ 0x1801f9760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_vs_ps(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  longlong *plVar14;
  uint uVar15;
  undefined1 auStack_398 [32];
  ulonglong local_378;
  undefined8 local_370;
  longlong *local_368;
  undefined4 local_360;
  undefined4 local_358;
  undefined8 local_350;
  undefined ***local_348;
  undefined1 local_340;
  undefined **local_338;
  undefined1 *local_330;
  uint local_328;
  ulonglong local_320;
  uint local_318;
  undefined8 local_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined **local_2f8;
  char *local_2f0;
  uint local_2e8;
  char local_2e0 [16];
  undefined **local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  char local_2b8 [32];
  undefined **local_298;
  char *local_290;
  undefined4 local_288;
  char local_280 [40];
  undefined **local_258 [68];
  ulonglong local_38;
  
  lVar3 = DAT_180d95e90;
  local_310 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_398;
  uVar15 = 0;
  local_318 = 0;
  plVar14 = (longlong *)(DAT_180d95e90 + 0xa8);
  do {
    local_308 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    local_300 = local_308 + 8;
    *local_300 = rglString_base::vftable;
    local_308[9] = 0;
    *(undefined4 *)(local_308 + 10) = 0;
    *local_300 = rglConstString<128>::vftable;
    local_308[9] = local_308 + 0xb;
    *(undefined4 *)(local_308 + 10) = 0;
    *(undefined1 *)(local_308 + 0xb) = 0;
    LOCK();
    *(undefined1 *)(local_308 + 7) = 0;
    UNLOCK();
    *local_308 = 0;
    local_308[1] = 0;
    local_308[2] = 0;
    local_308[3] = 0;
    local_308[4] = 0;
    local_308[5] = 0;
    *(byte *)((longlong)local_308 + 0x39) = *(byte *)((longlong)local_308 + 0x39) & 0xfc;
    local_308[6] = 0;
    *plVar14 = (longlong)local_308;
    local_2f8 = rglConstString<16>::vftable;
    local_2f0 = local_2e0;
    local_2e0[0] = '\0';
    local_2e8 = 6;
    strcpy_s(local_2e0,0x10,"$BASE/");
    uVar6 = local_318;
    local_318 = local_318 | 1;
    local_338 = rglVarString::vftable;
    local_320 = 0;
    local_330 = (undefined1 *)0x0;
    local_328 = 0;
    if (local_2e8 == 0) {
LAB_1801f9929:
      if ((local_2f0 != (char *)0x0) && (local_328 = 0, local_330 != (undefined1 *)0x0)) {
        *local_330 = 0;
      }
    }
    else {
      uVar4 = local_2e8 + 1;
      if ((int)(local_2e8 + 1) < 0x10) {
        uVar4 = 0x10;
      }
      local_330 = (undefined1 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,
                                CONCAT71((uint7)(uint3)(local_2e8 >> 8),0x13));
      *local_330 = 0;
      uVar5 = FUN_18074b310(local_330);
      local_320 = CONCAT44(local_320._4_4_,uVar5);
      if ((int)local_2e8 < 1) goto LAB_1801f9929;
      pcVar11 = "";
      if (local_2f0 != (char *)0x0) {
        pcVar11 = local_2f0;
      }
      memcpy(local_330,pcVar11,(longlong)(int)(local_2e8 + 1));
      local_328 = local_2e8;
    }
    local_318 = uVar6 & 0xfffffffe;
    local_2f8 = rglString_base::vftable;
    iVar13 = local_328 + 0x1b;
    if (iVar13 != 0) {
      uVar6 = local_328 + 0x1c;
      if (local_330 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_330 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_330 = 0;
      }
      else {
        if (uVar6 <= (uint)local_320) goto LAB_1801f99b2;
        local_378 = CONCAT71(local_378._1_7_,0x13);
        local_330 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_330,uVar6,0x10);
      }
      uVar5 = FUN_18074b310(local_330);
      local_320 = CONCAT44(local_320._4_4_,uVar5);
    }
LAB_1801f99b2:
    uVar2 = s_Shaders_Sources_fallback_rs_180af0780._12_4_;
    uVar1 = s_Shaders_Sources_fallback_rs_180af0780._8_4_;
    uVar5 = s_Shaders_Sources_fallback_rs_180af0780._4_4_;
    pcVar11 = local_330 + local_328;
    *(undefined4 *)pcVar11 = s_Shaders_Sources_fallback_rs_180af0780._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar5;
    *(undefined4 *)(pcVar11 + 8) = uVar1;
    *(undefined4 *)(pcVar11 + 0xc) = uVar2;
    *(undefined8 *)(pcVar11 + 0x10) = s_Shaders_Sources_fallback_rs_180af0780._16_8_;
    *(undefined4 *)(pcVar11 + 0x18) = s_Shaders_Sources_fallback_rs_180af0780._24_4_;
    local_328 = iVar13;
    lVar7 = path_expand_base(local_258,&local_338);
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar7 + 8);
    }
    (*(code *)local_338[2])(&local_338,puVar12);
    local_258[0] = rglString_base::vftable;
    if (plVar14[-4] == 0) {
      local_2d0 = rglConstString<32>::vftable;
      local_2c8 = local_2b8;
      local_2b8[0] = '\0';
      local_2c0 = 0;
      strcpy_s(local_2b8,0x20,"");
      local_368 = plVar14 + -3;
      local_340 = 0;
      local_348 = &local_2d0;
      local_350 = 0;
      local_358 = 0;
      local_360 = 0xffffffff;
      local_370 = 0;
      local_378 = local_378 & 0xffffffff00000000;
      lVar7 = shader_get_profile_name(DAT_180d91cf8,&local_338,"main_vs",uVar15 & 0xff);
      plVar14[-4] = lVar7;
      local_2d0 = rglString_base::vftable;
    }
    puVar9 = (undefined8 *)*plVar14;
    puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
    *(undefined2 *)(puVar8 + 8) = 0;
    *(undefined2 *)((longlong)puVar8 + 0x42) = 0x7f;
    puVar8[6] = 0xffffffffffffffff;
    puVar8[7] = 0xffffffffffffffff;
    puVar8[5] = 0xdeadbeef;
    *puVar8 = 0xffffffffffffffff;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 2) = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0xffffffff;
    memset(puVar8 + 9,0,0x70);
    *puVar9 = puVar8;
    *(longlong *)(*(longlong *)*plVar14 + 8) = plVar14[-4];
    *(int *)(*(longlong *)*plVar14 + 0x10) = (int)plVar14[-3];
    *(undefined4 *)(*(longlong *)*plVar14 + 4) = 0;
    **(undefined4 **)*plVar14 = 1;
    if (plVar14[-2] == 0) {
      local_298 = rglConstString<32>::vftable;
      local_290 = local_280;
      local_280[0] = '\0';
      local_288 = 0;
      strcpy_s(local_280,0x20,"");
      local_368 = plVar14 + -1;
      local_340 = 0;
      local_350 = 0;
      local_358 = 1;
      local_360 = 0xffffffff;
      local_370 = 0;
      local_378 = local_378 & 0xffffffff00000000;
      local_348 = &local_298;
      lVar7 = shader_get_profile_name(DAT_180d91cf8,&local_338,"main_ps",uVar15 & 0xff);
      plVar14[-2] = lVar7;
      local_298 = rglString_base::vftable;
    }
    lVar7 = *plVar14;
    puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
    *(undefined2 *)(puVar9 + 8) = 0;
    *(undefined2 *)((longlong)puVar9 + 0x42) = 0x7f;
    puVar9[6] = 0xffffffffffffffff;
    puVar9[7] = 0xffffffffffffffff;
    puVar9[5] = 0xdeadbeef;
    *puVar9 = 0xffffffffffffffff;
    puVar9[1] = 0;
    *(undefined4 *)(puVar9 + 2) = 0;
    puVar9[3] = 0;
    *(undefined4 *)(puVar9 + 4) = 0xffffffff;
    memset(puVar9 + 9,0,0x70);
    *(undefined8 **)(lVar7 + 8) = puVar9;
    *(longlong *)(*(longlong *)(*plVar14 + 8) + 8) = plVar14[-2];
    *(int *)(*(longlong *)(*plVar14 + 8) + 0x10) = (int)plVar14[-1];
    *(undefined4 *)(*(longlong *)(*plVar14 + 8) + 4) = 0;
    **(undefined4 **)(*plVar14 + 8) = 1;
    plVar10 = (longlong *)*plVar14;
    lVar7 = *plVar10;
    if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(lVar3 + 0x309) == '\0')) {
      local_378 = lVar7 + 0x18;
      (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x60))
                (*(longlong **)(DAT_180d91cf8 + 0x1d78),*(undefined8 *)(lVar7 + 8),
                 (longlong)*(int *)(lVar7 + 0x10),0);
      plVar10 = (longlong *)*plVar14;
    }
    lVar7 = plVar10[1];
    if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(lVar3 + 0x309) == '\0')) {
      local_378 = lVar7 + 0x18;
      (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x78))
                (*(longlong **)(DAT_180d91cf8 + 0x1d78),*(undefined8 *)(lVar7 + 8),
                 (longlong)*(int *)(lVar7 + 0x10),0);
    }
    local_338 = rglVarString::vftable;
    if (local_330 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_330 = (undefined1 *)0x0;
    local_320 = local_320 & 0xffffffff00000000;
    local_338 = rglString_base::vftable;
    uVar15 = uVar15 + 1;
    plVar14 = plVar14 + 5;
    if (0xf < uVar15) {
      return;
    }
  } while( true );
}



/* shader_debug_print_flags @ 0x1801fa070 */

/* WARNING: Removing unreachable block (ram,0x0001801fa6c4) */

void shader_debug_print_flags(basic_ios<char,std::char_traits<char>_> *param_1,undefined8 param_2)

{
  basic_ios<char,std::char_traits<char>_> bVar1;
  byte bVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  longlong ******pppppplVar6;
  int iVar7;
  ulonglong uVar8;
  basic_ios<char,std::char_traits<char>_> *pbVar9;
  byte *pbVar10;
  basic_ios<char,std::char_traits<char>_> *pbVar11;
  basic_ios<char,std::char_traits<char>_> *pbVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar15;
  basic_ios<char,std::char_traits<char>_> *pbVar16;
  uint uVar17;
  longlong *plVar18;
  basic_ios<char,std::char_traits<char>_> **ppbVar19;
  longlong lVar20;
  uint *puVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong *plVar26;
  basic_ios<char,std::char_traits<char>_> *local_res8;
  undefined8 local_res10;
  basic_ios<char,std::char_traits<char>_> *local_res18;
  basic_ios<char,std::char_traits<char>_> *local_res20;
  undefined **local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined **local_218;
  undefined1 *local_210;
  undefined4 local_208;
  ulonglong local_200;
  basic_ios<char,std::char_traits<char>_> **local_1f8;
  basic_ios<char,std::char_traits<char>_> *local_1f0;
  basic_ios<char,std::char_traits<char>_> **local_1e8;
  basic_ios<char,std::char_traits<char>_> *local_1e0;
  undefined8 local_1d8;
  longlong local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c0;
  basic_ios<char,std::char_traits<char>_> *local_1b8;
  longlong *local_1b0;
  longlong ******local_1a8;
  undefined2 local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 local_190;
  basic_ios<char,std::char_traits<char>_> **local_188;
  basic_ios<char,std::char_traits<char>_> *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined *local_168;
  basic_streambuf<char,std::char_traits<char>_> local_160 [8];
  basic_ostream<char,std::char_traits<char>_> local_158 [152];
  basic_ios<char,std::char_traits<char>_> local_c0 [104];
  undefined1 local_58 [24];
  
  local_190 = 0xfffffffffffffffe;
  local_1c0 = 0;
  local_1c8 = 3;
  local_1f0 = (basic_ios<char,std::char_traits<char>_> *)&local_1f0;
  local_1e8 = &local_1f0;
  local_1e0 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1a8 = DAT_180d91db8;
  uVar8 = (longlong)DAT_180d91db8[0x159] - (longlong)DAT_180d91db8[0x158] >> 3;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((int)uVar8 != 0) {
    local_res18 = (basic_ios<char,std::char_traits<char>_> *)0x0;
    pbVar12 = (basic_ios<char,std::char_traits<char>_> *)(uVar8 & 0xffffffff);
    do {
      pbVar16 = local_res18;
      plVar3 = *(longlong **)(local_res18 + (longlong)local_1a8[0x158]);
      local_res20 = pbVar12;
      local_1b0 = plVar3;
      resource_find_shader_warn(DAT_180d91db8,&local_res8,plVar3 + 6,0);
      if (local_res8 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        plVar4 = (longlong *)plVar3[1];
        puVar24 = (undefined8 *)*plVar4;
        plVar26 = plVar4;
        if (puVar24 == (undefined8 *)0x0) {
          plVar26 = plVar4 + 1;
          puVar24 = (undefined8 *)*plVar26;
          while (puVar24 == (undefined8 *)0x0) {
            plVar26 = plVar26 + 1;
            puVar24 = (undefined8 *)*plVar26;
          }
        }
        plVar18 = plVar3;
        if (puVar24 != (undefined8 *)plVar4[plVar3[2]]) {
          do {
            pbVar16 = (basic_ios<char,std::char_traits<char>_> *)puVar24[1];
            local_178 = *puVar24;
            uStack_170 = pbVar16;
            local_1b8 = pbVar16;
            ppbVar19 = (basic_ios<char,std::char_traits<char>_> **)((ulonglong)pbVar16 >> 0x20);
            pbVar12 = (basic_ios<char,std::char_traits<char>_> *)&local_1f0;
            if (local_1e0 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
              pbVar9 = local_1e0;
              do {
                if ((int)plVar3[8] == 0) {
                  bVar5 = false;
                  pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 8);
                }
                else {
                  if (*(int *)(pbVar9 + 0x30) == 0) {
                    bVar5 = true;
                  }
                  else {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = *(longlong *)(pbVar9 + 0x28) - (longlong)pbVar10;
                    do {
                      uVar15 = (uint)pbVar10[lVar20];
                      iVar7 = *pbVar10 - uVar15;
                      if (*pbVar10 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    bVar5 = 0 < iVar7;
                    if (iVar7 < 1) {
                      pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 8);
                      goto LAB_1801fa227;
                    }
                  }
                  pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)pbVar9;
                }
LAB_1801fa227:
                if (bVar5) {
                  pbVar9 = pbVar12;
                }
                pbVar12 = pbVar9;
                pbVar9 = pbVar11;
              } while (pbVar11 != (basic_ios<char,std::char_traits<char>_> *)0x0);
            }
            local_1f8 = ppbVar19;
            if (pbVar12 == (basic_ios<char,std::char_traits<char>_> *)&local_1f0) {
LAB_1801fa27b:
              if ((pbVar12 == local_1f0) ||
                 (pbVar12 == (basic_ios<char,std::char_traits<char>_> *)&local_1f0)) {
                if ((local_1d0 != 0) && ((int)plVar3[8] != 0)) {
                  pbVar12 = local_1f0;
                  if (*(int *)(local_1f0 + 0x30) != 0) {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = (longlong)
                             *(basic_ios<char,std::char_traits<char>_> **)(local_1f0 + 0x28) -
                             (longlong)pbVar10;
                    do {
                      bVar2 = *pbVar10;
                      uVar15 = (uint)pbVar10[lVar20];
                      if (bVar2 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    if ((int)(bVar2 - uVar15) < 1) goto LAB_1801fa428;
                  }
LAB_1801fa35f:
                  bVar5 = false;
                  pbVar9 = pbVar12;
LAB_1801fa361:
                  if (pbVar9 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
                    if (((!bVar5) &&
                        (pbVar9 != (basic_ios<char,std::char_traits<char>_> *)&local_1f0)) &&
                       (*(int *)(pbVar9 + 0x30) != 0)) {
                      pbVar12 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 0x28);
                      lVar20 = plVar3[7] - (longlong)pbVar12;
                      do {
                        pbVar16 = pbVar12 + lVar20;
                        if (*pbVar12 != *pbVar16) break;
                        pbVar12 = pbVar12 + 1;
                      } while (*pbVar16 != (basic_ios<char,std::char_traits<char>_>)0x0);
                    }
                    pbVar12 = (basic_ios<char,std::char_traits<char>_> *)
                              crash_write_memory_dump_core(DAT_180d9d9a8,0x70,(undefined1)local_1c8);
                    local_188 = (basic_ios<char,std::char_traits<char>_> **)
                                ((longlong)pbVar12 + 0x20);
                    FUN_180722e70(local_188,plVar3 + 6);
                    local_180 = (basic_ios<char,std::char_traits<char>_> *)
                                ((longlong)pbVar12 + 0x40);
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x58) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    *(undefined4 *)((longlong)pbVar12 + 0x68) = 3;
                    *(basic_ios<char,std::char_traits<char>_> **)local_180 = local_180;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x48) =
                         local_180;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x50) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    *(undefined1 *)((longlong)pbVar12 + 0x58) = 0;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x60) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    FUN_1807727b0(pbVar12,pbVar9,&local_1f0);
                    local_1d0 = local_1d0 + 1;
                    plVar18 = local_1b0;
                    ppbVar19 = local_1f8;
                    pbVar16 = local_1b8;
                    goto LAB_1801fa443;
                  }
                }
              }
              else {
                pbVar9 = (basic_ios<char,std::char_traits<char>_> *)FUN_180772760(pbVar12);
                if ((int)plVar3[8] != 0) {
                  if (*(int *)(pbVar12 + 0x30) != 0) {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = (longlong)*(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 0x28)
                             - (longlong)pbVar10;
                    do {
                      bVar2 = *pbVar10;
                      uVar15 = (uint)pbVar10[lVar20];
                      if (bVar2 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    if ((int)(bVar2 - uVar15) < 1) goto LAB_1801fa428;
                  }
                  if (*(int *)(pbVar9 + 0x30) != 0) {
                    pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 0x28);
                    lVar20 = plVar3[7] - (longlong)pbVar11;
                    do {
                      bVar1 = *pbVar11;
                      uVar15 = (uint)(byte)pbVar11[lVar20];
                      if ((byte)bVar1 != uVar15) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar15 != 0);
                    if (0 < (int)((byte)bVar1 - uVar15)) {
                      if (*(basic_ios<char,std::char_traits<char>_> **)pbVar12 ==
                          (basic_ios<char,std::char_traits<char>_> *)0x0) goto LAB_1801fa35f;
                      bVar5 = true;
                      goto LAB_1801fa361;
                    }
                  }
                }
              }
LAB_1801fa428:
              puVar13 = (undefined8 *)map_emplace_str_70(&local_1f0,local_58);
              pbVar12 = (basic_ios<char,std::char_traits<char>_> *)*puVar13;
              plVar18 = local_1b0;
            }
            else if (*(int *)(pbVar12 + 0x30) != 0) {
              if ((int)plVar3[8] != 0) {
                pbVar9 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 0x28);
                lVar20 = plVar3[7] - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar15 = (uint)(byte)pbVar9[lVar20];
                  if ((byte)bVar1 != uVar15) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar15 != 0);
                if ((int)((byte)bVar1 - uVar15) < 1) goto LAB_1801fa443;
              }
              goto LAB_1801fa27b;
            }
LAB_1801fa443:
            local_1a0 = SUB82(ppbVar19,0);
            local_19c = SUB84(pbVar16,0);
            local_198 = local_178;
            FUN_18021c270((basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x40),
                          &local_238);
            puVar24 = (undefined8 *)puVar24[3];
            while (puVar24 == (undefined8 *)0x0) {
              plVar26 = plVar26 + 1;
              puVar24 = (undefined8 *)*plVar26;
            }
            pbVar16 = local_res18;
            pbVar12 = local_res20;
          } while (puVar24 != *(undefined8 **)(plVar18[1] + plVar18[2] * 8));
        }
      }
      if (local_res8 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        (**(code **)(*(longlong *)local_res8 + 0x38))();
      }
      local_res18 = pbVar16 + 8;
      pbVar12 = (basic_ios<char,std::char_traits<char>_> *)((longlong)pbVar12 - 1);
    } while (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)0x0);
    local_res20 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  }
  local_218 = rglVarString::vftable;
  local_200 = 0;
  local_210 = (undefined1 *)0x0;
  local_208 = 0;
  local_1f8 = local_1e8;
  ppbVar19 = local_1e8;
  if (local_1e8 != &local_1f0) {
    do {
      uVar15 = 0;
      local_238 = rglVarString::vftable;
      local_220 = 0;
      local_230 = (undefined1 *)0x0;
      local_228 = 0;
      local_1f8 = ppbVar19;
      if (*(int *)(ppbVar19 + 6) == 0) {
LAB_1801fa66f:
        puVar14 = local_230;
        if (ppbVar19[5] != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          local_228 = 0;
          if (local_230 != (undefined1 *)0x0) {
            *local_230 = 0;
          }
          local_220 = local_220 & 0xffffffff;
        }
      }
      else {
        iVar7 = *(int *)(ppbVar19 + 6) + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar14 = 0;
        uVar8 = (ulonglong)puVar14 & 0xffffffffffc00000;
        if (uVar8 != 0) {
          lVar20 = ((longlong)puVar14 - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
          puVar21 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
          if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
            uVar15 = puVar21[7];
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar21 << 0x10;
            }
          }
          else {
            uVar15 = puVar21[7];
            if (uVar15 < 0x4000000) {
              uVar23 = (ulonglong)uVar15;
            }
            else {
              uVar23 = (ulonglong)*puVar21 << 0x10;
            }
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar21 << 0x10;
            }
            uVar15 = uVar15 - (int)(((longlong)puVar14 -
                                    (((longlong)((longlong)puVar21 + (-0x80 - uVar8)) / 0x50) *
                                     0x10000 + uVar8)) % uVar23);
          }
        }
        local_220 = CONCAT44(local_220._4_4_,uVar15);
        local_230 = puVar14;
        if (*(int *)(ppbVar19 + 6) == 0) goto LAB_1801fa66f;
        memcpy(puVar14,ppbVar19[5],(ulonglong)(*(int *)(ppbVar19 + 6) + 1));
        local_228 = *(undefined4 *)(ppbVar19 + 6);
        local_220 = CONCAT44(*(undefined4 *)((longlong)ppbVar19 + 0x3c),(undefined4)local_220);
      }
      local_1b8 = (basic_ios<char,std::char_traits<char>_> *)(ppbVar19 + 8);
      resource_find_shader_warn(DAT_180d91db8,&local_res18,&local_238,0);
      if (local_res18 == (basic_ios<char,std::char_traits<char>_> *)0x0) {
        local_238 = rglVarString::vftable;
        if (puVar14 != (undefined1 *)0x0) {
          FUN_18074b280(puVar14);
        }
      }
      else {
        local_1b0 = (longlong *)FUN_18027da10();
        FUN_180723470(&local_218,&DAT_180af079c);
        pbVar12 = ppbVar19[9];
        local_res20 = pbVar12;
        if (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)(ppbVar19 + 8)) {
          do {
            uVar15 = *(uint *)(pbVar12 + 0x24);
            local_1a8 = *(longlong *******)(pbVar12 + 0x28);
            uVar8 = (ulonglong)local_1a8 >> 0x20;
            local_res20 = pbVar12;
            FUN_180723470(&local_218,"\t\tInputLayout : %d\n",*(undefined2 *)(pbVar12 + 0x20));
            FUN_180723470(&local_218,"\t\tSystemflags : 0x%x\n",uVar15);
            uVar17 = 1;
            puVar24 = &DAT_180d00a48;
            lVar20 = 0x20;
            do {
              if ((uVar15 & uVar17) != 0) {
                puVar14 = &DAT_180a6d643;
                if ((undefined1 *)*puVar24 != (undefined1 *)0x0) {
                  puVar14 = (undefined1 *)*puVar24;
                }
                FUN_180723470(&local_218,"\t\t\t%s \n",puVar14);
              }
              pppppplVar6 = local_1a8;
              uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
              puVar24 = puVar24 + 0xb;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
            FUN_180723470(&local_218,"\t\tMaterial flags : 0x%x%x\n",uVar8);
            plVar3 = local_1b0;
            lVar20 = *local_1b0;
            if ((local_1b0[1] - lVar20) / 0x60 != 0) {
              uVar8 = 1;
              lVar25 = 0;
              iVar7 = 0;
              do {
                if (((ulonglong)pppppplVar6 & uVar8) != 0) {
                  puVar14 = *(undefined1 **)(lVar25 + 8 + lVar20);
                  puVar22 = &DAT_180a6d643;
                  if (puVar14 != (undefined1 *)0x0) {
                    puVar22 = puVar14;
                  }
                  FUN_180723470(&local_218,"\t\t\t%s \n",puVar22);
                  lVar20 = *plVar3;
                }
                iVar7 = iVar7 + 1;
                uVar8 = uVar8 << 1 | (ulonglong)((longlong)uVar8 < 0);
                lVar25 = lVar25 + 0x60;
                pbVar12 = local_res20;
              } while ((ulonglong)(longlong)iVar7 < (ulonglong)((plVar3[1] - lVar20) / 0x60));
            }
            pbVar12 = (basic_ios<char,std::char_traits<char>_> *)FUN_180772760(pbVar12);
            puVar14 = local_230;
            ppbVar19 = local_1f8;
            local_res20 = pbVar12;
          } while (pbVar12 != local_1b8);
        }
        if (local_res18 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          (**(code **)(*(longlong *)local_res18 + 0x38))();
        }
        local_238 = rglVarString::vftable;
        if (puVar14 != (undefined1 *)0x0) {
          FUN_18074b280(puVar14);
        }
      }
      local_220 = local_220 & 0xffffffff00000000;
      local_230 = (undefined1 *)0x0;
      local_238 = rglString_base::vftable;
      local_1f8 = (basic_ios<char,std::char_traits<char>_> **)FUN_180772760(ppbVar19);
      ppbVar19 = local_1f8;
    } while (local_1f8 != &local_1f0);
  }
  local_168 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_c0);
  local_1c0 = 4;
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)&local_168,local_160,false);
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&uStack_170 + (longlong)*(int *)(local_168 + 4) + 4) =
       *(int *)(local_168 + 4) + -0xa8;
  basic_filebuf_ctor(local_160);
  lVar20 = basic_filebuf_open(local_160);
  if (lVar20 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),0,false);
  }
  puVar14 = &DAT_180a6d643;
  if (local_210 != (undefined1 *)0x0) {
    puVar14 = local_210;
  }
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(&local_168,puVar14);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,FUN_18021aa40);
  lVar20 = basic_filebuf_close(local_160);
  if (lVar20 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),2,false);
  }
  local_res8 = local_c0;
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&uStack_170 + (longlong)*(int *)(local_168 + 4) + 4) =
       *(int *)(local_168 + 4) + -0xa8;
  basic_filebuf_destructor(local_160);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_158);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_c0);
  local_218 = rglVarString::vftable;
  if (local_210 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_210 = (undefined1 *)0x0;
  local_200 = local_200 & 0xffffffff00000000;
  local_218 = rglString_base::vftable;
  pbVar12 = local_1e0;
  while (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
    local_res8 = pbVar12;
    var_string_list_destroy_e(&local_1f0,*(longlong *)pbVar12);
    pbVar9 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 8);
    pbVar16 = pbVar12 + 0x20;
    local_res20 = pbVar12 + 0x40;
    local_res18 = pbVar16;
    physx_callback_tree_destroy();
    *(undefined ***)pbVar16 = rglVarString::vftable;
    local_res8 = pbVar16;
    if (*(longlong *)(pbVar12 + 0x28) != 0) {
      FUN_18074b280();
    }
    *(longlong *)(pbVar12 + 0x28) = 0;
    *(undefined4 *)(pbVar12 + 0x38) = 0;
    *(undefined ***)pbVar16 = rglString_base::vftable;
    FUN_18074b280(pbVar12);
    pbVar12 = pbVar9;
  }
  return;
}



/* shader_debug_print_material @ 0x1801fab10 */

/* WARNING: Removing unreachable block (ram,0x0001801fb070) */
/* WARNING: Type propagation algorithm not settling */

void shader_debug_print_material(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  char cVar2;
  longlong ******pppppplVar3;
  bool bVar4;
  longlong *******ppppppplVar5;
  ulonglong uVar6;
  longlong ******pppppplVar7;
  longlong *******ppppppplVar8;
  longlong *****ppppplVar9;
  longlong *******ppppppplVar10;
  longlong ******pppppplVar11;
  longlong ******_Dst;
  void *pvVar12;
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar13;
  longlong ******pppppplVar14;
  uint uVar15;
  longlong lVar16;
  longlong *plVar17;
  longlong ******_Src;
  longlong *******ppppppplVar18;
  longlong lVar19;
  undefined1 *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  int iVar24;
  longlong *****ppppplVar25;
  undefined8 *puVar26;
  longlong ****pppplVar27;
  longlong *local_res8;
  undefined8 local_res10;
  longlong *local_res18;
  longlong *******local_res20;
  undefined **local_228;
  undefined2 *local_220;
  uint local_218;
  undefined8 local_210;
  longlong ******local_208;
  undefined **local_200;
  undefined1 *local_1f8;
  undefined4 local_1f0;
  ulonglong local_1e8;
  longlong *******local_1e0;
  longlong ******local_1d8;
  longlong *local_1d0;
  longlong *******local_1c8;
  longlong *******local_1c0;
  longlong *******local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined4 local_1a0;
  longlong ******local_198;
  longlong ******pppppplStack_190;
  longlong ******local_188;
  undefined4 local_180;
  undefined8 local_170;
  longlong *******local_168;
  longlong *******local_160;
  longlong local_158;
  undefined1 local_150 [272];
  
  local_170 = 0xfffffffffffffffe;
  local_1a0 = 3;
  local_1c8 = (longlong *******)&local_1c8;
  local_1c0 = (longlong *******)&local_1c8;
  local_1b8 = (longlong *******)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1e0 = DAT_180d91db8;
  uVar6 = (longlong)DAT_180d91db8[0x159] - (longlong)DAT_180d91db8[0x158] >> 3;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((int)uVar6 != 0) {
    local_res18 = (longlong *)0x0;
    ppppppplVar10 = (longlong *******)(uVar6 & 0xffffffff);
    do {
      plVar17 = local_res18;
      pppppplVar14 = *(longlong *******)((longlong)local_res18 + (longlong)local_1e0[0x158]);
      local_res20 = ppppppplVar10;
      local_1d8 = pppppplVar14;
      resource_find_shader_warn(DAT_180d91db8,&local_res8,pppppplVar14 + 6,0);
      if (local_res8 != (longlong *)0x0) {
        ppppplVar9 = pppppplVar14[1];
        pppplVar27 = *ppppplVar9;
        ppppplVar25 = ppppplVar9;
        if (pppplVar27 == (longlong ****)0x0) {
          ppppplVar25 = ppppplVar9 + 1;
          pppplVar27 = *ppppplVar25;
          while (pppplVar27 == (longlong ****)0x0) {
            ppppplVar25 = ppppplVar25 + 1;
            pppplVar27 = *ppppplVar25;
          }
        }
        if (pppplVar27 != ppppplVar9[(longlong)pppppplVar14[2]]) {
          do {
            local_208 = (longlong ******)pppplVar27[1];
            local_198 = (longlong ******)*pppplVar27;
            pppppplStack_190 = local_208;
            plVar17 = (longlong *)((ulonglong)local_208 >> 0x20);
            ppppppplVar10 = (longlong *******)&local_1c8;
            if (local_1b8 != (longlong *******)0x0) {
              ppppppplVar8 = local_1b8;
              do {
                if (*(int *)(pppppplVar14 + 8) == 0) {
                  bVar4 = false;
                  ppppppplVar18 = (longlong *******)ppppppplVar8[1];
                }
                else {
                  if (*(int *)(ppppppplVar8 + 6) == 0) {
                    bVar4 = true;
                  }
                  else {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)ppppppplVar8[5] - (longlong)ppppplVar9;
                    do {
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      iVar24 = *(byte *)ppppplVar9 - uVar13;
                      if (*(byte *)ppppplVar9 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    bVar4 = 0 < iVar24;
                    if (iVar24 < 1) {
                      ppppppplVar18 = (longlong *******)ppppppplVar8[1];
                      goto LAB_1801facc7;
                    }
                  }
                  ppppppplVar18 = (longlong *******)*ppppppplVar8;
                }
LAB_1801facc7:
                if (bVar4) {
                  ppppppplVar8 = ppppppplVar10;
                }
                ppppppplVar10 = ppppppplVar8;
                ppppppplVar8 = ppppppplVar18;
              } while (ppppppplVar18 != (longlong *******)0x0);
            }
            local_1d0 = plVar17;
            if ((longlong ********)ppppppplVar10 == &local_1c8) {
LAB_1801fad1b:
              if ((ppppppplVar10 == local_1c8) || ((longlong ********)ppppppplVar10 == &local_1c8))
              {
                if ((local_1a8 != 0) && (*(int *)(pppppplVar14 + 8) != 0)) {
                  ppppppplVar10 = local_1c8;
                  if (*(int *)(local_1c8 + 6) != 0) {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)local_1c8[5] - (longlong)ppppplVar9;
                    do {
                      bVar1 = *(byte *)ppppplVar9;
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      if (bVar1 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faec6;
                  }
LAB_1801fadfc:
                  bVar4 = false;
                  ppppppplVar8 = ppppppplVar10;
LAB_1801fadfe:
                  if (ppppppplVar8 != (longlong *******)0x0) {
                    if (((!bVar4) && ((longlong ********)ppppppplVar8 != &local_1c8)) &&
                       (*(int *)(ppppppplVar8 + 6) != 0)) {
                      pppppplVar7 = ppppppplVar8[5];
                      lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                      do {
                        cVar2 = *(char *)((longlong)pppppplVar7 + lVar19);
                        if (*(char *)pppppplVar7 != cVar2) break;
                        pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                      } while (cVar2 != '\0');
                    }
                    ppppppplVar10 =
                         (longlong *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x70,(undefined1)local_1a0);
                    local_168 = ppppppplVar10 + 4;
                    FUN_180722e70(local_168,pppppplVar14 + 6);
                    local_160 = ppppppplVar10 + 8;
                    ppppppplVar10[0xd] = (longlong ******)0x0;
                    ppppppplVar10[0xb] = (longlong ******)0x0;
                    *(undefined4 *)(ppppppplVar10 + 0xd) = 3;
                    *local_160 = (longlong ******)local_160;
                    ppppppplVar10[9] = (longlong ******)local_160;
                    ppppppplVar10[10] = (longlong ******)0x0;
                    *(undefined1 *)(ppppppplVar10 + 0xb) = 0;
                    ppppppplVar10[0xc] = (longlong ******)0x0;
                    FUN_1807727b0(ppppppplVar10,ppppppplVar8,&local_1c8);
                    local_1a8 = local_1a8 + 1;
                    plVar17 = local_1d0;
                    goto LAB_1801faeda;
                  }
                }
              }
              else {
                ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar10);
                if (*(int *)(pppppplVar14 + 8) != 0) {
                  if (*(int *)(ppppppplVar10 + 6) != 0) {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)ppppppplVar10[5] - (longlong)ppppplVar9;
                    do {
                      bVar1 = *(byte *)ppppplVar9;
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      if (bVar1 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faec6;
                  }
                  if (*(int *)(ppppppplVar8 + 6) != 0) {
                    pppppplVar7 = ppppppplVar8[5];
                    lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                    do {
                      bVar1 = *(byte *)pppppplVar7;
                      uVar13 = (uint)*(byte *)((longlong)pppppplVar7 + lVar19);
                      if (bVar1 != uVar13) break;
                      pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                    } while (uVar13 != 0);
                    if (0 < (int)(bVar1 - uVar13)) {
                      if (*ppppppplVar10 == (longlong ******)0x0) goto LAB_1801fadfc;
                      bVar4 = true;
                      goto LAB_1801fadfe;
                    }
                  }
                }
              }
LAB_1801faec6:
              puVar26 = (undefined8 *)FUN_18021dc90(&local_1c8,&local_228);
              ppppppplVar10 = (longlong *******)*puVar26;
            }
            else if (*(int *)(ppppppplVar10 + 6) != 0) {
              if (*(int *)(pppppplVar14 + 8) != 0) {
                pppppplVar7 = ppppppplVar10[5];
                lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                do {
                  bVar1 = *(byte *)pppppplVar7;
                  uVar13 = (uint)*(byte *)((longlong)pppppplVar7 + lVar19);
                  if (bVar1 != uVar13) break;
                  pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                } while (uVar13 != 0);
                if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faeda;
              }
              goto LAB_1801fad1b;
            }
LAB_1801faeda:
            pppppplVar7 = local_198;
            ppppppplVar8 = ppppppplVar10 + 8;
            ppppppplVar18 = (longlong *******)ppppppplVar10[10];
            while (ppppppplVar18 != (longlong *******)0x0) {
              ppppppplVar8 = ppppppplVar18;
              if (local_198 < ppppppplVar18[4]) {
                ppppppplVar18 = (longlong *******)ppppppplVar18[1];
              }
              else {
                ppppppplVar18 = (longlong *******)*ppppppplVar18;
              }
            }
            lVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(ppppppplVar10 + 0xd));
            *(longlong *******)(lVar19 + 0x20) = pppppplVar7;
            *(int *)(lVar19 + 0x28) = (int)local_208;
            *(uint *)(lVar19 + 0x2c) = (uint)plVar17 & 0xffff;
            FUN_1807727b0(lVar19,ppppppplVar8,ppppppplVar10 + 8);
            ppppppplVar10[0xc] = (longlong ******)((longlong)ppppppplVar10[0xc] + 1);
            pppplVar27 = (longlong ****)pppplVar27[3];
            while (pppplVar27 == (longlong ****)0x0) {
              ppppplVar25 = ppppplVar25 + 1;
              pppplVar27 = *ppppplVar25;
            }
            plVar17 = local_res18;
            ppppppplVar10 = local_res20;
          } while (pppplVar27 != local_1d8[1][(longlong)local_1d8[2]]);
        }
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      local_res18 = plVar17 + 1;
      ppppppplVar10 = (longlong *******)((longlong)ppppppplVar10 - 1);
    } while (ppppppplVar10 != (longlong *******)0x0);
  }
  local_200 = rglVarString::vftable;
  local_1e8 = 0;
  local_1f8 = (undefined1 *)0x0;
  local_1f0 = 0;
  local_res20 = local_1c0;
  ppppppplVar10 = local_1c0;
  if ((longlong ********)local_1c0 != &local_1c8) {
    do {
      local_res20 = ppppppplVar10;
      local_1e0 = ppppppplVar10 + 8;
      resource_find_shader_warn(DAT_180d91db8,&local_res18,ppppppplVar10 + 4,0);
      if (local_res18 != (longlong *)0x0) {
        plVar17 = (longlong *)FUN_18027da10();
        pppppplVar14 = (longlong ******)&DAT_180a6d643;
        if (ppppppplVar10[5] != (longlong ******)0x0) {
          pppppplVar14 = ppppppplVar10[5];
        }
        local_1d0 = plVar17;
        FUN_180723470(&local_200,"Shader: \"%s\" \n",pppppplVar14);
        FUN_180723470(&local_200);
        local_198 = (longlong ******)0x0;
        pppppplStack_190 = (longlong ******)0x0;
        pppppplVar14 = (longlong ******)0x0;
        local_188 = (longlong ******)0x0;
        local_180 = 3;
        ppppppplVar8 = (longlong *******)ppppppplVar10[9];
        pppppplVar7 = (longlong ******)0x0;
        if (ppppppplVar8 != ppppppplVar10 + 8) {
          _Src = (longlong ******)0x0;
          do {
            _Dst = (longlong ******)0x0;
            pppppplVar3 = ppppppplVar8[4];
            for (pppppplVar11 = _Src; pppppplVar11 != pppppplVar7; pppppplVar11 = pppppplVar11 + 1)
            {
              if ((longlong ******)*pppppplVar11 == pppppplVar3) {
                if (pppppplVar11 != pppppplVar7) goto LAB_1801fb1ab;
                break;
              }
            }
            if (pppppplVar7 < pppppplVar14) {
              pppppplStack_190 = pppppplVar7 + 1;
              *pppppplVar7 = (longlong *****)pppppplVar3;
              pppppplVar7 = pppppplStack_190;
            }
            else {
              local_208 = (longlong ******)((longlong)pppppplVar7 - (longlong)_Src);
              lVar19 = (longlong)local_208 >> 3;
              if (lVar19 == 0) {
                lVar16 = 1;
LAB_1801fb149:
                _Dst = (longlong ******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,3);
              }
              else {
                lVar16 = lVar19 * 2;
                if (lVar16 != 0) goto LAB_1801fb149;
              }
              pppppplVar14 = _Dst;
              if (_Src != pppppplVar7) {
                pvVar12 = memmove(_Dst,_Src,(size_t)local_208);
                pppppplVar14 = (longlong ******)((longlong)pvVar12 + lVar19 * 8);
              }
              *pppppplVar14 = (longlong *****)pppppplVar3;
              pppppplVar7 = pppppplVar14 + 1;
              if (_Src != (longlong ******)0x0) {
                FUN_18074b280(_Src);
              }
              pppppplVar14 = _Dst + lVar16;
              _Src = _Dst;
              local_198 = _Dst;
              pppppplStack_190 = pppppplVar7;
              local_188 = pppppplVar14;
            }
LAB_1801fb1ab:
            ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar8);
            ppppppplVar10 = local_res20;
            plVar17 = local_1d0;
          } while (ppppppplVar8 != local_1e0);
        }
        uVar6 = (longlong)pppppplVar7 - (longlong)local_198 >> 3;
        if ((int)uVar6 != 0) {
          local_208 = (longlong ******)(uVar6 & 0xffffffff);
          local_1d8 = local_198;
          do {
            pppppplVar14 = (longlong ******)*local_1d8;
            local_228 = rglVarString::vftable;
            local_210 = 0;
            local_220 = (undefined2 *)0x0;
            local_218 = 0;
            local_220 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(undefined1 *)local_220 = 0;
            uVar6 = (ulonglong)local_220 & 0xffffffffffc00000;
            if (uVar6 == 0) {
              uVar13 = 0;
            }
            else {
              lVar19 = uVar6 + 0x80 + ((longlong)local_220 - uVar6 >> 0x10) * 0x50;
              puVar21 = (uint *)(lVar19 - (ulonglong)*(uint *)(lVar19 + 4));
              if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                uVar13 = puVar21[7];
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar21 << 0x10;
                }
              }
              else {
                uVar13 = puVar21[7];
                if (uVar13 < 0x4000000) {
                  uVar23 = (ulonglong)uVar13;
                }
                else {
                  uVar23 = (ulonglong)*puVar21 << 0x10;
                }
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar21 << 0x10;
                }
                uVar13 = uVar13 - (int)(((longlong)local_220 -
                                        (((longlong)((longlong)puVar21 + (-0x80 - uVar6)) / 0x50) *
                                         0x10000 + uVar6)) % uVar23);
              }
            }
            *local_220 = DAT_180af189c;
            local_218 = 1;
            iVar24 = 0;
            lVar19 = *plVar17;
            lVar16 = plVar17[1] - lVar19 >> 0x3f;
            local_210._0_4_ = uVar13;
            if ((plVar17[1] - lVar19) / 0x60 + lVar16 != lVar16) {
              uVar6 = 1;
              lVar16 = 0;
              do {
                if (((ulonglong)pppppplVar14 & uVar6) != 0) {
                  puVar22 = *(undefined1 **)(lVar19 + lVar16 + 8);
                  puVar20 = &DAT_180a6d643;
                  if (puVar22 != (undefined1 *)0x0) {
                    puVar20 = puVar22;
                  }
                  FUN_180723470(&local_228,&DAT_180af0804,puVar20);
                  lVar19 = *plVar17;
                }
                iVar24 = iVar24 + 1;
                uVar6 = uVar6 << 1 | (ulonglong)((longlong)uVar6 < 0);
                lVar16 = lVar16 + 0x60;
              } while ((ulonglong)(longlong)iVar24 < (ulonglong)((plVar17[1] - lVar19) / 0x60));
            }
            iVar24 = local_218 + 1;
            if (iVar24 != 0) {
              uVar13 = local_218 + 2;
              if (local_220 == (undefined2 *)0x0) {
                if ((int)uVar13 < 0x10) {
                  uVar13 = 0x10;
                }
                local_220 = (undefined2 *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,
                                          CONCAT71((int7)((ulonglong)lVar19 >> 8),0x13));
                *(undefined1 *)local_220 = 0;
                local_210._0_4_ = FUN_18074b310(local_220);
              }
              else if ((uint)local_210 < uVar13) {
                local_220 = (undefined2 *)crash_handle_exception(DAT_180d9d9a8,local_220,uVar13,0x10,0x13);
                uVar6 = (ulonglong)local_220 & 0xffffffffffc00000;
                if (uVar6 == 0) {
                  local_210._0_4_ = 0;
                }
                else {
                  lVar19 = ((longlong)local_220 - uVar6 >> 0x10) * 0x50 + 0x80 + uVar6;
                  puVar21 = (uint *)(lVar19 - (ulonglong)*(uint *)(lVar19 + 4));
                  if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                    local_210._0_4_ = puVar21[7];
                    if (0x3ffffff < (uint)local_210) {
                      local_210._0_4_ = *puVar21 << 0x10;
                    }
                  }
                  else {
                    local_210._0_4_ = puVar21[7];
                    if ((uint)local_210 < 0x4000000) {
                      uVar23 = (ulonglong)(uint)local_210;
                    }
                    else {
                      uVar23 = (ulonglong)*puVar21 << 0x10;
                    }
                    if (0x3ffffff < (uint)local_210) {
                      local_210._0_4_ = *puVar21 << 0x10;
                    }
                    local_210._0_4_ =
                         (uint)local_210 -
                         (int)(((longlong)local_220 -
                               (((longlong)((longlong)puVar21 + (-0x80 - uVar6)) / 0x50) * 0x10000 +
                               uVar6)) % uVar23);
                  }
                }
              }
            }
            *(undefined2 *)((ulonglong)local_218 + (longlong)local_220) = DAT_180ae4ae0;
            ppppppplVar8 = (longlong *******)local_1e0[2];
            ppppppplVar10 = local_1e0;
            while (ppppppplVar18 = ppppppplVar8, ppppppplVar5 = (longlong *******)local_1e0[2],
                  ppppppplVar8 = local_1e0, ppppppplVar18 != (longlong *******)0x0) {
              if (pppppplVar14 < ppppppplVar18[4]) {
                ppppppplVar8 = (longlong *******)ppppppplVar18[1];
                ppppppplVar10 = ppppppplVar18;
              }
              else {
                ppppppplVar8 = (longlong *******)*ppppppplVar18;
              }
            }
            while (ppppppplVar18 = ppppppplVar5, ppppppplVar18 != (longlong *******)0x0) {
              if (ppppppplVar18[4] < pppppplVar14) {
                ppppppplVar5 = (longlong *******)*ppppppplVar18;
              }
              else {
                ppppppplVar5 = (longlong *******)ppppppplVar18[1];
                ppppppplVar8 = ppppppplVar18;
              }
            }
            local_218 = iVar24;
            if (ppppppplVar8 == ppppppplVar10) {
              local_228 = rglVarString::vftable;
              if (local_220 != (undefined2 *)0x0) {
                FUN_18074b280();
              }
            }
            else {
              FUN_180723470(&local_200,"\tMaterial Flags: 0x%llx \"%s\" \n",pppppplVar14);
              FUN_180723470(&local_200,&DAT_180af07e4);
              do {
                uVar13 = *(uint *)(ppppppplVar8 + 5);
                FUN_180723470(&local_200,"\t\tInput Layout: %d\n",
                              *(undefined4 *)((longlong)ppppppplVar8 + 0x2c));
                FUN_180723470(&local_200,"\t\tSystem Flags: 0x%x\n",uVar13);
                FUN_180723470(&local_200,"\t\t{ \n");
                uVar15 = 1;
                puVar26 = &DAT_180d00a48;
                lVar19 = 0x20;
                do {
                  if ((uVar13 & uVar15) != 0) {
                    puVar22 = &DAT_180a6d643;
                    if ((undefined1 *)*puVar26 != (undefined1 *)0x0) {
                      puVar22 = (undefined1 *)*puVar26;
                    }
                    FUN_180723470(&local_200,"\t\t\t%s \n",puVar22);
                  }
                  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
                  puVar26 = puVar26 + 0xb;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
                FUN_180723470(&local_200,"\t\t} \n");
                ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar8);
              } while (ppppppplVar8 != ppppppplVar10);
              FUN_180723470(&local_200);
              local_228 = rglVarString::vftable;
              if (local_220 != (undefined2 *)0x0) {
                FUN_18074b280();
              }
            }
            local_210 = (ulonglong)local_210._4_4_ << 0x20;
            local_220 = (undefined2 *)0x0;
            local_228 = rglString_base::vftable;
            local_1d8 = local_1d8 + 1;
            local_208 = (longlong ******)((longlong)local_208 - 1);
            plVar17 = local_1d0;
          } while (local_208 != (longlong ******)0x0);
          local_208 = (longlong ******)0x0;
          ppppppplVar10 = local_res20;
        }
        pppppplVar14 = local_198;
        FUN_180723470(&local_200,&DAT_180af0868);
        FUN_180723470(&local_200,&DAT_180ade7e8);
        if (pppppplVar14 != (longlong ******)0x0) {
          FUN_18074b280(pppppplVar14);
        }
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x38))();
        }
      }
      ppppppplVar10 = (longlong *******)FUN_180772760(ppppppplVar10);
      local_res20 = ppppppplVar10;
    } while ((longlong ********)ppppppplVar10 != &local_1c8);
  }
  FUN_180190d20(&local_158);
  lVar19 = basic_filebuf_open(local_150);
  if (lVar19 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),0,false);
  }
  puVar22 = &DAT_180a6d643;
  if (local_1f8 != (undefined1 *)0x0) {
    puVar22 = local_1f8;
  }
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(&local_158,puVar22);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,FUN_18021aa40);
  lVar19 = basic_filebuf_close(local_150);
  if (lVar19 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),2,false);
  }
  basic_ofstream_destructor(&local_158);
  local_200 = rglVarString::vftable;
  if (local_1f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1f8 = (undefined1 *)0x0;
  local_1e8 = local_1e8 & 0xffffffff00000000;
  local_200 = rglString_base::vftable;
  var_string_list_destroy_e(&local_1c8,local_1b8);
  return;
}



/* shader_compile_start @ 0x1801fb880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void shader_compile_start(undefined8 param_1,char param_2,longlong param_3)

{
  undefined *******pppppppuVar1;
  byte bVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined *******pppppppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined8 *puVar12;
  char cVar13;
  undefined8 *puVar14;
  undefined **ppuVar15;
  undefined8 uVar16;
  undefined8 *******pppppppuVar17;
  byte *pbVar18;
  undefined8 ******ppppppuVar19;
  undefined ***pppuVar20;
  undefined8 *******pppppppuVar21;
  undefined ********ppppppppuVar22;
  undefined8 *puVar23;
  undefined ***pppuVar24;
  undefined8 ******ppppppuVar25;
  undefined8 *****pppppuVar26;
  void *pvVar27;
  undefined8 *******pppppppuVar28;
  undefined8 *******pppppppuVar29;
  char *pcVar30;
  undefined8 *******pppppppuVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  int iVar35;
  undefined1 *puVar36;
  undefined8 *******pppppppuVar37;
  undefined1 uVar38;
  longlong lVar39;
  int iVar40;
  longlong *plVar41;
  longlong lVar42;
  uint uVar43;
  uint uVar44;
  bool bVar45;
  undefined4 uVar46;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined1 auStack_8c8 [32];
  ulonglong local_8a8;
  undefined ***local_898;
  undefined4 local_890;
  undefined2 local_88c;
  longlong *local_888;
  undefined8 local_880;
  undefined **local_878;
  char local_870;
  uint local_86c;
  undefined8 ******local_868;
  undefined **local_860;
  char *pcStack_858;
  ulonglong local_850;
  ulonglong local_848;
  undefined **local_840;
  undefined **ppuStack_838;
  ulonglong local_830;
  ulonglong local_828;
  undefined **local_820;
  undefined8 *******local_818;
  undefined8 *******pppppppuStack_810;
  undefined8 local_808;
  ulonglong local_800;
  undefined8 *******local_7f8;
  longlong local_7f0 [3];
  undefined4 local_7d8;
  undefined8 *******local_7d0;
  undefined8 *******local_7c8;
  undefined8 *******local_7c0;
  undefined8 local_7b8;
  longlong local_7b0;
  undefined4 local_7a8;
  undefined8 *local_7a0;
  undefined8 *puStack_798;
  undefined8 *local_790;
  undefined4 local_788;
  undefined8 *******local_780;
  undefined8 *******local_778;
  undefined8 *******local_770;
  undefined8 local_768;
  longlong local_760;
  undefined4 local_758;
  undefined8 *******local_750;
  undefined8 *******local_748;
  undefined8 *******local_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined4 local_728;
  undefined8 *******local_720;
  undefined8 *******local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  undefined4 local_6f8;
  undefined8 *******local_6f0;
  undefined8 *******local_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined4 local_6c8;
  longlong local_6c0;
  undefined8 *******local_6b8;
  undefined8 *******local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined8 *******local_688;
  undefined8 *******local_680;
  undefined8 local_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined4 local_660;
  longlong local_658;
  undefined ***local_650;
  undefined8 *******local_648;
  undefined8 *******local_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined4 local_620;
  longlong local_618;
  longlong lStack_610;
  undefined8 local_608;
  undefined4 local_600;
  longlong local_5f8;
  longlong lStack_5f0;
  undefined8 local_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined4 local_5a0;
  undefined8 local_598;
  longlong local_590;
  longlong *local_588;
  longlong *local_580;
  longlong *local_578;
  undefined1 local_570 [56];
  undefined ********local_538;
  undefined ********local_530;
  undefined8 local_528;
  undefined8 local_520;
  longlong *local_518;
  undefined4 local_510;
  undefined1 local_50c;
  undefined8 local_508;
  undefined **local_4d8;
  uint *puStack_4d0;
  undefined8 local_4c8;
  uint local_4c0 [18];
  undefined **local_478;
  char *local_470;
  undefined4 local_468;
  char local_460 [136];
  undefined **local_3d8;
  uint *local_3d0;
  undefined4 local_3c8;
  uint local_3c0 [6];
  undefined **local_3a8;
  byte *local_3a0;
  int local_398;
  byte local_390 [72];
  undefined **local_348;
  char *local_340;
  int local_338;
  char local_330 [72];
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char local_2d0 [72];
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  char local_270 [72];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [72];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_598 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_8c8;
  local_86c = 0;
  local_7f8 = DAT_180d95e90;
  local_870 = param_2;
  local_6c0 = param_3;
  local_590 = param_3;
  if (param_2 == '\0') {
    config_apply_quality_preset(param_1,4);
  }
  else {
    iVar40 = *(int *)(param_3 + 0x10);
    if (iVar40 == 7) {
      lVar42 = 0;
      do {
        lVar32 = lVar42 + 1;
        if (*(char *)(*(longlong *)(param_3 + 8) + lVar42) != "durango"[lVar42]) goto LAB_1801fb938;
        lVar42 = lVar32;
      } while (lVar32 != 8);
      uVar46 = options_apply_defaults(8,4);
      config_dispatch_apply_task(uVar46,0);
    }
    else {
LAB_1801fb938:
      if ((iVar40 == 8) && (iVar35 = strcmp(*(char **)(param_3 + 8),"scarlett"), iVar35 == 0)) {
        uVar46 = options_apply_defaults();
        config_dispatch_apply_task(uVar46,0);
      }
      else if (iVar40 == 5) {
        lVar42 = 0;
        do {
          lVar32 = lVar42;
          if (*(char *)(*(longlong *)(local_6c0 + 8) + lVar32) != "orbis"[lVar32])
          goto LAB_1801fb9a5;
          lVar42 = lVar32 + 1;
        } while (lVar32 + 1 != 6);
        uVar46 = options_apply_defaults(6,(int)lVar32 + -4);
        config_dispatch_apply_task(uVar46,0);
      }
      else {
LAB_1801fb9a5:
        if ((iVar40 == 8) && (iVar40 = strcmp(*(char **)(local_6c0 + 8),"prospero"), iVar40 == 0)) {
          uVar46 = options_apply_defaults();
          config_dispatch_apply_task(uVar46,0);
        }
      }
    }
  }
  local_7a8 = 3;
  local_7d0 = &local_7d0;
  local_7c8 = &local_7d0;
  local_7c0 = (undefined8 *******)0x0;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a0 = (undefined8 *)0x0;
  puStack_798 = (undefined8 *)0x0;
  local_790 = (undefined8 *)0x0;
  local_788 = 3;
  local_878 = (undefined **)(DAT_180d91df0 + 0x20);
  ppuVar15 = *(undefined ***)(DAT_180d91df0 + 0x28);
  if (ppuVar15 != local_878) {
    do {
      puVar23 = puStack_798;
      puVar14 = (undefined8 *)0x0;
      if (puStack_798 < local_790) {
        puStack_798 = puStack_798 + 4;
        FUN_180722e70(puVar23,ppuVar15 + 4);
      }
      else {
        lVar42 = (longlong)puStack_798 - (longlong)local_7a0 >> 5;
        if (lVar42 == 0) {
          lVar42 = 1;
LAB_1801fba82:
          puVar14 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 << 5,(undefined1)local_788);
        }
        else {
          lVar42 = lVar42 * 2;
          if (lVar42 != 0) goto LAB_1801fba82;
        }
        lVar32 = var_string_move_range(local_7a0,puStack_798,puVar14);
        FUN_180722e70(lVar32,ppuVar15 + 4);
        puVar12 = puStack_798;
        for (puVar23 = local_7a0; puVar23 != puVar12; puVar23 = puVar23 + 4) {
          (**(code **)*puVar23)(puVar23,0);
        }
        if (local_7a0 != (undefined8 *)0x0) {
          FUN_18074b280(local_7a0);
        }
        local_790 = puVar14 + lVar42 * 4;
        local_7a0 = puVar14;
        puStack_798 = (undefined8 *)(lVar32 + 0x20);
      }
      ppuVar15 = (undefined **)FUN_180772760(ppuVar15);
    } while (ppuVar15 != local_878);
  }
  uVar33 = 0;
  local_880 = (undefined8 ******)((ulonglong)local_880._4_4_ << 0x20);
  uVar34 = uVar33;
  if ((longlong)puStack_798 - (longlong)local_7a0 >> 5 != 0) {
    do {
      iVar40 = 0;
      particle_effect_find_by_name(DAT_180d91df0,&local_878,local_7a0 + uVar33 * 4);
      local_840 = (undefined **)0x0;
      ppuStack_838 = (undefined **)0x0;
      local_830 = 0;
      local_828 = CONCAT44(local_828._4_4_,3);
      FUN_1802fc190(local_878,&local_840);
      local_868 = (undefined8 ******)((ulonglong)local_868 & 0xffffffff00000000);
      plVar41 = (longlong *)((longlong)ppuStack_838 - (longlong)local_840 >> 3);
      ppuVar15 = local_840;
      local_888 = plVar41;
      ppuVar6 = local_840;
      ppuVar7 = ppuStack_838;
      iVar35 = (int)uVar34;
      if (plVar41 != (longlong *)0x0) {
        do {
          plVar3 = *(longlong **)(*ppuVar15 + 0x18);
          local_820 = ppuVar15;
          local_588 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          local_86c = 0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))(plVar3);
            iVar40 = 0;
            lVar42 = 0;
            while( true ) {
              plVar41 = *(longlong **)(*ppuVar15 + 0x18);
              local_578 = plVar41;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x28))(plVar41);
              }
              lVar32 = plVar41[8];
              lVar39 = plVar41[7];
              local_86c = 0;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x38))(plVar41);
              }
              if ((ulonglong)(lVar32 - lVar39 >> 4) <= (ulonglong)(longlong)iVar40) break;
              plVar41 = *(longlong **)(*ppuVar15 + 0x18);
              local_580 = plVar41;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x28))(plVar41);
              }
              local_86c = 4;
              uVar16 = get_default_const_string128(*(undefined8 *)(plVar41[7] + lVar42));
              lVar32 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_7a8);
              pppuVar24 = (undefined ***)(lVar32 + 0x20);
              FUN_180722d50(pppuVar24,uVar16);
              local_658 = lVar32;
              bVar45 = true;
              pppppppuVar31 = &local_7d0;
              pppppppuVar17 = local_7c0;
              while (pppppppuVar17 != (undefined8 *******)0x0) {
                pppppppuVar31 = pppppppuVar17;
                if (*(int *)(pppppppuVar17 + 6) == 0) {
                  bVar45 = false;
LAB_1801fbd00:
                  pppppppuVar17 = (undefined8 *******)*pppppppuVar17;
                }
                else {
                  if (*(int *)(lVar32 + 0x30) == 0) {
                    bVar45 = true;
                  }
                  else {
                    ppppppuVar19 = pppppppuVar17[5];
                    lVar39 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                    do {
                      bVar2 = *(byte *)ppppppuVar19;
                      uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar39);
                      if (bVar2 != uVar43) break;
                      ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                    } while (uVar43 != 0);
                    bVar45 = 0 < (int)(bVar2 - uVar43);
                  }
                  if (!bVar45) goto LAB_1801fbd00;
                  pppppppuVar17 = (undefined8 *******)pppppppuVar17[1];
                }
              }
              pppppppuVar17 = pppppppuVar31;
              if (bVar45) {
                if (pppppppuVar31 != local_7c8) {
                  pppppppuVar17 = (undefined8 *******)FUN_180772390(pppppppuVar31);
                  goto LAB_1801fbd20;
                }
LAB_1801fbd5b:
                if ((undefined8 ********)pppppppuVar31 == &local_7d0) {
LAB_1801fbddd:
                  uVar16 = 0;
                }
                else {
                  if (*(int *)(pppppppuVar31 + 6) != 0) {
                    if (*(int *)(lVar32 + 0x30) != 0) {
                      ppppppuVar19 = pppppppuVar31[5];
                      lVar39 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                      do {
                        bVar2 = *(byte *)ppppppuVar19;
                        uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar39);
                        if (bVar2 != uVar43) break;
                        ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                      } while (uVar43 != 0);
                      if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbd97;
                    }
                    goto LAB_1801fbddd;
                  }
LAB_1801fbd97:
                  uVar16 = 1;
                }
                FUN_1807727b0(lVar32,pppppppuVar31,&local_7d0,uVar16);
                local_7b0 = local_7b0 + 1;
              }
              else {
LAB_1801fbd20:
                if (*(int *)(lVar32 + 0x30) != 0) {
                  if (*(int *)(pppppppuVar17 + 6) != 0) {
                    pbVar18 = *(byte **)(lVar32 + 0x28);
                    lVar39 = (longlong)pppppppuVar17[5] - (longlong)pbVar18;
                    do {
                      bVar2 = *pbVar18;
                      uVar43 = (uint)pbVar18[lVar39];
                      if (bVar2 != uVar43) break;
                      pbVar18 = pbVar18 + 1;
                    } while (uVar43 != 0);
                    if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbdf5;
                  }
                  goto LAB_1801fbd5b;
                }
LAB_1801fbdf5:
                *pppuVar24 = rglVarString::vftable;
                local_650 = pppuVar24;
                if (*(longlong *)(lVar32 + 0x28) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar32 + 0x28) = 0;
                *(undefined4 *)(lVar32 + 0x38) = 0;
                *pppuVar24 = rglString_base::vftable;
                FUN_18074b280(lVar32);
              }
              local_86c = 0;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x38))(plVar41);
              }
              iVar40 = iVar40 + 1;
              lVar42 = lVar42 + 0x10;
              ppuVar15 = local_820;
            }
            plVar41 = local_888;
            iVar40 = (int)local_868;
          }
          lVar42 = *(longlong *)(*ppuVar15 + 0x10);
          if (lVar42 != 0) {
            lVar32 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_7a8);
            pppuVar24 = (undefined ***)(lVar32 + 0x20);
            FUN_180722d50(pppuVar24,lVar42 + 0x10);
            local_658 = lVar32;
            bVar45 = true;
            pppppppuVar31 = &local_7d0;
            pppppppuVar17 = local_7c0;
            while (pppppppuVar17 != (undefined8 *******)0x0) {
              pppppppuVar31 = pppppppuVar17;
              if (*(int *)(pppppppuVar17 + 6) == 0) {
                bVar45 = false;
LAB_1801fbec0:
                pppppppuVar17 = (undefined8 *******)*pppppppuVar17;
              }
              else {
                if (*(int *)(lVar32 + 0x30) == 0) {
                  bVar45 = true;
                }
                else {
                  ppppppuVar19 = pppppppuVar17[5];
                  lVar42 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                  do {
                    bVar2 = *(byte *)ppppppuVar19;
                    uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                    if (bVar2 != uVar43) break;
                    ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                  } while (uVar43 != 0);
                  bVar45 = 0 < (int)(bVar2 - uVar43);
                }
                if (!bVar45) goto LAB_1801fbec0;
                pppppppuVar17 = (undefined8 *******)pppppppuVar17[1];
              }
            }
            pppppppuVar17 = pppppppuVar31;
            if (bVar45) {
              if (pppppppuVar31 != local_7c8) {
                pppppppuVar17 = (undefined8 *******)FUN_180772390(pppppppuVar31);
                goto LAB_1801fbee0;
              }
            }
            else {
LAB_1801fbee0:
              if (*(int *)(lVar32 + 0x30) == 0) {
LAB_1801fbfb5:
                *pppuVar24 = rglVarString::vftable;
                local_898 = pppuVar24;
                if (*(longlong *)(lVar32 + 0x28) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar32 + 0x28) = 0;
                *(undefined4 *)(lVar32 + 0x38) = 0;
                *pppuVar24 = rglString_base::vftable;
                FUN_18074b280(lVar32);
                goto LAB_1801fbfed;
              }
              if (*(int *)(pppppppuVar17 + 6) != 0) {
                pbVar18 = *(byte **)(lVar32 + 0x28);
                lVar42 = (longlong)pppppppuVar17[5] - (longlong)pbVar18;
                do {
                  bVar2 = *pbVar18;
                  uVar43 = (uint)pbVar18[lVar42];
                  if (bVar2 != uVar43) break;
                  pbVar18 = pbVar18 + 1;
                } while (uVar43 != 0);
                if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbfb5;
              }
            }
            if ((undefined8 ********)pppppppuVar31 == &local_7d0) {
LAB_1801fbf9d:
              uVar16 = 0;
            }
            else {
              if (*(int *)(pppppppuVar31 + 6) != 0) {
                if (*(int *)(lVar32 + 0x30) != 0) {
                  ppppppuVar19 = pppppppuVar31[5];
                  lVar42 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                  do {
                    bVar2 = *(byte *)ppppppuVar19;
                    uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                    if (bVar2 != uVar43) break;
                    ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                  } while (uVar43 != 0);
                  if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbf57;
                }
                goto LAB_1801fbf9d;
              }
LAB_1801fbf57:
              uVar16 = 1;
            }
            FUN_1807727b0(lVar32,pppppppuVar31,&local_7d0,uVar16);
            local_7b0 = local_7b0 + 1;
          }
LAB_1801fbfed:
          iVar40 = iVar40 + 1;
          local_868 = (undefined8 ******)CONCAT44(local_868._4_4_,iVar40);
          local_820 = ppuVar15 + 1;
          ppuVar15 = local_820;
        } while ((longlong *)(longlong)iVar40 < plVar41);
        ppuVar15 = local_840;
        ppuVar6 = local_840;
        ppuVar7 = ppuStack_838;
        iVar35 = (int)local_880;
      }
      for (; ppuVar11 = ppuStack_838, ppuVar10 = local_840, ppuVar15 != ppuStack_838;
          ppuVar15 = ppuVar15 + 1) {
        local_840 = ppuVar6;
        ppuStack_838 = ppuVar7;
        if ((longlong *)*ppuVar15 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*ppuVar15 + 0x38))();
        }
        ppuVar6 = local_840;
        ppuVar7 = ppuStack_838;
        ppuStack_838 = ppuVar11;
        local_840 = ppuVar10;
      }
      bVar45 = local_840 != (undefined **)0x0;
      local_840 = ppuVar6;
      ppuStack_838 = ppuVar7;
      if (bVar45) {
        FUN_18074b280(ppuVar10);
      }
      if (local_878 != (undefined **)0x0) {
        (**(code **)(*local_878 + 0x38))();
      }
      uVar43 = iVar35 + 1;
      local_880 = (undefined8 ******)CONCAT44(local_880._4_4_,uVar43);
      uVar33 = (ulonglong)(int)uVar43;
      uVar34 = (ulonglong)uVar43;
    } while (uVar33 < (ulonglong)((longlong)puStack_798 - (longlong)local_7a0 >> 5));
  }
  iVar40 = 0;
  local_758 = 3;
  local_780 = &local_780;
  local_778 = &local_780;
  local_770 = (undefined8 *******)0x0;
  local_768 = 0;
  local_760 = 0;
  local_840 = (undefined **)0x0;
  ppuStack_838 = (undefined **)0x0;
  local_830 = 0;
  local_828 = CONCAT44(local_828._4_4_,3);
  local_888 = (longlong *)
              (*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3);
  if (0 < (int)local_888) {
    local_820 = (undefined **)0x0;
    do {
      if (iVar40 < 0) {
        iVar35 = 0;
      }
      else {
        ppuVar15 = (undefined **)
                   (*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3);
        iVar35 = iVar40;
        if (local_820 == ppuVar15) {
          iVar35 = (int)ppuVar15 + -1;
        }
      }
      plVar41 = (longlong *)
                (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar35 * 8) + 0x70);
      lVar42 = 4;
      do {
        lVar32 = *plVar41;
        uVar43 = 0;
        while( true ) {
          lVar39 = *(longlong *)(lVar32 + 8);
          uVar34 = *(longlong *)(lVar32 + 0x10) - lVar39 >> 3;
          if ((uint)uVar34 <= uVar43) break;
          plVar3 = *(longlong **)(*(longlong *)(lVar39 + ((ulonglong)uVar43 % uVar34) * 8) + 0x28);
          (**(code **)(*plVar3 + 0x180))(plVar3,&local_840,0xffffffff);
          uVar43 = uVar43 + 1;
        }
        plVar41 = plVar41 + 1;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      iVar40 = iVar40 + 1;
      local_820 = (undefined **)((longlong)local_820 + 1);
    } while (iVar40 < (int)local_888);
  }
  pppppppuVar31 = (undefined8 *******)0x0;
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  uVar43 = 0;
  if ((longlong)ppuStack_838 - (longlong)local_840 >> 3 != 0) {
    do {
      lVar42 = *(longlong *)(*(longlong *)((longlong)local_840 + (longlong)pppppppuVar17) + 0x1b8);
      pppuVar20 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_758);
      pppuVar24 = pppuVar20 + 4;
      FUN_180722d50(pppuVar24,lVar42 + 0x10);
      bVar45 = true;
      pppppppuVar28 = &local_780;
      pppppppuVar21 = local_770;
      while (pppppppuVar21 != (undefined8 *******)0x0) {
        pppppppuVar28 = pppppppuVar21;
        if (*(int *)(pppppppuVar21 + 6) == 0) {
          bVar45 = false;
LAB_1801fc240:
          pppppppuVar21 = (undefined8 *******)*pppppppuVar21;
        }
        else {
          if (*(int *)(pppuVar20 + 6) == 0) {
            bVar45 = true;
          }
          else {
            ppppppuVar19 = pppppppuVar21[5];
            lVar42 = (longlong)pppuVar20[5] - (longlong)ppppppuVar19;
            do {
              bVar2 = *(byte *)ppppppuVar19;
              uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
              if (bVar2 != uVar43) break;
              ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
            } while (uVar43 != 0);
            bVar45 = 0 < (int)(bVar2 - uVar43);
          }
          if (!bVar45) goto LAB_1801fc240;
          pppppppuVar21 = (undefined8 *******)pppppppuVar21[1];
        }
      }
      pppppppuVar21 = pppppppuVar28;
      local_898 = pppuVar20;
      if (bVar45) {
        if (pppppppuVar28 != local_778) {
          pppppppuVar21 = (undefined8 *******)FUN_180772390(pppppppuVar28);
          goto LAB_1801fc260;
        }
LAB_1801fc29b:
        pppppppuVar21 = pppppppuVar31;
        if ((undefined8 ********)pppppppuVar28 != &local_780) {
          if (*(int *)(pppppppuVar28 + 6) == 0) {
LAB_1801fc2d7:
            pppppppuVar21 = (undefined8 *******)0x1;
          }
          else if (*(int *)(pppuVar20 + 6) != 0) {
            ppppppuVar19 = pppppppuVar28[5];
            lVar42 = (longlong)pppuVar20[5] - (longlong)ppppppuVar19;
            do {
              bVar2 = *(byte *)ppppppuVar19;
              uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
              if (bVar2 != uVar43) break;
              ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
            } while (uVar43 != 0);
            if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fc2d7;
          }
        }
        FUN_1807727b0(pppuVar20,pppppppuVar28,&local_780,pppppppuVar21);
        local_760 = local_760 + 1;
      }
      else {
LAB_1801fc260:
        if (*(int *)(pppuVar20 + 6) != 0) {
          if (*(int *)(pppppppuVar21 + 6) != 0) {
            ppuVar15 = pppuVar20[5];
            lVar42 = (longlong)pppppppuVar21[5] - (longlong)ppuVar15;
            do {
              bVar2 = *(byte *)ppuVar15;
              uVar43 = (uint)*(byte *)((longlong)ppuVar15 + lVar42);
              if (bVar2 != uVar43) break;
              ppuVar15 = (undefined **)((longlong)ppuVar15 + 1);
            } while (uVar43 != 0);
            if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fc335;
          }
          goto LAB_1801fc29b;
        }
LAB_1801fc335:
        *pppuVar24 = rglVarString::vftable;
        local_650 = pppuVar24;
        if (pppuVar20[5] != (undefined **)0x0) {
          FUN_18074b280();
        }
        pppuVar20[5] = (undefined **)0x0;
        *(undefined4 *)(pppuVar20 + 7) = 0;
        *pppuVar24 = rglString_base::vftable;
        FUN_18074b280(pppuVar20);
      }
      uVar44 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = pppppppuVar17 + 1;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar44;
      uVar43 = local_86c;
    } while ((ulonglong)(longlong)(int)uVar44 <
             (ulonglong)((longlong)ppuStack_838 - (longlong)local_840 >> 3));
  }
  FUN_18021aa80(&local_780,&local_898,"invalid_material");
  if (local_840 != (undefined **)0x0) {
    FUN_18074b280();
  }
  local_728 = 3;
  local_750 = &local_750;
  local_748 = &local_750;
  local_740 = (undefined8 *******)0x0;
  local_738 = 0;
  local_730 = 0;
  local_6f8 = 3;
  local_720 = &local_720;
  local_718 = &local_720;
  local_710 = 0;
  local_708 = 0;
  local_700 = 0;
  local_510 = 3;
  local_538 = (undefined ********)&local_538;
  local_530 = (undefined ********)&local_538;
  local_528 = (undefined **)0x0;
  local_520 = 0;
  local_518 = (longlong *)0x0;
  local_840 = (undefined **)0x0;
  ppuStack_838 = (undefined **)0x0;
  local_830 = 0;
  local_828 = CONCAT44(local_828._4_4_,3);
  local_4d8 = (undefined **)0x0;
  puStack_4d0 = (uint *)0x0;
  local_4c8 = 0;
  local_4c0[0] = 3;
  local_3d8 = rglConstString<16>::vftable;
  local_3d0 = local_3c0;
  local_3c0[0] = local_3c0[0] & 0xffffff00;
  local_3c8 = 6;
  strcpy_s((char *)local_3c0,0x10,"$BASE/");
  local_86c = uVar43 | 0x10;
  FUN_180728f80(&local_3d8,&local_840,&local_4d8);
  local_86c = uVar43 & 0xffffffef;
  local_3d8 = rglString_base::vftable;
  local_818 = (undefined8 *******)rglVarString::vftable;
  local_800 = 0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)((ulonglong)local_808._4_4_ << 0x20);
  FUN_180722b50(&local_818,4);
  pppppppuVar17 = pppppppuStack_810;
  *(undefined4 *)pppppppuStack_810 = DAT_180af0860;
  *(undefined1 *)((longlong)pppppppuStack_810 + 4) = DAT_180af0864;
  local_808 = (undefined8 *******)CONCAT44(local_808._4_4_,4);
  pppppppuVar29 = pppppppuVar31;
  pppppppuVar28 = pppppppuVar31;
  if ((longlong)ppuStack_838 - (longlong)local_840 >> 5 != 0) {
    do {
      iVar40 = FUN_180724340(local_840 + (longlong)pppppppuVar29 * 4,&local_818);
      if (iVar40 != -1) {
        local_860 = (undefined **)0x0;
        pcStack_858 = (char *)0x0;
        local_850 = 0;
        local_848 = CONCAT44(local_848._4_4_,3);
        meta_mesh_copy(&local_860,local_840 + (longlong)pppppppuVar29 * 4);
        pppppppuVar29 = pppppppuVar31;
        pppppppuVar21 = pppppppuVar31;
        if ((longlong)pcStack_858 - (longlong)local_860 >> 5 != 0) {
          do {
            hashmap_find_or_insert(&local_538,&local_898,local_860 + (longlong)pppppppuVar29 * 4);
            uVar43 = (int)pppppppuVar21 + 1;
            pppppppuVar29 = (undefined8 *******)(longlong)(int)uVar43;
            pppppppuVar21 = (undefined8 *******)(ulonglong)uVar43;
          } while ((undefined8 *******)(longlong)(int)uVar43 <
                   (undefined8 *******)((longlong)pcStack_858 - (longlong)local_860 >> 5));
        }
        array_delete_all_and_free(&local_860);
      }
      uVar43 = (int)pppppppuVar28 + 1;
      pppppppuVar29 = (undefined8 *******)(longlong)(int)uVar43;
      pppppppuVar28 = (undefined8 *******)(ulonglong)uVar43;
    } while ((undefined8 *******)(longlong)(int)uVar43 <
             (undefined8 *******)((longlong)ppuStack_838 - (longlong)local_840 >> 5));
  }
  ppppppppuVar22 = local_530;
  if ((undefined *********)local_530 != &local_538) {
    do {
      local_8a8 = 0;
      plVar41 = (longlong *)resource_find_mesh_warn(DAT_180d91db8,&local_888,ppppppppuVar22 + 4,0);
      lVar42 = *plVar41;
      if (local_888 != (longlong *)0x0) {
        (**(code **)(*local_888 + 0x38))();
      }
      if (lVar42 != 0) {
        uVar16 = get_default_const_string128(lVar42);
        FUN_180190f60(&local_720,&local_898,uVar16);
      }
      ppppppppuVar22 = (undefined ********)FUN_180772760(ppppppppuVar22);
    } while ((undefined *********)ppppppppuVar22 != &local_538);
  }
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuVar17 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar17);
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  array_delete_all_and_free(&local_4d8);
  array_delete_all_and_free(&local_840);
  tree_nodes_recursive_free(&local_538,local_528);
  local_6c8 = 3;
  local_6f0 = &local_6f0;
  local_6e8 = &local_6f0;
  local_6e0 = 0;
  local_6d8 = 0;
  local_6d0 = 0;
  local_478 = rglConstString<128>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0x1a;
  strcpy_s(local_460,0x80,"module.get_item_mesh_names");
  cmdline_handle_unknown_option(extraout_XMM0_Da,&local_818,&local_478);
  local_478 = rglString_base::vftable;
  local_860 = (undefined **)0x0;
  pcStack_858 = (char *)0x0;
  local_850 = 0;
  local_848 = CONCAT44(local_848._4_4_,3);
  if (pppppppuStack_810 != (undefined8 *******)0x0) {
    string_split_by_delimiters(&local_818,&local_860,&DAT_180af08dc);
  }
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  if ((longlong)pcStack_858 - (longlong)local_860 >> 5 != 0) {
    do {
      local_8a8 = 0;
      plVar41 = (longlong *)
                resource_find_mesh_warn(DAT_180d91db8,&local_888,local_860 + (longlong)pppppppuVar17 * 4,0);
      lVar42 = *plVar41;
      if (local_888 != (longlong *)0x0) {
        (**(code **)(*local_888 + 0x38))();
      }
      if (lVar42 != 0) {
        uVar16 = get_default_const_string128(lVar42);
        FUN_180190f60(&local_6f0,&local_898,uVar16);
      }
      uVar43 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = (undefined8 *******)(longlong)(int)uVar43;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar43;
    } while ((undefined8 *******)(longlong)(int)uVar43 <
             (undefined8 *******)((longlong)pcStack_858 - (longlong)local_860 >> 5));
  }
  uVar46 = array_delete_all_and_free(&local_860);
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuStack_810 != (undefined8 *******)0x0) {
    uVar46 = FUN_18074b280();
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  local_620 = 3;
  local_648 = &local_648;
  local_640 = &local_648;
  local_638 = 0;
  local_630 = 0;
  local_628 = 0;
  FUN_18021ff40(uVar46,1);
  log_message(DAT_180d91db0,0,4,"Starting Shader compilation.");
  FUN_18021fe60(local_570,"Shader compilation");
  local_7f0[0] = 0;
  local_7f0[1] = 0;
  local_7f0[2] = 0;
  local_7d8 = 3;
  if (local_870 == '\0') {
    FUN_1801f3410(0,local_7f0);
  }
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0xd);
  strcpy_s((char *)&local_520,0x20,"envmap_filter");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),10);
  strcpy_s((char *)local_4c0,0x20,"show_imgui");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x300;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0xf);
  strcpy_s((char *)&local_520,0x20,"font_background");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x300;
  local_890 = 0;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x12);
  strcpy_s((char *)local_4c0,0x20,"font_uniform_color");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x20;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x14);
  strcpy_s((char *)&local_520,0x20,"gui_color_and_stroke");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x20;
  local_890 = 0x40000000;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x14);
  strcpy_s((char *)local_4c0,0x20,"gui_color_and_stroke");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x12);
  strcpy_s((char *)&local_520,0x20,"orbis_video_player");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0xf);
  strcpy_s((char *)local_4c0,0x20,"present_overlay");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x16);
  strcpy_s((char *)&local_520,0x20,"present_overlay_sprite");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_4d8 = rglConstString<64>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x12);
  strcpy_s((char *)local_4c0,0x40,"ship_water_effects");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_4d8,1);
  uVar16 = *puVar23;
  local_880 = (undefined8 ******)uVar16;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_538 = (undefined ********)rglConstString<64>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x17);
  strcpy_s((char *)&local_520,0x40,"convert_depth_to_normal");
  local_898 = (undefined ***)shader_parse_flag(uVar16,&local_538,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_538 = (undefined ********)rglString_base::vftable;
  local_2e8 = rglConstString<64>::vftable;
  local_2e0 = local_2d0;
  local_2d0[0] = '\0';
  local_2d8 = 0xf;
  strcpy_s(local_2d0,0x40,"add_debug_water");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_2e8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_2e8 = rglString_base::vftable;
  local_288 = rglConstString<64>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x17;
  strcpy_s(local_270,0x40,"sample_water_from_scene");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_288,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_288 = rglString_base::vftable;
  local_228 = rglConstString<64>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x12;
  strcpy_s(local_210,0x40,"copy_foam_to_water");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_228,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_228 = rglString_base::vftable;
  local_1c8 = rglConstString<64>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = 0x10;
  strcpy_s(local_1b0,0x40,"add_water_splash");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_1c8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_1c8 = rglString_base::vftable;
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x12;
  strcpy_s(local_150,0x40,"blur_water_texture");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_168,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_168 = rglString_base::vftable;
  local_108 = rglConstString<64>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0xc;
  strcpy_s(local_f0,0x40,"apply_forces");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_108,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_108 = rglString_base::vftable;
  local_3a8 = rglConstString<64>::vftable;
  local_3a0 = local_390;
  local_390[0] = 0;
  local_398 = 0xf;
  strcpy_s((char *)local_390,0x40,"advect_velocity");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_3a8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_3a8 = rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0xe;
  strcpy_s(local_460,0x40,"advect_density");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_478,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_478 = rglString_base::vftable;
  local_818 = (undefined8 *******)rglVarString::vftable;
  local_800 = 0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)((ulonglong)local_808 & 0xffffffff00000000);
  FUN_180722b50(&local_818,0x1a);
  pppppppuVar17 = pppppppuStack_810;
  uVar9 = s_diffuse_ambient_calculator_180ae6cc0._12_4_;
  uVar8 = s_diffuse_ambient_calculator_180ae6cc0._8_4_;
  uVar46 = s_diffuse_ambient_calculator_180ae6cc0._4_4_;
  *(undefined4 *)pppppppuStack_810 = s_diffuse_ambient_calculator_180ae6cc0._0_4_;
  *(undefined4 *)((longlong)pppppppuStack_810 + 4) = uVar46;
  *(undefined4 *)((longlong)pppppppuStack_810 + 8) = uVar8;
  *(undefined4 *)((longlong)pppppppuStack_810 + 0xc) = uVar9;
  *(undefined8 *)((longlong)pppppppuStack_810 + 0x10) =
       s_diffuse_ambient_calculator_180ae6cc0._16_8_;
  *(undefined2 *)((longlong)pppppppuStack_810 + 0x18) =
       s_diffuse_ambient_calculator_180ae6cc0._24_2_;
  *(char *)((longlong)pppppppuStack_810 + 0x1a) = s_diffuse_ambient_calculator_180ae6cc0[0x1a];
  local_808 = (undefined8 *******)CONCAT44(local_808._4_4_,0x1a);
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_818,1);
  ppppppuVar19 = (undefined8 ******)*puVar23;
  local_880 = ppppppuVar19;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuVar17 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar17);
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 8;
  strcpy_s(local_460,0x40,"half_res");
  pppuVar24 = (undefined ***)shader_parse_flag(ppppppuVar19,&local_478,1);
  local_478 = rglString_base::vftable;
  local_890 = 0x400;
  local_88c = 4;
  local_898 = pppuVar24;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_890 = 0;
  local_88c = 4;
  local_898 = pppuVar24;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0x400;
  local_88c = 4;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_860 = rglVarString::vftable;
  local_848 = 0;
  pcStack_858 = (char *)0x0;
  local_850 = local_850 & 0xffffffff00000000;
  FUN_180722b50(&local_860,0x1d);
  pcVar30 = pcStack_858;
  uVar9 = s_adaptive_terrain_draw_gbuffer_180af0a60._12_4_;
  uVar8 = s_adaptive_terrain_draw_gbuffer_180af0a60._8_4_;
  uVar46 = s_adaptive_terrain_draw_gbuffer_180af0a60._4_4_;
  *(undefined4 *)pcStack_858 = s_adaptive_terrain_draw_gbuffer_180af0a60._0_4_;
  *(undefined4 *)(pcStack_858 + 4) = uVar46;
  *(undefined4 *)(pcStack_858 + 8) = uVar8;
  *(undefined4 *)(pcStack_858 + 0xc) = uVar9;
  *(undefined8 *)(pcStack_858 + 0x10) = s_adaptive_terrain_draw_gbuffer_180af0a60._16_8_;
  *(undefined4 *)(pcStack_858 + 0x18) = s_adaptive_terrain_draw_gbuffer_180af0a60._24_4_;
  *(undefined2 *)(pcStack_858 + 0x1c) = s_adaptive_terrain_draw_gbuffer_180af0a60._28_2_;
  local_850 = CONCAT44(local_850._4_4_,0x1d);
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_860,1);
  ppuVar15 = (undefined **)*puVar23;
  local_878 = ppuVar15;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_860 = rglVarString::vftable;
  if (pcVar30 != (char *)0x0) {
    FUN_18074b280(pcVar30);
  }
  pcStack_858 = (char *)0x0;
  local_848 = local_848 & 0xffffffff00000000;
  local_860 = rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0x15;
  strcpy_s(local_460,0x40,"use_virtual_texturing");
  local_898 = (undefined ***)shader_parse_flag(ppuVar15,&local_478,1);
  local_478 = rglString_base::vftable;
  local_890 = 0;
  local_88c = 10;
  FUN_180219a00(local_7f0,&local_878,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x19);
  strcpy_s((char *)&local_520,0x20,"diffuse_ambient_up_sample");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  uVar46 = FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    uVar46 = (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  plVar41 = *(longlong **)(DAT_180d91db8 + 0x4c8);
  if (plVar41 != *(longlong **)(DAT_180d91db8 + 0x4d0)) {
    do {
      lVar42 = *plVar41;
      local_478 = rglConstString<64>::vftable;
      local_470 = local_460;
      local_460[0] = '\0';
      local_468 = 0xe;
      strcpy_s(local_460,0x40,"banner_tableau");
      cVar13 = mesh_map_lookup(lVar42,&local_478);
      local_478 = rglString_base::vftable;
      uVar46 = extraout_XMM0_Da_00;
      if (cVar13 != '\0') {
        uVar46 = FUN_180190f60(&local_648,&local_898,*(longlong *)(lVar42 + 0x1b8) + 0x10);
      }
      plVar41 = plVar41 + 1;
    } while (plVar41 != *(longlong **)(DAT_180d91db8 + 0x4d0));
  }
  local_660 = 3;
  local_688 = &local_688;
  local_680 = &local_688;
  local_678 = 0;
  local_670 = 0;
  local_668 = 0;
  FUN_18020d690(uVar46,&local_688);
  uVar46 = material_set_particle_flags(local_7f8,local_7f0,0);
  uVar46 = material_set_alpha_test_flags(uVar46,local_7f0);
  uVar46 = material_set_albedo_flags(uVar46,local_7f0);
  postfx_set_flags(uVar46,local_7f0);
  shader_set_compile_flags(local_7f8,local_7f0);
  local_818 = (undefined8 *******)0x0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)0x0;
  local_800 = CONCAT44(local_800._4_4_,3);
  local_5d8 = 0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 3;
  local_690 = 3;
  local_6b8 = &local_6b8;
  local_6b0 = &local_6b8;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_618 = 0;
  lStack_610 = 0;
  local_608 = 0;
  local_600 = 3;
  mesh_collect_all(0,&local_618);
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  if (lStack_610 - local_618 >> 3 != 0) {
    do {
      uVar16 = *(undefined8 *)(local_618 + (longlong)pppppppuVar17);
      local_478 = rglConstString<64>::vftable;
      local_470 = local_460;
      local_460[0] = '\0';
      local_468 = 0x10;
      strcpy_s(local_460,0x40,"uses_clip_planes");
      cVar13 = mesh_map_lookup(uVar16,&local_478);
      local_478 = rglString_base::vftable;
      if (cVar13 != '\0') {
        uVar16 = get_default_const_string128(uVar16);
        FUN_180722d50(&local_840,uVar16);
        hashmap_find_or_insert(&local_6b8,&local_898,&local_840);
        local_840 = rglVarString::vftable;
        if (ppuStack_838 != (undefined **)0x0) {
          FUN_18074b280();
        }
        ppuStack_838 = (undefined **)0x0;
        local_828 = local_828 & 0xffffffff00000000;
        local_840 = rglString_base::vftable;
      }
      uVar43 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = pppppppuVar17 + 1;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar43;
    } while ((ulonglong)(longlong)(int)uVar43 < (ulonglong)(lStack_610 - local_618 >> 3));
  }
  local_5f8 = 0;
  lStack_5f0 = 0;
  local_5e8 = 0;
  local_5e0 = 3;
  material_collect_names(0,&local_5f8);
  local_348 = rglConstString<64>::vftable;
  local_340 = local_330;
  local_330[0] = '\0';
  local_338 = 0xd;
  strcpy_s(local_330,0x40,"water_surface");
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0x13;
  strcpy_s(local_90,0x40,"water_surface_macro");
  uVar34 = (lStack_5f0 - local_5f8) / 0x58;
  pppppppuVar17 = pppppppuStack_810;
  pppppppuVar29 = local_818;
  if ((int)uVar34 != 0) {
    local_878 = (undefined **)0x0;
    ppppppuVar19 = (undefined8 ******)(uVar34 & 0xffffffff);
    do {
      puVar4 = *(undefined1 **)((longlong)local_878 + local_5f8 + 8);
      puVar36 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar36 = puVar4;
      }
      local_868 = ppppppuVar19;
      ppppppuVar25 = (undefined8 ******)FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,puVar36);
      if (pppppppuVar17 < pppppppuVar31) {
        *pppppppuVar17 = ppppppuVar25;
        pppppppuVar28 = pppppppuVar29;
        pppppppuVar21 = pppppppuVar17;
      }
      else {
        lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar29 >> 3;
        if (lVar42 == 0) {
          lVar32 = 1;
LAB_1801fdf96:
          pppppppuVar28 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32 * 8,3);
        }
        else {
          lVar32 = lVar42 * 2;
          if (lVar32 != 0) goto LAB_1801fdf96;
          pppppppuVar28 = (undefined8 *******)0x0;
        }
        pppppppuVar21 = pppppppuVar28;
        if (pppppppuVar29 != pppppppuVar17) {
          pvVar27 = memmove(pppppppuVar28,pppppppuVar29,
                            (longlong)pppppppuVar17 - (longlong)pppppppuVar29);
          pppppppuVar21 = (undefined8 *******)((longlong)pvVar27 + lVar42 * 8);
        }
        *pppppppuVar21 = ppppppuVar25;
        if (pppppppuVar29 != (undefined8 *******)0x0) {
          FUN_18074b280(pppppppuVar29);
        }
        pppppppuVar31 = pppppppuVar28 + lVar32;
        ppppppuVar19 = local_868;
        local_818 = pppppppuVar28;
        local_808 = pppppppuVar31;
      }
      pppppppuVar37 = pppppppuVar21 + 1;
      iVar40 = *(int *)(ppppppuVar25 + 0x5d);
      pppppppuVar17 = pppppppuVar37;
      pppppppuVar29 = pppppppuVar28;
      iVar35 = local_338;
      pppppppuStack_810 = pppppppuVar37;
      if (iVar40 == local_338) {
        if (iVar40 != 0) {
          pppppuVar26 = ppppppuVar25[0x5c];
          lVar42 = (longlong)local_340 - (longlong)pppppuVar26;
          do {
            uVar43 = (uint)*(byte *)((longlong)pppppuVar26 + lVar42);
            iVar35 = *(byte *)pppppuVar26 - uVar43;
            if (iVar35 != 0) break;
            pppppuVar26 = (undefined8 *****)((longlong)pppppuVar26 + 1);
          } while (uVar43 != 0);
        }
LAB_1801fe041:
        if (iVar35 == 0) {
          material_copy(ppppppuVar25,&local_880);
          ppppppuVar19 = local_880;
          local_898 = &local_478;
          uVar16 = conststring64_construct_from_string(&local_478,&local_a8);
          FUN_180269080(ppppppuVar19,uVar16);
          pppppuVar26 = local_880[0x3d];
          local_860 = rglVarString::vftable;
          local_848 = 0;
          pcStack_858 = (char *)0x0;
          local_850 = local_850 & 0xffffffff00000000;
          FUN_180722b50(&local_860,0xf);
          pcVar30 = pcStack_858;
          uVar9 = s_use_tesselation_180aeeb08._12_4_;
          uVar8 = s_use_tesselation_180aeeb08._8_4_;
          uVar46 = s_use_tesselation_180aeeb08._4_4_;
          *(undefined4 *)pcStack_858 = s_use_tesselation_180aeeb08._0_4_;
          *(undefined4 *)(pcStack_858 + 4) = uVar46;
          *(undefined4 *)(pcStack_858 + 8) = uVar8;
          *(undefined4 *)(pcStack_858 + 0xc) = uVar9;
          local_850 = CONCAT44(local_850._4_4_,0xf);
          uVar34 = shader_parse_flag(pppppuVar26,&local_860,0);
          local_860 = rglVarString::vftable;
          if (pcVar30 != (char *)0x0) {
            FUN_18074b280(pcVar30);
          }
          pcStack_858 = (char *)0x0;
          local_848 = local_848 & 0xffffffff00000000;
          local_860 = rglString_base::vftable;
          pppppuVar26 = local_880[0x3d];
          local_840 = rglVarString::vftable;
          local_828 = 0;
          ppuStack_838 = (undefined **)0x0;
          local_830 = local_830 & 0xffffffff00000000;
          FUN_180722b50(&local_840,0xb);
          ppuVar15 = ppuStack_838;
          *ppuStack_838 = (undefined *)s_low_quality_180aee900._0_8_;
          *(undefined4 *)((longlong)ppuStack_838 + 8) = s_low_quality_180aee900._8_4_;
          local_830 = CONCAT44(local_830._4_4_,0xb);
          uVar33 = shader_parse_flag(pppppuVar26,&local_840,0);
          local_840 = rglVarString::vftable;
          if (ppuVar15 != (undefined **)0x0) {
            FUN_18074b280(ppuVar15);
          }
          ppppppuVar19 = local_880;
          ppuStack_838 = (undefined **)0x0;
          local_828 = local_828 & 0xffffffff00000000;
          local_840 = rglString_base::vftable;
          local_880[0x28] = (undefined8 *****)((ulonglong)local_880[0x28] & ~(uVar33 | uVar34));
          FUN_18026a1f0(local_880);
          *(undefined2 *)((longlong)ppppppuVar19 + 0x3c9) = 0xffff;
          vector_push_back_pointer_addref(&local_5d8,&local_880);
          ppppppuVar19 = local_880;
          if (pppppppuVar37 < pppppppuVar31) {
            pppppppuVar17 = pppppppuVar21 + 2;
            *pppppppuVar37 = local_880;
          }
          else {
            lVar42 = (longlong)pppppppuVar37 - (longlong)pppppppuVar28 >> 3;
            if (lVar42 == 0) {
              lVar32 = 1;
LAB_1801fe23e:
              pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32 * 8,3);
            }
            else {
              lVar32 = lVar42 * 2;
              if (lVar32 != 0) goto LAB_1801fe23e;
              pppppppuVar29 = (undefined8 *******)0x0;
            }
            pppppppuVar17 = pppppppuVar29;
            if (pppppppuVar28 != pppppppuVar37) {
              pvVar27 = memmove(pppppppuVar29,pppppppuVar28,
                                (longlong)pppppppuVar37 - (longlong)pppppppuVar28);
              pppppppuVar17 = (undefined8 *******)((longlong)pvVar27 + lVar42 * 8);
            }
            *pppppppuVar17 = ppppppuVar19;
            pppppppuVar17 = pppppppuVar17 + 1;
            if (pppppppuVar28 != (undefined8 *******)0x0) {
              FUN_18074b280(pppppppuVar28);
            }
            pppppppuVar31 = pppppppuVar29 + lVar32;
            local_818 = pppppppuVar29;
            local_808 = pppppppuVar31;
          }
          ppppppuVar19 = local_868;
          pppppppuStack_810 = pppppppuVar17;
          if (local_880 != (undefined8 ******)0x0) {
            (*(code *)(*local_880)[7])();
            ppppppuVar19 = local_868;
          }
        }
      }
      else if (iVar40 == 0) goto LAB_1801fe041;
      local_878 = local_878 + 0xb;
      ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 - 1);
    } while (ppppppuVar19 != (undefined8 ******)0x0);
    local_868 = (undefined8 ******)0x0;
  }
  pppppppuVar28 = local_6e8;
  pppppppuVar21 = pppppppuVar29;
  if ((undefined8 ********)local_6e8 != &local_6f0) {
    do {
      ppppppuVar19 = (undefined8 ******)&DAT_180a6d643;
      if (pppppppuVar28[5] != (undefined8 ******)0x0) {
        ppppppuVar19 = pppppppuVar28[5];
      }
      lVar42 = FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,ppppppuVar19);
      pppppppuVar29 = pppppppuVar21;
      if (lVar42 != 0) {
        material_copy(lVar42,&local_868);
        ppppppuVar19 = local_868;
        local_898 = &local_478;
        local_478 = rglConstString<64>::vftable;
        local_470 = local_460;
        local_460[0] = '\0';
        local_468 = 0xf;
        strcpy_s(local_460,0x40,"quiver_deformer");
        FUN_180269080(ppppppuVar19,&local_478);
        ppppppuVar19 = local_868;
        if (pppppppuVar17 < pppppppuVar31) {
          *pppppppuVar17 = local_868;
        }
        else {
          lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar21 >> 3;
          if (lVar42 == 0) {
            lVar42 = 1;
LAB_1801fe3f1:
            pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,3);
          }
          else {
            lVar42 = lVar42 * 2;
            pppppppuVar29 = (undefined8 *******)0x0;
            if (lVar42 != 0) goto LAB_1801fe3f1;
          }
          pppppppuVar17 =
               (undefined8 *******)FUN_18021e4c0(pppppppuVar21,pppppppuVar17,pppppppuVar29);
          *pppppppuVar17 = ppppppuVar19;
          if (pppppppuVar21 != (undefined8 *******)0x0) {
            FUN_18074b280(pppppppuVar21);
          }
          pppppppuVar31 = pppppppuVar29 + lVar42;
          local_818 = pppppppuVar29;
          local_808 = pppppppuVar31;
        }
        pppppppuVar17 = pppppppuVar17 + 1;
        pppppppuStack_810 = pppppppuVar17;
        vector_push_back_pointer_addref(&local_5d8,&local_868);
        if (local_868 != (undefined8 ******)0x0) {
          (*(code *)(*local_868)[7])();
        }
      }
      pppppppuVar28 = (undefined8 *******)FUN_180772760(pppppppuVar28);
      pppppppuVar21 = pppppppuVar29;
    } while ((undefined8 ********)pppppppuVar28 != &local_6f0);
  }
  pppppppuVar28 = local_718;
  pppppppuVar21 = pppppppuVar29;
  if ((undefined8 ********)local_718 != &local_720) {
    do {
      plVar41 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_7f8,pppppppuVar28 + 4,0);
      lVar42 = *plVar41;
      if (local_7f8 != (undefined8 *******)0x0) {
        (*(code *)(*local_7f8)[7])();
      }
      pppppppuVar29 = pppppppuVar21;
      if (lVar42 != 0) {
        material_copy(lVar42,&local_868);
        ppppppuVar19 = local_868;
        local_898 = &local_478;
        local_478 = rglConstString<64>::vftable;
        local_470 = local_460;
        local_460[0] = '\0';
        local_468 = 0x11;
        strcpy_s(local_460,0x40,"pbr_shading_multi");
        FUN_180269080(ppppppuVar19,&local_478);
        material_load_shader(local_868,0);
        vector_push_back_pointer_addref(&local_5d8,&local_868);
        ppppppuVar19 = local_868;
        if (pppppppuVar17 < pppppppuVar31) {
          *pppppppuVar17 = local_868;
        }
        else {
          lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar21 >> 3;
          if (lVar42 == 0) {
            lVar42 = 1;
LAB_1801fe5ba:
            pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,3);
          }
          else {
            lVar42 = lVar42 * 2;
            pppppppuVar29 = (undefined8 *******)0x0;
            if (lVar42 != 0) goto LAB_1801fe5ba;
          }
          pppppppuVar17 =
               (undefined8 *******)FUN_18021e4c0(pppppppuVar21,pppppppuVar17,pppppppuVar29);
          *pppppppuVar17 = ppppppuVar19;
          if (pppppppuVar21 != (undefined8 *******)0x0) {
            FUN_18074b280(pppppppuVar21);
          }
          pppppppuVar31 = pppppppuVar29 + lVar42;
          local_818 = pppppppuVar29;
          local_808 = pppppppuVar31;
        }
        pppppppuVar17 = pppppppuVar17 + 1;
        pppppppuStack_810 = pppppppuVar17;
        if (local_868 != (undefined8 ******)0x0) {
          (*(code *)(*local_868)[7])();
        }
      }
      pppppppuVar28 = (undefined8 *******)FUN_180772760(pppppppuVar28);
      pppppppuVar21 = pppppppuVar29;
    } while ((undefined8 ********)pppppppuVar28 != &local_720);
  }
  local_5b8 = 0;
  uStack_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 3;
  local_8a8 = local_8a8 & 0xffffffffffffff00;
  FUN_180200690(0,&local_5b8,1);
  local_878 = (undefined **)0x0;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0xd;
  strcpy_s(local_460,0x40,"water_surface");
  plVar41 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_7f8,&local_478,0);
  lVar42 = *plVar41;
  uVar46 = extraout_XMM0_Da_01;
  if (local_7f8 != (undefined8 *******)0x0) {
    uVar46 = (*(code *)(*local_7f8)[7])();
  }
  local_478 = rglString_base::vftable;
  if (lVar42 != 0) {
    local_840 = rglVarString::vftable;
    local_828 = 0;
    ppuStack_838 = (undefined **)0x0;
    local_830 = local_830 & 0xffffffff00000000;
    FUN_180722b50(&local_840,0xf);
    ppuVar15 = ppuStack_838;
    uVar9 = s_use_tesselation_180aeeb08._12_4_;
    uVar8 = s_use_tesselation_180aeeb08._8_4_;
    uVar46 = s_use_tesselation_180aeeb08._4_4_;
    *(undefined4 *)ppuStack_838 = s_use_tesselation_180aeeb08._0_4_;
    *(undefined4 *)((longlong)ppuStack_838 + 4) = uVar46;
    *(undefined4 *)((longlong)ppuStack_838 + 8) = uVar8;
    *(undefined4 *)((longlong)ppuStack_838 + 0xc) = uVar9;
    local_830 = CONCAT44(local_830._4_4_,0xf);
    uVar34 = shader_parse_flag(lVar42,&local_840,0);
    local_840 = rglVarString::vftable;
    if (ppuVar15 != (undefined **)0x0) {
      FUN_18074b280(ppuVar15);
    }
    ppuStack_838 = (undefined **)0x0;
    local_828 = local_828 & 0xffffffff00000000;
    local_840 = rglString_base::vftable;
    local_860 = rglVarString::vftable;
    local_848 = 0;
    pcStack_858 = (char *)0x0;
    local_850 = local_850 & 0xffffffff00000000;
    FUN_180722b50(&local_860,0xb);
    pcVar30 = pcStack_858;
    *(undefined8 *)pcStack_858 = s_low_quality_180aee900._0_8_;
    *(undefined4 *)(pcStack_858 + 8) = s_low_quality_180aee900._8_4_;
    local_850 = CONCAT44(local_850._4_4_,0xb);
    uVar33 = shader_parse_flag(lVar42,&local_860,0);
    local_860 = rglVarString::vftable;
    uVar46 = extraout_XMM0_Da_02;
    if (pcVar30 != (char *)0x0) {
      uVar46 = FUN_18074b280(pcVar30);
    }
    pcStack_858 = (char *)0x0;
    local_848 = local_848 & 0xffffffff00000000;
    local_860 = rglString_base::vftable;
    local_878 = (undefined **)(uVar33 | uVar34);
  }
  uVar34 = (longlong)pppppppuVar17 - (longlong)pppppppuVar29 >> 3;
  if ((int)uVar34 != 0) {
    ppuVar15 = (undefined **)(uVar34 & 0xffffffff);
    local_7f8 = pppppppuVar29;
    do {
      pppppppuVar5 = (undefined *******)*pppppppuVar29;
      local_820 = ppuVar15;
      conststring64_construct_from_string(&local_478,pppppppuVar5 + 0x5b);
      pcVar30 = "";
      if (local_470 != (char *)0x0) {
        pcVar30 = local_470;
      }
      pcVar30 = strstr(pcVar30,"refraction");
      uVar46 = extraout_XMM0_Da_03;
      if (pcVar30 == (char *)0x0) {
        pcVar30 = "";
        if (local_470 != (char *)0x0) {
          pcVar30 = local_470;
        }
        pcVar30 = strstr(pcVar30,"decal");
        uVar46 = extraout_XMM0_Da_04;
        if (pcVar30 == (char *)0x0) {
          pcVar30 = "";
          if (local_470 != (char *)0x0) {
            pcVar30 = local_470;
          }
          pcVar30 = strstr(pcVar30,"bake");
          if (pcVar30 != (char *)0x0) {
            pcVar30 = "";
            if (local_470 != (char *)0x0) {
              pcVar30 = local_470;
            }
            pcVar30 = strstr(pcVar30,"rope_pile_baked");
            uVar46 = extraout_XMM0_Da_05;
            if (pcVar30 == (char *)0x0) goto LAB_1801fecab;
          }
          pcVar30 = "";
          if (local_470 != (char *)0x0) {
            pcVar30 = local_470;
          }
          pcVar30 = strstr(pcVar30,"envmap");
          uVar46 = extraout_XMM0_Da_06;
          if (pcVar30 == (char *)0x0) {
            pcVar30 = "";
            if (local_470 != (char *)0x0) {
              pcVar30 = local_470;
            }
            pcVar30 = strstr(pcVar30,"postfx");
            uVar46 = extraout_XMM0_Da_07;
            if (pcVar30 == (char *)0x0) {
              pcVar30 = "";
              if (local_470 != (char *)0x0) {
                pcVar30 = local_470;
              }
              pcVar30 = strstr(pcVar30,"pbr_deferred");
              uVar46 = extraout_XMM0_Da_08;
              if (pcVar30 == (char *)0x0) {
                pppppppuVar1 = pppppppuVar5 + 2;
                FUN_180722d50(&local_840,pppppppuVar1);
                tree_map_find_by_string(&local_688,&local_7f8,&local_840);
                local_840 = rglVarString::vftable;
                if (ppuStack_838 != (undefined **)0x0) {
                  FUN_18074b280();
                }
                ppuStack_838 = (undefined **)0x0;
                local_828 = local_828 & 0xffffffff00000000;
                local_840 = rglString_base::vftable;
                if (((undefined8 ********)local_7f8 == &local_688) &&
                   (cVar13 = generate_unique_name(pppppppuVar1), cVar13 == '\0')) {
                  uVar38 = 0;
                }
                else {
                  uVar38 = 1;
                }
                FUN_180722d50(&local_860,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_780,&local_898,&local_860);
                pppppppuVar31 = (undefined8 *******)*plVar41;
                local_860 = rglVarString::vftable;
                if (pcStack_858 != (char *)0x0) {
                  FUN_18074b280();
                }
                pcStack_858 = (char *)0x0;
                local_848 = local_848 & 0xffffffff00000000;
                local_860 = rglString_base::vftable;
                FUN_180722d50(&local_3d8,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_7d0,&local_650,&local_3d8);
                pppppppuVar17 = (undefined8 *******)*plVar41;
                local_3d8 = rglVarString::vftable;
                if (local_3d0 != (uint *)0x0) {
                  FUN_18074b280();
                }
                uVar34 = local_520;
                local_3d0 = (uint *)0x0;
                local_3c0[0] = 0;
                local_3d8 = rglString_base::vftable;
                local_530 = (undefined ********)&local_5b8;
                local_518 = local_7f0;
                local_508 = 0;
                local_528 = local_878;
                local_520._3_5_ = SUB85(uVar34,3);
                local_520._0_3_ =
                     CONCAT12(uVar38,CONCAT11((undefined8 ********)pppppppuVar17 != &local_7d0,
                                              (undefined8 ********)pppppppuVar31 != &local_780));
                local_510 = CONCAT31(local_510._1_3_,local_870);
                local_538 = (undefined ********)pppppppuVar5;
                conststring64_construct_from_string(&local_3a8,pppppppuVar5 + 0x5b);
                pppppppuVar31 = &local_750;
                pppppppuVar17 = local_740;
                if (local_740 == (undefined8 *******)0x0) {
LAB_1801febec:
                  pppppppuVar31 = &local_750;
                }
                else {
                  do {
                    if (local_398 == 0) {
                      bVar45 = false;
                      pppppppuVar28 = (undefined8 *******)pppppppuVar17[1];
                    }
                    else {
                      if (*(int *)(pppppppuVar17 + 6) == 0) {
                        bVar45 = true;
                      }
                      else {
                        pbVar18 = local_3a0;
                        do {
                          uVar43 = (uint)pbVar18[(longlong)pppppppuVar17[5] - (longlong)local_3a0];
                          iVar40 = *pbVar18 - uVar43;
                          if (*pbVar18 != uVar43) break;
                          pbVar18 = pbVar18 + 1;
                        } while (uVar43 != 0);
                        bVar45 = 0 < iVar40;
                        if (iVar40 < 1) {
                          pppppppuVar28 = (undefined8 *******)pppppppuVar17[1];
                          goto LAB_1801febab;
                        }
                      }
                      pppppppuVar28 = (undefined8 *******)*pppppppuVar17;
                    }
LAB_1801febab:
                    if (bVar45) {
                      pppppppuVar17 = pppppppuVar31;
                    }
                    pppppppuVar31 = pppppppuVar17;
                    pppppppuVar17 = pppppppuVar28;
                  } while (pppppppuVar28 != (undefined8 *******)0x0);
                  if ((undefined8 ********)pppppppuVar31 == &local_750) goto LAB_1801febec;
                  if (*(int *)(pppppppuVar31 + 6) != 0) {
                    if (local_398 != 0) {
                      ppppppuVar19 = pppppppuVar31[5];
                      lVar42 = (longlong)local_3a0 - (longlong)ppppppuVar19;
                      do {
                        bVar2 = *(byte *)ppppppuVar19;
                        uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                        if (bVar2 != uVar43) break;
                        ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                      } while (uVar43 != 0);
                      if ((int)(bVar2 - uVar43) < 1) goto LAB_1801febf0;
                    }
                    goto LAB_1801febec;
                  }
                }
LAB_1801febf0:
                local_3a8 = rglString_base::vftable;
                local_510 = CONCAT22(0x101,CONCAT11((undefined8 ********)pppppppuVar31 == &local_750
                                                    ,(undefined1)local_510));
                local_888 = (longlong *)0x0;
                local_508 = 0;
                FUN_180722d50(&local_4d8,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_6b8,&local_658,&local_4d8);
                local_50c = (undefined8 ********)*plVar41 != &local_6b8;
                local_4d8 = rglVarString::vftable;
                uVar46 = extraout_XMM0_Da_09;
                if (puStack_4d0 != (uint *)0x0) {
                  uVar46 = FUN_18074b280();
                }
                puStack_4d0 = (uint *)0x0;
                local_4c0[0] = 0;
                local_4d8 = rglString_base::vftable;
                uVar46 = shader_register_materials(uVar46,&local_538);
                ppuVar15 = local_820;
              }
            }
          }
        }
      }
LAB_1801fecab:
      local_478 = rglString_base::vftable;
      pppppppuVar29 = pppppppuVar29 + 1;
      ppuVar15 = (undefined **)((longlong)ppuVar15 - 1);
    } while (ppuVar15 != (undefined **)0x0);
    local_820 = (undefined **)0x0;
    pppppppuVar29 = local_818;
  }
  local_898 = &local_878;
  local_878 = (undefined **)0x0;
  FUN_180210a40(uVar46,local_7f0,&local_878);
  vector_string_destroy(&local_5b8);
  local_a8 = rglString_base::vftable;
  local_348 = rglString_base::vftable;
  vector_destruct_args_0x58(&local_5f8);
  vector_release_pointers(&local_618);
  tree_nodes_recursive_free(&local_6b8,local_6a8);
  vector_release_pointers(&local_5d8);
  if (pppppppuVar29 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar29);
  }
  var_string_list_destroy_b(&local_688,local_678);
  if (local_7f0[0] != 0) {
    FUN_18074b280();
  }
  FUN_18021fbe0(local_570);
  tree_nodes_recursive_free(&local_648,local_638);
  tree_nodes_recursive_free(&local_6f0,local_6e0);
  tree_nodes_recursive_free(&local_720,local_710);
  FUN_18021ba00(&local_750,local_740);
  tree_nodes_recursive_free(&local_780,local_770);
  array_delete_all_and_free(&local_7a0);
  tree_nodes_recursive_free(&local_7d0,local_7c0);
  FUN_180722f20(local_6c0);
  return;
}



/* shader_register_materials @ 0x1801fee90 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_register_materials(undefined8 *******param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *******pppppppuVar14;
  char *pcVar15;
  ulonglong uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *******_Dst;
  void *pvVar19;
  longlong lVar20;
  char *_Str;
  uint *puVar21;
  longlong lVar22;
  ulonglong *puVar23;
  undefined8 ******ppppppuVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  byte bVar30;
  size_t sVar31;
  uint uVar32;
  ulonglong uVar33;
  undefined8 *******local_res8;
  char local_res10;
  char local_res18;
  char local_res20;
  undefined8 *******in_stack_fffffffffffffde0;
  undefined8 *******local_208;
  undefined8 local_200;
  char local_1f8;
  char local_1f7;
  char local_1f6;
  undefined8 *******local_1f0;
  undefined8 *******pppppppuStack_1e8;
  undefined8 *******local_1e0;
  ulonglong local_1d8;
  undefined8 *******local_1d0;
  undefined8 *******pppppppuStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 *******local_1b0;
  undefined8 *******pppppppuStack_1a8;
  undefined8 *******local_1a0;
  uint local_198;
  uint local_190;
  uint local_18c;
  ulonglong local_188;
  longlong local_180;
  undefined8 *******local_178;
  undefined8 *******local_170;
  undefined8 *******local_168;
  undefined4 local_160;
  longlong local_158;
  longlong lStack_150;
  undefined8 local_148;
  undefined4 local_140;
  longlong local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined4 local_120;
  longlong local_118;
  longlong lStack_110;
  undefined8 local_108;
  undefined4 local_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  longlong local_d8 [3];
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  
  local_b8 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_2[1];
  lVar22 = (plVar1[1] - *plVar1) / 6 + (plVar1[1] - *plVar1 >> 0x3f);
  _Dst = (undefined8 *******)0x0;
  uVar32 = 0;
  lVar22 = (lVar22 >> 3) - (lVar22 >> 0x3f);
  local_160 = (undefined4)plVar1[3];
  pppppppuVar14 = _Dst;
  local_res8 = param_1;
  if (lVar22 != 0) {
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 0x30);
  }
  local_168 = pppppppuVar14 + lVar22 * 6;
  lVar22 = plVar1[1];
  local_178 = pppppppuVar14;
  local_170 = pppppppuVar14;
  uVar29 = _DAT_180b27b70;
  uVar28 = _UNK_180b27b78;
  uVar27 = _DAT_180b27c70;
  uVar33 = _UNK_180b27c78;
  uVar5 = _DAT_180b28600;
  uVar6 = _UNK_180b28608;
  uVar7 = _DAT_180b28610;
  uVar8 = _UNK_180b28618;
  for (lVar25 = *plVar1; _DAT_180b27b70 = uVar29, _UNK_180b27b78 = uVar28, _DAT_180b27c70 = uVar27,
      _UNK_180b27c78 = uVar33, _DAT_180b28600 = uVar5, _UNK_180b28608 = uVar6,
      _DAT_180b28610 = uVar7, _UNK_180b28618 = uVar8, lVar25 != lVar22; lVar25 = lVar25 + 0x30) {
    local_res8 = pppppppuVar14;
    FUN_180722e70(pppppppuVar14,lVar25);
    pppppppuVar14[4] = *(undefined8 *******)(lVar25 + 0x20);
    *(undefined1 *)(pppppppuVar14 + 5) = *(undefined1 *)(lVar25 + 0x28);
    pppppppuVar14 = pppppppuVar14 + 6;
    uVar29 = _DAT_180b27b70;
    uVar28 = _UNK_180b27b78;
    uVar27 = _DAT_180b27c70;
    uVar33 = _UNK_180b27c78;
    uVar5 = _DAT_180b28600;
    uVar6 = _UNK_180b28608;
    uVar7 = _DAT_180b28610;
    uVar8 = _UNK_180b28618;
  }
  lVar22 = *param_2;
  lVar25 = *(longlong *)(lVar22 + 0x1e8);
  uVar26 = *(ulonglong *)(lVar22 + 0x140);
  uVar16 = *(ulonglong *)(lVar25 + 0x1608);
  lVar20 = lVar22;
  local_180 = lVar25;
  local_170 = pppppppuVar14;
  if (uVar16 == 0xffffffffffffffff) {
    FUN_18027dae0(lVar25);
    uVar16 = *(ulonglong *)(lVar25 + 0x1608);
    lVar20 = *param_2;
  }
  uVar26 = uVar26 & ~uVar16;
  uVar16 = param_2[2];
  local_188 = uVar26;
  if (((uVar16 != 0) && (*(int *)(*(longlong *)(lVar20 + 0x1e8) + 0x20) == 0xd)) &&
     (iVar11 = strcmp(*(char **)(*(longlong *)(lVar20 + 0x1e8) + 0x18),"water_surface"), iVar11 == 0
     )) {
    uVar26 = uVar26 & ~uVar16;
    local_188 = uVar26;
  }
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_c0 = 3;
  local_118 = 0;
  lStack_110 = 0;
  local_108 = 0;
  local_100 = 3;
  local_138 = 0;
  lStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  local_158 = 0;
  lStack_150 = 0;
  local_148 = 0;
  local_140 = 3;
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 3;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 3;
  lVar25 = *param_2;
  cVar10 = material_get_shader_name(lVar25);
  if (cVar10 == '\0') {
    lVar20 = *(longlong *)(lVar25 + 200);
    uVar32 = 0;
    if (lVar20 != 0) {
      if ((*(byte *)(lVar20 + 0x2e0) & 1) == 0) {
        uVar32 = 0;
        if (*(int *)(lVar20 + 0x324) == 0x15) {
          uVar32 = 0x40000;
        }
      }
      else {
        uVar32 = 0x10000;
      }
    }
    lVar25 = *(longlong *)(lVar25 + 0xd0);
    if (lVar25 != 0) {
      if ((*(byte *)(lVar25 + 0x2e0) & 1) == 0) {
        if (*(int *)(lVar25 + 0x324) == 0x15) {
          uVar32 = uVar32 | 0x80000;
        }
      }
      else {
        uVar32 = uVar32 | 0x20000;
      }
    }
  }
  pcVar15 = *(char **)(*(longlong *)(*param_2 + 0x1e8) + 0x18);
  _Str = "";
  if (pcVar15 != (char *)0x0) {
    _Str = pcVar15;
  }
  pcVar15 = strstr(_Str,"particle_shading");
  if ((pcVar15 != (char *)0x0) || (local_res18 = '\0', *(char *)((longlong)param_2 + 0x19) != '\0'))
  {
    local_res18 = '\x01';
  }
  local_res20 = (char)param_2[3];
  if ((local_res20 != '\0') ||
     (local_res8 = (undefined8 *******)((ulonglong)local_res8 & 0xffffffffffffff00),
     local_res18 != '\0')) {
    local_res8 = (undefined8 *******)CONCAT71(local_res8._1_7_,1);
  }
  lVar25 = *param_2;
  uVar13 = *(uint *)(*(longlong *)(lVar25 + 0x1e8) + 0x1c4);
  if ((0xc < uVar13) || (local_res10 = '\x01', (0x1966U >> (uVar13 & 0x1f) & 1) == 0)) {
    local_res10 = '\0';
  }
  local_18c = *(uint *)(lVar25 + 0x138) >> 5 & 0xffffff01;
  local_1f8 = *(char *)(lVar25 + 0x13c);
  if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
    local_1f0 = (undefined8 *******)rglVarString::vftable;
    local_1d8 = 0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)((ulonglong)local_1e0 & 0xffffffff00000000);
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
    *(char *)pppppppuVar14 = '\0';
    pppppppuStack_1e8 = pppppppuVar14;
    uVar12 = FUN_18074b310(pppppppuVar14);
    uVar9 = s_disable_vertex_color_alpha_180af0ad0._8_8_;
    local_1d8 = CONCAT44(local_1d8._4_4_,uVar12);
    *pppppppuVar14 = (undefined8 ******)s_disable_vertex_color_alpha_180af0ad0._0_8_;
    *(undefined8 *)((longlong)pppppppuVar14 + 8) = uVar9;
    *(undefined8 *)((longlong)pppppppuVar14 + 0x10) = s_disable_vertex_color_alpha_180af0ad0._16_8_;
    *(undefined2 *)((longlong)pppppppuVar14 + 0x18) = s_disable_vertex_color_alpha_180af0ad0._24_2_;
    *(char *)((longlong)pppppppuVar14 + 0x1a) = s_disable_vertex_color_alpha_180af0ad0[0x1a];
    local_1e0 = (undefined8 *******)CONCAT44(local_1e0._4_4_,0x1a);
    if (local_170 < local_168) {
      FUN_18021f0b0(local_170,&local_1f0,FUN_180048580);
      local_170 = local_170 + 6;
    }
    else {
      FUN_18021c3e0(&local_178,&local_1f0);
      pppppppuVar14 = pppppppuStack_1e8;
    }
    local_1f0 = (undefined8 *******)rglVarString::vftable;
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1d8 = local_1d8 & 0xffffffff00000000;
    local_1f0 = (undefined8 *******)rglString_base::vftable;
    local_1d0 = (undefined8 *******)rglVarString::vftable;
    local_1b8 = 0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)((ulonglong)local_1c0._4_4_ << 0x20);
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c);
    *(char *)pppppppuVar14 = '\0';
    pppppppuStack_1c8 = pppppppuVar14;
    uVar12 = FUN_18074b310(pppppppuVar14);
    uVar9 = s_use_mapped_cloth_simulation_180af0b30._8_8_;
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar12);
    *pppppppuVar14 = (undefined8 ******)s_use_mapped_cloth_simulation_180af0b30._0_8_;
    *(undefined8 *)((longlong)pppppppuVar14 + 8) = uVar9;
    *(undefined8 *)((longlong)pppppppuVar14 + 0x10) = s_use_mapped_cloth_simulation_180af0b30._16_8_
    ;
    *(undefined4 *)((longlong)pppppppuVar14 + 0x18) = s_use_mapped_cloth_simulation_180af0b30._24_4_
    ;
    local_1c0 = (undefined8 *******)CONCAT44(local_1c0._4_4_,0x1b);
    if (local_170 < local_168) {
      FUN_18021f0b0();
      local_170 = local_170 + 6;
    }
    else {
      FUN_18021c3e0(&local_178,&local_1d0);
      pppppppuVar14 = pppppppuStack_1c8;
    }
    local_1d0 = (undefined8 *******)rglVarString::vftable;
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1b8 = local_1b8 & 0xffffffff00000000;
    local_1d0 = (undefined8 *******)rglString_base::vftable;
    lVar25 = *param_2;
  }
  if ((*(longlong *)(lVar25 + 0xb8) != 0) &&
     ((*(uint *)(*(longlong *)(lVar25 + 0xb8) + 0x328) >> 0xf & 1) == 0)) {
    lVar20 = *(longlong *)(lVar25 + 0x1e8);
    uVar16 = *(ulonglong *)(lVar20 + 0x15d0);
    if (uVar16 == 0xffffffffffffffff) {
      FUN_18027dae0(lVar20);
      uVar16 = *(ulonglong *)(lVar20 + 0x15d0);
      lVar25 = *param_2;
    }
    local_188 = uVar26 | uVar16;
  }
  bVar30 = (byte)(*(uint *)(lVar25 + 0x138) >> 0x13) & 1;
  cVar10 = FUN_180269160(lVar25);
  if ((cVar10 == '\0') || (bVar30 != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  lVar25 = *param_2;
  cVar10 = *(char *)(lVar25 + 0x13c);
  if (((cVar10 == '\x06') || (cVar10 == '\0')) || (bVar30 != 0)) {
    uVar13 = *(uint *)(lVar25 + 0x138);
    if ((uVar13 & 4) != 0) goto LAB_1801ff3f4;
    uVar12 = 1;
  }
  else {
    uVar13 = *(uint *)(lVar25 + 0x138);
LAB_1801ff3f4:
    uVar12 = 0;
  }
  if (((uVar13 & 0x2000010c) == 0) &&
     (((cVar10 == '\x06' || (cVar10 == '\0')) || ((uVar13 >> 0x12 & 1) != 0)))) {
    local_1f6 = '\x01';
  }
  else {
    local_1f6 = '\0';
  }
  if (bVar3) {
LAB_1801ff453:
    if ((*(uint *)(lVar25 + 0x138) & 0x40000) != 0) goto LAB_1801ff463;
    bVar3 = false;
  }
  else {
    pcVar15 = "";
    if (*(char **)(lVar22 + 0x2e0) != (char *)0x0) {
      pcVar15 = *(char **)(lVar22 + 0x2e0);
    }
    pcVar15 = strstr(pcVar15,"decal");
    lVar25 = *param_2;
    if (pcVar15 != (char *)0x0) goto LAB_1801ff453;
LAB_1801ff463:
    bVar3 = true;
  }
  if ((*(char *)(lVar25 + 0x13c) == '\x01') && ((*(uint *)(lVar25 + 0x138) & 0x80000) != 0)) {
    local_1f7 = '\x01';
    bVar3 = false;
    uVar12 = 1;
  }
  else {
    local_1f7 = '\0';
  }
  if (local_res18 == '\0') {
    uVar12 = 1;
  }
  local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,uVar12);
  local_190 = 0;
  if ((char)param_2[5] != '\0') {
    if (*(int *)(DAT_180d91da8 + 0x700) == 2) {
      local_190 = 0x400;
    }
    else {
      local_190 = 0;
      if (*(int *)(DAT_180d91da8 + 0x700) == 0) {
        local_190 = 0x200;
      }
    }
  }
  uVar13 = local_190;
  bVar4 = false;
  local_res18 = '\0';
  pcVar15 = "";
  if (*(char **)(lVar25 + 0x2e0) != (char *)0x0) {
    pcVar15 = *(char **)(lVar25 + 0x2e0);
  }
  pcVar15 = strstr(pcVar15,"bridge_plank");
  if (pcVar15 == (char *)0x0) {
    pcVar15 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar15 = *(char **)(*param_2 + 0x18);
    }
    pcVar15 = strstr(pcVar15,"bw_oar_wood_a");
    if ((pcVar15 == (char *)0x0) && (*(char *)((longlong)param_2 + 0x2c) == '\0'))
    goto LAB_1801ff538;
  }
  bVar4 = true;
  local_res18 = '\x01';
LAB_1801ff538:
  if (bVar3) {
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if (*(char *)((longlong)param_2 + 0x29) != '\0') {
      local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,8);
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((char)param_2[5] == '\0') {
      local_208._0_4_ = 0x400;
      vector_push_uint(&local_1f0,&local_208);
      local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,0x200);
      vector_push_uint(&local_1f0,&local_208);
    }
    local_208._0_4_ = 0x20;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x10;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x80000000;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x200000;
    vector_push_uint(&local_1f0,&local_208);
    if (bVar4) {
      local_208._0_4_ = 0x20000000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((char)local_res8 != '\0') {
      local_208._0_4_ = 0x8000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (local_res20 != '\0') {
      local_208._0_4_ = 2;
      vector_push_uint(&local_1f0,&local_208);
      local_208._0_4_ = 0x80;
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((local_1f8 == '\x06') && (*(char *)((longlong)param_2 + 0x2a) != '\0')) {
      local_208._0_4_ = 0x100000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (local_res10 != '\0') {
      local_208._0_4_ = 0x40000000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_208._0_4_ = 0x100;
      vector_push_uint(&local_1f0,&local_208);
    }
    local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,0x2000);
    vector_push_uint(&local_1f0,&local_208);
    uVar2 = uVar13 | uVar32 | 0x400000;
    if ((char)local_18c == '\0') {
      uVar2 = uVar13 | uVar32;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar2,local_d8,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    local_1b0 = (undefined8 *******)0x0;
    pppppppuStack_1a8 = (undefined8 *******)0x0;
    local_1a0 = (undefined8 *******)0x0;
    local_198 = 3;
    material_set_tableau_flags();
    pppppppuVar18 = pppppppuStack_1a8;
    pppppppuVar14 = local_1b0;
    local_208 = &local_1d0;
    uVar26 = (longlong)pppppppuStack_1a8 - (longlong)local_1b0;
    lVar22 = (longlong)uVar26 >> 3;
    local_1b8 = CONCAT44(local_1b8._4_4_,local_198);
    pppppppuVar17 = _Dst;
    if (7 < uVar26) {
      pppppppuVar17 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,local_198 & 0xff);
    }
    local_1c0 = pppppppuVar17 + lVar22;
    local_1d0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1c8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,uVar26);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    in_stack_fffffffffffffde0 = &local_1d0;
    pppppppuStack_1c8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  if ((char)local_200 == '\0') {
    cVar10 = (char)local_18c;
  }
  else {
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    if (*(char *)((longlong)param_2 + 0x29) != '\0') {
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,8);
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((char)param_2[5] == '\0') {
      local_200._0_4_ = 0x400;
      vector_push_uint(&local_1d0,&local_200);
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,0x200);
      vector_push_uint(&local_1d0,&local_200);
    }
    local_200._0_4_ = 0x800000;
    vector_push_uint(&local_1d0,&local_200);
    if (local_res18 != '\0') {
      local_200._0_4_ = 0x20000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((*(char *)((longlong)param_2 + 0x2b) != '\0') && ((char)param_2[5] == '\0')) {
      local_200._0_4_ = 0x1000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((char)local_res8 != '\0') {
      local_200._0_4_ = 0x8000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (local_res20 != '\0') {
      local_200._0_4_ = 2;
      vector_push_uint(&local_1d0,&local_200);
      local_200._0_4_ = 0x80;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((local_1f8 == '\x06') && (*(char *)((longlong)param_2 + 0x2a) != '\0')) {
      local_200._0_4_ = 0x100000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (local_res10 != '\0') {
      local_200._0_4_ = 0x40000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_200._0_4_ = 0x100;
      vector_push_uint(&local_1d0,&local_200);
    }
    cVar10 = (char)local_18c;
    uVar13 = local_190 | uVar32 | 0x400000;
    if (cVar10 == '\0') {
      uVar13 = local_190 | uVar32;
    }
    uVar32 = uVar13 | 4;
    if (local_1f7 == '\0') {
      uVar32 = uVar13;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar32,&local_118,&local_1d0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar26 = lStack_110 - local_118 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar26) {
      puVar23 = (ulonglong *)(local_118 + 0x20);
      do {
        puVar23[-4] = uVar27 & puVar23[-4];
        puVar23[-3] = uVar33 & puVar23[-3];
        puVar23[-2] = uVar27 & puVar23[-2];
        puVar23[-1] = uVar33 & puVar23[-1];
        *puVar23 = uVar27 & *puVar23;
        puVar23[1] = uVar33 & puVar23[1];
        puVar23[2] = uVar27 & puVar23[2];
        puVar23[3] = uVar33 & puVar23[3];
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar26 - ((uint)uVar26 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar26) {
      puVar21 = (uint *)(local_118 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x20ffc78f;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar26);
    }
    local_1b0 = (undefined8 *******)0x0;
    pppppppuStack_1a8 = (undefined8 *******)0x0;
    local_1a0 = (undefined8 *******)0x0;
    local_198 = 3;
    material_set_tableau_flags(pppppppuVar14,*param_2,local_188,&local_1b0,&local_178,
                  (ulonglong)in_stack_fffffffffffffde0 & 0xffffffffffffff00);
    pppppppuVar18 = pppppppuStack_1a8;
    pppppppuVar14 = local_1b0;
    local_200 = &local_1f0;
    uVar27 = (longlong)pppppppuStack_1a8 - (longlong)local_1b0;
    lVar22 = (longlong)uVar27 >> 3;
    local_1d8 = CONCAT44(local_1d8._4_4_,local_198);
    pppppppuVar17 = _Dst;
    if (7 < uVar27) {
      pppppppuVar17 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,local_198 & 0xff);
    }
    local_1e0 = pppppppuVar17 + lVar22;
    local_1f0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1e8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,uVar27);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuStack_1e8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1d0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  if (local_1f6 != '\0') {
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if ((char)param_2[5] == '\0') {
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,0x400);
      vector_push_uint(&local_1f0,&local_200);
    }
    if ((char)local_res8 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x8000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res20 != '\0') {
      local_res8._0_4_ = 2;
      vector_push_uint(&local_1f0,&local_res8);
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x80);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res10 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x40000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res18 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x20000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x100);
      vector_push_uint(&local_1f0,&local_res8);
    }
    uVar32 = local_190 | 0x400000;
    if (cVar10 == '\0') {
      uVar32 = local_190;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar32,&local_138,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar27 = lStack_130 - local_138 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar27) {
      puVar23 = (ulonglong *)(local_138 + 0x20);
      do {
        puVar23[-4] = puVar23[-4] & uVar5;
        puVar23[-3] = puVar23[-3] & uVar6;
        puVar23[-2] = uVar5 & puVar23[-2];
        puVar23[-1] = uVar6 & puVar23[-1];
        *puVar23 = *puVar23 & uVar5;
        puVar23[1] = puVar23[1] & uVar6;
        puVar23[2] = uVar5 & puVar23[2];
        puVar23[3] = uVar6 & puVar23[3];
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27 - ((uint)uVar27 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar27) {
      puVar21 = (uint *)(local_138 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x60008182;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27);
    }
    lVar22 = *param_2;
    cVar10 = FUN_1802697e0(lVar22);
    if ((cVar10 == '\0') && (*(char *)(lVar22 + 0x394) == '\t')) {
      uVar32 = *(uint *)(lVar22 + 0x390);
      if ((uVar32 >> 0x1e & 1) == 0) {
        if ((uVar32 >> 0x1c & 1) == 0) {
          bVar30 = (byte)(uVar32 >> 0x18);
          if ((int)uVar32 < 0) {
            if ((uVar32 >> 0x1b & 1) == 0) {
              bVar30 = bVar30 & 1 | 0xc;
            }
            else {
              bVar30 = bVar30 & 1 | 0xe;
            }
          }
          else if ((uVar32 >> 0x19 & 1) == 0) {
            bVar30 = bVar30 & 1;
          }
          else if ((uVar32 >> 0x1b & 1) == 0) {
            bVar30 = bVar30 & 1 | 2;
          }
          else {
            bVar30 = ((uVar32 >> 0x18 & 1) != 0) + 7;
          }
        }
        else {
          bVar30 = 4;
        }
      }
      else {
        bVar30 = 9;
      }
      *(byte *)(lVar22 + 0x394) = bVar30;
    }
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    material_set_tableau_flags();
    pppppppuVar14 = local_1d0;
    local_res8 = &local_1b0;
    sVar31 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0;
    lVar22 = (longlong)sVar31 >> 3;
    local_198 = (uint)local_1b8;
    pppppppuVar18 = _Dst;
    if (lVar22 != 0) {
      pppppppuVar18 =
           (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
    }
    local_1a0 = pppppppuVar18 + lVar22;
    local_1b0 = pppppppuVar18;
    if (pppppppuVar14 != pppppppuStack_1c8) {
      pppppppuStack_1a8 = pppppppuVar18;
      pvVar19 = memmove(pppppppuVar18,pppppppuVar14,sVar31);
      pppppppuVar18 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuVar17 = &local_1b0;
    pppppppuStack_1a8 = pppppppuVar18;
    material_set_cloth_simulation();
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = &local_1b0;
      local_198 = (uint)local_1b8;
      pppppppuVar18 = _Dst;
      if (lVar22 != 0) {
        pppppppuVar18 =
             (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
      }
      local_1a0 = pppppppuVar18 + lVar22;
      local_1b0 = pppppppuVar18;
      if (pppppppuVar14 != pppppppuStack_1c8) {
        pppppppuStack_1a8 = pppppppuVar18;
        pvVar19 = memmove(pppppppuVar18,pppppppuVar14,sVar31);
        pppppppuVar18 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
      }
      pppppppuVar17 = &local_1b0;
      pppppppuStack_1a8 = pppppppuVar18;
      material_set_cloth_simulation();
    }
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if ((char)param_2[5] == '\0') {
      local_res8._0_4_ = 0x400;
      vector_push_uint(&local_1f0,&local_res8);
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x200);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x100);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res18 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x20000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),local_190,&local_158,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar27 = lStack_150 - local_158 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar27) {
      puVar23 = (ulonglong *)(local_158 + 0x20);
      do {
        puVar23[-4] = uVar29 & puVar23[-4];
        puVar23[-3] = uVar28 & puVar23[-3];
        puVar23[-2] = uVar29 & puVar23[-2];
        puVar23[-1] = uVar28 & puVar23[-1];
        *puVar23 = uVar29 & *puVar23;
        puVar23[1] = uVar28 & puVar23[1];
        puVar23[2] = puVar23[2] & uVar29;
        puVar23[3] = puVar23[3] & uVar28;
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27 - ((uint)uVar27 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar27) {
      puVar21 = (uint *)(local_158 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x208782;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27);
    }
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    material_set_tableau_flags(pppppppuVar14,*param_2,local_188,&local_1d0,&local_178,
                  (ulonglong)pppppppuVar17 & 0xffffffffffffff00);
    pppppppuVar18 = pppppppuStack_1c8;
    pppppppuVar14 = local_1d0;
    uVar29 = *(ulonglong *)(*param_2 + 0x398);
    if (uVar29 != 0) {
      uVar28 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0 >> 3;
      pppppppuVar17 = _Dst;
      if (7 < uVar28) {
        uVar27 = ~uVar29 & _DAT_180b28ba0;
        uVar33 = ~uVar29 & _UNK_180b28ba8;
        ppppppuVar24 = local_1d0 + 4;
        do {
          ppppppuVar24[-4] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[-4]);
          ppppppuVar24[-3] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[-3]);
          ppppppuVar24[-2] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[-2]);
          ppppppuVar24[-1] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[-1]);
          *ppppppuVar24 = (undefined8 *****)(uVar27 & (ulonglong)*ppppppuVar24);
          ppppppuVar24[1] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[1]);
          ppppppuVar24[2] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[2]);
          ppppppuVar24[3] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[3]);
          uVar32 = (int)pppppppuVar17 + 8;
          pppppppuVar17 = (undefined8 *******)(ulonglong)uVar32;
          ppppppuVar24 = ppppppuVar24 + 8;
        } while ((ulonglong)(longlong)(int)uVar32 < uVar28 - ((uint)uVar28 & 7));
      }
      if ((ulonglong)(longlong)(int)pppppppuVar17 < uVar28) {
        ppppppuVar24 = local_1d0 + (int)pppppppuVar17;
        do {
          *ppppppuVar24 = (undefined8 *****)((ulonglong)*ppppppuVar24 & ~uVar29);
          uVar32 = (int)pppppppuVar17 + 1;
          pppppppuVar17 = (undefined8 *******)(ulonglong)uVar32;
          ppppppuVar24 = ppppppuVar24 + 1;
        } while ((ulonglong)(longlong)(int)uVar32 < uVar28);
      }
    }
    local_res8 = &local_1b0;
    sVar31 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0;
    lVar22 = (longlong)sVar31 >> 3;
    local_198 = (uint)local_1b8;
    pppppppuVar17 = _Dst;
    if (lVar22 != 0) {
      pppppppuVar17 =
           (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
    }
    local_1a0 = pppppppuVar17 + lVar22;
    local_1b0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1a8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,sVar31);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuStack_1a8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = &local_1b0;
      local_198 = (uint)local_1b8;
      pppppppuVar17 = _Dst;
      if (lVar22 != 0) {
        pppppppuVar17 =
             (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
      }
      local_1a0 = pppppppuVar17 + lVar22;
      local_1b0 = pppppppuVar17;
      if (pppppppuVar14 != pppppppuVar18) {
        pppppppuStack_1a8 = pppppppuVar17;
        pvVar19 = memmove(pppppppuVar17,pppppppuVar14,sVar31);
        pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
      }
      pppppppuStack_1a8 = pppppppuVar17;
      material_set_cloth_simulation();
    }
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  local_1d0 = (undefined8 *******)0x0;
  pppppppuStack_1c8 = (undefined8 *******)0x0;
  local_1c0 = (undefined8 *******)0x0;
  local_1b8 = CONCAT44(local_1b8._4_4_,3);
  local_res8._0_4_ = 0x40000000;
  vector_push_uint(&local_1d0,&local_res8);
  if ((char)param_2[5] == '\0') {
    local_res8._0_4_ = 0x400;
    vector_push_uint(&local_1d0,&local_res8);
  }
  local_res8._0_4_ = 0x20000000;
  vector_push_uint(&local_1d0,&local_res8);
  if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
    local_res8._0_4_ = 0x100;
    vector_push_uint(&local_1d0,&local_res8);
  }
  FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),local_190,&local_f8,&local_1d0,
                *(undefined8 *)(*param_2 + 0x1e8));
  lVar22 = local_f8;
  uVar29 = lStack_f0 - local_f8 >> 2;
  pppppppuVar14 = _Dst;
  if (0xf < uVar29) {
    puVar23 = (ulonglong *)(local_f8 + 0x20);
    do {
      puVar23[-4] = uVar7 & puVar23[-4];
      puVar23[-3] = uVar8 & puVar23[-3];
      puVar23[-2] = uVar7 & puVar23[-2];
      puVar23[-1] = uVar8 & puVar23[-1];
      *puVar23 = uVar7 & *puVar23;
      puVar23[1] = uVar8 & puVar23[1];
      puVar23[2] = uVar7 & puVar23[2];
      puVar23[3] = uVar8 & puVar23[3];
      uVar32 = (int)pppppppuVar14 + 0x10;
      pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
      puVar23 = puVar23 + 8;
    } while ((ulonglong)(longlong)(int)uVar32 < uVar29 - ((uint)uVar29 & 0xf));
  }
  if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar29) {
    puVar21 = (uint *)(local_f8 + (longlong)(int)pppppppuVar14 * 4);
    do {
      *puVar21 = *puVar21 & 0x60208180;
      uVar32 = (int)pppppppuVar14 + 1;
      pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
      puVar21 = puVar21 + 1;
    } while ((ulonglong)(longlong)(int)uVar32 < uVar29);
  }
  local_1f0 = (undefined8 *******)0x0;
  pppppppuStack_1e8 = (undefined8 *******)0x0;
  local_1e0 = (undefined8 *******)0x0;
  local_1d8 = CONCAT44(local_1d8._4_4_,3);
  material_set_tableau_flags();
  pppppppuVar18 = pppppppuStack_1e8;
  pppppppuVar14 = local_1f0;
  local_res8 = &local_1b0;
  uVar29 = (longlong)pppppppuStack_1e8 - (longlong)local_1f0;
  lVar25 = (longlong)uVar29 >> 3;
  local_198 = (uint)local_1d8;
  if (7 < uVar29) {
    _Dst = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,(uint)local_1d8 & 0xff);
  }
  local_1a0 = _Dst + lVar25;
  local_1b0 = _Dst;
  if (pppppppuVar14 != pppppppuVar18) {
    pppppppuStack_1a8 = _Dst;
    pvVar19 = memmove(_Dst,pppppppuVar14,uVar29);
    _Dst = (undefined8 *******)((longlong)pvVar19 + lVar25 * 8);
  }
  pppppppuStack_1a8 = _Dst;
  material_set_cloth_simulation();
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar14);
  }
  if (local_1d0 != (undefined8 *******)0x0) {
    FUN_18074b280();
  }
  if (lVar22 != 0) {
    FUN_18074b280(lVar22);
  }
  if (local_158 != 0) {
    FUN_18074b280();
  }
  if (local_138 != 0) {
    FUN_18074b280();
  }
  if (local_118 != 0) {
    FUN_18074b280();
  }
  if (local_d8[0] != 0) {
    FUN_18074b280();
  }
  vector_string_destroy(&local_178);
  return;
}



/* FUN_180200ff0 @ 0x180200ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180200ff0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 0xc0);
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0x11;
  strcpy_s(local_60,0x40,"self_illumination");
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_78,0);
  if ((lVar1 == 0) || ((*(ulonglong *)(param_1 + 0x140) & uVar2) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* FUN_180201eb0 @ 0x180201eb0 */

longlong *
FUN_180201eb0(undefined8 param_1,longlong *param_2,longlong param_3,undefined4 param_4,
             undefined4 param_5,undefined8 param_6,longlong param_7)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined **local_38;
  void *local_30;
  int local_28;
  
  *param_2 = (longlong)rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = (longlong)rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  (**(code **)(*param_2 + 0x10))
            (param_2,puVar2,*(code **)(*param_2 + 0x10),param_4,1,0xfffffffffffffffe);
  uVar1 = shader_target_to_name(*(undefined4 *)(param_7 + 0xa4));
  FUN_180722ca0(&local_38,uVar1);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  iVar3 = (int)param_2[2] + 1;
  *(int *)(param_2 + 2) = iVar3;
  if (0 < local_28) {
    iVar3 = iVar3 + local_28;
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),local_30,
           (longlong)(local_28 + 1));
    *(int *)(param_2 + 2) = iVar3;
  }
  FUN_180722b50(param_2,iVar3 + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_180723850(param_2,param_5);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_1807239a0(param_2,param_6);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_1807237b0(param_2,param_4);
  local_38 = rglVarString::vftable;
  if (local_30 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}



/* shader_make_name @ 0x180207100 */

void shader_make_name(undefined8 ******param_1,undefined8 ******param_2,undefined *******param_3,
                  undefined8 param_4)

{
  undefined8 *******pppppppuVar1;
  undefined ********ppppppppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined ********ppppppppuVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  undefined1 *puVar11;
  undefined8 ******ppppppuVar12;
  undefined *******pppppppuVar13;
  undefined8 *puVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  char *pcVar21;
  undefined8 *******pppppppuVar22;
  undefined8 *******pppppppuVar23;
  undefined1 *puVar24;
  uint uVar25;
  longlong lVar26;
  undefined8 *****pppppuVar27;
  undefined1 *puVar28;
  longlong lVar29;
  longlong lVar30;
  uint *puVar31;
  undefined ******ppppppuVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  int iVar36;
  undefined1 *puVar37;
  ulonglong uVar38;
  undefined8 ******local_res8;
  undefined8 ******local_res10;
  undefined *******local_res18;
  undefined8 local_res20;
  undefined *******local_1c8;
  undefined *******local_1c0;
  undefined *******local_1b8;
  uint local_1b0;
  undefined1 uStack_1ac;
  undefined2 uStack_1ab;
  undefined1 uStack_1a9;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 ****local_198;
  undefined1 *local_190;
  uint local_188;
  undefined8 local_180;
  undefined8 ******local_178;
  undefined8 ******local_170;
  undefined8 ******local_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  ulonglong local_110;
  undefined8 ******local_108;
  undefined8 ******local_100;
  undefined8 ******local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  longlong local_98;
  longlong local_90;
  undefined1 local_88 [8];
  undefined8 *****local_80;
  undefined8 local_78;
  undefined8 *****local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_78 = 0xfffffffffffffffe;
  local_90 = DAT_180d95e90;
  local_b8 = 0;
  lStack_b0 = 0;
  iVar36 = 0;
  local_a8 = 0;
  local_a0 = 3;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (undefined1 *)0x0;
  local_118 = 0;
  ppppppuVar32 = (undefined ******)&DAT_180a6d643;
  if (param_3[1] != (undefined ******)0x0) {
    ppppppuVar32 = param_3[1];
  }
  pppppuVar27 = (undefined8 *****)&DAT_180a6d643;
  if (param_2[1] != (undefined8 *****)0x0) {
    pppppuVar27 = param_2[1];
  }
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180723470(&local_128,"%s_%s",pppppuVar27,ppppppuVar32);
  puVar24 = &DAT_180a6d643;
  if (local_120 != (undefined1 *)0x0) {
    puVar24 = local_120;
  }
  (**(code **)(PTR_vftable_180cff578 + 0x10))(&PTR_vftable_180cff578,puVar24);
  plVar19 = DAT_180d91cf0;
  *(undefined4 *)(DAT_180d91cf0 + 0x4d) = 0x3dcccccd;
  *(undefined1 *)((longlong)plVar19 + 0x25) = 0;
  *(undefined1 *)(plVar19 + 5) = 0;
  DAT_180d8dcc2 = 1;
  local_150 = 3;
  local_178 = &local_178;
  local_170 = &local_178;
  local_168 = (undefined8 *******)0x0;
  local_160 = 0;
  local_158 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 3;
  local_98 = *(longlong *)(*plVar19 + 0x890) - *(longlong *)(*plVar19 + 0x888) >> 5;
  local_res8 = (undefined8 ******)((ulonglong)local_res8 & 0xffffffff00000000);
  if (0 < (int)local_98) {
    do {
      puVar24 = (undefined1 *)0x0;
      if (iVar36 < 0) {
LAB_1802072be:
        lVar26 = FUN_180724280();
      }
      else {
        lVar26 = *(longlong *)(*plVar19 + 0x888);
        if ((ulonglong)(*(longlong *)(*plVar19 + 0x890) - lVar26 >> 5) <=
            (ulonglong)(longlong)iVar36) goto LAB_1802072be;
        lVar26 = (longlong)iVar36 * 0x20 + lVar26;
      }
      local_198 = (undefined8 ****)rglVarString::vftable;
      local_180 = 0;
      local_190 = (undefined1 *)0x0;
      local_188 = 0;
      _Dst = puVar24;
      puVar11 = puVar24;
      if (*(int *)(lVar26 + 0x10) == 0) {
LAB_18020736e:
        uVar7 = (uint)puVar11;
        puVar11 = puVar24;
        if (*(longlong *)(lVar26 + 8) != 0) {
          puVar11 = (undefined1 *)0x0;
          local_188 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_180 = local_180 & 0xffffffff;
        }
      }
      else {
        iVar10 = *(int *)(lVar26 + 0x10) + 1;
        if (iVar10 < 0x10) {
          iVar10 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
        *_Dst = 0;
        local_190 = _Dst;
        puVar11 = (undefined1 *)FUN_18074b310(_Dst);
        uVar7 = (uint)puVar11;
        local_180 = CONCAT44(local_180._4_4_,uVar7);
        if (*(int *)(lVar26 + 0x10) == 0) goto LAB_18020736e;
        memcpy(_Dst,*(void **)(lVar26 + 8),(ulonglong)(*(int *)(lVar26 + 0x10) + 1));
        local_188 = *(uint *)(lVar26 + 0x10);
        local_180 = CONCAT44(*(undefined4 *)(lVar26 + 0x1c),(undefined4)local_180);
        puVar11 = (undefined1 *)(ulonglong)local_188;
      }
      iVar10 = (int)puVar11;
      puVar37 = puVar24;
      if (lStack_b0 - local_b8 >> 5 != 0) {
        do {
          local_148 = rglVarString::vftable;
          local_130 = 0;
          local_140 = (char *)0x0;
          local_138 = 0;
          puVar28 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar37 + local_b8 + 8) != (undefined1 *)0x0) {
            puVar28 = *(undefined1 **)(puVar37 + local_b8 + 8);
          }
          FUN_180723470(&local_148,&DAT_180af0f1c,puVar28);
          pcVar21 = "";
          if (local_140 != (char *)0x0) {
            pcVar21 = local_140;
          }
          lVar26 = -1;
          do {
            lVar26 = lVar26 + 1;
          } while (pcVar21[lVar26] != '\0');
          if (((int)lVar26 <= iVar10) &&
             (iVar8 = _stricmp(_Dst + (iVar10 - (int)lVar26),pcVar21), iVar8 == 0)) {
            local_148 = rglVarString::vftable;
            if (local_140 != (char *)0x0) {
              FUN_18074b280();
            }
            local_140 = (char *)0x0;
            local_130 = local_130 & 0xffffffff00000000;
            local_148 = rglString_base::vftable;
            local_198 = (undefined8 ****)rglVarString::vftable;
            if (_Dst != (undefined1 *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_180 = local_180 & 0xffffffff00000000;
            goto LAB_180207be2;
          }
          local_148 = rglVarString::vftable;
          if (local_140 != (char *)0x0) {
            FUN_18074b280();
          }
          local_140 = (char *)0x0;
          local_130 = local_130 & 0xffffffff00000000;
          local_148 = rglString_base::vftable;
          uVar25 = (int)puVar24 + 1;
          puVar24 = (undefined1 *)(ulonglong)uVar25;
          puVar37 = puVar37 + 0x20;
        } while ((ulonglong)(longlong)(int)uVar25 < (ulonglong)(lStack_b0 - local_b8 >> 5));
      }
      uVar38 = 0;
      if (iVar10 + 8U != 0) {
        uVar25 = iVar10 + 9;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar25 < 0x10) {
            uVar25 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
          *_Dst = 0;
          uVar33 = (ulonglong)_Dst & 0xffffffffffc00000;
          uVar35 = uVar38;
          if (uVar33 != 0) {
            lVar26 = ((longlong)_Dst - uVar33 >> 0x10) * 0x50;
            puVar31 = (uint *)(uVar33 + ((lVar26 + 0x80) -
                                        (ulonglong)*(uint *)(uVar33 + lVar26 + 0x84)));
            if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
              uVar35 = (ulonglong)puVar31[7];
              if (0x3ffffff < (ulonglong)puVar31[7]) {
                uVar35 = (ulonglong)*puVar31 << 0x10;
              }
            }
            else {
              uVar35 = (ulonglong)puVar31[7];
              if (uVar35 < 0x4000000) {
                uVar34 = (ulonglong)puVar31[7];
              }
              else {
                uVar34 = (ulonglong)*puVar31 << 0x10;
              }
              if (0x3ffffff < uVar35) {
                uVar35 = (ulonglong)*puVar31 << 0x10;
              }
              uVar35 = uVar35 - ((longlong)_Dst -
                                (uVar33 + ((longlong)((longlong)puVar31 + (-0x80 - uVar33)) / 0x50)
                                          * 0x10000)) % uVar34;
            }
          }
          local_180 = CONCAT44(local_180._4_4_,(int)uVar35);
          local_190 = _Dst;
        }
        else if (uVar7 < uVar25) {
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar25,0x10,0x13);
          local_190 = _Dst;
          uVar9 = FUN_18074b310(_Dst);
          local_180 = CONCAT44(local_180._4_4_,uVar9);
        }
      }
      *(undefined8 *)(puVar11 + (longlong)_Dst) = s_SceneObj_180adf588._0_8_;
      (puVar11 + 8)[(longlong)_Dst] = s_SceneObj_180adf588[8];
      local_188 = iVar10 + 8U;
      cVar6 = FUN_18071fce0(&local_198);
      if (cVar6 == '\0') {
        local_198 = (undefined8 ****)rglVarString::vftable;
        if (local_190 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_180 = local_180 & 0xffffffff00000000;
      }
      else {
        local_d8 = 0;
        lStack_d0 = 0;
        local_c8 = 0;
        local_c0 = 3;
        FUN_180727db0(&local_198,&local_d8);
        lVar26 = lStack_d0 - local_d8;
        ppppppuVar12 = (undefined8 ******)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        local_70 = ppppppuVar12;
        *ppppppuVar12 = (undefined8 *****)0x0;
        ppppppuVar12[1] = (undefined8 *****)0x0;
        ppppppuVar12[2] = (undefined8 *****)0x0;
        *(undefined4 *)(ppppppuVar12 + 3) = 3;
        pppppppuVar16 = &local_178;
        pppppppuVar1 = (undefined8 *******)local_168;
        while (pppppppuVar1 != (undefined8 *******)0x0) {
          if (*(int *)(pppppppuVar1 + 4) < iVar36) {
            pppppppuVar1 = (undefined8 *******)*pppppppuVar1;
          }
          else {
            pppppppuVar16 = pppppppuVar1;
            pppppppuVar1 = (undefined8 *******)pppppppuVar1[1];
          }
        }
        if ((pppppppuVar16 == &local_178) || (iVar36 < *(int *)(pppppppuVar16 + 4))) {
          puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,local_88);
          pppppppuVar16 = (undefined8 *******)*puVar14;
        }
        pppppppuVar16[5] = ppppppuVar12;
        iVar10 = (int)(lVar26 >> 5);
        lVar26 = (longlong)iVar10;
        if (0 < iVar10) {
          do {
            lVar30 = local_d8;
            uVar33 = 0;
            local_1c8 = (undefined *******)rglVarString::vftable;
            local_1b0 = 0;
            local_1c0 = (undefined *******)0x0;
            local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
            uStack_1ac = 0;
            uStack_1ab = 0;
            uStack_1a9 = 0;
            iVar10 = *(int *)(uVar38 + 0x10 + local_d8);
            uVar35 = uVar33;
            if (iVar10 == 0) {
LAB_1802078a2:
              uVar7 = (uint)uVar35;
              pppppppuVar13 = local_1c0;
              if (*(longlong *)(uVar38 + 8 + lVar30) != 0) {
                uVar33 = 0;
                local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
                if (local_1c0 != (undefined *******)0x0) {
                  *(undefined1 *)local_1c0 = 0;
                }
                uStack_1ac = 0;
                uStack_1ab = 0;
                uStack_1a9 = 0;
              }
            }
            else {
              iVar10 = iVar10 + 1;
              if (iVar10 < 0x10) {
                iVar10 = 0x10;
              }
              pppppppuVar13 = (undefined *******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
              *(undefined1 *)pppppppuVar13 = 0;
              uVar34 = (ulonglong)pppppppuVar13 & 0xffffffffffc00000;
              if (uVar34 == 0) {
                uVar35 = 0;
              }
              else {
                lVar29 = ((longlong)pppppppuVar13 - uVar34 >> 0x10) * 0x50;
                puVar31 = (uint *)(uVar34 + ((lVar29 + 0x80) -
                                            (ulonglong)*(uint *)(uVar34 + lVar29 + 0x84)));
                uVar35 = (ulonglong)puVar31[7];
                if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
                  if (0x3ffffff < uVar35) {
                    uVar35 = (ulonglong)*puVar31 << 0x10;
                  }
                }
                else {
                  uVar20 = uVar35;
                  if (0x3ffffff < uVar35) {
                    uVar20 = (ulonglong)*puVar31 << 0x10;
                  }
                  if (0x3ffffff < uVar35) {
                    uVar35 = (ulonglong)*puVar31 << 0x10;
                  }
                  uVar35 = uVar35 - ((longlong)pppppppuVar13 -
                                    (uVar34 + ((longlong)((longlong)puVar31 + (-0x80 - uVar34)) /
                                              0x50) * 0x10000)) % uVar20;
                }
              }
              uVar7 = (uint)uVar35;
              iVar10 = *(int *)(uVar38 + 0x10 + lVar30);
              local_1c0 = pppppppuVar13;
              local_1b0 = uVar7;
              if (iVar10 == 0) goto LAB_1802078a2;
              memcpy(pppppppuVar13,*(void **)(uVar38 + 8 + lVar30),(ulonglong)(iVar10 + 1));
              uVar25 = *(uint *)(uVar38 + 0x10 + lVar30);
              uVar33 = (ulonglong)uVar25;
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar25);
              uVar9 = *(undefined4 *)(uVar38 + 0x1c + lVar30);
              uStack_1ac = (undefined1)uVar9;
              uStack_1ab = (undefined2)((uint)uVar9 >> 8);
              uStack_1a9 = (undefined1)((uint)uVar9 >> 0x18);
            }
            iVar10 = (int)uVar33 + 0xd;
            if (iVar10 != 0) {
              uVar25 = (int)uVar33 + 0xe;
              if (pppppppuVar13 == (undefined *******)0x0) {
                if ((int)uVar25 < 0x10) {
                  uVar25 = 0x10;
                }
                pppppppuVar13 =
                     (undefined *******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
                *(undefined1 *)pppppppuVar13 = 0;
              }
              else {
                if (uVar25 <= uVar7) goto LAB_1802079dc;
                pppppppuVar13 =
                     (undefined *******)crash_handle_exception(DAT_180d9d9a8,pppppppuVar13,uVar25,0x10,0x13);
              }
              uVar35 = (ulonglong)pppppppuVar13 & 0xffffffffffc00000;
              local_1c0 = pppppppuVar13;
              if (uVar35 == 0) {
                local_1b0 = 0;
              }
              else {
                lVar30 = ((longlong)pppppppuVar13 - uVar35 >> 0x10) * 0x50;
                puVar31 = (uint *)(uVar35 + ((lVar30 + 0x80) -
                                            (ulonglong)*(uint *)(uVar35 + lVar30 + 0x84)));
                if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
                  local_1b0 = puVar31[7];
                  if (0x3ffffff < local_1b0) {
                    local_1b0 = *puVar31 << 0x10;
                  }
                }
                else {
                  local_1b0 = puVar31[7];
                  if (local_1b0 < 0x4000000) {
                    uVar34 = (ulonglong)local_1b0;
                  }
                  else {
                    uVar34 = (ulonglong)*puVar31 << 0x10;
                  }
                  if (0x3ffffff < local_1b0) {
                    local_1b0 = *puVar31 << 0x10;
                  }
                  local_1b0 = local_1b0 -
                              (int)(((longlong)pppppppuVar13 -
                                    (uVar35 + ((longlong)((longlong)puVar31 + (-0x80 - uVar35)) /
                                              0x50) * 0x10000)) % uVar34);
                }
              }
            }
LAB_1802079dc:
            *(undefined8 *)((longlong)pppppppuVar13 + uVar33) = s__scene_xscene_180adf598._0_8_;
            *(undefined4 *)((longlong)pppppppuVar13 + uVar33 + 8) = s__scene_xscene_180adf598._8_4_;
            *(undefined2 *)((longlong)pppppppuVar13 + uVar33 + 0xc) =
                 s__scene_xscene_180adf598._12_2_;
            local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,iVar10);
            cVar6 = FUN_18071fdd0(&local_1c8);
            lVar30 = local_d8;
            if (cVar6 == '\0') {
              local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
              if (local_1c0 != (undefined *******)0x0) {
                *(undefined1 *)local_1c0 = 0;
              }
              uVar7 = *(uint *)(uVar38 + 0x10 + local_d8);
              uVar35 = (ulonglong)uVar7;
              if (*(longlong *)(uVar38 + 8 + local_d8) != 0) {
                FUN_180722b50(&local_1c8,uVar35);
              }
              pppppppuVar13 = local_1c0;
              if (uVar7 != 0) {
                memcpy(local_1c0,*(void **)(uVar38 + 8 + lVar30),uVar35);
              }
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar7);
              if (pppppppuVar13 != (undefined *******)0x0) {
                *(undefined1 *)((longlong)pppppppuVar13 + uVar35) = 0;
              }
              uVar9 = *(undefined4 *)(uVar38 + 0x1c + lVar30);
              uStack_1ac = (undefined1)uVar9;
              uStack_1ab = (undefined2)((uint)uVar9 >> 8);
              uStack_1a9 = (undefined1)((uint)uVar9 >> 0x18);
              FUN_180722b50(&local_1c8,uVar7 + 0x12);
              uVar4 = s__scene_xsco_xscene_180adf628._12_4_;
              uVar3 = s__scene_xsco_xscene_180adf628._8_4_;
              uVar9 = s__scene_xsco_xscene_180adf628._4_4_;
              pcVar21 = (char *)((longlong)local_1c0 + ((ulonglong)local_1b8 & 0xffffffff));
              *(undefined4 *)pcVar21 = s__scene_xsco_xscene_180adf628._0_4_;
              *(undefined4 *)(pcVar21 + 4) = uVar9;
              *(undefined4 *)(pcVar21 + 8) = uVar3;
              *(undefined4 *)(pcVar21 + 0xc) = uVar4;
              *(undefined2 *)(pcVar21 + 0x10) = s__scene_xsco_xscene_180adf628._16_2_;
              pcVar21[0x12] = s__scene_xsco_xscene_180adf628[0x12];
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar7 + 0x12);
              cVar6 = FUN_18071fdd0(&local_1c8);
              if (cVar6 != '\0') goto LAB_180207aeb;
              local_1c8 = (undefined *******)rglVarString::vftable;
              if (local_1c0 != (undefined *******)0x0) {
                FUN_18074b280();
              }
            }
            else {
LAB_180207aeb:
              pppppppuVar16 = &local_178;
              pppppppuVar1 = (undefined8 *******)local_168;
              while (pppppppuVar1 != (undefined8 *******)0x0) {
                if (*(int *)(pppppppuVar1 + 4) < iVar36) {
                  pppppppuVar1 = (undefined8 *******)*pppppppuVar1;
                }
                else {
                  pppppppuVar16 = pppppppuVar1;
                  pppppppuVar1 = (undefined8 *******)pppppppuVar1[1];
                }
              }
              if ((pppppppuVar16 == &local_178) || (iVar36 < *(int *)(pppppppuVar16 + 4))) {
                puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,&local_80);
                pppppppuVar16 = (undefined8 *******)*puVar14;
              }
              ppppppuVar12 = pppppppuVar16[5];
              pppppuVar27 = ppppppuVar12[1];
              if (pppppuVar27 < ppppppuVar12[2]) {
                ppppppuVar12[1] = pppppuVar27 + 4;
                FUN_180722e70(pppppuVar27);
              }
              else {
                var_string_vector_push_back_b(ppppppuVar12,&local_1c8);
              }
              local_1c8 = (undefined *******)rglVarString::vftable;
              if (local_1c0 != (undefined *******)0x0) {
                FUN_18074b280();
              }
            }
            local_1b0 = 0;
            local_1c0 = (undefined *******)0x0;
            local_1c8 = (undefined *******)rglString_base::vftable;
            uVar38 = uVar38 + 0x20;
            lVar26 = lVar26 + -1;
          } while (lVar26 != 0);
        }
        array_delete_all_and_free(&local_d8);
        local_198 = (undefined8 ****)rglVarString::vftable;
        if (local_190 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_180 = local_180 & 0xffffffff00000000;
      }
LAB_180207be2:
      local_190 = (undefined1 *)0x0;
      local_198 = (undefined8 ****)rglString_base::vftable;
      iVar36 = iVar36 + 1;
      local_res8 = (undefined8 ******)CONCAT44(local_res8._4_4_,iVar36);
      plVar19 = DAT_180d91cf0;
      param_2 = local_res10;
      param_4 = local_res20;
      param_3 = local_res18;
    } while (iVar36 < (int)local_98);
  }
  local_e0 = 3;
  local_108 = &local_108;
  local_100 = &local_108;
  local_f8 = (undefined8 *******)0x0;
  local_f0 = 0;
  local_e8 = 0;
  pppppppuVar16 = (undefined8 *******)local_170;
  pppppppuVar1 = (undefined8 *******)local_168;
  if ((undefined8 *******)local_170 != &local_178) {
    do {
      pppppppuVar23 = (undefined8 *******)pppppppuVar16[5];
      pppppppuVar1 = pppppppuVar16 + 4;
      pppppppuVar15 = &local_108;
      if ((undefined8 *******)local_f8 != (undefined8 *******)0x0) {
        pppppppuVar22 = (undefined8 *******)local_f8;
        do {
          if (*(int *)(pppppppuVar22 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
          }
          else {
            pppppppuVar15 = pppppppuVar22;
            pppppppuVar22 = (undefined8 *******)pppppppuVar22[1];
          }
        } while (pppppppuVar22 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_108) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18021b890(&local_108,&local_res18);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      if (pppppppuVar15 + 5 != pppppppuVar23) {
        vector_assign_range_32byte(pppppppuVar15 + 5,*pppppppuVar23,pppppppuVar23[1]);
      }
      pppppppuVar15 = &local_178;
      if ((undefined8 *******)local_168 != (undefined8 *******)0x0) {
        pppppppuVar23 = (undefined8 *******)local_168;
        do {
          if (*(int *)(pppppppuVar23 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar23 = (undefined8 *******)*pppppppuVar23;
          }
          else {
            pppppppuVar15 = pppppppuVar23;
            pppppppuVar23 = (undefined8 *******)pppppppuVar23[1];
          }
        } while (pppppppuVar23 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_178) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,&local_res8);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      ppppppuVar12 = pppppppuVar15[5];
      local_80 = ppppppuVar12;
      if (ppppppuVar12 != (undefined8 ******)0x0) {
        array_delete_all_and_free(ppppppuVar12);
        FUN_18074b280(ppppppuVar12);
      }
      pppppppuVar15 = &local_178;
      if ((undefined8 *******)local_168 != (undefined8 *******)0x0) {
        pppppppuVar23 = (undefined8 *******)local_168;
        do {
          if (*(int *)(pppppppuVar23 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar23 = (undefined8 *******)*pppppppuVar23;
          }
          else {
            pppppppuVar15 = pppppppuVar23;
            pppppppuVar23 = (undefined8 *******)pppppppuVar23[1];
          }
        } while (pppppppuVar23 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_178) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,local_88);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      pppppppuVar15[5] = (undefined8 ******)0x0;
      pppppppuVar16 = (undefined8 *******)FUN_180772760(pppppppuVar16);
      pppppppuVar1 = (undefined8 *******)local_168;
      param_2 = local_res10;
    } while (pppppppuVar16 != &local_178);
  }
  while (pppppppuVar1 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_178,*pppppppuVar1);
    pppppppuVar16 = (undefined8 *******)pppppppuVar1[1];
    FUN_18074b280(pppppppuVar1);
    pppppppuVar1 = pppppppuVar16;
  }
  local_178 = &local_178;
  local_170 = &local_178;
  local_168 = (undefined8 ******)0x0;
  local_160 = local_160 & 0xffffffffffffff00;
  local_158 = 0;
  uVar17 = crash_write_dump(DAT_180d9d9a8,0x158,8,3);
  local_res10 = (undefined8 ******)&local_198;
  uVar18 = FUN_180722d50(&local_198,param_4);
  local_res18 = (undefined *******)&local_1c8;
  uStack_1ac = 0;
  uStack_1ab = 0;
  uStack_1a9 = 0;
  local_1a0 = local_e0;
  local_1c8 = (undefined *******)&local_1c8;
  local_1c0 = (undefined *******)&local_1c8;
  local_1b8 = (undefined *******)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  if ((undefined8 *******)local_f8 != (undefined8 *******)0x0) {
    local_1b8 = (undefined *******)FUN_18021f7e0(&local_1c8,local_f8,&local_1c8);
    ppppppppuVar5 = (undefined ********)*local_1b8;
    local_1c8 = (undefined *******)(undefined ********)local_1b8;
    while (ppppppppuVar2 = ppppppppuVar5, ppppppppuVar2 != (undefined ********)0x0) {
      local_1c8 = (undefined *******)ppppppppuVar2;
      ppppppppuVar5 = (undefined ********)*ppppppppuVar2;
    }
    ppppppppuVar5 = (undefined ********)local_1b8[1];
    local_1c0 = (undefined *******)(undefined ********)local_1b8;
    while (ppppppppuVar2 = ppppppppuVar5, ppppppppuVar2 != (undefined ********)0x0) {
      local_1c0 = (undefined *******)ppppppppuVar2;
      ppppppppuVar5 = (undefined ********)ppppppppuVar2[1];
    }
    local_1a8 = local_e8;
  }
  lVar26 = local_90;
  uVar17 = FUN_18021f950(uVar17,&local_1c8,uVar18,param_2,param_3);
  smart_ptr_assign_addref(lVar26 + 0x40,uVar17);
  uVar17 = DAT_180d8dce8;
  local_res18 = (undefined *******)&local_res10;
  local_res10 = *(undefined8 *******)(lVar26 + 0x40);
  if (local_res10 != (undefined8 ******)0x0) {
    (*(code *)(*local_res10)[5])();
  }
  thread_pool_submit_task(uVar17,&local_res10);
  pppppppuVar1 = (undefined8 *******)local_f8;
  while (local_res10 = pppppppuVar1, pppppppuVar1 != (undefined8 *******)0x0) {
    FUN_18021faf0(&local_108,*pppppppuVar1);
    pppppppuVar16 = (undefined8 *******)pppppppuVar1[1];
    local_res18 = (undefined *******)(pppppppuVar1 + 4);
    local_res8 = pppppppuVar1 + 5;
    array_delete_all_and_free();
    FUN_18074b280(pppppppuVar1);
    pppppppuVar1 = pppppppuVar16;
  }
  array_delete_all_and_free(&local_68);
  ppppppuVar12 = local_168;
  while (ppppppuVar12 != (undefined8 ******)0x0) {
    physx_callback_node_destroy_recursive(&local_178,*ppppppuVar12);
    puVar14 = ppppppuVar12[1];
    FUN_18074b280(ppppppuVar12);
    ppppppuVar12 = (undefined8 ******)puVar14;
  }
  local_128 = rglVarString::vftable;
  if (local_120 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_120 = (undefined1 *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  array_delete_all_and_free(&local_b8);
  return;
}



/* shader_write_terrain_header_data @ 0x180208060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802082db) */

void shader_write_terrain_header_data(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 **ppuVar2;
  FILE *_File;
  undefined4 uVar3;
  longlong lVar4;
  size_t sVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 auStack_4b8 [32];
  longlong *local_498;
  undefined8 **local_490;
  undefined **local_488;
  undefined1 *local_480;
  undefined4 local_478;
  ulonglong local_470;
  undefined **local_468;
  undefined1 *local_460;
  undefined4 local_458;
  ulonglong local_450;
  undefined **local_448;
  undefined1 *local_440;
  undefined4 local_438;
  ulonglong local_430;
  undefined **local_428;
  longlong local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined8 *local_408;
  longlong **local_400;
  undefined8 local_3f8;
  FILE *local_3f0;
  undefined **local_3e0;
  longlong local_3d8;
  undefined4 local_3c8;
  undefined **local_3c0;
  longlong local_3b8;
  undefined4 local_3a8;
  undefined **local_3a0;
  longlong local_398;
  undefined4 local_388;
  undefined8 local_380 [2];
  code *local_370;
  undefined1 *local_368;
  undefined8 local_360;
  undefined8 *local_358;
  undefined1 local_350 [32];
  undefined1 local_330 [32];
  undefined1 local_310 [32];
  undefined1 local_2f0 [104];
  undefined **local_288 [36];
  undefined **local_168 [36];
  ulonglong local_48;
  
  puVar1 = DAT_180d95e90;
  local_360 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4b8;
  puVar6 = (undefined1 *)0x0;
  local_428 = rglVarString::vftable;
  local_410 = 0;
  local_420 = 0;
  local_418 = 0;
  local_468 = rglVarString::vftable;
  local_450 = 0;
  local_460 = (undefined1 *)0x0;
  local_458 = 0;
  local_490 = (undefined8 **)param_3;
  local_408 = (undefined8 *)param_4;
  lVar4 = FUN_18071f280(local_288);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180723470(&local_428,"%s/../../Shaders/Sources/terrain_header_data.rsh",puVar11);
  local_288[0] = rglString_base::vftable;
  lVar4 = FUN_18071f280(local_168);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180723470(&local_468,"%s/../../Shaders/Sources/_terrain_header_data.rsh",puVar11);
  local_168[0] = rglString_base::vftable;
  FUN_180729b70(&local_428,&local_468);
  local_3f8 = 0;
  local_3f0 = (FILE *)0x0;
  puVar11 = &DAT_180a6d643;
  if (local_460 != (undefined1 *)0x0) {
    puVar11 = local_460;
  }
  FUN_180729d70(&local_3f8,puVar11,&DAT_180adeae4);
  _File = local_3f0;
  local_488 = rglVarString::vftable;
  local_470 = 0;
  local_480 = (undefined1 *)0x0;
  local_478 = 0;
  lVar4 = _ftelli64(local_3f0);
  _fseeki64(_File,0,2);
  sVar5 = _ftelli64(_File);
  _fseeki64(_File,lVar4,0);
  if (sVar5 != 0) {
    if ((int)sVar5 != 0) {
      iVar10 = (int)sVar5 + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *puVar6 = 0;
      local_480 = puVar6;
      uVar3 = FUN_18074b310(puVar6);
      local_470 = CONCAT44(local_470._4_4_,uVar3);
    }
    sVar5 = fread(puVar6,1,sVar5,_File);
    puVar6[sVar5] = 0;
    local_478 = (undefined4)sVar5;
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_3f0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar6 = local_480;
  }
  puVar11 = &DAT_180a6d643;
  if (puVar6 != (undefined1 *)0x0) {
    puVar11 = puVar6;
  }
  log_message_default(DAT_180d91db0,"Terrain shader header data:\n%s\n",puVar11);
  local_488 = rglVarString::vftable;
  if (puVar6 != (undefined1 *)0x0) {
    FUN_18074b280(puVar6);
  }
  ppuVar2 = local_490;
  local_470 = local_470 & 0xffffffff00000000;
  local_480 = (undefined1 *)0x0;
  local_488 = rglString_base::vftable;
  local_448 = rglVarString::vftable;
  local_430 = 0;
  local_440 = (undefined1 *)0x0;
  local_438 = 0;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)((longlong)local_490 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)((longlong)local_490 + 8);
  }
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180723470(&local_448,"%s_%s",puVar11,puVar6);
  puVar6 = &DAT_180a6d643;
  if (local_440 != (undefined1 *)0x0) {
    puVar6 = local_440;
  }
  (**(code **)(PTR_vftable_180cff578 + 0x10))(&PTR_vftable_180cff578,puVar6);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x580,8,3);
  plVar8 = (longlong *)sndbs_temp_output_setup(uVar7,param_2);
  *puVar1 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  *(undefined1 *)(DAT_180d91cf0 + 0xe8) = 1;
  FUN_180722d50(&local_3a0,param_2);
  FUN_180722d50(&local_3c0,ppuVar2);
  FUN_180722d50(&local_3e0,local_408);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_408 = local_380;
  local_490 = &local_358;
  local_358 = puVar1;
  FUN_180722e70(local_350,&local_3a0);
  FUN_180722e70(local_330,&local_3c0);
  FUN_180722e70(local_310,&local_3e0);
  local_490 = &local_358;
  plVar8 = (longlong *)FUN_18021b520(local_2f0,&local_358);
  local_370 = FUN_18021ea90;
  local_368 = &LAB_18021ea80;
  local_498 = plVar8;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x68,8,DAT_180d0090c);
  FUN_18021b520(uVar9,plVar8);
  local_380[0] = uVar9;
  FUN_180209320(plVar8);
  FUN_180209320(&local_358);
  plVar8 = (longlong *)simple_task_construct(uVar7,local_380);
  if (plVar8 != (longlong *)0x0) {
    local_400 = (longlong **)plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_400 = (longlong **)puVar1[9];
  puVar1[9] = plVar8;
  if (local_400 != (longlong **)0x0) {
    (**(code **)((longlong)*local_400 + 0x38))();
  }
  *(undefined8 *)(puVar1[9] + 0x20) = 0xfffffffffffffffd;
  uVar7 = DAT_180d8dce8;
  local_400 = &local_498;
  local_498 = (longlong *)puVar1[9];
  if (local_498 != (longlong *)0x0) {
    (**(code **)(*local_498 + 0x28))();
  }
  thread_pool_submit_task(uVar7,&local_498);
  local_3e0 = rglVarString::vftable;
  if (local_3d8 != 0) {
    FUN_18074b280();
  }
  local_3d8 = 0;
  local_3c8 = 0;
  local_3e0 = rglString_base::vftable;
  local_3c0 = rglVarString::vftable;
  if (local_3b8 != 0) {
    FUN_18074b280();
  }
  local_3b8 = 0;
  local_3a8 = 0;
  local_3c0 = rglString_base::vftable;
  local_3a0 = rglVarString::vftable;
  if (local_398 != 0) {
    FUN_18074b280();
  }
  local_398 = 0;
  local_388 = 0;
  local_3a0 = rglString_base::vftable;
  local_448 = rglVarString::vftable;
  if (local_440 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_440 = (undefined1 *)0x0;
  local_430 = local_430 & 0xffffffff00000000;
  local_448 = rglString_base::vftable;
  local_468 = rglVarString::vftable;
  if (local_460 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_460 = (undefined1 *)0x0;
  local_450 = local_450 & 0xffffffff00000000;
  local_468 = rglString_base::vftable;
  local_428 = rglVarString::vftable;
  if (local_420 != 0) {
    FUN_18074b280();
  }
  return;
}



/* shader_get_cache_path @ 0x180208630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802089c0) */

void shader_get_cache_path(longlong param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  longlong lVar4;
  char cVar5;
  BOOL BVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  ulonglong uVar16;
  GUID *pguid;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  longlong *plVar22;
  DWORD nNumberOfBytesToRead;
  undefined1 *puVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  undefined8 *puVar29;
  undefined1 auStackY_338 [32];
  int local_304;
  DWORD local_2f8;
  int local_2f4;
  longlong local_2f0;
  int *piStack_2e8;
  undefined8 local_2e0;
  undefined2 local_2d8;
  undefined1 local_2d6;
  undefined **local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  undefined **local_2b0;
  longlong local_2a8;
  undefined4 local_2a0;
  ulonglong local_298;
  undefined8 local_290;
  longlong local_288;
  undefined **local_280;
  longlong local_278;
  undefined4 local_270;
  ulonglong local_268;
  undefined **local_260;
  undefined1 *local_258;
  undefined4 local_250;
  ulonglong local_248;
  undefined8 *local_240;
  ulonglong local_238;
  longlong local_230;
  HANDLE local_228;
  longlong local_220;
  HANDLE local_218 [2];
  longlong local_208;
  longlong *local_200;
  ulonglong local_1f8;
  undefined8 local_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  LARGE_INTEGER local_1d8;
  longlong *local_1d0;
  undefined8 *local_1c8;
  undefined8 *puStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 *local_1a8;
  undefined8 *puStack_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined **local_188;
  undefined1 *local_180;
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined4 local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  longlong *local_130;
  longlong *local_128;
  undefined8 local_120;
  longlong *local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [136];
  ulonglong local_38;
  
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_338;
  uVar8 = shader_get_platform_api_name(param_1,param_1 + 8,param_1 + 0x28);
  FUN_180722ca0(&local_188,uVar8);
  local_1a8 = (undefined8 *)0x0;
  puStack_1a0 = (undefined8 *)0x0;
  local_198 = 0;
  local_190 = 3;
  FUN_180727db0(param_1 + 0x48,&local_1a8);
  local_2f4 = 0;
  local_1f8 = (longlong)puStack_1a0 - (longlong)local_1a8 >> 5;
  puVar19 = local_1a8;
  puVar29 = puStack_1a0;
  puVar20 = local_1a8;
  if (local_1f8 != 0) {
    local_220 = 0;
    do {
      iVar28 = local_2f4;
      local_1c8 = (undefined8 *)0x0;
      puStack_1c0 = (undefined8 *)0x0;
      local_1b8 = 0;
      local_1b0 = 3;
      local_280 = rglVarString::vftable;
      local_268 = 0;
      local_278 = 0;
      local_270 = 0;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)puVar19[local_220 * 4 + 1] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)puVar19[local_220 * 4 + 1];
      }
      FUN_180723470(&local_280,"%s/SceneObj",puVar12);
      FUN_180727db0(&local_280,&local_1c8);
      local_304 = 0;
      local_288 = 0;
      local_240 = local_1c8;
      uVar27 = (longlong)puStack_1c0 - (longlong)local_1c8 >> 5;
      puVar29 = local_1c8;
      local_238 = uVar27;
      if (uVar27 != 0) {
        do {
          lVar9 = local_288;
          uVar21 = 0;
          local_2d0 = rglVarString::vftable;
          local_2b8 = 0;
          local_2c8 = (undefined1 *)0x0;
          local_2c0 = 0;
          puVar12 = &DAT_180a6d643;
          if (local_180 != (undefined1 *)0x0) {
            puVar12 = local_180;
          }
          puVar23 = &DAT_180a6d643;
          if ((undefined1 *)puVar29[local_288 * 4 + 1] != (undefined1 *)0x0) {
            puVar23 = (undefined1 *)puVar29[local_288 * 4 + 1];
          }
          FUN_180723470(&local_2d0,"%s/ShaderCache/%s",puVar23,puVar12);
          local_260 = rglVarString::vftable;
          local_248 = 0;
          local_258 = (undefined1 *)0x0;
          local_250 = 0;
          puVar12 = &DAT_180a6d643;
          if (local_180 != (undefined1 *)0x0) {
            puVar12 = local_180;
          }
          puVar23 = &DAT_180a6d643;
          if (local_2c8 != (undefined1 *)0x0) {
            puVar23 = local_2c8;
          }
          FUN_180723470(&local_260,"%s/shader_requests.dat",puVar23,puVar12);
          local_218[0] = (HANDLE)0xffffffffffffffff;
          local_2f0 = 0;
          piStack_2e8 = (int *)0x0;
          local_2e0 = 0;
          local_2d8 = 0;
          local_2d6 = 3;
          puVar12 = &DAT_180a6d643;
          if (local_258 != (undefined1 *)0x0) {
            puVar12 = local_258;
          }
          cVar5 = FUN_180737e80(local_218,puVar12,5,0x104);
          pvVar3 = local_218[0];
          local_228 = local_218[0];
          if (cVar5 != '\0') {
            BVar6 = GetFileSizeEx(local_218[0],&local_1d8);
            uVar13 = local_1d8.s.LowPart;
            if (BVar6 == 0) {
              uVar13 = 0xffffffff;
            }
            piVar14 = piStack_2e8;
            if (uVar13 != 0) {
              uVar16 = (ulonglong)(uint)uVar13;
              rgl_buffer_allocate(&local_2f0,uVar13);
              piVar14 = piStack_2e8;
              if (uVar16 != 0) {
                do {
                  nNumberOfBytesToRead = 0x1000000;
                  if (uVar16 - uVar21 < 0x1000000) {
                    nNumberOfBytesToRead = (DWORD)(uVar16 - uVar21);
                  }
                  local_2f8 = 0;
                  BVar6 = ReadFile(pvVar3,(LPVOID)(uVar21 + (longlong)piVar14),nNumberOfBytesToRead,
                                   &local_2f8,(LPOVERLAPPED)0x0);
                } while (((BVar6 != 0) && (local_2f8 != 0)) &&
                        (uVar21 = uVar21 + local_2f8, uVar21 < uVar16));
              }
            }
            lVar9 = (longlong)*piVar14;
            piVar15 = piVar14 + 1;
            local_168 = 0;
            lStack_160 = 0;
            local_158 = 0;
            local_150 = 3;
            piStack_2e8 = piVar15;
            local_208 = lVar9;
            if (*piVar14 == 0) {
              local_150 = 3;
              local_158 = 0;
              local_168 = 0;
              local_290 = 0;
              lStack_160 = 0;
            }
            else {
              FUN_18021bae0(&local_168,lVar9);
            }
            lVar4 = local_168;
            lVar18 = lVar9;
            local_230 = lStack_160;
            if (0 < lVar9) {
              plVar22 = (longlong *)(local_168 + 8);
              do {
                local_d8 = rglConstString<128>::vftable;
                local_d0 = local_c0;
                local_c8 = 0;
                local_c0[0] = 0;
                iVar28 = *piVar15;
                local_290 = CONCAT44(local_290._4_4_,piVar15[1]);
                uVar1 = piVar15[2];
                piVar15 = piVar15 + 3;
                if (uVar1 != 0) {
                  piStack_2e8 = piVar15;
                  (*(code *)rglConstString<128>::vftable[3])(&local_d8,piVar15,uVar1);
                  piVar15 = (int *)((longlong)piVar15 + (ulonglong)uVar1);
                }
                iVar2 = *piVar15;
                uVar8 = *(undefined8 *)((longlong)piVar15 + 2);
                uVar13 = *(undefined4 *)((longlong)piVar15 + 10);
                piVar15 = (int *)((longlong)piVar15 + 0xe);
                piStack_2e8 = piVar15;
                plVar10 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_1d0,&local_d8,0);
                *plVar22 = *plVar10;
                if (local_1d0 != (longlong *)0x0) {
                  (**(code **)(*local_1d0 + 0x38))();
                }
                if (*plVar22 == 0) {
                  puVar12 = &DAT_180a6d643;
                  if (local_d0 != (undefined1 *)0x0) {
                    puVar12 = local_d0;
                  }
                  FUN_180722320("Unable to find shader %s",puVar12);
                }
                uStack_1e4 = CONCAT22(uStack_1e4._2_2_,(short)iVar2);
                local_1f0._0_4_ = (undefined4)uVar8;
                local_1f0._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
                *(undefined4 *)(plVar22 + 1) = (undefined4)local_1f0;
                *(undefined4 *)((longlong)plVar22 + 0xc) = local_1f0._4_4_;
                *(undefined4 *)(plVar22 + 2) = uVar13;
                *(undefined4 *)((longlong)plVar22 + 0x14) = uStack_1e4;
                *(int *)(plVar22 + -1) = iVar28;
                *(undefined4 *)((longlong)plVar22 + -4) = (undefined4)local_290;
                local_d8 = rglString_base::vftable;
                plVar22 = plVar22 + 0xd;
                lVar9 = lVar9 + -1;
                lVar18 = local_208;
                uVar27 = local_238;
                local_1f0 = uVar8;
                uStack_1e8 = uVar13;
              } while (lVar9 != 0);
            }
            uVar21 = 0;
            plVar10 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x3a0,8,3);
            *plVar10 = (longlong)ftlObject::vftable;
            *plVar10 = (longlong)rglReference_counted_object::vftable;
            *(undefined4 *)(plVar10 + 1) = 0;
            *plVar10 = (longlong)rglShader_compile_extensions_instance::vftable;
            _eh_vector_constructor_iterator_(plVar10 + 2,0x70,6,FUN_1802203d0,FUN_180220450);
            plVar22 = plVar10 + 0x56;
            *plVar22 = (longlong)rglString_base::vftable;
            plVar10[0x57] = 0;
            *(undefined4 *)(plVar10 + 0x58) = 0;
            *plVar22 = (longlong)rglVarString::vftable;
            plVar10[0x59] = 0;
            plVar10[0x57] = 0;
            *(undefined4 *)(plVar10 + 0x58) = 0;
            local_130 = plVar10 + 0x5a;
            *local_130 = (longlong)rglString_base::vftable;
            plVar10[0x5b] = 0;
            *(undefined4 *)(plVar10 + 0x5c) = 0;
            *local_130 = (longlong)rglVarString::vftable;
            plVar10[0x5d] = 0;
            plVar10[0x5b] = 0;
            *(undefined4 *)(plVar10 + 0x5c) = 0;
            local_100 = plVar10 + 0x5e;
            *local_100 = 0;
            plVar10[0x5f] = 0;
            plVar10[0x60] = 0;
            *(undefined4 *)(plVar10 + 0x61) = 3;
            local_118 = plVar10 + 0x66;
            plVar10[0x69] = 0;
            *(undefined4 *)(plVar10 + 0x6b) = 0x11;
            *local_118 = (longlong)local_118;
            plVar10[0x67] = (longlong)local_118;
            plVar10[0x68] = 0;
            *(undefined1 *)(plVar10 + 0x69) = 0;
            plVar10[0x6a] = 0;
            plVar10[0x6d] = 0;
            local_110 = plVar10 + 0x6e;
            plVar10[0x71] = 0;
            *(undefined4 *)(plVar10 + 0x73) = 3;
            *local_110 = (longlong)local_110;
            plVar10[0x6f] = (longlong)local_110;
            plVar10[0x70] = 0;
            *(undefined1 *)(plVar10 + 0x71) = 0;
            plVar10[0x72] = 0;
            *(undefined4 *)((longlong)plVar10 + 0x7c) = 0;
            *(undefined4 *)((longlong)plVar10 + 0xec) = 1;
            *(undefined4 *)((longlong)plVar10 + 0x15c) = 2;
            *(undefined4 *)((longlong)plVar10 + 0x1cc) = 3;
            *(undefined4 *)((longlong)plVar10 + 0x23c) = 4;
            *(undefined4 *)((longlong)plVar10 + 0x2ac) = 5;
            *(undefined1 *)(plVar10 + 0x6c) = 0;
            plVar10[100] = 0;
            plVar10[99] = 0;
            plVar10[0x65] = 0;
            *(undefined2 *)(plVar10 + 0x62) = 0;
            local_128 = plVar22;
            local_108 = plVar10;
            (**(code **)(*plVar10 + 0x28))(plVar10);
            uVar1 = local_2c0;
            uVar16 = (ulonglong)local_2c0;
            if (local_2c8 == (undefined1 *)0x0) {
LAB_180208f35:
              if (uVar1 != 0) {
                memcpy((void *)plVar10[0x5b],local_2c8,uVar16);
              }
            }
            else if (local_2c0 != 0) {
              uVar7 = local_2c0 + 1;
              if (plVar10[0x5b] == 0) {
                if ((int)uVar7 < 0x10) {
                  uVar7 = 0x10;
                }
                puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                plVar10[0x5b] = (longlong)puVar12;
                *puVar12 = 0;
                uVar11 = plVar10[0x5b];
                uVar25 = uVar11 & 0xffffffffffc00000;
                if (uVar25 == 0) {
                  uVar21 = 0;
                }
                else {
                  lVar9 = (uVar11 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar24 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
                  if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
                    uVar21 = (ulonglong)puVar24[7];
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_138 = uVar21;
                    }
                  }
                  else {
                    uVar21 = (ulonglong)puVar24[7];
                    if (uVar21 < 0x4000000) {
                      uVar26 = (ulonglong)puVar24[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar24 << 0x10;
                      local_148 = uVar26;
                    }
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_140 = uVar21;
                    }
                    uVar21 = uVar21 - (uVar11 - (((longlong)((longlong)puVar24 + (-0x80 - uVar25)) /
                                                 0x50) * 0x10000 + uVar25)) % uVar26;
                  }
                }
              }
              else {
                if (uVar7 <= *(uint *)(plVar10 + 0x5d)) goto LAB_180208f35;
                uVar11 = crash_handle_exception(DAT_180d9d9a8,plVar10[0x5b],uVar7,0x10);
                plVar10[0x5b] = uVar11;
                uVar25 = uVar11 & 0xffffffffffc00000;
                if (uVar25 != 0) {
                  lVar9 = (uVar11 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar24 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
                  if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
                    uVar21 = (ulonglong)puVar24[7];
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_e8 = uVar21;
                    }
                  }
                  else {
                    uVar21 = (ulonglong)puVar24[7];
                    if (uVar21 < 0x4000000) {
                      uVar26 = (ulonglong)puVar24[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar24 << 0x10;
                      local_f8 = uVar26;
                    }
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_f0 = uVar21;
                    }
                    uVar21 = uVar21 - (uVar11 - (((longlong)((longlong)puVar24 + (-0x80 - uVar25)) /
                                                 0x50) * 0x10000 + uVar25)) % uVar26;
                  }
                }
              }
              *(int *)(plVar10 + 0x5d) = (int)uVar21;
              goto LAB_180208f35;
            }
            *(uint *)(plVar10 + 0x5c) = uVar1;
            if (plVar10[0x5b] != 0) {
              *(undefined1 *)(uVar16 + plVar10[0x5b]) = 0;
            }
            *(undefined4 *)((longlong)plVar10 + 0x2ec) = local_2b8._4_4_;
            puVar12 = &DAT_180a6d643;
            if (local_2c8 != (undefined1 *)0x0) {
              puVar12 = local_2c8;
            }
            FUN_180723470(plVar22,&DAT_180af0f6c,puVar12);
            (**(code **)(*(longlong *)*DAT_180d95e90 + 0x48))((longlong *)*DAT_180d95e90,plVar10);
            FUN_1807279a0(&local_2d0,1);
            if (0 < lVar18) {
              pguid = (GUID *)(lVar4 + 0x50);
              do {
                local_200 = plVar10;
                (**(code **)(*plVar10 + 0x28))(plVar10);
                local_200 = *(longlong **)pguid[-3].Data4;
                *(longlong **)pguid[-3].Data4 = plVar10;
                if (local_200 != (longlong *)0x0) {
                  (**(code **)(*local_200 + 0x38))();
                }
                CoCreateGuid(pguid);
                local_2b0 = rglVarString::vftable;
                local_298 = 0;
                local_2a8 = 0;
                local_2a0 = 0;
                puVar12 = &DAT_180a6d643;
                if (local_2c8 != (undefined1 *)0x0) {
                  puVar12 = local_2c8;
                }
                FUN_180723470(&local_2b0,"%s/headers/%u/%u",puVar12,pguid[-5].Data1);
                (**(code **)(*(longlong *)*DAT_180d95e90 + 0x30))
                          ((longlong *)*DAT_180d95e90,pguid,&local_2b0);
                shader_cache_missing_shader(0,pguid[-5].Data4);
                local_2b0 = rglVarString::vftable;
                if (local_2a8 != 0) {
                  FUN_18074b280();
                }
                local_2a8 = 0;
                local_298 = local_298 & 0xffffffff00000000;
                local_2b0 = rglString_base::vftable;
                pguid = (GUID *)pguid[6].Data4;
                lVar18 = lVar18 + -1;
                uVar27 = local_238;
              } while (lVar18 != 0);
            }
            (**(code **)(*plVar10 + 0x38))(plVar10);
            lVar18 = local_230;
            for (lVar9 = lVar4; lVar9 != lVar18; lVar9 = lVar9 + 0x68) {
              resource_desc_destruct(lVar9 + 8);
            }
            lVar9 = local_288;
            if (lVar4 != 0) {
              FUN_18074b280(lVar4);
              lVar9 = local_288;
            }
          }
          pvVar3 = local_228;
          if (((char)local_2d8 == '\0') && (local_2f0 != 0)) {
            FUN_18074b280();
            local_2f0 = 0;
            local_2e0 = 0;
            piStack_2e8 = (int *)0x0;
          }
          if (pvVar3 != (HANDLE)0xffffffffffffffff) {
            LOCK();
            DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
            UNLOCK();
            CloseHandle(local_218[0]);
            local_218[0] = (HANDLE)0xffffffffffffffff;
            local_240 = local_1c8;
          }
          puVar29 = local_240;
          local_260 = rglVarString::vftable;
          if (local_258 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_258 = (undefined1 *)0x0;
          local_248 = local_248 & 0xffffffff00000000;
          local_260 = rglString_base::vftable;
          local_2d0 = rglVarString::vftable;
          if (local_2c8 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_2c8 = (undefined1 *)0x0;
          local_2b8 = local_2b8 & 0xffffffff00000000;
          local_2d0 = rglString_base::vftable;
          local_304 = local_304 + 1;
          local_288 = lVar9 + 1;
          puVar19 = local_1a8;
          iVar28 = local_2f4;
        } while ((ulonglong)(longlong)local_304 < uVar27);
      }
      puVar20 = puStack_1c0;
      local_280 = rglVarString::vftable;
      if (local_278 != 0) {
        FUN_18074b280();
      }
      local_278 = 0;
      local_268 = local_268 & 0xffffffff00000000;
      local_280 = rglString_base::vftable;
      for (puVar17 = puVar29; puVar17 != puVar20; puVar17 = puVar17 + 4) {
        (**(code **)*puVar17)(puVar17,0);
      }
      if (puVar29 != (undefined8 *)0x0) {
        FUN_18074b280(puVar29);
      }
      local_2f4 = iVar28 + 1;
      local_220 = local_220 + 1;
      puVar29 = puStack_1a0;
      puVar20 = puVar19;
    } while ((ulonglong)(longlong)local_2f4 < local_1f8);
  }
  for (; puVar17 = puStack_1a0, puVar19 != puStack_1a0; puVar19 = puVar19 + 4) {
    puStack_1a0 = puVar29;
    (**(code **)*puVar19)(puVar19,0);
    puVar29 = puStack_1a0;
    puStack_1a0 = puVar17;
  }
  puStack_1a0 = puVar29;
  if (puVar20 != (undefined8 *)0x0) {
    FUN_18074b280(puVar20);
  }
  local_188 = rglVarString::vftable;
  if (local_180 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180209320 @ 0x180209320 */

void FUN_180209320(longlong param_1)

{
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



/* shader_get_base_path_v2 @ 0x180209520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong shader_get_base_path_v2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auStack_328 [32];
  undefined1 local_308;
  undefined4 local_2f8;
  undefined **local_2f0;
  undefined1 *local_2e8;
  uint local_2e0;
  ulonglong local_2d8;
  undefined **local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  uint local_2b8;
  undefined8 *local_2b0;
  undefined8 *puStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined **local_288;
  char *local_280;
  uint local_278;
  char local_270 [24];
  undefined **local_258 [68];
  ulonglong local_38;
  
  local_290 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  uVar10 = 0;
  uVar7 = 0;
  local_2f8 = 0;
  lVar17 = -1;
  local_288 = rglConstString<16>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 6;
  strcpy_s(local_270,0x10,"$BASE/");
  local_2f8 = 1;
  FUN_180722d50(&local_2d0,&local_288);
  local_2f8 = 0;
  local_288 = rglString_base::vftable;
  iVar13 = local_2c0 + 0x10;
  if (iVar13 != 0) {
    uVar6 = local_2c0 + 0x11;
    if (local_2c8 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_2c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_2c8 = 0;
    }
    else {
      if (uVar6 <= local_2b8) goto LAB_18020964e;
      local_308 = 0x13;
      local_2c8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2c8,uVar6,0x10);
    }
    local_2b8 = FUN_18074b310(local_2c8);
  }
LAB_18020964e:
  uVar2 = s_Shaders_Sources__180af0718._12_4_;
  uVar1 = s_Shaders_Sources__180af0718._8_4_;
  uVar8 = s_Shaders_Sources__180af0718._4_4_;
  pcVar12 = local_2c8 + local_2c0;
  *(undefined4 *)pcVar12 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar8;
  *(undefined4 *)(pcVar12 + 8) = uVar1;
  *(undefined4 *)(pcVar12 + 0xc) = uVar2;
  pcVar12[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_2c0 = iVar13;
  lVar9 = path_expand_base(local_258,&local_2d0);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar9 + 8);
  }
  (*(code *)local_2d0[2])(&local_2d0,puVar11);
  local_258[0] = rglString_base::vftable;
  local_2b0 = (undefined8 *)0x0;
  puStack_2a8 = (undefined8 *)0x0;
  local_2a0 = 0;
  local_298 = 3;
  FUN_180728b70(&local_2d0,&local_2b0);
  cVar5 = FUN_18071fce0(&local_2d0);
  puVar4 = puStack_2a8;
  puVar3 = local_2b0;
  if ((cVar5 != '\0') &&
     (uVar14 = (longlong)puStack_2a8 - (longlong)local_2b0 >> 5, uVar16 = uVar10, uVar14 != 0)) {
    do {
      lVar9 = get_file_modification_time(puVar3 + uVar10 * 4);
      if (lVar17 < lVar9) {
        lVar17 = lVar9;
      }
      uVar6 = (int)uVar16 + 1;
      uVar10 = (ulonglong)(int)uVar6;
      uVar16 = (ulonglong)uVar6;
    } while (uVar10 < uVar14);
  }
  local_288 = rglConstString<16>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 6;
  strcpy_s(local_270,0x10,"$BASE/");
  local_2f8 = 2;
  local_2f0 = rglVarString::vftable;
  local_2d8 = 0;
  puVar11 = (undefined1 *)0x0;
  local_2e8 = (undefined1 *)0x0;
  local_2e0 = 0;
  if (local_278 == 0) {
LAB_18020980f:
    uVar10 = 0;
    if ((local_280 != (char *)0x0) && (local_2e0 = 0, puVar11 != (undefined1 *)0x0)) {
      *puVar11 = 0;
      uVar10 = 0;
    }
  }
  else {
    iVar13 = local_278 + 1;
    if (iVar13 < 0x10) {
      iVar13 = 0x10;
    }
    puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
    *puVar11 = 0;
    local_2e8 = puVar11;
    uVar7 = FUN_18074b310(puVar11);
    local_2d8 = CONCAT44(local_2d8._4_4_,uVar7);
    if ((int)local_278 < 1) goto LAB_18020980f;
    pcVar12 = "";
    if (local_280 != (char *)0x0) {
      pcVar12 = local_280;
    }
    memcpy(puVar11,pcVar12,(longlong)(int)(local_278 + 1));
    local_2e0 = local_278;
    uVar10 = (ulonglong)local_278;
  }
  local_2f8 = 0;
  local_288 = rglString_base::vftable;
  iVar13 = (int)uVar10 + 0x1e;
  if (iVar13 != 0) {
    uVar6 = (int)uVar10 + 0x1f;
    if (puVar11 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar11 = 0;
    }
    else {
      if (uVar6 <= uVar7) goto LAB_1802098a4;
      local_308 = 0x13;
      puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar6,0x10);
    }
    local_2e8 = puVar11;
    uVar8 = FUN_18074b310(puVar11);
    local_2d8 = CONCAT44(local_2d8._4_4_,uVar8);
  }
LAB_1802098a4:
  uVar2 = s_Shaders_shader_configuration_h_180af1058._12_4_;
  uVar1 = s_Shaders_shader_configuration_h_180af1058._8_4_;
  uVar8 = s_Shaders_shader_configuration_h_180af1058._4_4_;
  pcVar12 = puVar11 + uVar10;
  *(undefined4 *)pcVar12 = s_Shaders_shader_configuration_h_180af1058._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar8;
  *(undefined4 *)(pcVar12 + 8) = uVar1;
  *(undefined4 *)(pcVar12 + 0xc) = uVar2;
  *(undefined8 *)(pcVar12 + 0x10) = s_Shaders_shader_configuration_h_180af1058._16_8_;
  *(undefined4 *)(pcVar12 + 0x18) = s_Shaders_shader_configuration_h_180af1058._24_4_;
  *(undefined2 *)(pcVar12 + 0x1c) = s_Shaders_shader_configuration_h_180af1058._28_2_;
  pcVar12[0x1e] = s_Shaders_shader_configuration_h_180af1058[0x1e];
  local_2e0 = iVar13;
  cVar5 = FUN_18071fdd0(&local_2f0);
  if ((cVar5 != '\0') && (lVar9 = get_file_modification_time(&local_2f0), lVar17 < lVar9)) {
    lVar17 = lVar9;
  }
  local_2f0 = rglVarString::vftable;
  if (local_2e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2e8 = (undefined1 *)0x0;
  local_2d8 = local_2d8 & 0xffffffff00000000;
  local_2f0 = rglString_base::vftable;
  for (puVar15 = puVar3; puVar15 != puVar4; puVar15 = puVar15 + 4) {
    (**(code **)*puVar15)(puVar15,0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  local_2d0 = rglVarString::vftable;
  if (local_2c8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return lVar17;
}



/* shader_read_compressed_cache_package @ 0x18020afe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018020b0ef) */
/* WARNING: Removing unreachable block (ram,0x00018020b0f5) */

ulonglong shader_read_compressed_cache_package(longlong param_1,longlong param_2,longlong param_3)

{
  PSRWLOCK pRVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  BOOL BVar12;
  void *pvVar13;
  undefined8 *puVar14;
  longlong lVar15;
  uint *puVar16;
  PSRWLOCK pRVar17;
  longlong *plVar18;
  undefined8 uVar19;
  PSRWLOCK pRVar20;
  char *pcVar21;
  PSRWLOCK pRVar22;
  undefined1 *puVar23;
  int iVar24;
  ulonglong uVar25;
  uint *puVar26;
  DWORD nNumberOfBytesToRead;
  longlong lVar27;
  PSRWLOCK SRWLock;
  uint *puVar28;
  HANDLE pvVar29;
  longlong lVar30;
  undefined1 auStackY_2f8 [32];
  char local_2c8 [8];
  undefined **local_2c0;
  undefined1 *local_2b8;
  uint local_2b0;
  undefined8 local_2a8;
  int local_2a0 [2];
  undefined **local_298;
  undefined1 *local_290;
  uint local_288;
  undefined8 local_280;
  longlong local_278;
  uint *puStack_270;
  undefined8 local_268;
  undefined2 local_260;
  undefined1 local_25e;
  DWORD local_258 [2];
  longlong local_250;
  longlong local_248;
  uint local_240;
  uint uStack_23c;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  uint local_220;
  HANDLE local_218 [2];
  longlong local_208;
  HANDLE local_200 [2];
  longlong local_1f0;
  PSRWLOCK local_1e8;
  undefined1 local_1e0;
  PSRWLOCK local_1d8;
  undefined1 local_1d0;
  PSRWLOCK local_1c8;
  undefined1 local_1c0;
  PSRWLOCK local_1b8;
  undefined1 local_1b0;
  PSRWLOCK local_1a8;
  undefined1 local_1a0;
  longlong local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  longlong local_178;
  uint *local_170;
  longlong local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  longlong local_148;
  undefined8 *local_140;
  longlong local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  longlong local_118;
  undefined8 *local_110;
  longlong local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  longlong local_e8;
  uint *local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  LARGE_INTEGER local_c0;
  undefined1 local_b8 [56];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  ulonglong local_50;
  
  local_d8 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStackY_2f8;
  if (param_2 == 0) {
    if (*(char *)(DAT_180d95e90 + 0x438) != '\0') {
      return DAT_180d95e90 & 0xffffffffffffff00;
    }
  }
  else if (*(char *)(param_2 + 0x310) != '\0') {
    return local_50 & 0xffffffffffffff00;
  }
  local_248 = param_3;
  local_1f0 = param_2;
  FUN_18021fe60(local_b8,"rglShader_manager::read_compressed_shader_cache_package");
  lVar27 = param_2;
  if ((param_2 == 0) && (lVar27 = *(longlong *)(param_1 + 0x50), param_3 != 0)) {
    lVar27 = param_3;
  }
  uVar25 = 0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = (undefined1 *)0x0;
  local_2b0 = 0;
  lVar30 = 0x10;
  local_250 = lVar27;
  if (param_3 == 0) {
    shader_get_base_path(&local_2c0,param_2);
  }
  else {
    uVar11 = *(uint *)(lVar27 + 0x2e0);
    if (*(longlong *)(lVar27 + 0x2d8) == 0) {
LAB_18020b145:
      if (uVar11 != 0) {
        memcpy(local_2b8,*(void **)(lVar27 + 0x2d8),(ulonglong)uVar11);
      }
    }
    else if (uVar11 != 0) {
      uVar9 = uVar11 + 1;
      if ((int)(uVar11 + 1) < 0x10) {
        uVar9 = 0x10;
      }
      local_2b8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_2b8 = 0;
      uVar10 = FUN_18074b310(local_2b8);
      local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
      goto LAB_18020b145;
    }
    if (local_2b8 != (undefined1 *)0x0) {
      local_2b8[uVar11] = 0;
    }
    local_2a8 = CONCAT44(*(undefined4 *)(lVar27 + 0x2ec),(uint)local_2a8);
    local_2b0 = uVar11;
  }
  iVar24 = local_2b0 + 0x1c;
  if (iVar24 != 0) {
    uVar11 = local_2b0 + 0x1d;
    if (local_2b8 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_2b8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_2b8 = 0;
    }
    else {
      if (uVar11 <= (uint)local_2a8) goto LAB_18020b1f7;
      local_2b8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2b8,uVar11,0x10);
    }
    uVar10 = FUN_18074b310(local_2b8);
    local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
  }
LAB_18020b1f7:
  uVar7 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar6 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar21 = local_2b8 + local_2b0;
  *(undefined4 *)pcVar21 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar21 + 4) = uVar10;
  *(undefined4 *)(pcVar21 + 8) = uVar6;
  *(undefined4 *)(pcVar21 + 0xc) = uVar7;
  *(undefined8 *)(pcVar21 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar21 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar21[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_200[0] = (HANDLE)0xffffffffffffffff;
  puVar23 = &DAT_180a6d643;
  if (local_2b8 != (undefined1 *)0x0) {
    puVar23 = local_2b8;
  }
  local_2b0 = iVar24;
  FUN_180737e80(local_200,puVar23,5,0x104);
  pvVar29 = local_200[0];
  if (local_200[0] == (HANDLE)0xffffffffffffffff) {
    uVar25 = 0;
  }
  else {
    local_2a0[0] = 0;
    do {
      nNumberOfBytesToRead = 0x1000000;
      if (4 - uVar25 < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)(4 - uVar25);
      }
      local_258[0] = 0;
      BVar12 = ReadFile(pvVar29,(LPVOID)((longlong)local_2a0 + uVar25),nNumberOfBytesToRead,
                        local_258,(LPOVERLAPPED)0x0);
    } while (((BVar12 != 0) && (local_258[0] != 0)) && (uVar25 = uVar25 + local_258[0], uVar25 < 4))
    ;
    local_278 = 0;
    puStack_270 = (uint *)0x0;
    local_268 = 0;
    local_260 = 0;
    local_25e = 3;
    if (local_2a0[0] != 0) {
      rgl_buffer_allocate(&local_278,local_2a0[0]);
    }
    FUN_180738100(local_200,local_278,local_2a0[0]);
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_200[0]);
    local_200[0] = (HANDLE)0xffffffffffffffff;
    iVar24 = *puStack_270;
    puStack_270 = puStack_270 + 1;
    if ((local_248 == 0) || (iVar24 == 0x782)) {
      if ((param_2 == 0) && (local_248 == 0)) {
        puVar28 = (uint *)(param_1 + 0x90);
        do {
          uVar11 = *puStack_270;
          *puVar28 = uVar11;
          puVar26 = puStack_270 + 1;
          puStack_270 = puVar26;
          pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,3);
          *(void **)(puVar28 + -2) = pvVar13;
          uVar11 = *puVar28;
          memcpy(pvVar13,puVar26,(longlong)(int)uVar11);
          puVar26 = (uint *)((longlong)puVar26 + (longlong)(int)uVar11);
          uVar11 = *puVar26;
          puVar28[4] = uVar11;
          puVar26 = puVar26 + 1;
          puStack_270 = puVar26;
          pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,3);
          *(void **)(puVar28 + 2) = pvVar13;
          uVar11 = puVar28[4];
          memcpy(pvVar13,puVar26,(longlong)(int)uVar11);
          puStack_270 = (uint *)((longlong)puVar26 + (longlong)(int)uVar11);
          puVar28 = puVar28 + 10;
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
      }
      uVar11 = *puStack_270;
      uVar25 = (ulonglong)uVar11;
      puVar28 = puStack_270 + 1;
      puStack_270 = puVar28;
      if (param_2 == 0) {
        if (local_248 == 0) {
          pRVar20 = (PSRWLOCK)(lVar27 + 0x368);
          local_1c0 = 0;
          local_1c8 = pRVar20;
          AcquireSRWLockExclusive(pRVar20);
          local_1c0 = 1;
          if (0 < (int)uVar11) {
            do {
              local_80 = *(undefined8 *)puVar28;
              uStack_78 = *(undefined8 *)(puVar28 + 2);
              local_70 = puVar28[4];
              uVar11 = puVar28[5];
              puVar28 = puVar28 + 6;
              puStack_270 = puVar28;
              local_220 = uVar11;
              puVar26 = (uint *)FUN_180219b40(*(undefined8 *)(lVar27 + 800),&local_80);
              *puVar26 = uVar11;
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
          }
        }
        else {
          lVar27 = *(longlong *)(local_248 + 0x328);
          local_1d8 = (PSRWLOCK)(local_248 + 0x368);
          local_1d0 = 0;
          AcquireSRWLockExclusive(local_1d8);
          local_1d0 = 1;
          if (0 < (int)uVar11) {
            do {
              uVar19 = *(undefined8 *)puVar28;
              uVar5 = *(undefined8 *)(puVar28 + 2);
              uVar11 = puVar28[4];
              uVar9 = puVar28[5];
              puVar28 = puVar28 + 6;
              puStack_270 = puVar28;
              local_220 = uVar9;
              local_80 = uVar19;
              uStack_78 = uVar5;
              local_70 = uVar11;
              local_68 = uVar19;
              uStack_60 = uVar5;
              local_58 = uVar11;
              lVar30 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(lVar27 + 0x28));
              *(undefined8 *)(lVar30 + 0x20) = uVar19;
              *(undefined8 *)(lVar30 + 0x28) = uVar5;
              *(uint *)(lVar30 + 0x30) = uVar11;
              *(uint *)(lVar30 + 0x34) = uVar9;
              lVar15 = FUN_18021dfb0(lVar27,local_2c8,lVar30 + 0x20);
              if (local_2c8[0] == '\0') {
                if (lVar30 != 0) {
                  FUN_18074b280(lVar30);
                }
              }
              else if ((lVar15 == lVar27) || (*(uint *)(lVar30 + 0x20) < *(uint *)(lVar15 + 0x20)))
              {
LAB_18020b73a:
                FUN_1807727b0(lVar30,lVar15,lVar27,0);
                *(longlong *)(lVar27 + 0x20) = *(longlong *)(lVar27 + 0x20) + 1;
              }
              else {
                if (*(uint *)(lVar30 + 0x20) == *(uint *)(lVar15 + 0x20)) {
                  if ((*(ushort *)(lVar30 + 0x30) < *(ushort *)(lVar15 + 0x30)) ||
                     ((*(ushort *)(lVar30 + 0x30) <= *(ushort *)(lVar15 + 0x30) &&
                      ((*(uint *)(lVar30 + 0x24) < *(uint *)(lVar15 + 0x24) ||
                       ((*(uint *)(lVar30 + 0x24) == *(uint *)(lVar15 + 0x24) &&
                        ((*(uint *)(lVar30 + 0x28) < *(uint *)(lVar15 + 0x28) ||
                         ((*(uint *)(lVar30 + 0x28) == *(uint *)(lVar15 + 0x28) &&
                          ((*(uint *)(lVar30 + 0x2c) < *(uint *)(lVar15 + 0x2c) ||
                           ((*(uint *)(lVar30 + 0x2c) == *(uint *)(lVar15 + 0x2c) &&
                            (*(byte *)(lVar30 + 0x32) < *(byte *)(lVar15 + 0x32)))))))))))))))))
                  goto LAB_18020b73a;
                }
                FUN_1807727b0(lVar30,lVar15,lVar27,1);
                *(longlong *)(lVar27 + 0x20) = *(longlong *)(lVar27 + 0x20) + 1;
              }
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
          }
          pRVar20 = (PSRWLOCK)(local_248 + 0x368);
        }
      }
      else {
        uStack_238 = 0xffffffffffffffff;
        local_230 = CONCAT26(local_230._6_2_,0xffffffffffff);
        puVar2 = (undefined8 *)(lVar27 + 0x330);
        pRVar20 = (PSRWLOCK)(lVar27 + 0x368);
        local_1e0 = 0;
        local_1e8 = pRVar20;
        AcquireSRWLockExclusive(pRVar20);
        local_1e0 = 1;
        if (0 < (int)uVar11) {
          uVar25 = (ulonglong)uVar11;
          do {
            local_240 = *puVar28;
            uStack_23c = puVar28[1];
            uStack_238 = *(undefined8 *)(puVar28 + 2);
            local_230 = *(undefined8 *)(puVar28 + 4);
            uStack_228 = *(undefined8 *)(puVar28 + 6);
            uVar11 = puVar28[8];
            puVar28 = puVar28 + 9;
            puVar14 = puVar2;
            puStack_270 = puVar28;
            puVar3 = *(undefined8 **)(lVar27 + 0x340);
            while (puVar3 != (undefined8 *)0x0) {
              local_140 = puVar3 + 4;
              local_198 = (longlong)&uStack_228 + 4;
              local_190 = &uStack_228;
              local_188 = &local_230;
              local_180 = &uStack_238;
              local_178 = (longlong)&local_230 + 4;
              local_170 = &local_240;
              local_168 = (longlong)puVar3 + 0x3c;
              local_160 = puVar3 + 7;
              local_158 = puVar3 + 6;
              local_150 = puVar3 + 5;
              local_148 = (longlong)puVar3 + 0x34;
              cVar8 = FUN_18021efa0(&local_168,&local_198);
              if (cVar8 == '\0') {
                puVar14 = puVar3;
                puVar3 = (undefined8 *)puVar3[1];
              }
              else {
                puVar3 = (undefined8 *)*puVar3;
              }
            }
            if (puVar14 == puVar2) {
LAB_18020b5ee:
              puVar14 = (undefined8 *)FUN_18021b6a0(puVar2,local_d0);
              puVar14 = (undefined8 *)*puVar14;
            }
            else {
              local_110 = puVar14 + 4;
              local_138 = (longlong)puVar14 + 0x3c;
              local_130 = puVar14 + 7;
              local_128 = puVar14 + 6;
              local_120 = puVar14 + 5;
              local_118 = (longlong)puVar14 + 0x34;
              local_108 = (longlong)&uStack_228 + 4;
              local_100 = &uStack_228;
              local_f8 = &local_230;
              local_f0 = &uStack_238;
              local_e8 = (longlong)&local_230 + 4;
              local_e0 = &local_240;
              cVar8 = FUN_18021efa0(&local_108,&local_138);
              if (cVar8 != '\0') goto LAB_18020b5ee;
            }
            *(uint *)(puVar14 + 8) = uVar11;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
      }
      ReleaseSRWLockExclusive(pRVar20);
      SRWLock = (PSRWLOCK)(local_250 + 0x70);
      lVar27 = 6;
      local_208 = 6;
      pRVar20 = SRWLock;
      do {
        local_1b0 = 0;
        local_1b8 = pRVar20;
        AcquireSRWLockExclusive(pRVar20);
        local_1b0 = 1;
        uVar11 = *puVar28;
        puVar28 = puVar28 + 1;
        puStack_270 = puVar28;
        if (0 < (int)uVar11) {
          uVar25 = (ulonglong)uVar11;
          do {
            puVar16 = (uint *)crash_write_dump(DAT_180d9d9a8,0x20,8,0x11);
            puVar16[2] = 0;
            puVar16[3] = 0;
            puVar16[4] = 0xffffffff;
            puVar16[0] = 0;
            puVar16[1] = 0;
            uVar11 = puVar28[1];
            uVar9 = puVar28[2];
            uVar4 = puVar28[3];
            *puVar16 = *puVar28;
            puVar16[1] = uVar11;
            puVar16[2] = uVar9;
            puVar16[3] = uVar4;
            uVar11 = puVar28[5];
            uVar9 = puVar28[6];
            uVar4 = puVar28[7];
            puVar16[4] = puVar28[4];
            puVar16[5] = uVar11;
            puVar16[6] = uVar9;
            puVar16[7] = uVar4;
            puVar28 = puVar28 + 8;
            puVar26 = puVar16 + 6;
            pRVar22 = pRVar20[-4].Ptr;
            pRVar1 = pRVar20 + -6;
            pRVar17 = pRVar1;
            if (pRVar22 != (PSRWLOCK)0x0) {
              do {
                if (*(int *)&pRVar22[4].Ptr < (int)*puVar26) {
                  pRVar22 = pRVar22->Ptr;
                }
                else {
                  pRVar17 = pRVar22;
                  pRVar22 = pRVar22[1].Ptr;
                }
              } while (pRVar22 != (PSRWLOCK)0x0);
            }
            puStack_270 = puVar28;
            if ((pRVar17 == pRVar1) || ((int)*puVar26 < *(int *)&pRVar17[4].Ptr)) {
              plVar18 = (longlong *)FUN_18019d5e0(pRVar1,local_c8);
              pRVar17 = (PSRWLOCK)*plVar18;
            }
            pRVar17[5].Ptr = puVar16;
            if (*(int *)&pRVar20[1].Ptr < (int)*puVar26) {
              *(uint *)&pRVar20[1].Ptr = *puVar26;
            }
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        ReleaseSRWLockExclusive(pRVar20);
        lVar15 = local_1f0;
        lVar30 = local_250;
        pRVar20 = pRVar20 + 0xe;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
      if (local_1f0 == 0) {
        *(undefined1 *)(local_250 + 0x360) = 1;
      }
      else {
        *(undefined1 *)(local_1f0 + 0x360) = 1;
      }
      if ((*(char *)(DAT_180d95e90 + 9) != '\0') && (local_1f0 != 0)) {
        local_298 = rglVarString::vftable;
        local_280 = 0;
        local_290 = (undefined1 *)0x0;
        local_288 = 0;
        FUN_180722b50(&local_298,0);
        local_288 = 0;
        if (local_290 != (undefined1 *)0x0) {
          *local_290 = 0;
        }
        if (local_248 == 0) {
          shader_get_base_path(&local_298,lVar15);
        }
        else {
          uVar11 = *(uint *)(lVar30 + 0x2e0);
          uVar25 = (ulonglong)uVar11;
          if (*(longlong *)(lVar30 + 0x2d8) != 0) {
            FUN_180722b50(&local_298,uVar25);
          }
          if (uVar11 != 0) {
            memcpy(local_290,*(void **)(lVar30 + 0x2d8),uVar25);
          }
          if (local_290 != (undefined1 *)0x0) {
            local_290[uVar25] = 0;
          }
          local_280 = CONCAT44(*(undefined4 *)(lVar30 + 0x2ec),(undefined4)local_280);
          local_288 = uVar11;
        }
        iVar24 = local_288 + 0x1c;
        FUN_180722b50(&local_298,iVar24);
        uVar7 = s_compressed_shader_cache_sack_180af02d0._12_4_;
        uVar6 = s_compressed_shader_cache_sack_180af02d0._8_4_;
        uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
        pcVar21 = local_290 + local_288;
        *(undefined4 *)pcVar21 = s_compressed_shader_cache_sack_180af02d0._0_4_;
        *(undefined4 *)(pcVar21 + 4) = uVar10;
        *(undefined4 *)(pcVar21 + 8) = uVar6;
        *(undefined4 *)(pcVar21 + 0xc) = uVar7;
        *(undefined8 *)(pcVar21 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
        *(undefined4 *)(pcVar21 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
        pcVar21[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
        local_218[0] = (HANDLE)0xffffffffffffffff;
        puVar23 = &DAT_180a6d643;
        if (local_290 != (undefined1 *)0x0) {
          puVar23 = local_290;
        }
        local_288 = iVar24;
        FUN_180737e80(local_218,puVar23,5,0x104);
        pvVar29 = local_218[0];
        do {
          local_1a0 = 0;
          local_1a8 = SRWLock;
          AcquireSRWLockExclusive(SRWLock);
          local_1a0 = 1;
          for (pRVar20 = SRWLock[-5].Ptr; pRVar20 != SRWLock + -6;
              pRVar20 = (PSRWLOCK)FUN_180772760(pRVar20)) {
            puVar2 = pRVar20[5].Ptr;
            SetFilePointerEx(pvVar29,*(LARGE_INTEGER *)(puVar2 + 1),&local_c0,0);
            if (*(int *)(puVar2 + 2) == 0) {
              iVar24 = 0;
              uVar19 = 0;
            }
            else {
              uVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(puVar2 + 2),3);
              iVar24 = *(int *)(puVar2 + 2);
            }
            *puVar2 = uVar19;
            FUN_180738100(local_218,uVar19,(longlong)iVar24);
          }
          ReleaseSRWLockExclusive(SRWLock);
          SRWLock = SRWLock + 0xe;
          local_208 = local_208 + -1;
        } while (local_208 != 0);
        if (pvVar29 != (HANDLE)0xffffffffffffffff) {
          LOCK();
          DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
          UNLOCK();
          CloseHandle(local_218[0]);
          pvVar29 = (HANDLE)0xffffffffffffffff;
          local_218[0] = (HANDLE)0xffffffffffffffff;
        }
        if (pvVar29 != (HANDLE)0xffffffffffffffff) {
          LOCK();
          DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
          UNLOCK();
          CloseHandle(local_218[0]);
          local_218[0] = (HANDLE)0xffffffffffffffff;
        }
        local_298 = rglVarString::vftable;
        if (local_290 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_290 = (undefined1 *)0x0;
        local_280 = local_280 & 0xffffffff00000000;
        local_298 = rglString_base::vftable;
      }
      uVar25 = 1;
    }
    else {
      uVar25 = 0;
    }
    if (((char)local_260 == '\0') && (local_278 != 0)) {
      FUN_18074b280();
      local_278 = 0;
      local_268 = 0;
      puStack_270 = (uint *)0x0;
    }
  }
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2b8 = (undefined1 *)0x0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  FUN_18021fbe0(local_b8);
  return uVar25;
}



/* shader_stage_from_name @ 0x18020bc40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int shader_stage_from_name(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined **local_90;
  uint *local_88;
  undefined4 local_80;
  uint local_78 [4];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [16];
  ulonglong local_40;
  ulonglong uVar11;
  
  local_98 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  iVar9 = -1;
  local_b8 = (undefined8 *)0x0;
  puStack_b0 = (undefined8 *)0x0;
  uVar3 = 0;
  local_a8 = (undefined8 *)0x0;
  local_a0 = 3;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"vs");
  FUN_18021bff0(&local_b8,&local_68);
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"ps");
  puVar5 = local_a8;
  if (puStack_b0 < local_a8) {
    puVar8 = puStack_b0 + 5;
    puStack_b0 = puVar8;
    FUN_18021b630();
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_90 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"hs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_68);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"ds");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_90 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"gs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_68);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"cs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar5 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = puStack_b0;
  }
  puVar8 = local_b8;
  local_90 = rglString_base::vftable;
  lVar1 = (longlong)puVar5 - (longlong)local_b8 >> 0x3f;
  lVar6 = ((longlong)puVar5 - (longlong)local_b8) / 0x28 + lVar1;
  uVar11 = uVar3;
  if (lVar6 != lVar1) {
    do {
      iVar10 = (int)uVar11;
      iVar2 = FUN_180725000(param_2,puVar8 + uVar3 * 5);
      if (iVar2 <= iVar9) {
        iVar2 = iVar9;
      }
      iVar9 = iVar2;
      uVar3 = (ulonglong)(int)(iVar10 + 1U);
      uVar11 = (ulonglong)(iVar10 + 1U);
    } while (uVar3 < (ulonglong)(lVar6 - lVar1));
  }
  uVar4 = FUN_1807250f0(param_2,&local_90,0,iVar9 + -1);
  varstring_move_assign(param_3,uVar4);
  local_90 = rglVarString::vftable;
  if (local_88 != (uint *)0x0) {
    FUN_18074b280();
  }
  local_88 = (uint *)0x0;
  local_78[0] = 0;
  local_90 = rglString_base::vftable;
  for (puVar7 = puVar8; puVar7 != puVar5; puVar7 = puVar7 + 5) {
    (**(code **)*puVar7)(puVar7,0);
  }
  if (puVar8 != (undefined8 *)0x0) {
    FUN_18074b280(puVar8);
  }
  return iVar9;
}



/* shader_set_compile_flags @ 0x18020dba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_set_compile_flags(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_1418 [32];
  undefined8 local_13f8;
  ulonglong local_13e8;
  undefined8 local_13e0;
  ulonglong local_13d8;
  undefined4 local_13d0;
  undefined2 local_13cc;
  ulonglong local_13c8;
  undefined4 local_13c0;
  undefined2 local_13bc;
  longlong local_13b8;
  longlong local_13b0;
  ulonglong local_1398;
  undefined4 local_1390;
  undefined2 local_138c;
  undefined8 local_1388;
  undefined4 local_1380;
  undefined2 local_137c;
  ulonglong local_1378;
  undefined8 local_1370;
  ulonglong local_1368;
  undefined4 local_1360;
  undefined2 local_135c;
  ulonglong local_1358;
  undefined4 local_1350;
  undefined2 local_134c;
  ulonglong local_1348;
  undefined4 local_1340;
  undefined2 local_133c;
  undefined8 local_1330;
  undefined1 local_1328 [16];
  undefined1 local_1318 [16];
  undefined1 local_1308 [16];
  undefined1 local_12f8 [16];
  undefined **local_12e8;
  longlong local_12e0;
  undefined **local_12b0 [7];
  undefined1 local_1278 [64];
  undefined **local_1238 [20];
  undefined1 local_1198 [64];
  undefined **local_1158 [12];
  undefined1 local_10f8 [96];
  undefined1 local_1098 [96];
  undefined1 local_1038 [96];
  undefined1 local_fd8 [96];
  undefined1 local_f78 [96];
  undefined1 local_f18 [56];
  undefined1 local_ee0 [56];
  undefined1 local_ea8 [56];
  undefined1 local_e70 [56];
  undefined1 local_e38 [56];
  undefined1 local_e00 [56];
  undefined1 local_dc8 [96];
  undefined1 local_d68 [96];
  undefined1 local_d08 [96];
  undefined1 local_ca8 [96];
  undefined1 local_c48 [96];
  undefined1 local_be8 [96];
  undefined1 local_b88 [96];
  undefined1 local_b28 [96];
  undefined1 local_ac8 [96];
  undefined1 local_a68 [96];
  undefined1 local_a08 [96];
  undefined1 local_9a8 [96];
  undefined1 local_948 [96];
  undefined1 local_8e8 [96];
  undefined1 local_888 [96];
  undefined1 local_828 [96];
  undefined1 local_7c8 [96];
  undefined1 local_768 [96];
  undefined1 local_708 [96];
  undefined1 local_6a8 [96];
  undefined1 local_648 [96];
  undefined1 local_5e8 [96];
  undefined1 local_588 [96];
  undefined1 local_528 [96];
  undefined1 local_4c8 [96];
  undefined1 local_468 [96];
  undefined1 local_408 [96];
  undefined1 local_3a8 [96];
  undefined1 local_348 [96];
  undefined1 local_2e8 [96];
  undefined1 local_288 [96];
  undefined1 local_228 [96];
  undefined1 local_1c8 [96];
  undefined1 local_168 [96];
  undefined1 local_108 [96];
  undefined1 local_a8 [96];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18020dbbe;
  local_1330 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1418;
  uVar6 = 0;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  local_1370 = param_1;
  uVar2 = const_string32_init_from_cstr(local_12b0,"tiled_culling");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1378,uVar2,1);
  local_1398 = *puVar3;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  refcounted_release(&local_1378);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"cloth_simulation");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,0);
  local_13e0 = *puVar4;
  refcounted_release(&local_1398);
  local_1238[0] = rglString_base::vftable;
  vector_init_32byte(&local_12e8);
  vector_init_32byte(&local_13b8);
  uVar2 = const_string_128_init_cstr(local_1238,"skinned_mesh");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"use_collision");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"use_shared_memory");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"precise_simulation");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"dummy_collision_particles");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"morphed_rest_positions");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  local_13f8 = local_13e0;
  FUN_180209b80(param_1,0,&local_12e8,&local_13b8);
  uVar9 = uVar6;
  if (local_12e0 - (longlong)local_12e8 >> 3 != 0) {
    do {
      local_13d8 = *(ulonglong *)((longlong)local_12e8 + uVar9);
      local_13d0 = 0;
      local_13cc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13d8);
      uVar11 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar11;
      uVar9 = uVar9 + 8;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(local_12e0 - (longlong)local_12e8 >> 3))
    ;
  }
  FUN_18004acd0(&local_13b8);
  FUN_18004acd0(&local_12e8);
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"dxt1_compress");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1378,uVar2,1);
  local_1398 = *puVar3;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  refcounted_release(&local_1378);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = render_set_generate_mipmaps_flag(DAT_180d91d28);
  uVar5 = const_string_128_init_cstr(local_1238,"power_of_two");
  uVar6 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_x");
  uVar7 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_y");
  uVar8 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_xy");
  local_1378 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"convert_to_srgb");
  local_13e8 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"texture_array");
  local_1388 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  vector_init_32byte(&local_13b8);
  vector_init_32byte(&local_12e8);
  vector_push_back(&local_12e8,&local_13e8);
  vector_push_back(&local_12e8,&local_1388);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,&local_12e8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"generate_mipmaps");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release();
  uVar9 = local_1378;
  local_12b0[0] = rglString_base::vftable;
  iVar12 = 0;
  if (local_13b0 - local_13b8 >> 3 != 0) {
    lVar10 = 0;
    do {
      local_13d8 = *(ulonglong *)(lVar10 + local_13b8) | uVar6;
      local_13d0 = 0;
      local_13cc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13d8);
      local_13c8 = *(ulonglong *)(lVar10 + local_13b8) | uVar7;
      local_13c0 = 0;
      local_13bc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13c8);
      local_1368 = *(ulonglong *)(lVar10 + local_13b8) | uVar8;
      local_1360 = 0;
      local_135c = 0;
      FUN_180219a00(param_2,&local_13e0,&local_1368);
      local_1398 = *(ulonglong *)(lVar10 + local_13b8) | uVar9;
      local_1390 = 0;
      local_138c = 0;
      FUN_180219a00(param_2,&local_13e0,&local_1398);
      iVar12 = iVar12 + 1;
      lVar10 = lVar10 + 8;
      param_1 = local_1370;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(local_13b0 - local_13b8 >> 3));
  }
  FUN_18004acd0(&local_12e8);
  FUN_18004acd0(&local_13b8);
  iVar12 = 0;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"filter_skycolor_to_bases");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_1388 = *puVar4;
  FUN_180219a00(param_2,&local_1388,&local_13d8);
  refcounted_release(&local_1398);
  local_12b0[0] = rglString_base::vftable;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"calculate_sh_of_cubemap");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_1388 = *puVar4;
  FUN_180219a00(param_2,&local_1388,&local_13d8);
  refcounted_release(&local_1398);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = const_string64_init_from_cstr(local_1158,"postfx_histogram_shader");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string64_init_from_cstr(local_1158,"postfx_histogram_clear");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_1398 = *puVar3;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(local_12b0,"use_pre_exposure");
  uVar9 = shader_parse_flag(local_13e0,uVar2,1);
  local_12b0[0] = rglString_base::vftable;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  FUN_180219a00(param_2,&local_13e0,&local_13d8);
  local_13d0 = 0;
  local_13cc = 0;
  local_13d8 = uVar9;
  FUN_180219a00(param_2,&local_13e0,&local_13d8);
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  uVar2 = const_string64_init_from_cstr(local_1158,"particle_shading_atlas_generation");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_2");
  uVar9 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  local_1368 = uVar9;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_4");
  uVar6 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  local_13c8 = uVar6;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_8");
  local_1378 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_32");
  local_1398 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"enable_pointlights");
  uVar7 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  vector_init_32byte(local_12b0);
  vector_init_32byte(&local_13b8);
  local_13e8._0_4_ = 0x80000000;
  vector_push_uint(local_12b0,&local_13e8);
  local_13e8 = CONCAT44(local_13e8._4_4_,0x200);
  vector_push_uint(local_12b0,&local_13e8);
  local_13f8 = local_13e0;
  FUN_1802099c0(param_1,0,&local_13b8,local_12b0);
  if (local_13b0 - local_13b8 >> 2 != 0) {
    local_13e8 = uVar7 | local_1378;
    local_13d8 = uVar7 | local_1398;
    lVar10 = 0;
    do {
      uVar1 = *(undefined4 *)(lVar10 + local_13b8);
      local_1388 = 0;
      local_137c = 0;
      local_1380 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1388);
      local_1358 = local_1368;
      local_134c = 0;
      local_1350 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1358);
      local_1348 = local_13c8;
      local_133c = 0;
      local_1340 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1348);
      uVar2 = pod_init_3field(local_1328,local_1378,uVar1,0);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1318,local_1398,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1308,uVar7,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_12f8,uVar7 | uVar9,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1198,uVar7 | uVar6,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1278,local_13e8,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(&local_12e8,local_13d8,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      iVar12 = iVar12 + 1;
      lVar10 = lVar10 + 4;
      param_1 = local_1370;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(local_13b0 - local_13b8 >> 2));
  }
  uVar7 = 0;
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  intrusive_list_head_init_3(local_1278);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpuskinning",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(local_12b0,"indirect_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"morphed_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"identity_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"tangent_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"morphed_normals");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"precise_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,local_1278,&local_13b8);
  lVar10 = FUN_180213df0(local_1278);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(local_1278,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpuskinning");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(local_1278);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(local_1278);
  free_if_nonnull(&local_13b8);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_culling",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_culling");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_emission",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"gpu_populated_ticks");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_emission");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_fill_proxy",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"write_debug_info");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"gpu_particle_fast_shading");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_fill_proxy");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_indirect_arg",1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"simulation_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_12b0,"render_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_tick_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_inner_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_inner_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_outer_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_outer_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_1278);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_pre_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_1278);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_particle_pre_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_1278);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_simulator",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"use_vector_field_turbulence");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  uVar5 = const_string32_init_from_cstr(local_1198,"kill_by_water_height");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(local_1198);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_simulator");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_1198);
  intrusive_list_head_init_3(local_1278);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_fillrate_analyzer",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  FUN_180209b80(param_1,0,local_1278,local_1198);
  lVar10 = FUN_180213df0(local_1278);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(local_1278,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_particle_fillrate_analyzer");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(local_1278);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(local_1278);
  free_if_nonnull(local_1198);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"adaptive_terrain_compute",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string64_init_from_cstr(local_1158,"subd_terrain_lod");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1158);
  uVar5 = const_string64_init_from_cstr(local_f78,"subd_terrain_init");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_f78);
  uVar5 = const_string64_init_from_cstr(local_fd8,"subd_terrain_update_indirect");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_fd8);
  uVar5 = const_string64_init_from_cstr(local_1038,"subd_terrain_update_draw");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1038);
  uVar5 = const_string64_init_from_cstr(local_1098,"subd_terrain_update_child_keys_pass");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1098);
  uVar5 = const_string64_init_from_cstr(local_10f8,"subd_terrain_update_child_keys_indirect_params");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_10f8);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar9);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"adaptive_terrain_compute");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
      uVar6 = FUN_180213df0(&local_13b8);
      uVar9 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar6);
  }
  free_if_nonnull(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"water_simulation",1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"h0_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_f18,"ht_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_f18);
  uVar2 = const_string32_init_from_cstr(local_ee0,"fft_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_ee0);
  uVar2 = const_string32_init_from_cstr(local_ea8,"disp_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_ea8);
  uVar2 = const_string32_init_from_cstr(local_e70,"deform_process");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e70);
  uVar2 = const_string32_init_from_cstr(local_e38,"grad_fold_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e38);
  uVar2 = const_string32_init_from_cstr(local_e00,"mip_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e00);
  uVar2 = const_string32_init_from_cstr(local_10f8,"deform_clear");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_10f8);
  uVar2 = const_string32_init_from_cstr(local_1098,"blur_foam");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_1098);
  uVar2 = const_string32_init_from_cstr(local_1038,"transpose_fft");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_1038);
  uVar2 = const_string64_init_from_cstr(local_6a8,"generate_displaced_water_heightmap");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13c8 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_6a8);
  uVar2 = pod_init_3field(local_1278,0,0,1);
  FUN_180219a00(param_2,&local_13c8,uVar2);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1368,"water_simulation_macro",1);
  local_13e8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1368);
  uVar2 = const_string64_init_from_cstr(local_dc8,"low_resolution");
  uVar9 = shader_parse_flag(local_13e8,uVar2,1);
  rgl_string_base_dtor(local_dc8);
  uVar2 = const_string64_init_from_cstr(local_d68,"h0_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_d68);
  uVar2 = const_string64_init_from_cstr(local_d08,"ht_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_d08);
  uVar2 = const_string64_init_from_cstr(local_ca8,"fft_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_ca8);
  uVar2 = const_string64_init_from_cstr(local_c48,"transpose_fft");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_c48);
  uVar2 = const_string64_init_from_cstr(local_be8,"disp_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_be8);
  uVar2 = const_string64_init_from_cstr(local_b88,"deform_process");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_b88);
  uVar2 = const_string64_init_from_cstr(local_b28,"grad_fold_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_b28);
  uVar2 = const_string64_init_from_cstr(local_ac8,"grad_fold_clear");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_ac8);
  uVar2 = const_string64_init_from_cstr(local_a68,"mip_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a68);
  uVar2 = const_string64_init_from_cstr(local_a08,"transform_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a08);
  uVar2 = const_string64_init_from_cstr(local_9a8,"inject_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_9a8);
  uVar2 = const_string64_init_from_cstr(local_948,"blur_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_948);
  uVar2 = const_string64_init_from_cstr(local_8e8,"generate_wake_normals");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_8e8);
  uVar2 = const_string64_init_from_cstr(local_888,"blur_foam");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_888);
  uVar2 = const_string64_init_from_cstr(local_828,"deform_clear");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_828);
  uVar2 = const_string64_init_from_cstr(local_7c8,"calculate_water_scattering_transmittance");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_7c8);
  uVar2 = const_string64_init_from_cstr(local_768,"h0_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_768);
  uVar2 = const_string64_init_from_cstr(local_708,"ht_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_708);
  uVar2 = const_string64_init_from_cstr(local_3a8,"fft_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_3a8);
  uVar2 = const_string64_init_from_cstr(local_648,"transpose_fft");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_648);
  uVar2 = const_string64_init_from_cstr(local_5e8,"disp_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_5e8);
  uVar2 = const_string64_init_from_cstr(local_588,"deform_process");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_588);
  uVar2 = const_string64_init_from_cstr(local_528,"grad_fold_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_528);
  uVar2 = const_string64_init_from_cstr(local_4c8,"grad_fold_clear");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_4c8);
  uVar2 = const_string64_init_from_cstr(local_468,"mip_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_468);
  uVar2 = const_string64_init_from_cstr(local_408,"transform_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_408);
  uVar2 = const_string64_init_from_cstr(local_a8,"inject_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a8);
  uVar2 = const_string64_init_from_cstr(local_348,"blur_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_348);
  uVar2 = const_string64_init_from_cstr(local_2e8,"generate_wake_normals");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_2e8);
  uVar2 = const_string64_init_from_cstr(local_288,"blur_foam");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_288);
  uVar2 = const_string64_init_from_cstr(local_228,"deform_clear");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_228);
  uVar2 = const_string64_init_from_cstr(local_1c8,"calculate_water_scattering_transmittance");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_1c8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1388,"underwater_volume",1);
  local_13d8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1388);
  uVar2 = pod_init_3field(local_1198,0,0,4);
  FUN_180219a00(param_2,&local_13d8,uVar2);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1370,"caustic_generation",1);
  local_13c8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1370);
  uVar2 = pod_init_3field(local_12f8,0,0,1);
  FUN_180219a00(param_2,&local_13c8,uVar2);
  uVar2 = const_string64_init_from_cstr(local_168,"postfx_cas_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_168);
  uVar2 = const_string32_init_from_cstr(local_fd8,"supports_half");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  rgl_string_base_dtor(local_fd8);
  uVar5 = pod_init_3field(local_1308,0,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar5);
  uVar2 = pod_init_3field(local_1318,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  uVar2 = const_string64_init_from_cstr(local_108,"postfx_fsr_upsample_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_108);
  uVar2 = const_string32_init_from_cstr(local_f78,"supports_half");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  rgl_string_base_dtor(local_f78);
  uVar5 = pod_init_3field(local_1328,0,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar5);
  uVar2 = pod_init_3field(&local_1348,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  uVar2 = const_string64_init_from_cstr(local_1238,"postfx_fsr_sharpen_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e8 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_1238);
  uVar2 = const_string32_init_from_cstr(local_1158,"supports_half");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  rgl_string_base_dtor(local_1158);
  uVar5 = pod_init_3field(&local_1358,0,0,4);
  FUN_180219a00(param_2,&local_13e8,uVar5);
  uVar2 = pod_init_3field(&local_1398,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  return;
}



/* shader_load_compressed_cache @ 0x180210fa0 */

void shader_load_compressed_cache(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 *local_res8;
  undefined **local_158;
  undefined1 *local_150;
  uint local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined1 *local_130;
  uint local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_100;
  ulonglong local_f8;
  undefined8 *local_f0;
  undefined ***local_e8;
  ulonglong local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  longlong local_a8;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined1 local_58 [24];
  
  lVar4 = DAT_180d95e90;
  local_90 = 0xfffffffffffffffe;
  local_118 = 0;
  local_d0 = (undefined8 *)0x0;
  puStack_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_b8 = 3;
  enumerate_modules_validate_dlc(DAT_180d91cf0,&local_d0);
  puVar7 = local_d0;
  iVar15 = 0;
  local_d8 = puStack_c8;
  local_e0 = (longlong)puStack_c8 - (longlong)local_d0 >> 5;
  puVar2 = puStack_c8;
  puVar3 = puVar7;
  if (local_e0 != 0) {
    uVar16 = 0;
    local_res8 = local_d0 + 1;
    do {
      if ((iVar15 < 0) ||
         (lVar13 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar13 >> 5) <= uVar16)) {
        lVar13 = FUN_180724280();
      }
      else {
        lVar13 = uVar16 * 0x20 + lVar13;
      }
      local_158 = rglVarString::vftable;
      local_140._0_4_ = 0;
      local_140._4_4_ = 0;
      local_150 = (undefined1 *)0x0;
      local_148 = 0;
      if (*(int *)(lVar13 + 0x10) == 0) {
LAB_18021111a:
        if (*(longlong *)(lVar13 + 8) != 0) {
          local_148 = 0;
          if (local_150 != (undefined1 *)0x0) {
            *local_150 = 0;
          }
          local_140._4_4_ = 0;
        }
      }
      else {
        iVar9 = *(int *)(lVar13 + 0x10) + 1;
        if (iVar9 < 0x10) {
          iVar9 = 0x10;
        }
        local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
        *local_150 = 0;
        local_140._0_4_ = FUN_18074b310(local_150);
        if (*(int *)(lVar13 + 0x10) == 0) goto LAB_18021111a;
        memcpy(local_150,*(void **)(lVar13 + 8),(ulonglong)(*(int *)(lVar13 + 0x10) + 1));
        local_148 = *(uint *)(lVar13 + 0x10);
        local_140._4_4_ = *(uint *)(lVar13 + 0x1c);
      }
      FUN_180723470(&local_158,"Shaders/");
      FUN_180723470(&local_158,&DAT_180af0450);
      local_138 = rglVarString::vftable;
      local_120 = 0;
      local_130 = (undefined1 *)0x0;
      local_128 = 0;
      if (local_148 == 0) {
LAB_1802111eb:
        if (local_150 != (undefined1 *)0x0) {
          local_128 = 0;
          if (local_130 != (undefined1 *)0x0) {
            *local_130 = 0;
          }
          local_120 = local_120 & 0xffffffff;
        }
      }
      else {
        iVar9 = local_148 + 1;
        if (iVar9 < 0x10) {
          iVar9 = 0x10;
        }
        local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
        *local_130 = 0;
        uVar10 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar10);
        if (local_148 == 0) goto LAB_1802111eb;
        memcpy(local_130,local_150,(ulonglong)(local_148 + 1));
        local_128 = local_148;
        local_120 = CONCAT44(local_140._4_4_,(undefined4)local_120);
      }
      FUN_180723470(&local_138,"compressed_shader_cache.sack");
      cVar8 = FUN_18071fdd0(&local_138);
      if (cVar8 == '\0') {
        local_138 = rglVarString::vftable;
        if (local_130 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_158 = rglVarString::vftable;
        if (local_150 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        puVar11 = (undefined8 *)FUN_1809dc4f8(0x3a0);
        *puVar11 = ftlObject::vftable;
        *puVar11 = rglReference_counted_object::vftable;
        *(undefined4 *)(puVar11 + 1) = 0;
        *puVar11 = rglShader_compile_extensions_instance::vftable;
        local_88 = puVar11;
        _eh_vector_constructor_iterator_(puVar11 + 2,0x70,6,FUN_1802203d0,FUN_180220450);
        puVar2 = puVar11 + 0x56;
        *puVar2 = rglString_base::vftable;
        puVar11[0x57] = 0;
        *(undefined4 *)(puVar11 + 0x58) = 0;
        *puVar2 = rglVarString::vftable;
        puVar11[0x59] = 0;
        puVar11[0x57] = 0;
        *(undefined4 *)(puVar11 + 0x58) = 0;
        puVar1 = puVar11 + 0x5a;
        *puVar1 = rglString_base::vftable;
        puVar11[0x5b] = 0;
        *(undefined4 *)(puVar11 + 0x5c) = 0;
        *puVar1 = rglVarString::vftable;
        puVar11[0x5d] = 0;
        puVar11[0x5b] = 0;
        *(undefined4 *)(puVar11 + 0x5c) = 0;
        local_70 = puVar11 + 0x5e;
        *local_70 = 0;
        puVar11[0x5f] = 0;
        puVar11[0x60] = 0;
        *(undefined4 *)(puVar11 + 0x61) = 3;
        local_68 = puVar11 + 0x66;
        puVar11[0x69] = 0;
        *(undefined4 *)(puVar11 + 0x6b) = 0x11;
        *local_68 = local_68;
        puVar11[0x67] = local_68;
        puVar11[0x68] = 0;
        *(undefined1 *)(puVar11 + 0x69) = 0;
        puVar11[0x6a] = 0;
        puVar11[0x6d] = 0;
        local_60 = puVar11 + 0x6e;
        puVar11[0x71] = 0;
        *(undefined4 *)(puVar11 + 0x73) = 3;
        *local_60 = local_60;
        puVar11[0x6f] = local_60;
        puVar11[0x70] = 0;
        *(undefined1 *)(puVar11 + 0x71) = 0;
        puVar11[0x72] = 0;
        *(undefined4 *)((longlong)puVar11 + 0x7c) = 0;
        *(undefined4 *)((longlong)puVar11 + 0xec) = 1;
        *(undefined4 *)((longlong)puVar11 + 0x15c) = 2;
        *(undefined4 *)((longlong)puVar11 + 0x1cc) = 3;
        *(undefined4 *)((longlong)puVar11 + 0x23c) = 4;
        *(undefined4 *)((longlong)puVar11 + 0x2ac) = 5;
        *(undefined1 *)(puVar11 + 0x6c) = 0;
        puVar11[100] = 0;
        puVar11[99] = 0;
        puVar11[0x65] = 0;
        *(undefined2 *)(puVar11 + 0x62) = 0;
        puVar11[100] = 0;
        local_80 = puVar2;
        local_78 = puVar1;
        local_e8 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
        uVar5 = local_148;
        *(undefined4 *)((longlong)local_e8 + 0x19) = 0;
        *(undefined2 *)((longlong)local_e8 + 0x1d) = 0;
        *(undefined1 *)((longlong)local_e8 + 0x1f) = 0;
        *(undefined4 *)(local_e8 + 5) = 0x11;
        *local_e8 = (undefined **)local_e8;
        local_e8[1] = (undefined **)local_e8;
        local_e8[2] = (undefined **)0x0;
        *(undefined1 *)(local_e8 + 3) = 0;
        local_e8[4] = (undefined **)0x0;
        puVar11[0x65] = local_e8;
        uVar14 = (ulonglong)local_148;
        if (local_150 != (undefined1 *)0x0) {
          FUN_180722b50(puVar2,uVar14);
        }
        if (uVar5 != 0) {
          memcpy((void *)puVar11[0x57],local_150,uVar14);
        }
        uVar6 = local_148;
        *(uint *)(puVar11 + 0x58) = uVar5;
        if (puVar11[0x57] != 0) {
          *(undefined1 *)(uVar14 + puVar11[0x57]) = 0;
        }
        *(uint *)((longlong)puVar11 + 0x2cc) = local_140._4_4_;
        uVar14 = (ulonglong)local_148;
        if (local_150 != (undefined1 *)0x0) {
          FUN_180722b50(puVar1,uVar14);
        }
        if (uVar6 != 0) {
          memcpy((void *)puVar11[0x5b],local_150,uVar14);
        }
        *(uint *)(puVar11 + 0x5c) = uVar6;
        if (puVar11[0x5b] != 0) {
          *(undefined1 *)(uVar14 + puVar11[0x5b]) = 0;
        }
        *(uint *)((longlong)puVar11 + 0x2ec) = local_140._4_4_;
        cVar8 = shader_read_compressed_cache_package(DAT_180d95e90,0,puVar11);
        if (cVar8 == '\0') {
          puVar12 = &DAT_180a6d643;
          if ((undefined1 *)*local_res8 != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)*local_res8;
          }
          FUN_180722640("Shader cache version of the external module (%s) is invalid.",puVar12);
          lVar13 = __RTCastToVoid(puVar11);
          (**(code **)*puVar11)(puVar11,0);
          if (lVar13 != 0) {
            FUN_18074b280(lVar13);
          }
        }
        else {
          lVar13 = FUN_180722e70(&local_b0,puVar7 + uVar16 * 4);
          local_e8 = &local_110;
          local_110 = rglVarString::vftable;
          local_100 = *(undefined4 *)(lVar13 + 0x10);
          local_108 = *(longlong *)(lVar13 + 8);
          local_f8 = *(ulonglong *)(lVar13 + 0x18);
          *(undefined4 *)(lVar13 + 0x10) = 0;
          *(undefined8 *)(lVar13 + 8) = 0;
          *(undefined8 *)(lVar13 + 0x18) = 0;
          local_118 = 1;
          local_f0 = puVar11;
          FUN_18021e6f0(lVar4 + 0x58,local_58);
          local_118 = 0;
          local_e8 = &local_110;
          local_110 = rglVarString::vftable;
          if (local_108 != 0) {
            FUN_18074b280();
          }
          local_108 = 0;
          local_f8 = local_f8 & 0xffffffff00000000;
          local_110 = rglString_base::vftable;
          local_b0 = rglVarString::vftable;
          if (local_a8 != 0) {
            FUN_18074b280();
          }
          local_a8 = 0;
          local_98 = 0;
          local_b0 = rglString_base::vftable;
        }
        local_138 = rglVarString::vftable;
        if (local_130 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_158 = rglVarString::vftable;
        if (local_150 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_140 = (ulonglong)local_140._4_4_ << 0x20;
      local_150 = (undefined1 *)0x0;
      local_158 = rglString_base::vftable;
      iVar15 = iVar15 + 1;
      local_res8 = local_res8 + 4;
      uVar16 = (ulonglong)iVar15;
      puVar2 = local_d8;
    } while (uVar16 < local_e0);
  }
  for (; puVar1 = local_d8, puVar3 != local_d8; puVar3 = puVar3 + 4) {
    local_d8 = puVar2;
    (**(code **)*puVar3)(puVar3,0);
    puVar2 = local_d8;
    local_d8 = puVar1;
  }
  if (puVar7 != (undefined8 *)0x0) {
    local_d8 = puVar2;
    FUN_18074b280(puVar7);
  }
  return;
}



/* shader_report_compile_failures @ 0x180211b10 */

void shader_report_compile_failures(longlong param_1)

{
  longlong *plVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  char cVar6;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xd0) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x70) == task_cancel_flag_get) {
      cVar6 = (char)plVar1[3] != '\0';
    }
    else {
      cVar6 = (**(code **)(*plVar1 + 0x70))();
    }
    if (cVar6 == '\0') {
      return;
    }
  }
  cVar6 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xd0) + 0x18))();
  *(char *)(param_1 + 200) = cVar6;
  if (cVar6 != '\0') {
    ppuVar2 = *(undefined ***)**(longlong **)(param_1 + 0xd0);
    if (ppuVar2 == rglShader_compile_server_sndbs::vftable) {
      iVar4 = *(int *)((longlong)**(longlong **)(param_1 + 0xd0) + 0x414);
    }
    else {
      iVar4 = (*(code *)ppuVar2[4])();
    }
    puVar3 = (undefined8 *)**(longlong **)(param_1 + 0xd0);
    if (puVar3 != (undefined8 *)0x0) {
      lVar5 = __RTCastToVoid(puVar3);
      (**(code **)*puVar3)(puVar3,0);
      if (lVar5 != 0) {
        FUN_18074b280(lVar5);
      }
    }
    **(undefined8 **)(param_1 + 0xd0) = 0;
    if (iVar4 != 0) {
      log_message_default(DAT_180d91db0,
                    "%d shaders failed compilation. Please check the zip inside the log.\n",iVar4);
      DAT_180d8dcd4 = 5;
    }
  }
  return;
}



/* FUN_180213df0 @ 0x180213df0 */

longlong FUN_180213df0(longlong *param_1)

{
  return param_1[1] - *param_1 >> 3;
}



/* FUN_180213e00 @ 0x180213e00 */

longlong FUN_180213e00(longlong *param_1,longlong param_2)

{
  return *param_1 + param_2 * 8;
}



/* FUN_180214160 @ 0x180214160 */

void FUN_180214160(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1801f5a80(lVar2);
      lVar2 = lVar2 + 0x50;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}



/* FUN_180219b40 @ 0x180219b40 */

longlong FUN_180219b40(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  char local_res8;
  undefined7 uStackX_9;
  
  puVar2 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      if (*(uint *)(puVar3 + 4) < *param_2) {
LAB_180219bba:
        puVar4 = (undefined8 *)*puVar3;
        bVar1 = true;
      }
      else {
        if (*(uint *)(puVar3 + 4) == *param_2) {
          if ((*(ushort *)(puVar3 + 6) < (ushort)param_2[4]) ||
             ((*(ushort *)(puVar3 + 6) <= (ushort)param_2[4] &&
              ((*(uint *)((longlong)puVar3 + 0x24) < param_2[1] ||
               ((*(uint *)((longlong)puVar3 + 0x24) == param_2[1] &&
                ((*(uint *)(puVar3 + 5) < param_2[2] ||
                 ((*(uint *)(puVar3 + 5) == param_2[2] &&
                  ((*(uint *)((longlong)puVar3 + 0x2c) < param_2[3] ||
                   ((*(uint *)((longlong)puVar3 + 0x2c) == param_2[3] &&
                    (*(byte *)((longlong)puVar3 + 0x32) < *(byte *)((longlong)param_2 + 0x12))))))))
                 ))))))))) goto LAB_180219bba;
        }
        puVar4 = (undefined8 *)puVar3[1];
        bVar1 = false;
      }
      if (bVar1) {
        puVar3 = puVar2;
      }
      puVar2 = puVar3;
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
  }
  if ((puVar2 != param_1) && (*(uint *)(puVar2 + 4) <= *param_2)) {
    if (*param_2 != *(uint *)(puVar2 + 4)) goto LAB_180219c6e;
    if ((*(ushort *)(puVar2 + 6) <= (ushort)param_2[4]) &&
       ((*(ushort *)(puVar2 + 6) < (ushort)param_2[4] ||
        ((*(uint *)((longlong)puVar2 + 0x24) <= param_2[1] &&
         ((param_2[1] != *(uint *)((longlong)puVar2 + 0x24) ||
          ((*(uint *)(puVar2 + 5) <= param_2[2] &&
           ((param_2[2] != *(uint *)(puVar2 + 5) ||
            ((*(uint *)((longlong)puVar2 + 0x2c) <= param_2[3] &&
             ((param_2[3] != *(uint *)((longlong)puVar2 + 0x2c) ||
              (*(byte *)((longlong)puVar2 + 0x32) <= *(byte *)((longlong)param_2 + 0x12)))))))))))))
        )))) goto LAB_180219c6e;
  }
  puVar2 = (undefined8 *)FUN_18021da00(param_1,puVar2,&local_res8,param_2);
  cVar5 = local_res8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_18021dfb0(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180219c6e;
    cVar5 = '\0';
  }
  FUN_18021d910(param_1,&local_res8,puVar2,cVar5,param_2);
  puVar2 = (undefined8 *)CONCAT71(uStackX_9,local_res8);
LAB_180219c6e:
  return (longlong)puVar2 + 0x34;
}



/* FUN_18021b520 @ 0x18021b520 */

undefined8 * FUN_18021b520(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[1] = rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  param_1[2] = param_2[2];
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  param_1[5] = rglString_base::vftable;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[5] = rglVarString::vftable;
  param_1[8] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[6] = 0;
  param_2[8] = 0;
  param_1[9] = rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[9] = rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = param_2[10];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 100);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[10] = 0;
  param_2[0xc] = 0;
  return param_1;
}



/* FUN_18021b630 @ 0x18021b630 */

undefined8 * FUN_18021b630(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x10,_Src);
  return param_1;
}



/* FUN_18021b6a0 @ 0x18021b6a0 */

undefined8 *
FUN_18021b6a0(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined8 param_4,
             longlong param_5)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_res18 [16];
  undefined8 *local_a8;
  longlong local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  longlong local_80;
  undefined8 *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  local_res18[0] = param_3;
  lVar2 = FUN_18021d670(param_1,param_4,local_res18,param_5);
  if (lVar2 != 0) {
    FUN_18021d550(param_1,param_2,lVar2,local_res18[0],param_5);
    return param_2;
  }
  cVar1 = '\x01';
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      puVar4 = puVar3;
      local_78 = puVar4 + 4;
      local_a0 = (longlong)puVar4 + 0x3c;
      local_98 = puVar4 + 7;
      local_90 = puVar4 + 6;
      local_88 = puVar4 + 5;
      local_80 = (longlong)puVar4 + 0x34;
      local_48 = param_5;
      local_70 = param_5 + 0x1c;
      local_68 = param_5 + 0x18;
      local_60 = param_5 + 0x10;
      local_58 = param_5 + 8;
      local_50 = param_5 + 0x14;
      cVar1 = FUN_18021efa0(&local_70,&local_a0);
      if (cVar1 == '\0') {
        puVar3 = (undefined8 *)*puVar4;
      }
      else {
        puVar3 = (undefined8 *)puVar4[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
  }
  puVar3 = puVar4;
  if (cVar1 == '\0') {
LAB_18021b7ee:
    local_78 = puVar3 + 4;
    local_48 = param_5;
    local_70 = param_5 + 0x1c;
    local_68 = param_5 + 0x18;
    local_60 = param_5 + 0x10;
    local_58 = param_5 + 8;
    local_50 = param_5 + 0x14;
    local_a0 = (longlong)puVar3 + 0x3c;
    local_98 = puVar3 + 7;
    local_90 = puVar3 + 6;
    local_88 = puVar3 + 5;
    local_80 = (longlong)puVar3 + 0x34;
    cVar1 = FUN_18021efa0(&local_a0,&local_70);
    if (cVar1 == '\0') goto LAB_18021b876;
  }
  else if (puVar4 != (undefined8 *)param_1[1]) {
    puVar3 = (undefined8 *)FUN_180772390(puVar4);
    goto LAB_18021b7ee;
  }
  FUN_18021d550(param_1,&local_a8,puVar4,0,param_5);
  puVar3 = local_a8;
LAB_18021b876:
  *param_2 = puVar3;
  return param_2;
}



/* FUN_18021dfb0 @ 0x18021dfb0 */

undefined8 * FUN_18021dfb0(undefined8 *param_1,undefined1 *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  
  bVar3 = true;
  puVar2 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[2];
    do {
      puVar2 = puVar1;
      if (*param_3 < *(uint *)(puVar2 + 4)) {
LAB_18021e02e:
        puVar1 = (undefined8 *)puVar2[1];
        bVar3 = true;
      }
      else {
        if (*param_3 == *(uint *)(puVar2 + 4)) {
          if ((ushort)param_3[4] < *(ushort *)(puVar2 + 6)) goto LAB_18021e02e;
          if ((ushort)param_3[4] <= *(ushort *)(puVar2 + 6)) {
            if (param_3[1] < *(uint *)((longlong)puVar2 + 0x24)) goto LAB_18021e02e;
            if (param_3[1] <= *(uint *)((longlong)puVar2 + 0x24)) {
              if (param_3[2] < *(uint *)(puVar2 + 5)) goto LAB_18021e02e;
              if (param_3[2] <= *(uint *)(puVar2 + 5)) {
                if ((param_3[3] < *(uint *)((longlong)puVar2 + 0x2c)) ||
                   ((param_3[3] <= *(uint *)((longlong)puVar2 + 0x2c) &&
                    (*(byte *)((longlong)param_3 + 0x12) < *(byte *)((longlong)puVar2 + 0x32)))))
                goto LAB_18021e02e;
              }
            }
          }
        }
        puVar1 = (undefined8 *)*puVar2;
        bVar3 = false;
      }
    } while (puVar1 != (undefined8 *)0x0);
  }
  puVar1 = puVar2;
  if (bVar3) {
    if (puVar2 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar2;
    }
    puVar1 = (undefined8 *)FUN_180772390(puVar2);
  }
  if (*param_3 <= *(uint *)(puVar1 + 4)) {
    if (*(uint *)(puVar1 + 4) == *param_3) {
      if (*(ushort *)(puVar1 + 6) < (ushort)param_3[4]) goto LAB_18021e0c9;
      if (*(ushort *)(puVar1 + 6) <= (ushort)param_3[4]) {
        if (*(uint *)((longlong)puVar1 + 0x24) < param_3[1]) goto LAB_18021e0c9;
        if (*(uint *)((longlong)puVar1 + 0x24) == param_3[1]) {
          if (*(uint *)(puVar1 + 5) < param_3[2]) goto LAB_18021e0c9;
          if (*(uint *)(puVar1 + 5) == param_3[2]) {
            if ((*(uint *)((longlong)puVar1 + 0x2c) < param_3[3]) ||
               ((*(uint *)((longlong)puVar1 + 0x2c) == param_3[3] &&
                (*(byte *)((longlong)puVar1 + 0x32) < *(byte *)((longlong)param_3 + 0x12)))))
            goto LAB_18021e0c9;
          }
        }
      }
    }
    *param_2 = 0;
    return puVar1;
  }
LAB_18021e0c9:
  *param_2 = 1;
  return puVar2;
}



/* FUN_18021ee10 @ 0x18021ee10 */

void FUN_18021ee10(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [40];
  
  FUN_180722e70(local_30,*param_1 + 0x10,param_3,param_4,0xfffffffffffffffe);
  shader_compile_start();
  return;
}



/* FUN_18021efa0 @ 0x18021efa0 */

ulonglong FUN_18021efa0(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)param_2[5];
  if ((uint)*puVar1 <= *(uint *)param_1[5]) {
    if (*(uint *)param_1[5] == (uint)*puVar1) {
      puVar1 = (ulonglong *)param_2[4];
      if (*(ushort *)param_1[4] < (ushort)*puVar1) goto LAB_18021f021;
      if (*(ushort *)param_1[4] <= (ushort)*puVar1) {
        puVar1 = (ulonglong *)param_2[3];
        if (*(ulonglong *)param_1[3] < *puVar1) goto LAB_18021f021;
        if (*(ulonglong *)param_1[3] == *puVar1) {
          puVar1 = (ulonglong *)param_2[2];
          if (*(uint *)param_1[2] < (uint)*puVar1) goto LAB_18021f021;
          if (*(uint *)param_1[2] == (uint)*puVar1) {
            puVar1 = (ulonglong *)param_2[1];
            if ((*(byte *)param_1[1] < (byte)*puVar1) ||
               ((*(byte *)param_1[1] <= (byte)*puVar1 &&
                (puVar1 = (ulonglong *)(ulonglong)*(uint *)*param_2,
                *(uint *)*param_1 < *(uint *)*param_2)))) goto LAB_18021f021;
          }
        }
      }
    }
    return (ulonglong)puVar1 & 0xffffffffffffff00;
  }
LAB_18021f021:
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
}



/* FUN_18021f0b0 @ 0x18021f0b0 */

longlong * FUN_18021f0b0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = param_3;
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*param_1 + 0x10))
            (param_1,puVar1,*(code **)(*param_1 + 0x10),param_4,0xfffffffffffffffe);
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}



/* FUN_18021f260 @ 0x18021f260 */

longlong FUN_18021f260(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_18021f190();
  plVar1 = (longlong *)(param_1 + 0x60);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  plVar2 = (longlong *)(param_1 + 0x80);
  *plVar2 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,uVar3);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x11;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return param_1;
}



/* FUN_18021f950 @ 0x18021f950 */

undefined8 *
FUN_18021f950(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  concurrent_task_base_init();
  *param_1 = rglTerrain_shaders_generate_headers_task::vftable;
  puVar1 = param_1 + 0x19;
  *puVar1 = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x28);
  *puVar1 = puVar1;
  param_1[0x1a] = puVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    puVar5 = (undefined8 *)FUN_18021f7e0(puVar1,*(longlong *)(param_2 + 0x10),puVar1);
    param_1[0x1b] = puVar5;
    puVar4 = (undefined8 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined8 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined8 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined8 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined8 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined8 *)puVar3[1];
    }
    param_1[0x1a] = puVar5;
    param_1[0x1d] = *(undefined8 *)(param_2 + 0x20);
  }
  FUN_180722e70(param_1 + 0x1f,param_3);
  FUN_180722d50(param_1 + 0x23,param_4);
  FUN_180722d50(param_1 + 0x27,param_5);
  param_1[4] = 0xfffffffffffffffc;
  FUN_18021faf0(param_2,*(undefined8 *)(param_2 + 0x10));
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return param_1;
}



/* FUN_18021faf0 @ 0x18021faf0 */

void FUN_18021faf0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18021faf0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      array_delete_all_and_free();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* FUN_18021fe60 @ 0x18021fe60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LARGE_INTEGER FUN_18021fe60(LARGE_INTEGER param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LARGE_INTEGER LVar3;
  LARGE_INTEGER local_res18;
  
  *(undefined ***)param_1 = rglString_base::vftable;
  puVar2 = (undefined4 *)0x0;
  *(longlong *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined ***)param_1 = rglVarString::vftable;
  *(longlong *)(param_1.QuadPart + 0x18) = 0;
  *(longlong *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined1 *)(param_1.QuadPart + 0x30) = 1;
  local_res18 = param_1;
  puVar1 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,4,4,3,0xfffffffffffffffe);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar2 = puVar1;
  }
  *(undefined4 **)(param_1.QuadPart + 0x20) = puVar2;
  (**(code **)(*(longlong *)param_1 + 0x10))(param_1.QuadPart,param_2);
  LVar3 = DAT_180d9d9e0;
  if ((longlong *)DAT_180d9d9e0.QuadPart == (longlong *)0x0) {
    QueryPerformanceCounter(&local_res18);
    LVar3 = local_res18;
  }
  *(double *)(param_1.QuadPart + 0x28) = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  return (LARGE_INTEGER)param_1.s;
}



/* FUN_18021ff40 @ 0x18021ff40 */

void FUN_18021ff40(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91d90;
  if ((*(longlong *)(DAT_180d91d90 + 0x610) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91d90 + 0x618))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x5c0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x5b0) = *(undefined4 *)(lVar1 + 0x5f8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x5b0) = param_2;
  return;
}



/* FUN_18021ffc0 @ 0x18021ffc0 */

void FUN_18021ffc0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x10) = puVar1;
  return;
}



/* FUN_180220050 @ 0x180220050 */

void FUN_180220050(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 8) = puVar1;
  return;
}



/* FUN_1802200e0 @ 0x1802200e0 */

void FUN_1802200e0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x28) = puVar1;
  return;
}



/* FUN_180220170 @ 0x180220170 */

void FUN_180220170(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x20) = puVar1;
  return;
}



/* FUN_180220200 @ 0x180220200 */

void FUN_180220200(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x18) = puVar1;
  return;
}



/* FUN_180220290 @ 0x180220290 */

void FUN_180220290(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *param_1 = puVar1;
  return;
}



/* FUN_180269160 @ 0x180269160 */

longlong FUN_180269160(longlong param_1)

{
  uint *puVar1;
  uint uVar2;
  uint3 uVar3;
  byte bVar4;
  char cVar6;
  ulonglong uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x138);
  uVar3 = (uint3)(uVar2 >> 0x1c);
  bVar4 = ~(byte)(uVar2 >> 0x14);
  uVar5 = (ulonglong)CONCAT31(uVar3,bVar4);
  if ((bVar4 & 1) != 0) {
    cVar6 = *(char *)(param_1 + 0x3c9);
    if (cVar6 == -1) {
      cVar6 = '\0';
      if (((uVar2 & 0x60000000) == 0) &&
         (uVar5 = (ulonglong)*(uint *)(param_1 + 0x3a8),
         (*(ulonglong *)(param_1 + 0x140) & uVar5) == 0)) {
        uVar5 = *(ulonglong *)(param_1 + 0x1e8);
        puVar1 = (uint *)(uVar5 + 0x1588);
        if (((*puVar1 & 0x40080000) == 0) &&
           ((cVar6 = '\0', *(int *)(uVar5 + 0x1c4) - 1U < 3 ||
            (uVar2 = *(int *)(uVar5 + 0x1c4) - 5, uVar5 = (ulonglong)uVar2, uVar2 < 5)))) {
          uVar5 = 0;
          if ((*(char *)(param_1 + 0x13c) == '\x06') ||
             ((*(char *)(param_1 + 0x13c) == '\0' || ((*puVar1 >> 0x1a & 1) != 0)))) {
            cVar6 = '\x01';
          }
        }
      }
      *(char *)(param_1 + 0x3c9) = cVar6;
    }
    return CONCAT71((int7)(uVar5 >> 8),cVar6 == '\x01');
  }
  return (ulonglong)uVar3 << 8;
}



/* FUN_1802697e0 @ 0x1802697e0 */

bool FUN_1802697e0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  
  cVar1 = *(char *)(param_1 + 0x3ca);
  if (cVar1 == -1) {
    lVar3 = param_1;
    cVar1 = FUN_180269160();
    if ((((((cVar1 == '\0') ||
           (lVar3 = *(longlong *)(lVar3 + 0x1e8), 1 < *(int *)(lVar3 + 0x1c4) - 1U)) ||
          ((*(uint *)(lVar3 + 0x1588) & 0x10000) != 0)) ||
         (((*(uint *)(param_1 + 0x390) >> 0x19 & 1) != 0 || (*(int *)(lVar3 + 0x290) != 0)))) ||
        ((*(char *)(param_1 + 0x13c) != '\x06' && (*(char *)(param_1 + 0x13c) != '\0')))) ||
       ((*(ulonglong *)(param_1 + 0x140) & *(ulonglong *)(param_1 + 0x3a0)) != 0)) {
LAB_1802698cf:
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
      plVar2 = (longlong *)FUN_18027da10();
      uVar7 = 0;
      lVar4 = plVar2[1] - *plVar2;
      lVar3 = lVar4 >> 0x3f;
      lVar4 = lVar4 / 0x60 + lVar3;
      if (lVar4 != lVar3) {
        pbVar5 = (byte *)(*plVar2 + 0x58);
        do {
          if (((*(ulonglong *)(param_1 + 0x140) >> (uVar7 & 0x3f) & 1) != 0) && ((*pbVar5 & 2) != 0)
             ) goto LAB_1802698cf;
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          pbVar5 = pbVar5 + 0x60;
        } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(lVar4 - lVar3));
      }
    }
    *(char *)(param_1 + 0x3ca) = cVar1;
  }
  return cVar1 == '\x01';
}



/* shader_parse_flag @ 0x18027d3e0 */

longlong shader_parse_flag(longlong param_1,longlong param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong *local_res8;
  
  uVar11 = 0;
  if (*(int *)(param_1 + 0x1630) < 1) {
    lVar4 = *(longlong *)(param_1 + 0x1598);
    lVar12 = *(longlong *)(param_1 + 0x15a0) - lVar4;
    lVar12 = lVar12 / 6 + (lVar12 >> 0x3f);
    lVar7 = lVar12 >> 4;
    lVar12 = lVar12 >> 0x3f;
    if (lVar7 != lVar12) {
      iVar2 = *(int *)(param_2 + 0x10);
      uVar15 = uVar11;
      do {
        iVar3 = *(int *)(uVar15 + 0x10 + lVar4);
        iVar8 = iVar2;
        if (iVar3 == iVar2) {
          if (iVar3 != 0) {
            pbVar6 = *(byte **)(uVar15 + 8 + lVar4);
            lVar14 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar14;
              iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar8 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18027d5ee:
          if (iVar8 == 0) {
            return 1L << ((byte)uVar11 & 0x3f);
          }
        }
        else if (iVar3 == 0) goto LAB_18027d5ee;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar15 = uVar15 + 0x60;
      } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar7 - lVar12));
    }
  }
  else {
    if (*(longlong *)(param_1 + 0xb8) == 0) {
      puVar5 = (undefined8 *)
               resource_find_shader_warn(DAT_180d91db8,&local_res8,param_1 + 0x1620,param_3,0,0xfffffffffffffffe
                            );
      *(undefined8 *)(param_1 + 0xb8) = *puVar5;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0xb8);
    lVar7 = *(longlong *)(lVar4 + 0x15a0) - *(longlong *)(lVar4 + 0x1598);
    lVar12 = lVar7 >> 0x3f;
    if (lVar7 / 0x60 + lVar12 != lVar12) {
      iVar2 = *(int *)(param_2 + 0x10);
      lVar12 = lVar4;
      uVar15 = uVar11;
      do {
        iVar3 = *(int *)(*(longlong *)(lVar12 + 0x1598) + 0x10 + uVar15);
        iVar8 = iVar2;
        if (iVar3 == iVar2) {
          if (iVar3 != 0) {
            pbVar6 = *(byte **)(*(longlong *)(lVar12 + 0x1598) + 8 + uVar15);
            lVar12 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar12;
              iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar8 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18027d4ef:
          if (iVar8 == 0) {
            return 1L << ((byte)uVar11 & 0x3f);
          }
        }
        else if (iVar3 == 0) goto LAB_18027d4ef;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar15 = uVar15 + 0x60;
        lVar12 = *(longlong *)(param_1 + 0xb8);
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)((*(longlong *)(lVar4 + 0x15a0) - *(longlong *)(lVar4 + 0x1598)) / 0x60));
    }
  }
  if (param_3 != '\0') {
    puVar13 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar13 = *(undefined1 **)(param_1 + 0x18);
    }
    puVar9 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar9 = *(undefined1 **)(param_2 + 8);
    }
    FUN_180722320("Unknown material shader flag \'%s\', shader: \'%s\'",puVar9,puVar13);
  }
  return 0;
}



/* FUN_18027dae0 @ 0x18027dae0 */

void FUN_18027dae0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_1a0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_tesselation_180aeeb08._12_4_;
  uVar1 = s_use_tesselation_180aeeb08._8_4_;
  uVar4 = s_use_tesselation_180aeeb08._4_4_;
  *(undefined4 *)pcVar5 = s_use_tesselation_180aeeb08._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  local_198 = 0xf;
  local_190._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_1a8,0);
  *(undefined8 *)(param_1 + 0x15c0) = uVar6;
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_180 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_alpha_test_180af0c08._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s_alpha_test_180af0c08._8_2_;
  pcVar5[10] = s_alpha_test_180af0c08[10];
  local_178 = 10;
  local_170._0_4_ = uVar4;
  uVar6 = shader_parse_flag(param_1,&local_188,0);
  *(undefined8 *)(param_1 + 0x1580) = uVar6;
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar5 = '\0';
  local_160 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_disable_vertex_color_alpha_180af0ad0._12_4_;
  uVar1 = s_disable_vertex_color_alpha_180af0ad0._8_4_;
  uVar4 = s_disable_vertex_color_alpha_180af0ad0._4_4_;
  *(undefined4 *)pcVar5 = s_disable_vertex_color_alpha_180af0ad0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_disable_vertex_color_alpha_180af0ad0._16_8_;
  *(undefined2 *)(pcVar5 + 0x18) = s_disable_vertex_color_alpha_180af0ad0._24_2_;
  pcVar5[0x1a] = s_disable_vertex_color_alpha_180af0ad0[0x1a];
  local_158 = 0x1a;
  local_150._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_168,0);
  *(undefined8 *)(param_1 + 0x15c8) = uVar6;
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar5 = '\0';
  local_140 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_do_not_use_alpha_180af0b88._12_4_;
  uVar1 = s_do_not_use_alpha_180af0b88._8_4_;
  uVar4 = s_do_not_use_alpha_180af0b88._4_4_;
  *(undefined4 *)pcVar5 = s_do_not_use_alpha_180af0b88._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  pcVar5[0x10] = s_do_not_use_alpha_180af0b88[0x10];
  local_138 = 0x10;
  local_130._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_148,0);
  *(undefined8 *)(param_1 + 0x15d0) = uVar6;
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_120 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_use_specular_180ae5da0._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_use_specular_180ae5da0._8_4_;
  pcVar5[0xc] = s_use_specular_180ae5da0[0xc];
  local_118 = 0xc;
  local_110._0_4_ = uVar4;
  uVar6 = shader_parse_flag(param_1,&local_128,0);
  *(undefined8 *)(param_1 + 0x15d8) = uVar6;
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar5 = '\0';
  local_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_dont_use_albedo_texture_180af8628._12_4_;
  uVar1 = s_dont_use_albedo_texture_180af8628._8_4_;
  uVar4 = s_dont_use_albedo_texture_180af8628._4_4_;
  *(undefined4 *)pcVar5 = s_dont_use_albedo_texture_180af8628._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_dont_use_albedo_texture_180af8628._16_8_;
  local_f8 = 0x17;
  local_f0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_108,0);
  *(undefined8 *)(param_1 + 0x15e0) = uVar6;
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar5 = '\0';
  local_e0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_separate_displacement_map_180af8640._12_4_;
  uVar1 = s_separate_displacement_map_180af8640._8_4_;
  uVar4 = s_separate_displacement_map_180af8640._4_4_;
  *(undefined4 *)pcVar5 = s_separate_displacement_map_180af8640._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_separate_displacement_map_180af8640._16_8_;
  *(undefined2 *)(pcVar5 + 0x18) = s_separate_displacement_map_180af8640._24_2_;
  local_d8 = 0x19;
  local_d0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_e8,0);
  *(undefined8 *)(param_1 + 0x15e8) = uVar6;
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,0x13);
  *pcVar5 = '\0';
  local_c0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar6 = s_use_vertex_color_green_modified__180af86a8._8_8_;
  *(undefined8 *)pcVar5 = s_use_vertex_color_green_modified__180af86a8._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar6;
  uVar2 = s_use_vertex_color_green_modified__180af86a8._28_4_;
  uVar1 = s_use_vertex_color_green_modified__180af86a8._24_4_;
  uVar4 = s_use_vertex_color_green_modified__180af86a8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_vertex_color_green_modified__180af86a8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar4;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  *(undefined8 *)(pcVar5 + 0x20) = s_use_vertex_color_green_modified__180af86a8._32_8_;
  pcVar5[0x28] = s_use_vertex_color_green_modified__180af86a8[0x28];
  local_b8 = 0x28;
  local_b0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_c8,0);
  *(undefined8 *)(param_1 + 0x15f0) = uVar6;
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x25,0x13);
  *pcVar5 = '\0';
  local_a0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_do_not_use_vertex_color_as_occlu_180af86d8._12_4_;
  uVar1 = s_do_not_use_vertex_color_as_occlu_180af86d8._8_4_;
  uVar4 = s_do_not_use_vertex_color_as_occlu_180af86d8._4_4_;
  *(undefined4 *)pcVar5 = s_do_not_use_vertex_color_as_occlu_180af86d8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_do_not_use_vertex_color_as_occlu_180af86d8._28_4_;
  uVar1 = s_do_not_use_vertex_color_as_occlu_180af86d8._24_4_;
  uVar4 = s_do_not_use_vertex_color_as_occlu_180af86d8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_do_not_use_vertex_color_as_occlu_180af86d8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar4;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar5 + 0x20) = s_do_not_use_vertex_color_as_occlu_180af86d8._32_4_;
  pcVar5[0x24] = s_do_not_use_vertex_color_as_occlu_180af86d8[0x24];
  local_98 = 0x24;
  local_90._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_a8,0);
  *(undefined8 *)(param_1 + 0x15f8) = uVar6;
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar5 = '\0';
  local_80 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_atlas_shading_mask_180af8690._12_4_;
  uVar1 = s_use_atlas_shading_mask_180af8690._8_4_;
  uVar4 = s_use_atlas_shading_mask_180af8690._4_4_;
  *(undefined4 *)pcVar5 = s_use_atlas_shading_mask_180af8690._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_atlas_shading_mask_180af8690._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_atlas_shading_mask_180af8690._20_2_;
  pcVar5[0x16] = s_use_atlas_shading_mask_180af8690[0x16];
  local_78 = 0x16;
  local_70._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_88,0);
  *(undefined8 *)(param_1 + 0x1600) = uVar6;
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_virtual_texturing_180af1920._12_4_;
  uVar1 = s_use_virtual_texturing_180af1920._8_4_;
  uVar4 = s_use_virtual_texturing_180af1920._4_4_;
  *(undefined4 *)pcVar5 = s_use_virtual_texturing_180af1920._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
  local_58 = 0x15;
  local_50._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_68,0);
  *(undefined8 *)(param_1 + 0x1608) = uVar6;
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar5 = '\0';
  local_40 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_mapped_cloth_simulation_180af0b30._12_4_;
  uVar1 = s_use_mapped_cloth_simulation_180af0b30._8_4_;
  uVar4 = s_use_mapped_cloth_simulation_180af0b30._4_4_;
  local_30 = CONCAT44(local_30._4_4_,uVar3);
  *(undefined4 *)pcVar5 = s_use_mapped_cloth_simulation_180af0b30._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_use_mapped_cloth_simulation_180af0b30._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s_use_mapped_cloth_simulation_180af0b30._24_4_;
  local_38 = 0x1b;
  uVar6 = shader_parse_flag(param_1,&local_48,0);
  *(undefined8 *)(param_1 + 0x1610) = uVar6;
  local_48 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return;
}



/* FUN_180323a20 @ 0x180323a20 */

/* WARNING: Removing unreachable block (ram,0x000180323b89) */

undefined8 FUN_180323a20(longlong param_1,longlong param_2,undefined2 param_3)

{
  undefined8 uVar1;
  undefined1 local_res18 [8];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined8 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_res18[0] = 0;
  local_98 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    local_98 = shader_parse_flag(param_1,param_2,1);
  }
  uStack_90 = 0;
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  uStack_6c = CONCAT22(uStack_8a,param_3);
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(param_1 + 0x15b8);
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)((ulonglong)local_98 >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  local_68 = 2;
  local_60 = 0;
  uStack_8c = param_3;
  local_80 = param_1;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,local_res18);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* FUN_1803373c0 @ 0x1803373c0 */

void FUN_1803373c0(longlong param_1,longlong param_2)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  char cVar18;
  ulonglong uVar19;
  ulonglong uVar14;
  
  uVar14 = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0xff00000001060101;
  *(undefined8 *)(param_1 + 0x98) = 0x30503040300ff;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0x900;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if ((*(uint *)(param_2 + 4) & 0x20000) != 0) {
    *(undefined1 *)(param_1 + 0xc0) = 8;
  }
  lVar8 = *(longlong *)(param_1 + 0x280);
  uVar13 = *(uint *)(param_1 + 0x1cc);
  if ((*(char *)(param_2 + 0x180) == '\0') && ((uVar13 >> 0xc & 1) == 0)) {
    cVar18 = '\0';
  }
  else {
    cVar18 = '\x01';
  }
  bVar2 = false;
  uVar17 = 0;
  if (cVar18 == '\0') {
    uVar17 = *(undefined1 *)(lVar8 + 0x13c);
  }
  *(undefined1 *)(param_1 + 0xc0) = uVar17;
  uVar11 = *(uint *)(lVar8 + 0x138);
  if (((uVar11 & 8) == 0) && ((*(uint *)(param_2 + 4) & 0x1000000) == 0)) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  if ((uVar11 & 2) == 0) {
    if (((((*(byte *)(param_2 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_2 + 0x1be9) & 2) == 0))
        || (*(int *)(DAT_180d95e50 + 0xa10) == 0)) ||
       (uVar16 = 6, *(char *)(param_2 + 0x130) == '\0')) {
      uVar16 = 3;
    }
  }
  else {
    uVar16 = 7;
  }
  if ((*(int *)(*(longlong *)(lVar8 + 0x1e8) + 0x1c4) - 6U < 5) &&
     (*(char *)(lVar8 + 0x3c8) == '\0')) {
    *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) | 0x408000;
  }
  *(bool *)(param_1 + 0x90) = ((byte)uVar11 & 10) == 10;
  *(undefined1 *)(param_1 + 0x91) = uVar17;
  *(undefined1 *)(param_1 + 0x92) = uVar16;
  *(byte *)(param_1 + 0x95) = ~(byte)(uVar11 >> 2) & 2;
  *(undefined1 *)(param_1 + 0x94) = 7;
  *(undefined1 *)(param_1 + 0x97) = *(undefined1 *)(*(longlong *)(lVar8 + 0x1e8) + 0x1c4);
  iVar1 = *(int *)(*(longlong *)(lVar8 + 0x1e8) + 0x1c4);
  uVar17 = (undefined1)iVar1;
  if (iVar1 == 0xb) {
    uVar17 = 5;
  }
  *(undefined1 *)(param_1 + 0x98) = uVar17;
  if (((*(uint *)(param_2 + 0x188) < 0x80000000) || (*(char *)(param_2 + 0x20) != '\0')) ||
     ((*(char *)(param_2 + 0x21) != '\0' ||
      (((*(char *)(param_2 + 0x23) != '\0' || (*(char *)(param_2 + 0x24) != '\0')) ||
       (*(char *)(lVar8 + 0x1e1) != '\0')))))) {
    uVar17 = 1;
  }
  else {
    uVar17 = 0;
  }
  *(undefined1 *)(param_1 + 0x93) = uVar17;
  uVar11 = *(uint *)(param_1 + 0x2e8);
  if ((uVar11 & 0x88000) != 0) {
    *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) | 0x80;
  }
  if ((uVar11 & 0x288000) != 0) {
    *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) | 0x10;
  }
  if (((uVar11 & 2) != 0) &&
     ((*(ulonglong *)(lVar8 + 0x3b8) == 0 ||
      ((*(ulonglong *)(lVar8 + 0x140) & *(ulonglong *)(lVar8 + 0x3b8)) == 0)))) {
    *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) | 0x20;
  }
  if (((uVar13 >> 0x1e & 1) != 0) || ((uVar11 >> 0x1e & 1) != 0)) {
    *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) | 0x40;
  }
  uVar17 = 1;
  if (*(char *)(param_2 + 0x180) == '\0') {
    uVar17 = *(undefined1 *)(param_1 + 0x1d4);
  }
  uVar16 = 3;
  if (*(int *)(*(longlong *)(lVar8 + 0x1e8) + 0x1c4) == 0xb) {
    uVar17 = 0;
  }
  else {
    uVar16 = *(undefined1 *)(param_2 + 0xe718);
    if (((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) && (*(int *)(lVar8 + 0x138) < 0)) {
      uVar16 = 2;
    }
  }
  if ((1 < *(int *)(param_2 + 0x188)) && ((*(uint *)(lVar8 + 0x390) >> 0x19 & 1) != 0)) {
    uVar17 = 2;
  }
  if ((*(char *)(param_2 + 0x20) != '\0') || (*(char *)(param_2 + 0x21) != '\0')) {
    uVar17 = 0;
  }
  *(char *)(param_1 + 0x9a) = cVar18;
  *(undefined1 *)(param_1 + 0x9d) = uVar16;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x9b) = uVar17;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  cVar18 = *(char *)(lVar8 + 0x394);
  if (cVar18 == '\t') {
    cVar18 = FUN_180269780();
    *(char *)(lVar8 + 0x394) = cVar18;
    lVar8 = *(longlong *)(param_1 + 0x280);
  }
  *(char *)(param_1 + 0xc1) = cVar18;
  cVar18 = *(char *)(param_2 + 0x1c72);
  cVar5 = FUN_1802697e0(lVar8);
  if ((cVar5 == '\0') || (*(longlong *)(param_1 + 0x1b8) != 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  *(undefined1 *)(param_1 + 0xc2) = 0;
  if (((cVar18 != '\0') || (*(char *)(param_2 + 0x20) != '\0')) ||
     (*(char *)(param_2 + 0x21) != '\0')) {
    lVar8 = *(longlong *)(param_1 + 0x280);
    if (((*(ulonglong *)(lVar8 + 0x140) & *(ulonglong *)(*(longlong *)(lVar8 + 0x1e8) + 0x1580)) ==
         0) || (*(float *)(lVar8 + 0x260) <= 0.0)) {
      *(undefined1 *)(param_1 + 0xc2) = 1;
    }
    if (((cVar18 != '\0') && (bVar4)) &&
       ((*(char *)(param_2 + 0x20) == '\0' && (*(char *)(param_2 + 0x21) == '\0')))) {
      if ((*(ulonglong *)(lVar8 + 0x140) & *(ulonglong *)(*(longlong *)(lVar8 + 0x1e8) + 0x1580)) !=
          0) {
        bVar2 = 0.0 < *(float *)(lVar8 + 0x260);
      }
      *(char *)(param_1 + 0xc1) = bVar2 + '\n';
    }
  }
  uVar11 = *(uint *)(param_2 + 0x1c74);
  uVar6 = FUN_18028a590(param_2,param_1);
  uVar11 = uVar11 | uVar6;
  uVar6 = uVar11 | 8;
  if ((*(uint *)(param_1 + 0x2e8) & 0x20) == 0) {
    uVar6 = uVar11;
  }
  lVar8 = *(longlong *)(param_1 + 0x280);
  uVar11 = uVar6 & 0xff7fffff;
  if ((*(uint *)(param_1 + 0x2e8) & 0x8000) == 0) {
    uVar11 = uVar6;
  }
  if (lVar8 != 0) {
    uVar11 = uVar11 & *(uint *)(*(longlong *)(lVar8 + 0x1e8) + 0x1618);
  }
  uVar11 = *(uint *)(param_2 + 0x1c8) & uVar11;
  *(uint *)(param_1 + 0x31c) = uVar11;
  uVar12 = *(ulonglong *)(lVar8 + 0x140);
  if (*(int *)(param_2 + 0xea54) == 0) {
    uVar12 = uVar12 & ~*(ulonglong *)(lVar8 + 0x398);
  }
  *(ulonglong *)(param_1 + 0x208) = uVar12;
  if ((uVar13 >> 0x16 & 1) != 0) {
    if ((*(longlong *)(param_1 + 0x1b8) != 0) && ((uVar11 >> 8 & 1) != 0)) {
      lVar15 = *(longlong *)(lVar8 + 0x1e8);
      uVar12 = *(ulonglong *)(lVar15 + 0x1610);
      if (uVar12 == 0xffffffffffffffff) {
        FUN_18027dae0(lVar15);
        lVar8 = *(longlong *)(param_1 + 0x280);
        uVar12 = *(ulonglong *)(lVar15 + 0x1610);
      }
      if (uVar12 == 0) {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar8 + 0x18) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(lVar8 + 0x18);
        }
        FUN_1807223c0("Material %s does not support mapped cloth simulation. There will be rendering artifacts."
                      ,puVar10);
        lVar8 = *(longlong *)(param_1 + 0x280);
      }
      if (*(int *)(*(longlong *)(param_1 + 0x1b8) + 0x14) == 0) {
        uVar12 = ~uVar12 & *(ulonglong *)(param_1 + 0x208);
        *(ulonglong *)(param_1 + 0x208) = uVar12;
      }
      else {
        uVar12 = *(ulonglong *)(param_1 + 0x208) | uVar12;
        *(ulonglong *)(param_1 + 0x208) = uVar12;
      }
    }
    lVar8 = *(longlong *)(lVar8 + 0x1e8);
    uVar7 = *(ulonglong *)(lVar8 + 0x15c8);
    if (uVar7 == 0xffffffffffffffff) {
      FUN_18027dae0(lVar8);
      uVar7 = *(ulonglong *)(lVar8 + 0x15c8);
      uVar12 = *(ulonglong *)(param_1 + 0x208);
    }
    *(ulonglong *)(param_1 + 0x208) = uVar12 | uVar7;
  }
  iVar1 = *(int *)(param_2 + 8);
  if ((iVar1 != -1) && ((iVar1 == 4 || (iVar1 == 5)))) {
    lVar8 = *(longlong *)(param_1 + 0x280);
    uVar12 = *(ulonglong *)(*(longlong *)(lVar8 + 0x1e8) + 0x1680 + (longlong)iVar1 * 8);
    if ((uVar12 == 0) && (uVar12 = uVar14, iVar1 - 4U < 2)) {
      uVar12 = *(ulonglong *)(param_2 + 0x10);
    }
    lVar15 = *(longlong *)(lVar8 + 0x370);
    lVar9 = *(longlong *)(lVar8 + 0x378) - lVar15;
    lVar3 = lVar9 >> 0x3f;
    uVar7 = uVar14;
    uVar19 = uVar14;
    if (lVar9 / 0x58 + lVar3 != lVar3) {
      do {
        uVar7 = shader_parse_flag(uVar12,uVar7 * 0x58 + lVar15,0);
        lVar15 = *(longlong *)(lVar8 + 0x370);
        uVar19 = uVar19 | uVar7;
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
        uVar7 = (longlong)(int)uVar13;
      } while ((ulonglong)(longlong)(int)uVar13 <
               (ulonglong)((*(longlong *)(lVar8 + 0x378) - lVar15) / 0x58));
    }
    *(ulonglong *)(param_1 + 0x208) = uVar19;
  }
  if ((*(int *)(DAT_180d91da8 + 0xaf0) != 0) &&
     ((*(ulonglong *)(*(longlong *)(param_1 + 0x280) + 0x140) &
      *(ulonglong *)(*(longlong *)(param_1 + 0x280) + 0x398)) != 0)) {
    *(undefined1 *)(param_1 + 0x9f) = 6;
    return;
  }
  *(undefined1 *)(param_1 + 0x9f) = 4;
  return;
}



/* FUN_1803be260 @ 0x1803be260 */

undefined8 * FUN_1803be260(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  shader_material_id_to_string();
  shader_generate_vertex_input_struct();
  FUN_1803c3cd0();
  FUN_1803be2f0();
  return param_2;
}



/* shader_material_id_to_string @ 0x1803bf040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_material_id_to_string(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *_Src;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int *piVar18;
  undefined1 auStack_a8 [32];
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  ulonglong local_70;
  uint local_64;
  longlong local_60;
  undefined8 local_58;
  char local_50 [16];
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_64 = 1;
  if (*(int *)(param_3 + 0x408) == 0) {
    local_64 = (uint)(*(int *)(param_3 + 0x1a8) != 0);
  }
  iVar13 = *(int *)(param_2 + 0x10);
  iVar12 = iVar13 + 0x25;
  local_60 = param_3;
  FUN_180722b50(param_2,iVar12);
  uVar3 = s___WARNING___This_is_a_generated_f_180b01780._12_4_;
  uVar2 = s___WARNING___This_is_a_generated_f_180b01780._8_4_;
  uVar1 = s___WARNING___This_is_a_generated_f_180b01780._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s___WARNING___This_is_a_generated_f_180b01780._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s___WARNING___This_is_a_generated_f_180b01780._28_4_;
  uVar2 = s___WARNING___This_is_a_generated_f_180b01780._24_4_;
  uVar1 = s___WARNING___This_is_a_generated_f_180b01780._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s___WARNING___This_is_a_generated_f_180b01780._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s___WARNING___This_is_a_generated_f_180b01780._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s___WARNING___This_is_a_generated_f_180b01780._36_2_;
  *(int *)(param_2 + 0x10) = iVar12;
  iVar13 = iVar13 + 0x4b;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s___WARNING___Do_not_change_this_f_180b01758._12_4_;
  uVar2 = s___WARNING___Do_not_change_this_f_180b01758._8_4_;
  uVar1 = s___WARNING___Do_not_change_this_f_180b01758._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s___WARNING___Do_not_change_this_f_180b01758._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar4 = s___WARNING___Do_not_change_this_f_180b01758._24_8_;
  *(undefined8 *)(pcVar5 + 0x10) = s___WARNING___Do_not_change_this_f_180b01758._16_8_;
  *(undefined8 *)(pcVar5 + 0x18) = uVar4;
  *(undefined4 *)(pcVar5 + 0x20) = s___WARNING___Do_not_change_this_f_180b01758._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s___WARNING___Do_not_change_this_f_180b01758._36_2_;
  pcVar5[0x26] = s___WARNING___Do_not_change_this_f_180b01758[0x26];
  *(int *)(param_2 + 0x10) = iVar13;
  uVar9 = 0;
  piVar18 = (int *)(param_3 + 0x4c0);
  lVar17 = -1;
  lVar16 = -1;
  uVar10 = uVar9;
  do {
    if (*piVar18 != 0) {
      iVar13 = *(int *)(param_2 + 0x10) + 8;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__define_180b01748._0_8_;
      pcVar5[8] = s__define_180b01748[8];
      *(int *)(param_2 + 0x10) = iVar13;
      if (0 < *piVar18) {
        iVar13 = iVar13 + *piVar18;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(piVar18 + -2),(longlong)(*piVar18 + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      FUN_180722b50(param_2,iVar13 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar13 + 1;
      FUN_180722b50(param_2,iVar13 + 8);
      *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           s_texture_180af21a8;
      *(int *)(param_2 + 0x10) = iVar13 + 8;
      local_88 = rglVarString::vftable;
      local_70 = 0;
      local_80 = (undefined1 *)0x0;
      local_78 = 0;
      vsnprintf_format_buffer(local_50,&DAT_180adebe8,uVar10);
      lVar15 = lVar17;
      do {
        lVar11 = lVar15;
        lVar15 = lVar11 + 1;
      } while (local_50[lVar11 + 1] != '\0');
      iVar13 = (int)(lVar11 + 1);
      if (0 < iVar13) {
        uVar14 = local_78 + iVar13;
        FUN_180722b50(&local_88,uVar14);
        memcpy(local_80 + local_78,local_50,(longlong)((int)lVar11 + 2));
        local_78 = uVar14;
      }
      lVar15 = lVar17;
      _Src = &DAT_180a6d643;
      if (local_80 != (undefined1 *)0x0) {
        _Src = local_80;
      }
      do {
        lVar11 = lVar15;
        lVar15 = lVar11 + 1;
      } while (_Src[lVar15] != '\0');
      iVar13 = *(int *)(param_2 + 0x10);
      if (0 < (int)lVar15) {
        iVar13 = iVar13 + (int)lVar15;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),_Src,
               (longlong)((int)lVar11 + 2));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      FUN_180722b50(param_2,iVar13 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180ade7e8;
      *(int *)(param_2 + 0x10) = iVar13 + 1;
      local_88 = rglVarString::vftable;
      if (local_80 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_80 = (undefined1 *)0x0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
    }
    uVar14 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar14;
    piVar18 = piVar18 + 0x16;
  } while ((int)uVar14 < 0x10);
  iVar13 = *(int *)(param_2 + 0x10) + 1;
  FUN_180722b50(param_2,iVar13);
  lVar11 = local_60;
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar13;
  lVar6 = *(longlong *)(local_60 + 0x180) - *(longlong *)(local_60 + 0x178);
  lVar15 = lVar6 >> 0x3f;
  uVar10 = uVar9;
  if (lVar6 / 0x98 + lVar15 != lVar15) {
    do {
      iVar13 = iVar13 + 8;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__define_180b01748._0_8_;
      pcVar5[8] = s__define_180b01748[8];
      *(int *)(param_2 + 0x10) = iVar13;
      lVar15 = *(longlong *)(lVar11 + 0x178);
      iVar12 = *(int *)(lVar15 + 0x10 + uVar10);
      if (0 < iVar12) {
        iVar13 = iVar13 + iVar12;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar15 + 8 + uVar10),(longlong)(*(int *)(lVar15 + 0x10 + uVar10) + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      iVar13 = iVar13 + 1;
      FUN_180722b50(param_2,iVar13);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180ade7e8;
      *(int *)(param_2 + 0x10) = iVar13;
      uVar14 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar14;
      uVar10 = uVar10 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)((*(longlong *)(lVar11 + 0x180) - *(longlong *)(lVar11 + 0x178)) / 0x98));
  }
  uVar10 = 0;
  if ((char)local_64 != '\0') {
    iVar13 = iVar13 + 0x15;
    FUN_180722b50(param_2,iVar13);
    uVar3 = s__define_HAS_MODIFIER_180b01730._12_4_;
    uVar2 = s__define_HAS_MODIFIER_180b01730._8_4_;
    uVar1 = s__define_HAS_MODIFIER_180b01730._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__define_HAS_MODIFIER_180b01730._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_HAS_MODIFIER_180b01730._16_4_;
    *(undefined2 *)(pcVar5 + 0x14) = s__define_HAS_MODIFIER_180b01730._20_2_;
    *(int *)(param_2 + 0x10) = iVar13;
  }
  iVar13 = iVar13 + 0x22;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_Vertex_shader_output_typ_180b01810._12_4_;
  uVar2 = s__define_Vertex_shader_output_typ_180b01810._8_4_;
  uVar1 = s__define_Vertex_shader_output_typ_180b01810._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_Vertex_shader_output_typ_180b01810._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__define_Vertex_shader_output_typ_180b01810._28_4_;
  uVar2 = s__define_Vertex_shader_output_typ_180b01810._24_4_;
  uVar1 = s__define_Vertex_shader_output_typ_180b01810._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Vertex_shader_output_typ_180b01810._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar5 + 0x20) = s__define_Vertex_shader_output_typ_180b01810._32_2_;
  pcVar5[0x22] = s__define_Vertex_shader_output_typ_180b01810[0x22];
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0x50)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0x50);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0x48),(longlong)(*(int *)(lVar11 + 0x50) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  FUN_1803c4590(puVar7,param_2,lVar11);
  iVar13 = *(int *)(param_2 + 0x10) + 0x17;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_my_material_id_180b017f8._12_4_;
  uVar2 = s__define_my_material_id_180b017f8._8_4_;
  uVar1 = s__define_my_material_id_180b017f8._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_my_material_id_180b017f8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__define_my_material_id_180b017f8._16_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  switch(*(undefined4 *)(lVar11 + 0xdc)) {
  case 1:
    pcVar5 = "MATERIAL_ID_STANDART";
    lVar17 = lVar16;
    break;
  case 2:
    pcVar5 = "MATERIAL_ID_METALLIC";
    lVar17 = lVar16;
    break;
  case 3:
    pcVar5 = "MATERIAL_ID_TERRAIN";
    lVar17 = lVar16;
    break;
  case 4:
    pcVar5 = "MATERIAL_ID_DEFERRED";
    lVar17 = lVar16;
    break;
  case 5:
    pcVar5 = "MATERIAL_ID_FACE";
    lVar17 = lVar16;
    break;
  case 6:
    pcVar5 = "MATERIAL_ID_FLORA";
    lVar17 = lVar16;
    break;
  case 7:
    pcVar5 = "MATERIAL_ID_FLORA_BILLBOARD";
    lVar17 = lVar16;
    break;
  case 8:
    pcVar5 = "MATERIAL_ID_GRASS";
    lVar17 = lVar16;
    break;
  case 9:
    pcVar5 = "MATERIAL_ID_FLORA_BILLBOARD_DYNAMIC_SHADOWED";
    lVar17 = lVar16;
    break;
  case 10:
    pcVar5 = "MATERIAL_ID_SKYBOX";
    break;
  case 0xb:
    pcVar5 = "MATERIAL_ID_TRANSLUCENT_FACE";
    break;
  case 0xc:
    pcVar5 = "MATERIAL_ID_NONE";
    break;
  default:
    FUN_1807223c0("Invalid rendering type at generated shader");
    iVar13 = *(int *)(param_2 + 0x10);
    goto LAB_1803bf64d;
  }
  do {
    lVar16 = lVar17;
    lVar17 = lVar16 + 1;
  } while (pcVar5[lVar17] != '\0');
  if (0 < (int)lVar17) {
    iVar13 = iVar13 + (int)lVar17;
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),pcVar5,
           (longlong)((int)lVar16 + 2));
    *(int *)(param_2 + 0x10) = iVar13;
  }
LAB_1803bf64d:
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  iVar13 = iVar13 + 0x29;
  FUN_180722b50(param_2,iVar13);
  uVar4 = s__define_Per_pixel_modifiable_var_180b017d0._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__define_Per_pixel_modifiable_var_180b017d0._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar3 = s__define_Per_pixel_modifiable_var_180b017d0._28_4_;
  uVar2 = s__define_Per_pixel_modifiable_var_180b017d0._24_4_;
  uVar1 = s__define_Per_pixel_modifiable_var_180b017d0._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Per_pixel_modifiable_var_180b017d0._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar5 + 0x20) = s__define_Per_pixel_modifiable_var_180b017d0._32_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0xf98)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0xf98);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0xf90),(longlong)(*(int *)(lVar11 + 0xf98) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  iVar13 = iVar13 + 0x28;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_Per_pixel_auxiliary_vari_180b017a8._12_4_;
  uVar2 = s__define_Per_pixel_auxiliary_vari_180b017a8._8_4_;
  uVar1 = s__define_Per_pixel_auxiliary_vari_180b017a8._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_Per_pixel_auxiliary_vari_180b017a8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__define_Per_pixel_auxiliary_vari_180b017a8._28_4_;
  uVar2 = s__define_Per_pixel_auxiliary_vari_180b017a8._24_4_;
  uVar1 = s__define_Per_pixel_auxiliary_vari_180b017a8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Per_pixel_auxiliary_vari_180b017a8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s__define_Per_pixel_auxiliary_vari_180b017a8._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s__define_Per_pixel_auxiliary_vari_180b017a8._36_2_;
  pcVar5[0x26] = s__define_Per_pixel_auxiliary_vari_180b017a8[0x26];
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0x1030)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0x1030);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0x1028),(longlong)(*(int *)(lVar11 + 0x1030) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  FUN_180722b50(param_2,iVar13 + 0x28);
  uVar3 = s__include_____shader_configuratio_180b018b0._12_4_;
  uVar2 = s__include_____shader_configuratio_180b018b0._8_4_;
  uVar1 = s__include_____shader_configuratio_180b018b0._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include_____shader_configuratio_180b018b0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__include_____shader_configuratio_180b018b0._28_4_;
  uVar2 = s__include_____shader_configuratio_180b018b0._24_4_;
  uVar1 = s__include_____shader_configuratio_180b018b0._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include_____shader_configuratio_180b018b0._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s__include_____shader_configuratio_180b018b0._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s__include_____shader_configuratio_180b018b0._36_2_;
  pcVar5[0x26] = s__include_____shader_configuratio_180b018b0[0x26];
  *(int *)(param_2 + 0x10) = iVar13 + 0x28;
  FUN_180722b50(param_2,iVar13 + 0x44);
  uVar3 = s__include__definitions_rsh__180b01890._12_4_;
  uVar2 = s__include__definitions_rsh__180b01890._8_4_;
  uVar1 = s__include__definitions_rsh__180b01890._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__definitions_rsh__180b01890._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__definitions_rsh__180b01890._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s__include__definitions_rsh__180b01890._24_4_;
  pcVar5[0x1c] = s__include__definitions_rsh__180b01890[0x1c];
  *(int *)(param_2 + 0x10) = iVar13 + 0x44;
  FUN_180722b50(param_2,iVar13 + 0x6f);
  uVar4 = s__include__modular_struct_definit_180b01860._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__include__modular_struct_definit_180b01860._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar3 = s__include__modular_struct_definit_180b01860._28_4_;
  uVar2 = s__include__modular_struct_definit_180b01860._24_4_;
  uVar1 = s__include__modular_struct_definit_180b01860._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include__modular_struct_definit_180b01860._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar5 + 0x20) = s__include__modular_struct_definit_180b01860._32_8_;
  *(undefined4 *)(pcVar5 + 0x28) = s__include__modular_struct_definit_180b01860._40_4_;
  *(int *)(param_2 + 0x10) = iVar13 + 0x6f;
  FUN_180722b50(param_2,iVar13 + 0x90);
  uVar3 = s__include__shared_functions_rsh__180b01838._12_4_;
  uVar2 = s__include__shared_functions_rsh__180b01838._8_4_;
  uVar1 = s__include__shared_functions_rsh__180b01838._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__shared_functions_rsh__180b01838._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__include__shared_functions_rsh__180b01838._28_4_;
  uVar2 = s__include__shared_functions_rsh__180b01838._24_4_;
  uVar1 = s__include__shared_functions_rsh__180b01838._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include__shared_functions_rsh__180b01838._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar5 + 0x20) = s__include__shared_functions_rsh__180b01838._32_2_;
  *(int *)(param_2 + 0x10) = iVar13 + 0x90;
  FUN_180722b50(param_2,iVar13 + 0xae);
  uVar3 = s__include__motion_vector_rsh__180b01918._12_4_;
  uVar2 = s__include__motion_vector_rsh__180b01918._8_4_;
  uVar1 = s__include__motion_vector_rsh__180b01918._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__motion_vector_rsh__180b01918._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__motion_vector_rsh__180b01918._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s__include__motion_vector_rsh__180b01918._24_4_;
  *(undefined2 *)(pcVar5 + 0x1c) = s__include__motion_vector_rsh__180b01918._28_2_;
  pcVar5[0x1e] = s__include__motion_vector_rsh__180b01918[0x1e];
  *(int *)(param_2 + 0x10) = iVar13 + 0xae;
  iVar13 = iVar13 + 0xd5;
  FUN_180722b50(param_2,iVar13);
  uVar4 = s__include__generated_definitions__180b018f0._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__include__generated_definitions__180b018f0._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar4 = s__include__generated_definitions__180b018f0._24_8_;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__generated_definitions__180b018f0._16_8_;
  *(undefined8 *)(pcVar5 + 0x18) = uVar4;
  *(undefined8 *)(pcVar5 + 0x20) = s__include__generated_definitions__180b018f0._32_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  lVar16 = *(longlong *)(lVar11 + 0x28) - *(longlong *)(lVar11 + 0x20);
  lVar17 = lVar16 >> 0x3f;
  uVar9 = uVar10;
  if (lVar16 / 0x98 + lVar17 != lVar17) {
    do {
      iVar13 = iVar13 + 10;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__include___180b018e0._0_8_;
      *(undefined2 *)(pcVar5 + 8) = s__include___180b018e0._8_2_;
      pcVar5[10] = s__include___180b018e0[10];
      *(int *)(param_2 + 0x10) = iVar13;
      lVar17 = *(longlong *)(lVar11 + 0x20);
      iVar12 = *(int *)(lVar17 + 0x10 + uVar9);
      if (0 < iVar12) {
        iVar13 = iVar13 + iVar12;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar17 + 8 + uVar9),(longlong)(*(int *)(lVar17 + 0x10 + uVar9) + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      iVar13 = iVar13 + 4;
      FUN_180722b50(param_2,iVar13);
      puVar8 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar8 = DAT_180b018d8;
      *(undefined1 *)(puVar8 + 1) = DAT_180b018dc;
      *(int *)(param_2 + 0x10) = iVar13;
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar14;
      uVar9 = uVar9 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)((*(longlong *)(lVar11 + 0x28) - *(longlong *)(lVar11 + 0x20)) / 0x98));
  }
  return;
}



/* shader_generate_vertex_input_struct @ 0x1803bfaa0 */

void shader_generate_vertex_input_struct(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined **local_30;
  longlong local_28;
  
  pcVar7 = "uint instanceID, uint vertexID";
  if (*(char *)(param_3 + 0xd8) != '\0') {
    pcVar7 = "RGL_VS_INPUT In";
  }
  FUN_180722ca0(&local_30,pcVar7,param_3,param_4,0xfffffffffffffffe);
  iVar10 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar10 + 0x12);
  uVar3 = s__if_VERTEX_SHADER_180b01970._12_4_;
  uVar2 = s__if_VERTEX_SHADER_180b01970._8_4_;
  uVar1 = s__if_VERTEX_SHADER_180b01970._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__if_VERTEX_SHADER_180b01970._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined2 *)(pcVar7 + 0x10) = s__if_VERTEX_SHADER_180b01970._16_2_;
  pcVar7[0x12] = s__if_VERTEX_SHADER_180b01970[0x12];
  *(int *)(param_2 + 0x10) = iVar10 + 0x12;
  FUN_180722b50(param_2,iVar10 + 0x45);
  uVar4 = s_Vertex_shader_output_type_main_v_180b01938._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Vertex_shader_output_type_main_v_180b01938._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar3 = s_Vertex_shader_output_type_main_v_180b01938._28_4_;
  uVar2 = s_Vertex_shader_output_type_main_v_180b01938._24_4_;
  uVar1 = s_Vertex_shader_output_type_main_v_180b01938._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_Vertex_shader_output_type_main_v_180b01938._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  uVar3 = s_Vertex_shader_output_type_main_v_180b01938._44_4_;
  uVar2 = s_Vertex_shader_output_type_main_v_180b01938._40_4_;
  uVar1 = s_Vertex_shader_output_type_main_v_180b01938._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_Vertex_shader_output_type_main_v_180b01938._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar1;
  *(undefined4 *)(pcVar7 + 0x28) = uVar2;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x30) = s_Vertex_shader_output_type_main_v_180b01938._48_4_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x45;
  FUN_180722b50(param_2,iVar10 + 0x47);
  puVar5 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar5 = DAT_180b0147c;
  *(undefined1 *)(puVar5 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar10 + 0x47;
  FUN_180722b50(param_2,iVar10 + 0x7b);
  uVar4 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar3 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._28_4_;
  uVar2 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._24_4_;
  uVar1 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  uVar3 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._44_4_;
  uVar2 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._40_4_;
  uVar1 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar1;
  *(undefined4 *)(pcVar7 + 0x28) = uVar2;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x30) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._48_4_;
  pcVar7[0x34] = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58[0x34];
  *(int *)(param_2 + 0x10) = iVar10 + 0x7b;
  FUN_180722b50(param_2,iVar10 + 0xd1);
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Per_vertex_modifiable_variables_p_180b01a00._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Per_vertex_modifiable_variables_p_180b01a00._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar4;
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Per_vertex_modifiable_variables_p_180b01a00._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar4;
  uVar3 = s_Per_vertex_modifiable_variables_p_180b01a00._60_4_;
  uVar2 = s_Per_vertex_modifiable_variables_p_180b01a00._56_4_;
  uVar1 = s_Per_vertex_modifiable_variables_p_180b01a00._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_Per_vertex_modifiable_variables_p_180b01a00._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar1;
  *(undefined4 *)(pcVar7 + 0x38) = uVar2;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar3;
  uVar3 = s_Per_vertex_modifiable_variables_p_180b01a00._76_4_;
  uVar2 = s_Per_vertex_modifiable_variables_p_180b01a00._72_4_;
  uVar1 = s_Per_vertex_modifiable_variables_p_180b01a00._68_4_;
  *(undefined4 *)(pcVar7 + 0x40) = s_Per_vertex_modifiable_variables_p_180b01a00._64_4_;
  *(undefined4 *)(pcVar7 + 0x44) = uVar1;
  *(undefined4 *)(pcVar7 + 0x48) = uVar2;
  *(undefined4 *)(pcVar7 + 0x4c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x50) = s_Per_vertex_modifiable_variables_p_180b01a00._80_4_;
  *(undefined2 *)(pcVar7 + 0x54) = s_Per_vertex_modifiable_variables_p_180b01a00._84_2_;
  pcVar7[0x56] = s_Per_vertex_modifiable_variables_p_180b01a00[0x56];
  *(int *)(param_2 + 0x10) = iVar10 + 0xd1;
  if (*(int *)(param_3 + 0x1a8) != 0) {
    iVar10 = iVar10 + 0xd2;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1a8)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1a8);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1a0),(longlong)(*(int *)(param_3 + 0x1a8) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 6);
    puVar6 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180b015b8;
    *(undefined2 *)(puVar6 + 1) = DAT_180b015bc;
    *(undefined1 *)((longlong)puVar6 + 6) = DAT_180b015be;
    *(int *)(param_2 + 0x10) = iVar10 + 6;
  }
  piVar9 = (int *)(param_3 + 0x240);
  lVar8 = 3;
  do {
    iVar10 = *(int *)(param_2 + 0x10);
    if (*piVar9 != 0) {
      iVar10 = iVar10 + 1;
      FUN_180722b50(param_2,iVar10);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar10;
      if (0 < *piVar9) {
        iVar10 = iVar10 + *piVar9;
        FUN_180722b50(param_2,iVar10);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(piVar9 + -2),(longlong)(*piVar9 + 1));
        *(int *)(param_2 + 0x10) = iVar10;
      }
      iVar10 = iVar10 + 0x1c;
      FUN_180722b50(param_2,iVar10);
      uVar3 = s__In___pv_modifiable__Out____180b019d8._12_4_;
      uVar2 = s__In___pv_modifiable__Out____180b019d8._8_4_;
      uVar1 = s__In___pv_modifiable__Out____180b019d8._4_4_;
      pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined4 *)pcVar7 = s__In___pv_modifiable__Out____180b019d8._0_4_;
      *(undefined4 *)(pcVar7 + 4) = uVar1;
      *(undefined4 *)(pcVar7 + 8) = uVar2;
      *(undefined4 *)(pcVar7 + 0xc) = uVar3;
      *(undefined8 *)(pcVar7 + 0x10) = s__In___pv_modifiable__Out____180b019d8._16_8_;
      *(undefined4 *)(pcVar7 + 0x18) = s__In___pv_modifiable__Out____180b019d8._24_4_;
      pcVar7[0x1c] = s__In___pv_modifiable__Out____180b019d8[0x1c];
      *(int *)(param_2 + 0x10) = iVar10;
    }
    piVar9 = piVar9 + 0x26;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (*(int *)(param_3 + 0x408) != 0) {
    iVar10 = *(int *)(param_2 + 0x10) + 1;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x408)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x408);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x400),(longlong)(*(int *)(param_3 + 0x408) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    iVar10 = iVar10 + 0x1b;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__In___pv_modifiable__Out___180b019b8._12_4_;
    uVar2 = s__In___pv_modifiable__Out___180b019b8._8_4_;
    uVar1 = s__In___pv_modifiable__Out___180b019b8._4_4_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar7 = s__In___pv_modifiable__Out___180b019b8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar1;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined8 *)(pcVar7 + 0x10) = s__In___pv_modifiable__Out___180b019b8._16_8_;
    *(undefined4 *)(pcVar7 + 0x18) = s__In___pv_modifiable__Out___180b019b8._24_4_;
    *(int *)(param_2 + 0x10) = iVar10;
  }
  FUN_180722b50(param_2,iVar10 + 0x21);
  uVar3 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._12_4_;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._8_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._28_4_;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._24_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._32_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x21;
  FUN_180722b50(param_2,iVar10 + 0x43);
  uVar3 = s_vs_output_vertex_color_Out__In___180b01aa8._12_4_;
  uVar2 = s_vs_output_vertex_color_Out__In___180b01aa8._8_4_;
  uVar1 = s_vs_output_vertex_color_Out__In___180b01aa8._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s_vs_output_vertex_color_Out__In___180b01aa8._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s_vs_output_vertex_color_Out__In___180b01aa8._28_4_;
  uVar2 = s_vs_output_vertex_color_Out__In___180b01aa8._24_4_;
  uVar1 = s_vs_output_vertex_color_Out__In___180b01aa8._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_vs_output_vertex_color_Out__In___180b01aa8._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s_vs_output_vertex_color_Out__In___180b01aa8._32_2_;
  pcVar7[0x22] = s_vs_output_vertex_color_Out__In___180b01aa8[0x22];
  *(int *)(param_2 + 0x10) = iVar10 + 0x43;
  FUN_180722b50(param_2,iVar10 + 0x4a);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar10 + 0x4a;
  FUN_180722b50(param_2,iVar10 + 0x57);
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_return_Out__180b01a98._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_return_Out__180b01a98._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s_return_Out__180b01a98._12_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x57;
  FUN_180722b50(param_2,iVar10 + 0x5a);
  *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180b01a90
  ;
  *(int *)(param_2 + 0x10) = iVar10 + 0x5a;
  FUN_180722b50(param_2,iVar10 + 0x61);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar10 + 0x61;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* shader_resolve_base_path_a @ 0x1803bffa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c0262) */

void shader_resolve_base_path_a(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803be260(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c00c0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c00c0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  if (0 < *(int *)(param_2 + 0x10)) {
    uVar7 = local_b8 + *(int *)(param_2 + 0x10);
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c0154;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c0154:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c01d4;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c01d4:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_resolve_base_path_b @ 0x1803c02f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c05dd) */

void shader_resolve_base_path_b(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0660(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c0410;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c0410:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 8;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__gbuffer_180af85f8._0_8_;
  pcVar5[8] = s__gbuffer_180af85f8[8];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c04cf;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c04cf:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c054f;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c054f:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1803c0660 @ 0x1803c0660 */

undefined8 *
FUN_1803c0660(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x15,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_GBUFFER_PASS_180b01ae8._12_4_;
  uVar2 = s__define_GBUFFER_PASS_180b01ae8._8_4_;
  uVar5 = s__define_GBUFFER_PASS_180b01ae8._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_GBUFFER_PASS_180b01ae8._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_GBUFFER_PASS_180b01ae8._16_4_;
  *(undefined2 *)(pcVar4 + 0x14) = s__define_GBUFFER_PASS_180b01ae8._20_2_;
  *(int *)(param_2 + 2) = iVar1 + 0x15;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c08e0(uVar5,param_2,param_3);
  return param_2;
}



/* FUN_1803c0730 @ 0x1803c0730 */

undefined8 *
FUN_1803c0730(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x17,param_3,param_4,1,0xfffffffffffffffe);
  uVar4 = s__define_SHADOWMAP_PASS_180b01ad0._12_4_;
  uVar3 = s__define_SHADOWMAP_PASS_180b01ad0._8_4_;
  uVar2 = s__define_SHADOWMAP_PASS_180b01ad0._4_4_;
  uVar6 = s__define_SHADOWMAP_PASS_180b01ad0._0_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar5 = s__define_SHADOWMAP_PASS_180b01ad0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar2;
  *(undefined4 *)(pcVar5 + 8) = uVar3;
  *(undefined4 *)(pcVar5 + 0xc) = uVar4;
  *(undefined8 *)(pcVar5 + 0x10) = s__define_SHADOWMAP_PASS_180b01ad0._16_8_;
  *(int *)(param_2 + 2) = iVar1 + 0x17;
  uVar6 = shader_material_id_to_string(uVar6,param_2,param_3);
  uVar6 = shader_generate_vertex_input_struct(uVar6,param_2,param_3);
  uVar6 = FUN_1803c3cd0(uVar6,param_2,param_3);
  FUN_1803c1250(uVar6,param_2,param_3);
  return param_2;
}



/* FUN_1803c0800 @ 0x1803c0800 */

undefined8 *
FUN_1803c0800(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x22,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._12_4_;
  uVar2 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._8_4_;
  uVar5 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  uVar3 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._28_4_;
  uVar2 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._24_4_;
  uVar5 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._20_4_;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._16_4_;
  *(undefined4 *)(pcVar4 + 0x14) = uVar5;
  *(undefined4 *)(pcVar4 + 0x18) = uVar2;
  *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar4 + 0x20) = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._32_2_;
  pcVar4[0x22] = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88[0x22];
  *(int *)(param_2 + 2) = iVar1 + 0x22;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c1f40(uVar5,param_2,param_3);
  return param_2;
}



/* shader_resolve_base_path_c @ 0x1803c1850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c1b48) */

void shader_resolve_base_path_c(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0730(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c1970;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1970:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 10;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__shadowmap_180af8608._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__shadowmap_180af8608._8_2_;
  pcVar5[10] = s__shadowmap_180af8608[10];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c1a3a;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c1a3a:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c1aba;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1aba:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_resolve_base_path_d @ 0x1803c1bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c1ebc) */

void shader_resolve_base_path_d(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0800(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c1cf0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1cf0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 0xb;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__pointlight_180af85d0._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s__pointlight_180af85d0._8_4_;
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c1dae;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c1dae:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c1e2e;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1e2e:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_resolve_base_path_e @ 0x1803c2530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c3263) */

void shader_resolve_base_path_e(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auStack_148 [32];
  undefined1 local_128;
  undefined **local_118;
  undefined1 *local_110;
  uint local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined **local_f0;
  undefined1 *local_e8;
  uint local_e0;
  ulonglong local_d8;
  int local_d0;
  undefined8 local_c8;
  FILE *local_c0;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  uint local_98;
  char local_90 [16];
  char local_80 [16];
  char local_70 [16];
  char local_60 [16];
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_b0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  uVar21 = 0;
  local_f8 = 0;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (undefined1 *)0x0;
  local_108 = 0;
  FUN_180722b50(&local_118,3);
  *(undefined4 *)(local_110 + local_108) = DAT_180b01fb4;
  local_108 = 3;
  FUN_180722b50(&local_118,0x57);
  uVar2 = s____This_file_is_auto_generated__G_180b02040._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s____This_file_is_auto_generated__G_180b02040._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s____This_file_is_auto_generated__G_180b02040._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s____This_file_is_auto_generated__G_180b02040._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s____This_file_is_auto_generated__G_180b02040._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s____This_file_is_auto_generated__G_180b02040._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar5 = s____This_file_is_auto_generated__G_180b02040._60_4_;
  uVar4 = s____This_file_is_auto_generated__G_180b02040._56_4_;
  uVar3 = s____This_file_is_auto_generated__G_180b02040._52_4_;
  *(undefined4 *)(pcVar6 + 0x30) = s____This_file_is_auto_generated__G_180b02040._48_4_;
  *(undefined4 *)(pcVar6 + 0x34) = uVar3;
  *(undefined4 *)(pcVar6 + 0x38) = uVar4;
  *(undefined4 *)(pcVar6 + 0x3c) = uVar5;
  uVar5 = s____This_file_is_auto_generated__G_180b02040._76_4_;
  uVar4 = s____This_file_is_auto_generated__G_180b02040._72_4_;
  uVar3 = s____This_file_is_auto_generated__G_180b02040._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s____This_file_is_auto_generated__G_180b02040._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x50) = s____This_file_is_auto_generated__G_180b02040._80_4_;
  pcVar6[0x54] = s____This_file_is_auto_generated__G_180b02040[0x54];
  local_108 = 0x57;
  FUN_180722b50(&local_118,0x5b);
  *(undefined4 *)(local_110 + local_108) = DAT_180b02034;
  *(undefined1 *)((longlong)(local_110 + local_108) + 4) = DAT_180b02038;
  local_108 = 0x5b;
  FUN_180722b50(&local_118,0xbc);
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._56_8_;
  *(undefined8 *)(pcVar6 + 0x30) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._48_8_;
  *(undefined8 *)(pcVar6 + 0x38) = uVar2;
  uVar5 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._76_4_;
  uVar4 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._72_4_;
  uVar3 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._88_8_;
  *(undefined8 *)(pcVar6 + 0x50) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._80_8_;
  *(undefined8 *)(pcVar6 + 0x58) = uVar2;
  *(undefined2 *)(pcVar6 + 0x60) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._96_2_;
  local_108 = 0xbc;
  ppuVar20 = &PTR_s_regular_180a75200;
  lVar16 = -1;
  uVar18 = uVar21;
  do {
    uVar14 = local_108 + 0xb;
    FUN_180722b50(&local_118,uVar14);
    *(undefined8 *)(local_110 + local_108) = s__define_il__180b01fb8._0_8_;
    *(undefined4 *)(local_110 + local_108 + 8) = s__define_il__180b01fb8._8_4_;
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar14;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar14 = uVar14 + (int)lVar10;
        FUN_180722b50(&local_118,uVar14);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar14;
      }
    }
    uVar14 = local_108 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade4a4;
    local_108 = uVar14;
    vsnprintf_format_buffer(local_80,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_80[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar14 = uVar14 + iVar9;
      FUN_180722b50(&local_118,uVar14);
      memcpy(local_110 + local_108,local_80,(longlong)((int)lVar11 + 2));
      local_108 = uVar14;
    }
    uVar15 = uVar14 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
    local_108 = uVar15;
  } while ((int)uVar22 < 0x10);
  uVar14 = uVar14 + 2;
  FUN_180722b50(&local_118,uVar14);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  ppuVar20 = &PTR_s_point_180a74df0;
  uVar18 = uVar21;
  do {
    uVar15 = uVar14 + 10;
    local_108 = uVar14;
    FUN_180722b50(&local_118,uVar15);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_s__180b020e0._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_s__180b020e0._8_2_;
    pcVar6[10] = s__define_s__180b020e0[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar15;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar15 = uVar15 + (int)lVar10;
        FUN_180722b50(&local_118,uVar15);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar15;
      }
    }
    uVar15 = local_108 + 2;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180b020dc;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b020de;
    local_108 = uVar15;
    vsnprintf_format_buffer(local_70,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_70[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar15 = uVar15 + iVar9;
      FUN_180722b50(&local_118,uVar15);
      memcpy(local_110 + local_108,local_70,(longlong)((int)lVar11 + 2));
      local_108 = uVar15;
    }
    uVar14 = uVar15 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar22 < 9);
  local_108 = uVar14;
  FUN_180722b50(&local_118,uVar15 + 2);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar14 = uVar15 + 0x32;
  local_108 = uVar15 + 2;
  FUN_180722b50(&local_118,uVar14);
  uVar2 = s__if_defined_USE_DIRECTX11_____de_180b020a8._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__if_defined_USE_DIRECTX11_____de_180b020a8._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__if_defined_USE_DIRECTX11_____de_180b020a8._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__if_defined_USE_DIRECTX11_____de_180b020a8._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar5 = s__if_defined_USE_DIRECTX11_____de_180b020a8._44_4_;
  uVar4 = s__if_defined_USE_DIRECTX11_____de_180b020a8._40_4_;
  uVar3 = s__if_defined_USE_DIRECTX11_____de_180b020a8._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s__if_defined_USE_DIRECTX11_____de_180b020a8._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  pcVar6[0x30] = s__if_defined_USE_DIRECTX11_____de_180b020a8[0x30];
  ppuVar20 = &PTR_s_custom_0_180a74ea0;
  uVar18 = uVar21;
  do {
    uVar15 = uVar14 + 10;
    local_108 = uVar14;
    FUN_180722b50(&local_118,uVar15);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_t__180b02098._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_t__180b02098._8_2_;
    pcVar6[10] = s__define_t__180b02098[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar15;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar15 = uVar15 + (int)lVar10;
        FUN_180722b50(&local_118,uVar15);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar15;
      }
    }
    uVar15 = local_108 + 2;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180b0210c;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b0210e;
    local_108 = uVar15;
    vsnprintf_format_buffer(local_60,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_60[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar15 = uVar15 + iVar9;
      FUN_180722b50(&local_118,uVar15);
      memcpy(local_110 + local_108,local_60,(longlong)((int)lVar11 + 2));
      local_108 = uVar15;
    }
    uVar14 = uVar15 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar22 < 0x5d);
  uVar15 = uVar15 + 2;
  local_108 = uVar14;
  FUN_180722b50(&local_118,uVar15);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar14 = 0;
  ppuVar20 = &PTR_s_output_0_180a74e50;
  uVar18 = uVar21;
  do {
    uVar22 = uVar15 + 10;
    local_108 = uVar15;
    FUN_180722b50(&local_118,uVar22);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_u__180b02100._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_u__180b02100._8_2_;
    pcVar6[10] = s__define_u__180b02100[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar22;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar22 = uVar22 + (int)lVar10;
        FUN_180722b50(&local_118,uVar22);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar22;
      }
    }
    uVar22 = local_108 + 2;
    FUN_180722b50(&local_118,uVar22);
    *(undefined2 *)(local_110 + local_108) = DAT_180b020fc;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b020fe;
    local_108 = uVar22;
    vsnprintf_format_buffer(local_50,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_50[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar22 = uVar22 + iVar9;
      FUN_180722b50(&local_118,uVar22);
      memcpy(local_110 + local_108,local_50,(longlong)((int)lVar11 + 2));
      local_108 = uVar22;
    }
    uVar15 = uVar22 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar23 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar23;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar23 < 9);
  local_108 = uVar15;
  FUN_180722b50(&local_118,uVar22 + 2);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar15 = uVar22 + 10;
  local_108 = uVar22 + 2;
  FUN_180722b50(&local_118,uVar15);
  *(undefined8 *)(local_110 + local_108) = DAT_180b020f0;
  *(undefined1 *)((longlong)(local_110 + local_108) + 8) = DAT_180b020f8;
  ppuVar20 = &PTR_s_per_framef_180a75190;
  uVar18 = uVar21;
  do {
    uVar22 = uVar15 + 10;
    local_108 = uVar15;
    FUN_180722b50(&local_118,uVar22);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_b__180b021d8._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_b__180b021d8._8_2_;
    pcVar6[10] = s__define_b__180b021d8[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar22;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar22 = uVar22 + (int)lVar10;
        FUN_180722b50(&local_118,uVar22);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar22;
      }
    }
    uVar22 = local_108 + 2;
    FUN_180722b50(&local_118,uVar22);
    *(undefined2 *)(local_110 + local_108) = DAT_180afbdf0;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180afbdf2;
    local_108 = uVar22;
    vsnprintf_format_buffer(local_40,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_40[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar22 = uVar22 + iVar9;
      FUN_180722b50(&local_118,uVar22);
      memcpy(local_110 + local_108,local_40,(longlong)((int)lVar11 + 2));
      local_108 = uVar22;
    }
    uVar15 = uVar22 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar23 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar23;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar23 < 0xe);
  iVar9 = uVar22 + 0x34;
  local_108 = uVar15;
  local_d0 = iVar9;
  FUN_180722b50(&local_118,iVar9);
  puVar13 = local_110;
  uVar2 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._28_4_;
  uVar4 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._24_4_;
  uVar3 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  uVar5 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._44_4_;
  uVar4 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._40_4_;
  uVar3 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x30) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._48_4_;
  local_a8 = rglConstString<16>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 6;
  local_108 = iVar9;
  strcpy_s(local_90,0x10,"$BASE/");
  local_f8 = 1;
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = (undefined1 *)0x0;
  local_e0 = 0;
  if (local_98 != 0) {
    iVar9 = local_98 + 1;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    local_e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *local_e8 = 0;
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    uVar14 = 0;
    if (uVar18 != 0) {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
      uVar14 = puVar17[7];
      uVar19 = (ulonglong)uVar14;
      if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
        if (0x3ffffff < uVar19) {
          uVar14 = *puVar17 << 0x10;
        }
      }
      else {
        uVar7 = uVar19;
        if (0x3ffffff < uVar19) {
          uVar7 = (ulonglong)*puVar17 << 0x10;
        }
        if (0x3ffffff < uVar19) {
          uVar14 = *puVar17 << 0x10;
        }
        uVar14 = uVar14 - (int)(((longlong)local_e8 -
                                (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) * 0x10000
                                + uVar18)) % uVar7);
      }
    }
    local_d8 = CONCAT44(local_d8._4_4_,uVar14);
  }
  puVar12 = local_e8;
  if ((int)local_98 < 1) {
    if ((local_a0 != (char *)0x0) && (local_e0 = 0, uVar21 = 0, local_e8 != (undefined1 *)0x0)) {
      *local_e8 = 0;
    }
  }
  else {
    pcVar6 = "";
    if (local_a0 != (char *)0x0) {
      pcVar6 = local_a0;
    }
    memcpy(local_e8,pcVar6,(longlong)(int)(local_98 + 1));
    local_e0 = local_98;
    uVar21 = (ulonglong)local_98;
  }
  local_f8 = 0;
  local_a8 = rglString_base::vftable;
  iVar9 = (int)uVar21 + 0x37;
  if (iVar9 == 0) goto LAB_1803c31b6;
  uVar15 = (int)uVar21 + 0x38;
  if (puVar12 == (undefined1 *)0x0) {
    if ((int)uVar15 < 0x10) {
      uVar15 = 0x10;
    }
    local_e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
    *local_e8 = 0;
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    if (uVar18 == 0) {
      uVar14 = 0;
    }
    else {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
LAB_1803c3132:
      if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
        uVar14 = puVar17[7];
        if (0x3ffffff < uVar14) {
          uVar14 = *puVar17 << 0x10;
        }
      }
      else {
        uVar14 = puVar17[7];
        if (uVar14 < 0x4000000) {
          uVar19 = (ulonglong)uVar14;
        }
        else {
          uVar19 = (ulonglong)*puVar17 << 0x10;
        }
        if (0x3ffffff < uVar14) {
          uVar14 = *puVar17 << 0x10;
        }
        uVar14 = uVar14 - (int)(((longlong)local_e8 -
                                (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) * 0x10000
                                + uVar18)) % uVar19);
      }
    }
  }
  else {
    if (uVar15 <= uVar14) goto LAB_1803c31b6;
    local_128 = 0x13;
    local_e8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar15,0x10);
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    if (uVar18 != 0) {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
      goto LAB_1803c3132;
    }
    uVar14 = 0;
  }
  local_d8 = CONCAT44(local_d8._4_4_,uVar14);
  puVar12 = local_e8;
LAB_1803c31b6:
  uVar2 = s_Shaders_Sources_definitions_shad_180b02168._8_8_;
  pcVar6 = puVar12 + uVar21;
  *(undefined8 *)pcVar6 = s_Shaders_Sources_definitions_shad_180b02168._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s_Shaders_Sources_definitions_shad_180b02168._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s_Shaders_Sources_definitions_shad_180b02168._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar5 = s_Shaders_Sources_definitions_shad_180b02168._44_4_;
  uVar4 = s_Shaders_Sources_definitions_shad_180b02168._40_4_;
  uVar3 = s_Shaders_Sources_definitions_shad_180b02168._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s_Shaders_Sources_definitions_shad_180b02168._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x30) = s_Shaders_Sources_definitions_shad_180b02168._48_8_;
  local_c8 = 0;
  local_c0 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar8 = puVar12;
  }
  local_e0 = iVar9;
  FUN_180729d70(&local_c8,puVar8,&DAT_180ade3ac);
  _File = local_c0;
  puVar8 = &DAT_180a6d643;
  if (puVar13 != (undefined1 *)0x0) {
    puVar8 = puVar13;
  }
  fwrite(puVar8,(longlong)local_d0,1,local_c0);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_c0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar12 = local_e8;
    puVar13 = local_110;
  }
  local_f0 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_e8 = (undefined1 *)0x0;
  local_d8 = local_d8 & 0xffffffff00000000;
  local_f0 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  if (puVar13 != (undefined1 *)0x0) {
    FUN_18074b280(puVar13);
  }
  return;
}



/* shader_resolve_base_path_f @ 0x1803c3300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c3c35) */

void shader_resolve_base_path_f(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined **ppuVar21;
  ulonglong uVar22;
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  ulonglong local_98;
  int local_90;
  undefined8 local_88;
  FILE *local_80;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  uint local_58;
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  uVar22 = 0;
  local_b8 = 0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined1 *)0x0;
  local_c8 = 0;
  FUN_180722b50(&local_d8,0x53);
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar5 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._60_4_;
  uVar4 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._56_4_;
  uVar3 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._52_4_;
  *(undefined4 *)(pcVar6 + 0x30) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._48_4_;
  *(undefined4 *)(pcVar6 + 0x34) = uVar3;
  *(undefined4 *)(pcVar6 + 0x38) = uVar4;
  *(undefined4 *)(pcVar6 + 0x3c) = uVar5;
  uVar5 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._76_4_;
  uVar4 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._72_4_;
  uVar3 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x50) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._80_4_;
  local_c8 = 0x53;
  FUN_180722b50(&local_d8,0x66);
  uVar5 = s__ifdef___cplusplus_180b02240._12_4_;
  uVar4 = s__ifdef___cplusplus_180b02240._8_4_;
  uVar3 = s__ifdef___cplusplus_180b02240._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s__ifdef___cplusplus_180b02240._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined4 *)(pcVar6 + 0x10) = s__ifdef___cplusplus_180b02240._16_4_;
  local_c8 = 0x66;
  FUN_180722b50(&local_d8,0x86);
  uVar5 = s_union_shader_resource_indices___180b02218._12_4_;
  uVar4 = s_union_shader_resource_indices___180b02218._8_4_;
  uVar3 = s_union_shader_resource_indices___180b02218._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s_union_shader_resource_indices___180b02218._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  uVar5 = s_union_shader_resource_indices___180b02218._28_4_;
  uVar4 = s_union_shader_resource_indices___180b02218._24_4_;
  uVar3 = s_union_shader_resource_indices___180b02218._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s_union_shader_resource_indices___180b02218._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  pcVar6[0x20] = s_union_shader_resource_indices___180b02218[0x20];
  local_c8 = 0x86;
  FUN_180722b50(&local_d8,0x8d);
  *(char (*) [8])(local_d0 + local_c8) = s__endif_180b013b0;
  local_c8 = 0x8d;
  FUN_180722b50(&local_d8,0xa9);
  uVar5 = s_struct_resource_indices___180b021f8._12_4_;
  uVar4 = s_struct_resource_indices___180b021f8._8_4_;
  uVar3 = s_struct_resource_indices___180b021f8._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s_struct_resource_indices___180b021f8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined8 *)(pcVar6 + 0x10) = s_struct_resource_indices___180b021f8._16_8_;
  *(undefined4 *)(pcVar6 + 0x18) = s_struct_resource_indices___180b021f8._24_4_;
  pcVar6[0x1c] = s_struct_resource_indices___180b021f8[0x1c];
  local_c8 = 0xa9;
  ppuVar21 = &PTR_s_custom_0_180a74ea0;
  lVar17 = -1;
  do {
    uVar16 = local_c8 + 9;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined8 *)(local_d0 + local_c8) = s_uint_t__180b021e8._0_8_;
    *(undefined2 *)(local_d0 + local_c8 + 8) = s_uint_t__180b021e8._8_2_;
    puVar1 = *ppuVar21;
    lVar12 = lVar17;
    local_c8 = uVar16;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar13 = lVar12;
        lVar12 = lVar13 + 1;
      } while (puVar1[lVar12] != '\0');
      if (0 < (int)lVar12) {
        uVar16 = uVar16 + (int)lVar12;
        FUN_180722b50(&local_d8,uVar16);
        memcpy(local_d0 + local_c8,puVar1,(longlong)((int)lVar13 + 2));
        local_c8 = uVar16;
      }
    }
    uVar9 = local_c8;
    uVar16 = local_c8 + 1;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar9 + 2;
    local_c8 = uVar16;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    ppuVar21 = ppuVar21 + 1;
    uVar19 = uVar22;
    local_c8 = uVar9;
  } while ((longlong)ppuVar21 < 0x180a75188);
  do {
    uVar16 = uVar9 + 0x11;
    local_c8 = uVar9;
    FUN_180722b50(&local_d8,uVar16);
    uVar5 = s_uint_t_terrain__180b022e8._12_4_;
    uVar4 = s_uint_t_terrain__180b022e8._8_4_;
    uVar3 = s_uint_t_terrain__180b022e8._4_4_;
    pcVar6 = local_d0 + local_c8;
    *(undefined4 *)pcVar6 = s_uint_t_terrain__180b022e8._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    *(undefined4 *)(pcVar6 + 8) = uVar4;
    *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    *(undefined2 *)(pcVar6 + 0x10) = s_uint_t_terrain__180b022e8._16_2_;
    local_c8 = uVar16;
    vsnprintf_format_buffer(local_40,&DAT_180adebe8,uVar19);
    lVar12 = lVar17;
    do {
      lVar13 = lVar12;
      lVar12 = lVar13 + 1;
    } while (local_40[lVar13 + 1] != '\0');
    iVar11 = (int)(lVar13 + 1);
    if (0 < iVar11) {
      uVar16 = uVar16 + iVar11;
      FUN_180722b50(&local_d8,uVar16);
      memcpy(local_d0 + local_c8,local_40,(longlong)((int)lVar13 + 2));
      local_c8 = uVar16;
    }
    FUN_180722b50(&local_d8,uVar16 + 1);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar16 + 2;
    local_c8 = uVar16 + 1;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    uVar16 = (int)uVar19 + 1;
    uVar19 = (ulonglong)uVar16;
  } while ((int)uVar16 < 0x23);
  ppuVar21 = &PTR_s_output_0_180a74e50;
  do {
    uVar16 = uVar9 + 9;
    local_c8 = uVar9;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined8 *)(local_d0 + local_c8) = DAT_180b022d8;
    *(undefined2 *)((longlong)(local_d0 + local_c8) + 8) = DAT_180b022e0;
    puVar1 = *ppuVar21;
    lVar12 = lVar17;
    local_c8 = uVar16;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar13 = lVar12;
        lVar12 = lVar13 + 1;
      } while (puVar1[lVar12] != '\0');
      if (0 < (int)lVar12) {
        uVar16 = uVar16 + (int)lVar12;
        FUN_180722b50(&local_d8,uVar16);
        memcpy(local_d0 + local_c8,puVar1,(longlong)((int)lVar13 + 2));
        local_c8 = uVar16;
      }
    }
    uVar16 = local_c8;
    uVar10 = local_c8 + 1;
    FUN_180722b50(&local_d8,uVar10);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar16 + 2;
    local_c8 = uVar10;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    ppuVar21 = ppuVar21 + 1;
  } while ((longlong)ppuVar21 < 0x180a74e98);
  local_c8 = uVar9;
  FUN_180722b50(&local_d8,uVar16 + 6);
  *(undefined4 *)(local_d0 + local_c8) = DAT_180b022cc;
  *(undefined1 *)((longlong)(local_d0 + local_c8) + 4) = DAT_180b022d0;
  local_c8 = uVar16 + 6;
  FUN_180722b50(&local_d8,uVar16 + 0x19);
  uVar5 = s__ifdef___cplusplus_180b02240._12_4_;
  uVar4 = s__ifdef___cplusplus_180b02240._8_4_;
  uVar3 = s__ifdef___cplusplus_180b02240._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s__ifdef___cplusplus_180b02240._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined4 *)(pcVar6 + 0x10) = s__ifdef___cplusplus_180b02240._16_4_;
  local_c8 = uVar16 + 0x19;
  FUN_180722b50(&local_d8,uVar16 + 0x84);
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s_uint_all_indices_rgl_rosr_user_i_180b02260._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s_uint_all_indices_rgl_rosr_user_i_180b02260._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s_uint_all_indices_rgl_rosr_user_i_180b02260._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._56_8_;
  *(undefined8 *)(pcVar6 + 0x30) = s_uint_all_indices_rgl_rosr_user_i_180b02260._48_8_;
  *(undefined8 *)(pcVar6 + 0x38) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._72_8_;
  *(undefined8 *)(pcVar6 + 0x40) = s_uint_all_indices_rgl_rosr_user_i_180b02260._64_8_;
  *(undefined8 *)(pcVar6 + 0x48) = uVar2;
  uVar5 = s_uint_all_indices_rgl_rosr_user_i_180b02260._92_4_;
  uVar4 = s_uint_all_indices_rgl_rosr_user_i_180b02260._88_4_;
  uVar3 = s_uint_all_indices_rgl_rosr_user_i_180b02260._84_4_;
  *(undefined4 *)(pcVar6 + 0x50) = s_uint_all_indices_rgl_rosr_user_i_180b02260._80_4_;
  *(undefined4 *)(pcVar6 + 0x54) = uVar3;
  *(undefined4 *)(pcVar6 + 0x58) = uVar4;
  *(undefined4 *)(pcVar6 + 0x5c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x60) = s_uint_all_indices_rgl_rosr_user_i_180b02260._96_8_;
  *(undefined4 *)(pcVar6 + 0x68) = s_uint_all_indices_rgl_rosr_user_i_180b02260._104_4_;
  local_c8 = uVar16 + 0x84;
  FUN_180722b50(&local_d8,uVar16 + 0x87);
  *(undefined4 *)(local_d0 + local_c8) = DAT_180b02378;
  local_c8 = uVar16 + 0x87;
  FUN_180722b50(&local_d8,uVar16 + 0x8e);
  *(char (*) [8])(local_d0 + local_c8) = s__endif_180b013b0;
  iVar11 = uVar16 + 0xba;
  local_c8 = uVar16 + 0x8e;
  local_90 = iVar11;
  FUN_180722b50(&local_d8,iVar11);
  puVar15 = local_d0;
  uVar2 = s__endif____SHADER_RESOURCE_INDICE_180b02348._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s__endif____SHADER_RESOURCE_INDICE_180b02348._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s__endif____SHADER_RESOURCE_INDICE_180b02348._28_4_;
  uVar4 = s__endif____SHADER_RESOURCE_INDICE_180b02348._24_4_;
  uVar3 = s__endif____SHADER_RESOURCE_INDICE_180b02348._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s__endif____SHADER_RESOURCE_INDICE_180b02348._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x20) = s__endif____SHADER_RESOURCE_INDICE_180b02348._32_8_;
  *(undefined4 *)(pcVar6 + 0x28) = s__endif____SHADER_RESOURCE_INDICE_180b02348._40_4_;
  pcVar6[0x2c] = s__endif____SHADER_RESOURCE_INDICE_180b02348[0x2c];
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 6;
  local_c8 = iVar11;
  strcpy_s(local_50,0x10,"$BASE/");
  local_b8 = 1;
  uVar16 = 0;
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  if (local_58 != 0) {
    iVar11 = local_58 + 1;
    if (iVar11 < 0x10) {
      iVar11 = 0x10;
    }
    local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
    *local_a8 = 0;
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    uVar16 = 0;
    if (uVar19 != 0) {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
      uVar16 = puVar18[7];
      uVar20 = (ulonglong)uVar16;
      if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
        if (0x3ffffff < uVar20) {
          uVar16 = *puVar18 << 0x10;
        }
      }
      else {
        uVar7 = uVar20;
        if (0x3ffffff < uVar20) {
          uVar7 = (ulonglong)*puVar18 << 0x10;
        }
        if (0x3ffffff < uVar20) {
          uVar16 = *puVar18 << 0x10;
        }
        uVar16 = uVar16 - (int)(((longlong)local_a8 -
                                (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) * 0x10000
                                + uVar19)) % uVar7);
      }
    }
    local_98 = CONCAT44(local_98._4_4_,uVar16);
  }
  puVar14 = local_a8;
  if ((int)local_58 < 1) {
    if (local_60 != (char *)0x0) {
      uVar22 = 0;
      local_a0 = 0;
      if (local_a8 != (undefined1 *)0x0) {
        *local_a8 = 0;
      }
    }
  }
  else {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    memcpy(local_a8,pcVar6,(longlong)(int)(local_58 + 1));
    uVar22 = (ulonglong)local_58;
    local_a0 = local_58;
  }
  local_b8 = 0;
  local_68 = rglString_base::vftable;
  iVar11 = (int)uVar22 + 0x28;
  if (iVar11 == 0) goto LAB_1803c3b8d;
  uVar9 = (int)uVar22 + 0x29;
  if (puVar14 == (undefined1 *)0x0) {
    if ((int)uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
    *local_a8 = 0;
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    if (uVar19 == 0) {
      uVar16 = 0;
    }
    else {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
LAB_1803c3b0a:
      if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
        uVar16 = puVar18[7];
        if (0x3ffffff < uVar16) {
          uVar16 = *puVar18 << 0x10;
        }
      }
      else {
        uVar16 = puVar18[7];
        if (uVar16 < 0x4000000) {
          uVar20 = (ulonglong)uVar16;
        }
        else {
          uVar20 = (ulonglong)*puVar18 << 0x10;
        }
        if (0x3ffffff < uVar16) {
          uVar16 = *puVar18 << 0x10;
        }
        uVar16 = uVar16 - (int)(((longlong)local_a8 -
                                (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) * 0x10000
                                + uVar19)) % uVar20);
      }
    }
  }
  else {
    if (uVar9 <= uVar16) goto LAB_1803c3b8d;
    local_e8 = 0x13;
    local_a8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar14,uVar9,0x10);
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    if (uVar19 != 0) {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
      goto LAB_1803c3b0a;
    }
    uVar16 = 0;
  }
  local_98 = CONCAT44(local_98._4_4_,uVar16);
  puVar14 = local_a8;
LAB_1803c3b8d:
  uVar2 = s_Shaders_shader_resource_indices__180b02318._8_8_;
  pcVar6 = puVar14 + uVar22;
  *(undefined8 *)pcVar6 = s_Shaders_shader_resource_indices__180b02318._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s_Shaders_shader_resource_indices__180b02318._28_4_;
  uVar4 = s_Shaders_shader_resource_indices__180b02318._24_4_;
  uVar3 = s_Shaders_shader_resource_indices__180b02318._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s_Shaders_shader_resource_indices__180b02318._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x20) = s_Shaders_shader_resource_indices__180b02318._32_8_;
  pcVar6[0x28] = s_Shaders_shader_resource_indices__180b02318[0x28];
  local_88 = 0;
  local_80 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (puVar14 != (undefined1 *)0x0) {
    puVar8 = puVar14;
  }
  local_a0 = iVar11;
  FUN_180729d70(&local_88,puVar8,&DAT_180ade3ac);
  _File = local_80;
  puVar8 = &DAT_180a6d643;
  if (puVar15 != (undefined1 *)0x0) {
    puVar8 = puVar15;
  }
  fwrite(puVar8,(longlong)local_90,1,local_80);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_80 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar14 = local_a8;
    puVar15 = local_d0;
  }
  local_b0 = rglVarString::vftable;
  if (puVar14 != (undefined1 *)0x0) {
    FUN_18074b280(puVar14);
  }
  local_a8 = (undefined1 *)0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  return;
}



/* FUN_1803c4590 @ 0x1803c4590 */

void FUN_1803c4590(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 0x10);
  if (*(char *)(param_3 + 0x10f9) != '\0') {
    FUN_180722b50(param_2,iVar6 + 0x14);
    uVar3 = s__if_USE_TESSELATION_180b02300._12_4_;
    uVar2 = s__if_USE_TESSELATION_180b02300._8_4_;
    uVar1 = s__if_USE_TESSELATION_180b02300._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__if_USE_TESSELATION_180b02300._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    *(undefined4 *)(pcVar4 + 0x10) = s__if_USE_TESSELATION_180b02300._16_4_;
    pcVar4[0x14] = s__if_USE_TESSELATION_180b02300[0x14];
    *(int *)(param_2 + 0x10) = iVar6 + 0x14;
    iVar6 = iVar6 + 0x35;
    FUN_180722b50(param_2,iVar6);
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._12_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._8_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b026e0._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._28_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._24_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._20_4_;
    *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b026e0._16_4_;
    *(undefined4 *)(pcVar4 + 0x14) = uVar1;
    *(undefined4 *)(pcVar4 + 0x18) = uVar2;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar4 + 0x20) = s__define_Pixel_shader_input_type_180b026e0._32_2_;
    *(int *)(param_2 + 0x10) = iVar6;
    if (0 < *(int *)(param_3 + 0x1370)) {
      iVar6 = iVar6 + *(int *)(param_3 + 0x1370);
      FUN_180722b50(param_2,iVar6);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1368),(longlong)(*(int *)(param_3 + 0x1370) + 1));
      *(int *)(param_2 + 0x10) = iVar6;
    }
    FUN_180722b50(param_2,iVar6 + 7);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__else_180b026d8;
    *(int *)(param_2 + 0x10) = iVar6 + 7;
    iVar6 = iVar6 + 0x28;
    FUN_180722b50(param_2,iVar6);
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._12_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._8_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b026e0._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._28_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._24_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._20_4_;
    *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b026e0._16_4_;
    *(undefined4 *)(pcVar4 + 0x14) = uVar1;
    *(undefined4 *)(pcVar4 + 0x18) = uVar2;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar4 + 0x20) = s__define_Pixel_shader_input_type_180b026e0._32_2_;
    *(int *)(param_2 + 0x10) = iVar6;
    if (0 < *(int *)(param_3 + 0x50)) {
      iVar6 = iVar6 + *(int *)(param_3 + 0x50);
      FUN_180722b50(param_2,iVar6);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x48),(longlong)(*(int *)(param_3 + 0x50) + 1));
      *(int *)(param_2 + 0x10) = iVar6;
    }
    FUN_180722b50(param_2,iVar6 + 9);
    puVar5 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar5 = DAT_180b027e8;
    *(undefined2 *)(puVar5 + 1) = DAT_180b027f0;
    *(int *)(param_2 + 0x10) = iVar6 + 9;
    return;
  }
  iVar6 = iVar6 + 0x20;
  FUN_180722b50(param_2,iVar6);
  uVar3 = s__define_Pixel_shader_input_type_180b027c0._12_4_;
  uVar2 = s__define_Pixel_shader_input_type_180b027c0._8_4_;
  uVar1 = s__define_Pixel_shader_input_type_180b027c0._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b027c0._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar1;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  uVar3 = s__define_Pixel_shader_input_type_180b027c0._28_4_;
  uVar2 = s__define_Pixel_shader_input_type_180b027c0._24_4_;
  uVar1 = s__define_Pixel_shader_input_type_180b027c0._20_4_;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b027c0._16_4_;
  *(undefined4 *)(pcVar4 + 0x14) = uVar1;
  *(undefined4 *)(pcVar4 + 0x18) = uVar2;
  *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
  pcVar4[0x20] = s__define_Pixel_shader_input_type_180b027c0[0x20];
  *(int *)(param_2 + 0x10) = iVar6;
  if (0 < *(int *)(param_3 + 0x50)) {
    iVar6 = iVar6 + *(int *)(param_3 + 0x50);
    FUN_180722b50(param_2,iVar6);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(param_3 + 0x48),(longlong)(*(int *)(param_3 + 0x50) + 1));
    *(int *)(param_2 + 0x10) = iVar6;
  }
  FUN_180722b50(param_2,iVar6 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar6 + 1;
  return;
}



/* shader_resolve_base_path_g @ 0x1803c47b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c4a9b) */

void shader_resolve_base_path_g(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c4e90(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c48d0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c48d0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 0x10;
  FUN_180722b50(param_2,iVar8);
  uVar3 = s__constant_output_180af85e0._12_4_;
  uVar2 = s__constant_output_180af85e0._8_4_;
  uVar1 = s__constant_output_180af85e0._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__constant_output_180af85e0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s__constant_output_180af85e0[0x10];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c498d;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c498d:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c4a0d;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4a0d:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_resolve_base_path_h @ 0x1803c4b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c4e0e) */

void shader_resolve_base_path_h(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c4f70(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c4c40;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4c40:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 9;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__overdraw_180af8618._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__overdraw_180af8618._8_2_;
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c4d00;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c4d00:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c4d80;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4d80:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1803c4e90 @ 0x1803c4e90 */

undefined8 *
FUN_1803c4e90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x1d,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._12_4_;
  uVar2 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._8_4_;
  uVar5 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined8 *)(pcVar4 + 0x10) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._16_8_;
  *(undefined4 *)(pcVar4 + 0x18) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._24_4_;
  *(undefined2 *)(pcVar4 + 0x1c) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._28_2_;
  *(int *)(param_2 + 2) = iVar1 + 0x1d;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c5050(uVar5,param_2,param_3);
  return param_2;
}



/* FUN_1803c4f70 @ 0x1803c4f70 */

undefined8 *
FUN_1803c4f70(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x16,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_OVERDRAW_PASS_180b02788._12_4_;
  uVar2 = s__define_OVERDRAW_PASS_180b02788._8_4_;
  uVar5 = s__define_OVERDRAW_PASS_180b02788._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_OVERDRAW_PASS_180b02788._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_OVERDRAW_PASS_180b02788._16_4_;
  *(undefined2 *)(pcVar4 + 0x14) = s__define_OVERDRAW_PASS_180b02788._20_2_;
  pcVar4[0x16] = s__define_OVERDRAW_PASS_180b02788[0x16];
  *(int *)(param_2 + 2) = iVar1 + 0x16;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c5750(uVar5,param_2,param_3);
  return param_2;
}



/* FUN_180454060 @ 0x180454060 */

longlong FUN_180454060(longlong *param_1,uint param_2)

{
  ulonglong uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined1 local_res8 [8];
  undefined8 uVar13;
  undefined *puVar14;
  undefined1 uVar15;
  uint local_30 [2];
  ulonglong local_28;
  ulonglong local_18;
  undefined8 uStack_10;
  
  uVar13 = 0xfffffffffffffffe;
  puVar12 = (undefined8 *)(param_1[4] + 0x370);
  local_28 = *(ulonglong *)(*param_1 + 0x15b8);
  puVar3 = *(undefined8 **)(param_1[4] + 0x380);
  puVar10 = puVar12;
  local_30[0] = param_2;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if ((*(uint *)(puVar3 + 4) < param_2) ||
         ((*(uint *)(puVar3 + 4) <= param_2 && ((ulonglong)puVar3[5] < local_28)))) {
        bVar2 = true;
        puVar4 = (undefined8 *)*puVar3;
      }
      else {
        bVar2 = false;
        puVar4 = (undefined8 *)puVar3[1];
      }
      puVar8 = puVar3;
      if (bVar2) {
        puVar8 = puVar10;
      }
      puVar3 = puVar4;
      puVar10 = puVar8;
    } while (puVar4 != (undefined8 *)0x0);
    if (((puVar8 != puVar12) && (*(uint *)(puVar8 + 4) <= param_2)) &&
       ((param_2 != *(uint *)(puVar8 + 4) || ((ulonglong)puVar8[5] <= local_28)))) {
      AcquireSRWLockShared((PSRWLOCK)&DAT_180da0b90);
      local_18 = param_1[1];
      uVar1 = param_1[2];
      lVar7 = puVar8[7];
      puVar9 = *(ulonglong **)
                (lVar7 + (((uVar1 & 0xffffffff) + local_18) % (ulonglong)*(uint *)(puVar8 + 8)) * 8)
      ;
      if (puVar9 != (ulonglong *)0x0) {
        uStack_10._4_2_ = (short)(uVar1 >> 0x20);
        do {
          if (((*puVar9 == local_18) && ((int)puVar9[1] == (int)uVar1)) &&
             (*(short *)((longlong)puVar9 + 0xc) == uStack_10._4_2_)) {
            lVar5 = puVar8[8];
            goto LAB_180454182;
          }
          puVar9 = (ulonglong *)puVar9[3];
        } while (puVar9 != (ulonglong *)0x0);
      }
      lVar5 = puVar8[8];
      puVar9 = *(ulonglong **)(lVar7 + lVar5 * 8);
LAB_180454182:
      if (puVar9 == *(ulonglong **)(lVar7 + lVar5 * 8)) {
        uVar11 = 0;
      }
      else {
        uVar11 = puVar9[2];
      }
      uStack_10 = uVar1;
      ReleaseSRWLockShared((PSRWLOCK)&DAT_180da0b90);
      if (uVar11 != 0) {
        return uVar11;
      }
    }
  }
  puVar14 = &DAT_180da0b90;
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  uVar15 = 1;
  uVar6 = FUN_18045c4b0(puVar12,local_30);
  local_18 = param_1[1];
  uStack_10 = param_1[2];
  lVar7 = FUN_1802dd150(uVar6,&local_18,local_res8,1,uVar13,puVar14,uVar15);
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  return lVar7;
}



/* shader_cache_missing_shader @ 0x180454210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong shader_cache_missing_shader(longlong param_1,longlong *param_2,undefined8 param_3,undefined1 *param_4,
                      uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  char cVar16;
  undefined8 *puVar17;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_258 [32];
  char local_238 [8];
  longlong **local_230;
  int local_228;
  longlong *local_220;
  longlong *local_218 [2];
  undefined *local_208;
  undefined8 uStack_200;
  undefined1 *local_1f8;
  uint local_1f0 [2];
  ulonglong local_1e8;
  undefined8 local_1e0;
  longlong *local_1d8;
  undefined *local_1d0;
  undefined1 local_1c8;
  longlong local_1b8;
  longlong lStack_1b0;
  longlong *local_1a8 [22];
  undefined1 local_f8 [32];
  longlong *local_d8;
  uint local_58;
  int local_50;
  ulonglong local_48;
  
  local_1e0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_228 = (int)param_2[3];
  puVar17 = (undefined8 *)(param_2[4] + 0x370);
  local_1e8 = *(ulonglong *)(*param_2 + 0x15b8);
  local_1f0[0] = param_5;
  puVar7 = *(undefined8 **)(param_2[4] + 0x380);
  puVar14 = puVar17;
  if (puVar7 == (undefined8 *)0x0) {
LAB_1804542d0:
    puVar13 = puVar17;
  }
  else {
    do {
      if ((*(uint *)(puVar7 + 4) < param_5) ||
         ((*(uint *)(puVar7 + 4) <= param_5 && ((ulonglong)puVar7[5] < local_1e8)))) {
        bVar3 = true;
        puVar8 = (undefined8 *)*puVar7;
      }
      else {
        bVar3 = false;
        puVar8 = (undefined8 *)puVar7[1];
      }
      puVar13 = puVar7;
      if (bVar3) {
        puVar13 = puVar14;
      }
      puVar7 = puVar8;
      puVar14 = puVar13;
    } while (puVar8 != (undefined8 *)0x0);
    if (((puVar13 == puVar17) || (param_5 < *(uint *)(puVar13 + 4))) ||
       ((param_5 == *(uint *)(puVar13 + 4) && (local_1e8 < (ulonglong)puVar13[5]))))
    goto LAB_1804542d0;
  }
  local_238[0] = '\0';
  if ((local_228 == 2) || (*DAT_180d95e90 != 0)) {
    cVar16 = '\x01';
  }
  else {
    cVar16 = '\0';
  }
  local_1f8 = param_4;
  if (puVar13 != puVar17) {
    local_1d0 = &DAT_180da0b90;
    local_1c8 = 1;
    AcquireSRWLockShared((PSRWLOCK)&DAT_180da0b90);
    local_208 = (undefined *)param_2[1];
    uVar2 = param_2[2];
    lVar11 = puVar13[7];
    puVar7 = *(undefined8 **)
              (lVar11 + ((ulonglong)(local_208 + (uVar2 & 0xffffffff)) %
                        (ulonglong)*(uint *)(puVar13 + 8)) * 8);
    if (puVar7 != (undefined8 *)0x0) {
      uStack_200._4_2_ = (short)(uVar2 >> 0x20);
      do {
        if ((((undefined *)*puVar7 == local_208) && (*(int *)(puVar7 + 1) == (int)uVar2)) &&
           (*(short *)((longlong)puVar7 + 0xc) == uStack_200._4_2_)) {
          lVar9 = puVar13[8];
          goto LAB_180454375;
        }
        puVar7 = (undefined8 *)puVar7[3];
      } while (puVar7 != (undefined8 *)0x0);
    }
    lVar9 = puVar13[8];
    puVar7 = *(undefined8 **)(lVar11 + lVar9 * 8);
LAB_180454375:
    if (puVar7 == *(undefined8 **)(lVar11 + lVar9 * 8)) {
      lVar11 = 0;
    }
    else {
      lVar11 = puVar7[2];
    }
    uStack_200 = uVar2;
    ReleaseSRWLockShared((PSRWLOCK)&DAT_180da0b90);
    if (lVar11 != 0) goto LAB_1804543f2;
  }
  local_208 = &DAT_180da0b90;
  uStack_200 = uStack_200 & 0xffffffffffffff00;
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
  uStack_200 = CONCAT71(uStack_200._1_7_,1);
  uVar10 = FUN_18045c4b0(puVar17,local_1f0);
  local_1b8 = param_2[1];
  lStack_1b0 = param_2[2];
  lVar11 = FUN_1802dd150(uVar10,&local_1b8,local_238,cVar16);
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
LAB_1804543f2:
  cVar4 = local_238[0];
  if (*(char *)(lVar11 + 0x38) == '\0') {
    if (local_238[0] != '\0') {
      FUN_18021f260(local_f8);
      uVar1 = *(uint *)(*param_2 + 0x1588);
      uVar10 = FUN_1802dcd50(local_f8,param_2);
      local_50 = (uVar1 >> 9 & 1) * 8 + 0x11;
      local_58 = param_5;
      plVar12 = (longlong *)param_2[4];
      if (plVar12 != (longlong *)0x0) {
        local_230 = (longlong **)plVar12;
        uVar10 = (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      local_230 = (longlong **)local_d8;
      if (local_d8 != (longlong *)0x0) {
        lVar9 = *local_d8;
        local_d8 = plVar12;
        uVar10 = (**(code **)(lVar9 + 0x38))();
        plVar12 = local_d8;
      }
      local_d8 = plVar12;
      cVar5 = FUN_18020aa20(uVar10,local_f8);
      if ((cVar5 == '\0') && (DAT_180d8dcc6 == '\0')) {
        puVar15 = &DAT_180a6d643;
        if (*(undefined1 **)(*param_2 + 0x18) != (undefined1 *)0x0) {
          puVar15 = *(undefined1 **)(*param_2 + 0x18);
        }
        log_message_default(DAT_180d91db0,"Missing shader from sack: %s\n",puVar15);
      }
      if (cVar16 == '\0') {
        uVar10 = crash_write_dump(DAT_180d9d9a8,0x180,8,3);
        plVar12 = (longlong *)FUN_180498ec0(uVar10,lVar11,local_f8);
        local_1d8 = plVar12;
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x28))(plVar12);
        }
        uVar10 = DAT_180d8dce8;
        if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) &&
           (*(char *)((longlong)DAT_180d95e90 + 9) == '\0')) {
          local_230 = &local_220;
          local_220 = plVar12;
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          thread_pool_submit_persistent_task(uVar10,&local_220);
        }
        else {
          local_230 = local_218;
          local_218[0] = plVar12;
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          thread_pool_submit_task(uVar10,local_218);
        }
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x38))(plVar12);
        }
      }
      else {
        if ((*(longlong *)(lVar11 + 0x30) != 0) && (iVar6 = _Mtx_lock(), iVar6 != 0)) {
          std::_Throw_C_error(iVar6);
        }
        local_230 = local_1a8;
        uVar10 = FUN_1801f96d0(local_1a8,local_f8);
        shader_compile_entry_points(extraout_XMM0_Qa,lVar11,uVar10);
        if ((*(longlong *)(lVar11 + 0x30) != 0) && (iVar6 = _Mtx_unlock(), iVar6 != 0)) {
          std::_Throw_C_error(iVar6);
        }
      }
      FUN_1801f9630(local_f8);
    }
    if (local_228 == 0) {
      *local_1f8 = 1;
      if (param_1 != 0) {
        *(int *)(param_1 + 0x1754c) = *(int *)(param_1 + 0x1754c) + 1;
      }
      lVar11 = 0;
    }
    else if (local_228 == 1) {
      if (param_1 != 0) {
        *(int *)(param_1 + 0x1754c) = *(int *)(param_1 + 0x1754c) + 1;
      }
    }
    else if ((local_228 == 2) && (cVar4 == '\0')) {
      FUN_1802094d0(DAT_180d95e90);
    }
  }
  return lVar11;
}



/* FUN_18045c4b0 @ 0x18045c4b0 */

longlong * FUN_18045c4b0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong local_res8;
  undefined1 local_18 [16];
  
  plVar4 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = param_1;
    plVar5 = (longlong *)param_1[2];
    do {
      if ((*(uint *)(plVar5 + 4) < *param_2) ||
         ((*(uint *)(plVar5 + 4) <= *param_2 && ((ulonglong)plVar5[5] < *(ulonglong *)(param_2 + 2))
          ))) {
        plVar6 = (longlong *)*plVar5;
        bVar2 = true;
      }
      else {
        plVar6 = (longlong *)plVar5[1];
        bVar2 = false;
      }
      plVar4 = plVar5;
      if (bVar2) {
        plVar4 = plVar3;
      }
      plVar3 = plVar4;
      plVar5 = plVar6;
    } while (plVar6 != (longlong *)0x0);
  }
  if (((plVar4 != param_1) && (*(uint *)(plVar4 + 4) <= *param_2)) &&
     ((*param_2 != *(uint *)(plVar4 + 4) || ((ulonglong)plVar4[5] <= *(ulonglong *)(param_2 + 2)))))
  {
    return plVar4 + 6;
  }
  plVar3 = (longlong *)*param_1;
  if ((plVar4 == plVar3) || (plVar4 == param_1)) {
    if ((param_1[4] != 0) &&
       ((plVar4 = plVar3, *(uint *)(plVar3 + 4) < *param_2 ||
        ((*(uint *)(plVar3 + 4) == *param_2 && ((ulonglong)plVar3[5] < *(ulonglong *)(param_2 + 2)))
        )))) {
LAB_18045c599:
      uVar7 = 0;
      goto LAB_18045c59c;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(plVar4);
    uVar1 = *param_2;
    if (((*(uint *)(plVar4 + 4) < uVar1) ||
        ((*(uint *)(plVar4 + 4) == uVar1 && ((ulonglong)plVar4[5] < *(ulonglong *)(param_2 + 2)))))
       && ((uVar1 < *(uint *)(plVar3 + 4) ||
           ((uVar1 == *(uint *)(plVar3 + 4) && (*(ulonglong *)(param_2 + 2) < (ulonglong)plVar3[5]))
           )))) {
      if (*plVar4 == 0) goto LAB_18045c599;
      uVar7 = 1;
      plVar4 = plVar3;
LAB_18045c59c:
      plVar3 = (longlong *)0x0;
      if (plVar4 != (longlong *)0x0) {
        FUN_18045c980(param_1,&local_res8,plVar4,uVar7,param_2);
        goto LAB_18045c5cd;
      }
    }
  }
  plVar4 = (longlong *)FUN_18045c810(param_1,local_18,plVar3,param_2);
  local_res8 = *plVar4;
LAB_18045c5cd:
  return (longlong *)(local_res8 + 0x30);
}



/* shader_cache_file_load @ 0x180470080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_cache_file_load(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  longlong *plVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_4f8 [32];
  uint *local_4d8;
  int *local_4d0;
  undefined4 *local_4c8;
  longlong **local_4c0;
  undefined4 local_4b8 [2];
  void *local_4b0;
  ulonglong local_4a8;
  undefined **local_4a0;
  char *local_498;
  uint local_490;
  undefined8 local_488;
  int local_480 [2];
  undefined8 local_478;
  uint local_470;
  undefined2 local_46c [2];
  undefined1 local_468;
  undefined4 local_464;
  undefined **local_460;
  longlong local_458;
  undefined4 local_450;
  ulonglong local_448;
  undefined **local_440;
  longlong local_438;
  undefined4 local_430;
  ulonglong local_428;
  undefined **local_420;
  undefined1 *local_418;
  undefined4 local_410;
  undefined8 local_408;
  undefined **local_400;
  longlong local_3f8;
  undefined4 local_3f0;
  ulonglong local_3e8;
  undefined **local_3e0;
  longlong local_3d8;
  undefined4 local_3d0;
  ulonglong local_3c8;
  longlong *local_3c0 [2];
  longlong local_3b0;
  longlong local_3a8;
  longlong *local_3a0;
  longlong *local_398;
  longlong *local_390;
  longlong local_388;
  undefined **local_380;
  undefined1 *local_378;
  undefined4 local_368;
  undefined8 *local_360;
  undefined8 *puStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined **local_340;
  longlong local_338;
  undefined4 local_328;
  undefined8 local_320;
  FILE *local_318;
  undefined1 local_310;
  undefined **local_308;
  longlong local_300;
  undefined4 local_2f0;
  undefined8 local_2e8;
  longlong local_2d8;
  undefined8 local_2d0;
  uint local_2c8;
  undefined2 local_2c4;
  undefined4 local_2c0;
  longlong *local_2b8;
  undefined1 *local_270;
  uint local_268;
  uint local_260;
  undefined4 local_25c;
  longlong local_258 [5];
  undefined4 local_230;
  uint local_228;
  undefined4 local_224;
  int local_220;
  uint local_21c;
  undefined2 local_218;
  undefined1 local_216;
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [136];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [264];
  ulonglong local_48;
  
  local_2e8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  local_420 = rglVarString::vftable;
  local_408 = 0;
  local_418 = (undefined1 *)0x0;
  local_410 = 0;
  pcVar19 = "";
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  plVar15 = (longlong *)(param_1 + 0x420);
  plVar21 = plVar15;
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar21 = (longlong *)*plVar15;
  }
  local_3b0 = param_1;
  local_3a8 = param_2;
  FUN_180723470(&local_420,"%s/%s.o",plVar21,puVar17);
  puVar17 = &DAT_180a6d643;
  if (local_418 != (undefined1 *)0x0) {
    puVar17 = local_418;
  }
  local_320 = 0;
  local_310 = 0;
  FUN_180729d70(&local_320,puVar17,&DAT_180ae4190);
  if (local_318 == (FILE *)0x0) {
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      pcVar19 = *(char **)(param_2 + 8);
    }
    log_message_default(DAT_180d91db0,"Could not find shader cache file: %s\n",pcVar19);
    goto LAB_180470d9c;
  }
  lVar12 = _ftelli64(local_318);
  _fseeki64(local_318,0,2);
  uVar13 = _ftelli64(local_318);
  local_4a8 = uVar13;
  _fseeki64(local_318,lVar12,0);
  iVar20 = (int)uVar13;
  if (iVar20 == 0) {
    local_4b0 = (void *)0x0;
  }
  else {
    local_4b0 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,3);
  }
  fread(local_4b0,(longlong)iVar20,1,local_318);
  fclose(local_318);
  uVar13 = 0;
  local_318 = (FILE *)0x0;
  LOCK();
  DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
  UNLOCK();
  FUN_180729900(&local_420);
  local_440 = rglVarString::vftable;
  local_428 = 0;
  local_438 = 0;
  local_430 = 0;
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180723470(&local_440,"%s.pdb",puVar17);
  local_460 = rglVarString::vftable;
  local_448 = 0;
  local_458 = 0;
  local_450 = 0;
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar15 = (longlong *)*plVar15;
  }
  FUN_180723470(&local_460,"%s/%s",plVar15,puVar17);
  cVar8 = FUN_18071fdd0(&local_440);
  if (cVar8 == '\0') {
    cVar8 = FUN_18071fce0(&local_460);
    if (cVar8 != '\0') {
      local_360 = (undefined8 *)0x0;
      puStack_358 = (undefined8 *)0x0;
      local_350 = 0;
      local_348 = 3;
      local_168 = rglConstString<256>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 4;
      strcpy_s(local_150,0x100,".pdb");
      FUN_1807284c0(&local_460,&local_360,&local_168);
      puVar6 = local_360;
      lVar12 = local_3b0;
      local_168 = rglString_base::vftable;
      uVar25 = (longlong)puStack_358 - (longlong)local_360 >> 5;
      puVar1 = puVar6;
      puVar2 = puStack_358;
      if (uVar25 != 0) {
        plVar15 = local_360 + 1;
        uVar24 = uVar13;
        do {
          iVar20 = (int)plVar15[1] + -1;
          if (-1 < iVar20) {
            lVar14 = (longlong)iVar20;
            do {
              if (*(char *)(*plVar15 + lVar14) == '/') goto LAB_180470475;
              iVar20 = iVar20 + -1;
              lVar14 = lVar14 + -1;
            } while (-1 < lVar14);
          }
          iVar20 = -1;
LAB_180470475:
          FUN_1807250f0(puVar6 + uVar13 * 4,&local_380,iVar20 + 1,0xffffffff);
          local_3e0 = rglVarString::vftable;
          local_3c8 = 0;
          local_3d8 = 0;
          local_3d0 = 0;
          puVar17 = &DAT_180a6d643;
          if (local_378 != (undefined1 *)0x0) {
            puVar17 = local_378;
          }
          puVar22 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar12 + 0x4e8) != (undefined1 *)0x0) {
            puVar22 = *(undefined1 **)(lVar12 + 0x4e8);
          }
          FUN_180723470(&local_3e0,"%s/%s",puVar22,puVar17);
          FUN_180729b70(puVar6 + uVar13 * 4,&local_3e0);
          local_3e0 = rglVarString::vftable;
          if (local_3d8 != 0) {
            FUN_18074b280();
          }
          local_3d8 = 0;
          local_3c8 = local_3c8 & 0xffffffff00000000;
          local_3e0 = rglString_base::vftable;
          local_380 = rglVarString::vftable;
          if (local_378 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_378 = (undefined1 *)0x0;
          local_368 = 0;
          local_380 = rglString_base::vftable;
          uVar9 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar9;
          plVar15 = plVar15 + 4;
          uVar13 = (ulonglong)(int)uVar9;
          puVar2 = puStack_358;
          param_2 = local_3a8;
        } while (uVar13 < uVar25);
      }
      for (; puVar7 = puStack_358, puVar1 != puStack_358; puVar1 = puVar1 + 4) {
        puStack_358 = puVar2;
        (**(code **)*puVar1)(puVar1,0);
        puVar2 = puStack_358;
        puStack_358 = puVar7;
      }
      puStack_358 = puVar2;
      if (puVar6 != (undefined8 *)0x0) {
        FUN_18074b280(puVar6);
      }
    }
  }
  else {
    local_400 = rglVarString::vftable;
    local_3e8 = 0;
    local_3f8 = 0;
    local_3f0 = 0;
    puVar17 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar17 = *(undefined1 **)(param_2 + 8);
    }
    puVar22 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x4e8) != (undefined1 *)0x0) {
      puVar22 = *(undefined1 **)(param_1 + 0x4e8);
    }
    FUN_180723470(&local_400,"%s/%s.pdb",puVar22,puVar17);
    cVar8 = FUN_180729b70(&local_440,&local_400);
    if (cVar8 == '\0') {
      puVar17 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(param_2 + 8);
      }
      log_message_default(DAT_180d91db0,"Unable to copy shader pdb to attachments path %s",puVar17);
    }
    local_400 = rglVarString::vftable;
    if (local_3f8 != 0) {
      FUN_18074b280();
    }
    local_3f8 = 0;
    local_3e8 = local_3e8 & 0xffffffff00000000;
    local_400 = rglString_base::vftable;
  }
  lVar12 = 0;
  FUN_18021f260(&local_2d8);
  local_478 = 0xffffffffffffffff;
  local_470 = 0xffffffff;
  local_46c[0] = 0xffff;
  local_3c0[0] = (longlong *)0x0;
  if (*(uint *)(param_2 + 0x10) < 2) {
LAB_1804707d7:
    uVar16 = FUN_1807250f0(param_2,&local_308,2);
    local_4d0 = (int *)&local_2d0;
    local_4d8 = (uint *)&local_388;
    uVar16 = FUN_1801f89c0(local_4d8,uVar16);
    local_308 = rglVarString::vftable;
    if (local_300 != 0) {
      FUN_18074b280();
    }
    plVar15 = local_2b8;
    local_300 = 0;
    local_2f0 = 0;
    local_308 = rglString_base::vftable;
    local_390 = local_2b8;
    local_2b8 = (longlong *)0x0;
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0x38))();
    }
    local_2d8 = local_388;
    if (*(char **)(local_388 + 0x18) != (char *)0x0) {
      pcVar19 = *(char **)(local_388 + 0x18);
    }
    local_228 = 0x1505;
    cVar8 = *pcVar19;
    while (cVar8 != '\0') {
      pcVar19 = pcVar19 + 1;
      local_228 = local_228 * 0x21 + (int)cVar8;
      cVar8 = *pcVar19;
    }
    local_228 = local_228 ^ *(uint *)(*(longlong *)(local_388 + 0xa8) + 0xc);
    local_224 = (undefined4)((ulonglong)local_2d0 >> 0x20);
    local_220 = (int)local_2d0;
    local_21c = local_2c8;
    local_218 = local_2c4;
    local_216 = (undefined1)local_4b8[0];
    lVar12 = local_388;
    uVar23 = local_4b8[0];
  }
  else {
    do {
      if ((&DAT_180af0bc8 + lVar12)[*(longlong *)(param_2 + 8) + -0x180af0bc8] !=
          (&DAT_180af0bc8)[lVar12]) goto LAB_1804707d7;
      lVar12 = lVar12 + 1;
    } while (lVar12 < 2);
    FUN_1807250f0(param_2,&local_340,2);
    local_208 = rglConstString<128>::vftable;
    local_200 = local_1f0;
    local_1f8 = 0;
    local_1f0[0] = 0;
    local_4c0 = local_3c0;
    local_4c8 = &local_464;
    local_4d0 = (int *)local_46c;
    local_4d8 = &local_470;
    FUN_180202090(&local_340,local_4b8,&local_208,&local_478);
    local_468 = (undefined1)local_4b8[0];
    plVar15 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_3a0,&local_208,1);
    lVar12 = *plVar15;
    if (local_3a0 != (longlong *)0x0) {
      (**(code **)(*local_3a0 + 0x38))();
    }
    plVar15 = local_3c0[0];
    if (*(char **)(lVar12 + 0x18) != (char *)0x0) {
      pcVar19 = *(char **)(lVar12 + 0x18);
    }
    local_480[0] = 0x1505;
    cVar8 = *pcVar19;
    while (cVar8 != '\0') {
      pcVar19 = pcVar19 + 1;
      local_480[0] = local_480[0] * 0x21 + (int)cVar8;
      cVar8 = *pcVar19;
    }
    local_2c4 = local_46c[0];
    local_2c8 = local_470;
    local_2d0 = local_478;
    local_398 = local_3c0[0];
    local_2d8 = lVar12;
    if (local_3c0[0] != (longlong *)0x0) {
      (**(code **)(*local_3c0[0] + 0x28))(local_3c0[0]);
    }
    plVar21 = local_2b8;
    local_398 = local_2b8;
    local_2b8 = plVar15;
    if (plVar21 != (longlong *)0x0) {
      (**(code **)(*plVar21 + 0x38))();
    }
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0x38))(plVar15);
    }
    uVar16 = FUN_180454060(&local_2d8,local_464);
    local_208 = rglString_base::vftable;
    local_340 = rglVarString::vftable;
    if (local_338 != 0) {
      FUN_18074b280();
    }
    local_338 = 0;
    local_328 = 0;
    local_340 = rglString_base::vftable;
    uVar23 = local_4b8[0];
  }
  switch(uVar23) {
  case 0:
    pcVar19 = "main_vs";
    break;
  case 1:
    pcVar19 = "main_ps";
    break;
  case 2:
    pcVar19 = "main_ds";
    break;
  case 3:
  case 4:
    pcVar19 = "main_hs";
    break;
  case 5:
    pcVar19 = "main_gs";
    break;
  default:
    goto switchD_18047091b_default;
  }
  (**(code **)(local_258[0] + 0x10))(local_258,pcVar19);
switchD_18047091b_default:
  local_4a0 = rglVarString::vftable;
  local_488 = 0;
  local_498 = (char *)0x0;
  local_490 = 0;
  pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar19 = '\0';
  local_498 = pcVar19;
  uVar9 = FUN_18074b310(pcVar19);
  uVar5 = s_______Shaders_Sources__180af14d8._12_4_;
  uVar4 = s_______Shaders_Sources__180af14d8._8_4_;
  uVar3 = s_______Shaders_Sources__180af14d8._4_4_;
  *(undefined4 *)pcVar19 = s_______Shaders_Sources__180af14d8._0_4_;
  *(undefined4 *)(pcVar19 + 4) = uVar3;
  *(undefined4 *)(pcVar19 + 8) = uVar4;
  *(undefined4 *)(pcVar19 + 0xc) = uVar5;
  *(undefined4 *)(pcVar19 + 0x10) = s_______Shaders_Sources__180af14d8._16_4_;
  *(undefined2 *)(pcVar19 + 0x14) = s_______Shaders_Sources__180af14d8._20_2_;
  pcVar19[0x16] = s_______Shaders_Sources__180af14d8[0x16];
  local_490 = 0x16;
  iVar20 = *(int *)(lVar12 + 0x16c8);
  local_488._0_4_ = uVar9;
  if (0 < iVar20) {
    uVar11 = iVar20 + 0x16;
    if ((uVar11 != 0) && (uVar9 < iVar20 + 0x17U)) {
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      pcVar19 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar19,iVar20 + 0x17U,0x10);
      local_498 = pcVar19;
      local_488._0_4_ = FUN_18074b310(pcVar19);
      iVar20 = *(int *)(lVar12 + 0x16c8);
    }
    uVar9 = (uint)local_488;
    memcpy(pcVar19 + 0x16,*(void **)(lVar12 + 0x16c0),(longlong)(iVar20 + 1));
    local_490 = uVar11;
  }
  uVar11 = local_490;
  uVar18 = local_490 + 3;
  if (uVar18 != 0) {
    uVar10 = local_490 + 4;
    if (pcVar19 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *pcVar19 = '\0';
    }
    else {
      if (uVar10 <= uVar9) goto LAB_180470abd;
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      pcVar19 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar19,uVar10,0x10);
    }
    local_498 = pcVar19;
    local_488._0_4_ = FUN_18074b310(pcVar19);
  }
LAB_180470abd:
  *(undefined4 *)(pcVar19 + uVar11) = DAT_180af072c;
  local_490 = uVar18;
  if ((pcVar19 != (char *)0x0) && (uVar18 != 0)) {
    uVar11 = uVar11 + 4;
    if (local_270 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_270 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_270 = 0;
    }
    else {
      if (uVar11 <= local_260) goto LAB_180470b56;
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      local_270 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_270,uVar11,0x10);
    }
    local_260 = FUN_18074b310(local_270);
  }
LAB_180470b56:
  if (uVar18 != 0) {
    memcpy(local_270,pcVar19,(ulonglong)uVar18);
  }
  if (local_270 != (undefined1 *)0x0) {
    local_270[uVar18] = 0;
  }
  local_25c = 0;
  local_230 = 0x11;
  local_2c0 = 0;
  local_2d8 = lVar12;
  local_268 = uVar18;
  switch(uVar23) {
  case 0:
    FUN_180220290(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180217d90(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 1:
    FUN_180220050(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180219450(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 2:
    FUN_180220170(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180218ea0(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 3:
    FUN_180220200(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180218340(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 4:
    FUN_18021ffc0(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_18021af50(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 5:
    FUN_1802200e0(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_1802188f0(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
  }
  local_4a0 = rglVarString::vftable;
  if (pcVar19 != (char *)0x0) {
    FUN_18074b280(pcVar19);
  }
  local_498 = (char *)0x0;
  local_488 = (ulonglong)local_488._4_4_ << 0x20;
  local_4a0 = rglString_base::vftable;
  FUN_1801f9630(&local_2d8);
  local_460 = rglVarString::vftable;
  if (local_458 != 0) {
    FUN_18074b280();
  }
  local_458 = 0;
  local_448 = local_448 & 0xffffffff00000000;
  local_460 = rglString_base::vftable;
  local_440 = rglVarString::vftable;
  if (local_438 != 0) {
    FUN_18074b280();
  }
  local_438 = 0;
  local_428 = local_428 & 0xffffffff00000000;
  local_440 = rglString_base::vftable;
LAB_180470d9c:
  local_420 = rglVarString::vftable;
  if (local_418 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_log_write @ 0x180470e20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_log_write(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_158 [32];
  undefined **local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_110;
  undefined **local_108;
  longlong local_100 [4];
  undefined4 local_e0;
  undefined1 local_d4;
  undefined1 local_b0 [80];
  undefined8 *local_60;
  undefined2 local_58;
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (undefined1 *)0x0;
  local_128 = 0;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x4c8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x4c8);
  }
  FUN_180723470(&local_138,"%s/%s.log",puVar3,puVar2);
  FUN_180733520(&local_108);
  local_58 = 1;
  local_e0 = 0;
  local_d4 = 0;
  local_108 = rglOutput_text_file_stream::vftable;
  puVar2 = &DAT_180a6d643;
  if (local_130 != (undefined1 *)0x0) {
    puVar2 = local_130;
  }
  (**(code **)(local_100[0] + 0x10))(local_100,puVar2);
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_180729d70(puVar1,puVar2,&DAT_180ade3ac);
  local_60 = puVar1;
  if (puVar1[1] == 0) {
    local_58 = CONCAT11(local_58._1_1_,1);
    puVar2 = &DAT_180a6d643;
    if (local_130 != (undefined1 *)0x0) {
      puVar2 = local_130;
    }
    log_message_default(DAT_180d91db0,"Unable to open file for shader compile log %s",puVar2);
  }
  else {
    local_58 = 0x100;
  }
  (*(code *)local_108[0xf])(&local_108,param_3);
  local_108 = rglIO_Output_text_file_stream::vftable;
  if (local_58._1_1_ != '\0') {
    FUN_180735330(&local_108);
  }
  local_110 = local_b0;
  _Mtx_destroy_in_situ(local_b0);
  FUN_1805e1320(&local_108);
  local_138 = rglVarString::vftable;
  if (local_130 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_stage_profile_map @ 0x180471020 */

char * shader_stage_profile_map(longlong param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_1 + 0x4b0);
  if (iVar2 == 5) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 + 1;
      if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar3) != "orbis"[lVar3]) goto LAB_1804710e8;
      lVar3 = lVar4;
    } while (lVar4 != 6);
    switch(param_2) {
    case 0:
      return "sce_vs_vs_orbis";
    case 1:
      return "sce_ps_orbis";
    case 2:
      return "sce_ds_vs_orbis";
    case 3:
      return "sce_hs_orbis";
    case 4:
      return "sce_cs_orbis";
    case 5:
      return "sce_gs_orbis";
    }
  }
  else {
LAB_1804710e8:
    if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_1 + 0x4a8),"prospero"), iVar1 == 0)) {
      switch(param_2) {
      case 0:
        if (param_3 != '\0') {
          return "sce_vs_ls_prospero";
        }
        return "sce_vs_vs_prospero";
      case 1:
        return "sce_ps_prospero";
      case 2:
        return "sce_ds_vs_prospero";
      case 3:
        return "sce_hs_prospero";
      case 4:
        return "sce_cs_prospero";
      case 5:
        return "sce_gs_prospero";
      }
    }
    else if (iVar2 == 7) {
      lVar3 = 0;
      do {
        lVar4 = lVar3 + 1;
        if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar3) != "durango"[lVar3])
        goto LAB_180471208;
        lVar3 = lVar4;
      } while (lVar4 != 8);
      switch(param_2) {
      case 0:
        return "vs_6_0";
      case 1:
        return "ps_6_0";
      case 2:
        return "ds_6_0";
      case 3:
        return "hs_6_0";
      case 4:
        return "cs_6_0";
      case 5:
        return "gs_6_0";
      }
    }
    else {
LAB_180471208:
      if ((iVar2 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 0x4a8),"scarlett"), iVar2 == 0)) {
        switch(param_2) {
        case 0:
          return "vs_6_4";
        case 1:
          return "ps_6_4";
        case 2:
          return "ds_6_4";
        case 3:
          return "hs_6_4";
        case 4:
          return "cs_6_4";
        case 5:
          return "gs_6_4";
        }
      }
      else {
        switch(param_2) {
        case 0:
          return "vs_5_0";
        case 1:
          return "ps_5_0";
        case 2:
          return "ds_5_0";
        case 3:
          return "hs_5_0";
        case 4:
          return "cs_5_0";
        case 5:
          return "gs_5_0";
        }
      }
    }
  }
  return "invalid";
}



/* shader_compile_args_orbis @ 0x180471370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_orbis(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_348 [32];
  char local_328;
  undefined4 local_324;
  undefined **local_320;
  undefined1 *local_318;
  int local_310;
  undefined8 local_308;
  longlong *local_300;
  longlong local_2f8;
  longlong local_2f0;
  undefined ***local_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  undefined7 uStack_2d7;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  void *local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298;
  undefined7 uStack_297;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  uVar11 = 0;
  local_324 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  local_308 = 0;
  local_318 = (undefined1 *)0x0;
  local_310 = 0;
  local_300 = param_1;
  local_2f8 = param_4;
  local_2f0 = param_2;
  local_328 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_320);
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar7);
  FUN_180723290(param_5," -profile ");
  uVar3 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(param_5,uVar3);
  FUN_180723290(param_5,&DAT_180b0c184);
  FUN_180723290(param_5," -entry ");
  FUN_180723220(param_5,param_2 + 0x80);
  lVar10 = *param_3;
  lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
          (param_3[1] - lVar10);
  uVar14 = uVar11;
  if (lVar6 >> 6 != lVar6 >> 0x3f) {
    do {
      if ((*(int *)(uVar11 + 0x10 + lVar10) == 0xd) &&
         (iVar2 = strcmp(*(char **)(uVar11 + 8 + lVar10),"USE_DIRECTX11"), iVar2 == 0)) {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        FUN_180723470(param_5," -DUSE_GNM=%s",puVar8);
      }
      else {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        puVar7 = *(undefined1 **)(uVar11 + 8 + lVar10);
        puVar9 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar9 = puVar7;
        }
        FUN_180723470(param_5," -D%s=%s",puVar9,puVar8);
      }
      uVar13 = (int)uVar14 + 1;
      uVar11 = uVar11 + 0x78;
      lVar10 = *param_3;
      lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
              (param_3[1] - lVar10);
      param_1 = local_300;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((lVar6 >> 6) - (lVar6 >> 0x3f)));
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2f8 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(local_2f8 + 8);
  }
  plVar12 = param_1 + 0x84;
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  local_324 = 1;
  FUN_180475460(&local_2d8,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar12 = (longlong *)*plVar12;
  }
  FUN_1804763d0(&local_2d8,plVar12,param_1[0x86]);
  FUN_1804763d0(&local_2d8,&DAT_180adeae0,1);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar7[lVar10] != '\0');
  puVar4 = (undefined8 *)FUN_1804763d0(&local_2d8,puVar7);
  local_2b8 = (void *)*puVar4;
  uStack_2b0 = puVar4[1];
  local_2a8 = puVar4[2];
  uStack_2a0 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_324 = 3;
  FUN_180474780(&local_298,&local_2b8,&DAT_180ae451c);
  local_324 = 1;
  if (0xf < uStack_2a0) {
    pvVar5 = local_2b8;
    if ((0xfff < uStack_2a0 + 1) &&
       (pvVar5 = *(void **)((longlong)local_2b8 + -8),
       0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2a8 = _DAT_180b278a0;
  uStack_2a0 = _UNK_180b278a8;
  local_2b8 = (void *)((ulonglong)local_2b8 & 0xffffffffffffff00);
  local_324 = 0;
  if (0xf < uStack_2c0) {
    pvVar1 = (void *)CONCAT71(uStack_2d7,local_2d8);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_2c0 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  if ((char)param_1[0xab] != '\0') {
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x9d] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[0x9d];
    }
    FUN_180723470(param_5," -cache -cachedir %s",puVar7);
  }
  if ((local_328 != '\0') && (local_310 != 0)) {
    puVar7 = &DAT_180a6d643;
    if (local_318 != (undefined1 *)0x0) {
      puVar7 = local_318;
    }
    FUN_180723470(param_5," -I\"%s\"",puVar7);
  }
  FUN_180723290(param_5," -invpos ");
  FUN_180723290(param_5,&DAT_180ae47a0);
  puVar7 = &local_298;
  if (0xf < uStack_280) {
    puVar7 = (undefined1 *)CONCAT71(uStack_297,local_298);
  }
  FUN_180723290(param_5,puVar7);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar10 = path_expand_base(local_278,local_2f0 + 0x60);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180723290(param_5,puVar7);
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_280) {
    pvVar1 = (void *)CONCAT71(uStack_297,local_298);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_280 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_288 = _DAT_180b278a0;
  uStack_280 = _UNK_180b278a8;
  local_298 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  if (local_318 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_args_prospero @ 0x180471890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_prospero(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_348 [32];
  char local_328;
  undefined4 local_324;
  undefined **local_320;
  undefined1 *local_318;
  int local_310;
  undefined8 local_308;
  longlong *local_300;
  longlong local_2f8;
  longlong local_2f0;
  undefined ***local_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  undefined7 uStack_2d7;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  void *local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298;
  undefined7 uStack_297;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  uVar11 = 0;
  local_324 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  local_308 = 0;
  local_318 = (undefined1 *)0x0;
  local_310 = 0;
  local_300 = param_1;
  local_2f8 = param_4;
  local_2f0 = param_2;
  local_328 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_320);
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar7);
  FUN_180723290(param_5," -profile ");
  uVar3 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),*(undefined1 *)(param_2 + 0xac));
  FUN_180723290(param_5,uVar3);
  FUN_180723290(param_5,&DAT_180b0c184);
  FUN_180723290(param_5," -entry ");
  FUN_180723220(param_5,param_2 + 0x80);
  lVar10 = *param_3;
  lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
          (param_3[1] - lVar10);
  uVar14 = uVar11;
  if (lVar6 >> 6 != lVar6 >> 0x3f) {
    do {
      if ((*(int *)(uVar11 + 0x10 + lVar10) == 0xd) &&
         (iVar2 = strcmp(*(char **)(uVar11 + 8 + lVar10),"USE_DIRECTX11"), iVar2 == 0)) {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        FUN_180723470(param_5," -DUSE_GNM=%s",puVar8);
      }
      else {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        puVar7 = *(undefined1 **)(uVar11 + 8 + lVar10);
        puVar9 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar9 = puVar7;
        }
        FUN_180723470(param_5," -D%s=%s",puVar9,puVar8);
      }
      uVar13 = (int)uVar14 + 1;
      uVar11 = uVar11 + 0x78;
      lVar10 = *param_3;
      lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
              (param_3[1] - lVar10);
      param_1 = local_300;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((lVar6 >> 6) - (lVar6 >> 0x3f)));
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2f8 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(local_2f8 + 8);
  }
  plVar12 = param_1 + 0x84;
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  local_324 = 1;
  FUN_180475460(&local_2d8,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar12 = (longlong *)*plVar12;
  }
  FUN_1804763d0(&local_2d8,plVar12,param_1[0x86]);
  FUN_1804763d0(&local_2d8,&DAT_180adeae0,1);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar7[lVar10] != '\0');
  puVar4 = (undefined8 *)FUN_1804763d0(&local_2d8,puVar7);
  local_2b8 = (void *)*puVar4;
  uStack_2b0 = puVar4[1];
  local_2a8 = puVar4[2];
  uStack_2a0 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_324 = 3;
  FUN_180474780(&local_298,&local_2b8,&DAT_180ae451c);
  local_324 = 1;
  if (0xf < uStack_2a0) {
    pvVar5 = local_2b8;
    if ((0xfff < uStack_2a0 + 1) &&
       (pvVar5 = *(void **)((longlong)local_2b8 + -8),
       0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2a8 = _DAT_180b278a0;
  uStack_2a0 = _UNK_180b278a8;
  local_2b8 = (void *)((ulonglong)local_2b8 & 0xffffffffffffff00);
  local_324 = 0;
  if (0xf < uStack_2c0) {
    pvVar1 = (void *)CONCAT71(uStack_2d7,local_2d8);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_2c0 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  if ((char)param_1[0xab] != '\0') {
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x9d] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[0x9d];
    }
    FUN_180723470(param_5," -debug-info-path %s",puVar7);
  }
  if ((local_328 != '\0') && (local_310 != 0)) {
    puVar7 = &DAT_180a6d643;
    if (local_318 != (undefined1 *)0x0) {
      puVar7 = local_318;
    }
    FUN_180723470(param_5," -I\"%s\"",puVar7);
  }
  FUN_180723290(param_5," -invpos ");
  FUN_180723290(param_5,&DAT_180ae47a0);
  puVar7 = &local_298;
  if (0xf < uStack_280) {
    puVar7 = (undefined1 *)CONCAT71(uStack_297,local_298);
  }
  FUN_180723290(param_5,puVar7);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar10 = path_expand_base(local_278,local_2f0 + 0x60);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180723290(param_5,puVar7);
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_280) {
    pvVar1 = (void *)CONCAT71(uStack_297,local_298);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_280 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_288 = _DAT_180b278a0;
  uStack_280 = _UNK_180b278a8;
  local_298 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  if (local_318 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_args_durango @ 0x180471db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_args_durango(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  longlong *plVar1;
  undefined ***pppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *_Src;
  longlong lVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined ***pppuVar17;
  char *_Src_00;
  longlong *plVar18;
  longlong lVar19;
  int iVar20;
  undefined1 auStack_3b8 [32];
  undefined1 *local_398;
  char local_388;
  uint local_384;
  undefined **local_380;
  undefined1 *local_378;
  uint local_370;
  undefined8 local_368;
  undefined **local_360;
  undefined1 *local_358;
  uint local_350;
  undefined8 local_348;
  undefined ***local_340;
  undefined **local_338;
  undefined1 *local_330;
  int local_328;
  ulonglong local_320;
  undefined **local_318;
  undefined1 *local_310;
  int local_308;
  undefined8 local_300;
  undefined **local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  ulonglong local_2e0;
  undefined8 *local_2d8;
  undefined8 *local_2d0;
  longlong *local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  undefined ***local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  undefined8 *local_298;
  uint local_290;
  undefined8 local_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_2b0 = (undefined ***)param_5;
  puVar10 = (undefined1 *)0x0;
  uVar5 = 0;
  local_384 = 0;
  local_340 = &local_318;
  local_318 = rglVarString::vftable;
  local_300 = 0;
  local_310 = (undefined1 *)0x0;
  local_308 = 0;
  local_2c8 = param_1;
  local_2c0 = param_4;
  local_2b8 = param_2;
  local_388 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_318);
  FUN_180722d50(&local_380,param_1 + 0x3c);
  FUN_180723290(&local_380,&DAT_180b0c1f0);
  uVar9 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(&local_380,uVar9);
  FUN_180723290(&local_380,&DAT_180b0c184);
  FUN_180723290(&local_380,&DAT_180ae45a4);
  local_360 = rglVarString::vftable;
  local_348 = 0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_384 = 1;
  uVar14 = (ulonglong)local_370;
  uVar3 = 0;
  if (local_378 == (void *)0x0) {
LAB_180471f28:
    uVar5 = uVar3;
    if (local_370 != 0) {
      memcpy(puVar10,local_378,uVar14);
    }
  }
  else if (local_370 != 0) {
    iVar20 = local_370 + 1;
    if ((int)(local_370 + 1) < 0x10) {
      iVar20 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar10 = 0;
    local_358 = puVar10;
    uVar3 = FUN_18074b310(puVar10);
    local_348 = CONCAT44(local_348._4_4_,uVar3);
    goto LAB_180471f28;
  }
  local_350 = local_370;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[uVar14] = 0;
  }
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  uVar3 = local_370;
  if (0 < *(int *)(param_2 + 0x90)) {
    uVar3 = local_370 + *(int *)(param_2 + 0x90);
    if (uVar3 != 0) {
      uVar4 = uVar3 + 1;
      if (puVar10 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *puVar10 = 0;
      }
      else {
        if (uVar4 <= uVar5) goto LAB_180471fd1;
        local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
        puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar4,0x10);
      }
      local_358 = puVar10;
      uVar5 = FUN_18074b310(puVar10);
      local_348 = CONCAT44(local_348._4_4_,uVar5);
    }
LAB_180471fd1:
    memcpy(puVar10 + uVar14,*(void **)(param_2 + 0x88),(longlong)(*(int *)(param_2 + 0x90) + 1));
  }
  if (local_378 != (void *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44(local_368._4_4_,uVar5);
  local_350 = 0;
  local_384 = 0;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_378 = puVar10;
  local_370 = uVar3;
  FUN_180723290(&local_380," -res_may_alias");
  FUN_180723290(&local_380," -Qstrip_reflect");
  FUN_180723290(&local_380,&DAT_180ae45ac);
  lVar13 = (param_3[1] - *param_3) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - *param_3),8);
  lVar13 = (lVar13 >> 6) - (lVar13 >> 0x3f);
  local_290 = *(uint *)(param_3 + 3);
  if (lVar13 == 0) {
    puVar11 = (undefined8 *)0x0;
  }
  else {
    puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0x78,local_290 & 0xff);
  }
  local_298 = puVar11 + lVar13 * 0xf;
  plVar1 = (longlong *)param_3[1];
  param_3 = (longlong *)*param_3;
  local_340 = (undefined ***)puVar11;
  local_2a8 = puVar11;
  if (param_3 != plVar1) {
    lVar13 = (longlong)puVar11 - (longlong)param_3;
    plVar15 = param_3 + 1;
    local_2a0 = puVar11;
    do {
      *puVar11 = rglString_base::vftable;
      *(undefined8 *)(lVar13 + (longlong)plVar15) = 0;
      *(undefined4 *)(lVar13 + 8 + (longlong)plVar15) = 0;
      *puVar11 = rglConstString<64>::vftable;
      puVar10 = (undefined1 *)((longlong)plVar15 + lVar13 + 0x10);
      *(undefined1 **)(lVar13 + (longlong)plVar15) = puVar10;
      *(undefined4 *)(lVar13 + 8 + (longlong)plVar15) = 0;
      *puVar10 = 0;
      *(int *)(lVar13 + 8 + (longlong)plVar15) = (int)plVar15[1];
      _Src_00 = "";
      if ((char *)*plVar15 != (char *)0x0) {
        _Src_00 = (char *)*plVar15;
      }
      local_2d8 = puVar11;
      local_2d0 = puVar11;
      strcpy_s(*(char **)(lVar13 + (longlong)plVar15),0x40,_Src_00);
      FUN_180722e70((longlong)plVar15 + lVar13 + 0x50,plVar15 + 10);
      puVar11 = puVar11 + 0xf;
      plVar18 = plVar15 + 0xe;
      plVar15 = plVar15 + 0xf;
    } while (plVar18 != plVar1);
  }
  pppuVar2 = local_340;
  lVar13 = ((longlong)puVar11 - (longlong)local_340) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)puVar11 - (longlong)local_340),8)
  ;
  lVar19 = lVar13 >> 6;
  lVar13 = lVar13 >> 0x3f;
  iVar20 = 0;
  local_2a0 = puVar11;
  if (lVar19 != lVar13) {
    puVar16 = local_340 + 0xc;
    do {
      iVar7 = *(int *)(puVar16 + -10);
      if ((iVar7 == 0xd) && (iVar6 = strcmp((char *)puVar16[-0xb],"USE_DIRECTX11"), iVar6 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        FUN_180723470(&local_380," -D USE_DIRECTX12=%s",puVar10);
      }
      else if ((iVar7 == 0xe) &&
              (iVar7 = strcmp((char *)puVar16[-0xb],"SHADER_MODEL_5"), iVar7 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        FUN_180723470(&local_380," -D SHADER_MODEL_6=%s",puVar10);
      }
      else {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        puVar12 = &DAT_180a6d643;
        if ((undefined1 *)puVar16[-0xb] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar16[-0xb];
        }
        FUN_180723470(&local_380," -D %s=%s",puVar12,puVar10);
      }
      iVar20 = iVar20 + 1;
      puVar16 = puVar16 + 0xf;
    } while ((ulonglong)(longlong)iVar20 < (ulonglong)(lVar19 - lVar13));
  }
  FUN_180723290(&local_380," -D __XBOX_STRIP_DXIL -rootsig-define XboxOneRootSignature");
  if ((local_388 != '\0') && (local_308 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_310 != (undefined1 *)0x0) {
      puVar10 = local_310;
    }
    FUN_180723470(&local_380," -I \"\"%s\"\"",puVar10);
  }
  lVar13 = local_2c0;
  plVar1 = local_2c8;
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (undefined1 *)0x0;
  local_2e8 = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2c0 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(local_2c0 + 8);
  }
  plVar15 = local_2c8 + 0x84;
  plVar18 = plVar15;
  if (0xf < (ulonglong)local_2c8[0x87]) {
    plVar18 = (longlong *)*plVar15;
  }
  FUN_180723470(&local_2f8,"%s\\%s.o",plVar18,puVar10);
  if ((char)plVar1[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar13 + 8);
    }
    plVar18 = plVar15;
    if (0xf < (ulonglong)plVar1[0x87]) {
      plVar18 = (longlong *)*plVar15;
    }
    FUN_180723470(&local_380," -Zs -Fd %s\\%s\\",plVar18,puVar10);
  }
  FUN_180723290(&local_380,&DAT_180ae4638);
  puVar10 = &DAT_180a6d643;
  if (local_2f0 != (undefined1 *)0x0) {
    puVar10 = local_2f0;
  }
  FUN_180723290(&local_380,puVar10);
  FUN_180723290(&local_380,&DAT_180ade4a4);
  lVar13 = path_expand_base(local_278,local_2b8 + 0x60);
  puVar12 = (undefined1 *)0x0;
  local_338 = rglVarString::vftable;
  local_320 = 0;
  local_330 = (undefined1 *)0x0;
  local_328 = 0;
  puVar10 = puVar12;
  if (*(int *)(lVar13 + 0x10) == 0) {
LAB_180472465:
    if ((*(longlong *)(lVar13 + 8) != 0) && (local_328 = 0, puVar10 != (undefined1 *)0x0)) {
      *puVar10 = 0;
    }
  }
  else {
    iVar20 = *(int *)(lVar13 + 0x10) + 1;
    if (iVar20 < 0x10) {
      iVar20 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar10 = 0;
    local_330 = puVar10;
    uVar8 = FUN_18074b310(puVar10);
    local_320 = CONCAT44(local_320._4_4_,uVar8);
    if (*(int *)(lVar13 + 0x10) < 1) goto LAB_180472465;
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(lVar13 + 8);
    }
    memcpy(puVar10,_Src,(longlong)(*(int *)(lVar13 + 0x10) + 1));
    local_328 = *(int *)(lVar13 + 0x10);
  }
  uVar3 = local_370;
  local_360 = rglVarString::vftable;
  local_340 = (undefined ***)0x0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_348 = 0;
  local_384 = local_384 | 2;
  uVar14 = (ulonglong)local_370;
  if (local_378 == (undefined1 *)0x0) {
LAB_18047250e:
    if (uVar3 != 0) {
      memcpy(puVar12,local_378,uVar14);
    }
  }
  else if (local_370 != 0) {
    iVar20 = local_370 + 1;
    if (iVar20 < 0x10) {
      iVar20 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar12 = 0;
    local_358 = puVar12;
    local_340 = (undefined ***)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
    goto LAB_18047250e;
  }
  local_350 = uVar3;
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar14] = 0;
  }
  local_2d0 = (undefined8 *)CONCAT44(local_2d0._4_4_,local_368._4_4_);
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  if (local_328 < 1) goto LAB_1804725dd;
  iVar20 = uVar3 + local_328;
  local_2d8 = (undefined8 *)CONCAT44(local_2d8._4_4_,iVar20);
  if (iVar20 != 0) {
    if (puVar12 == (undefined1 *)0x0) {
      iVar20 = iVar20 + 1;
      if (iVar20 < 0x10) {
        iVar20 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
      *puVar12 = 0;
    }
    else {
      if (iVar20 + 1U <= (uint)local_340) goto LAB_1804725c3;
      local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,iVar20 + 1U,0x10);
    }
    local_358 = puVar12;
    local_340 = (undefined ***)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
  }
LAB_1804725c3:
  memcpy(puVar12 + uVar14,puVar10,(longlong)(local_328 + 1));
  uVar3 = (uint)local_2d8;
LAB_1804725dd:
  if (local_378 != (undefined1 *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44((int)local_2d0,(int)local_340);
  local_350 = 0;
  local_384 = local_384 & 0xfffffffd;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_338 = rglVarString::vftable;
  local_378 = puVar12;
  local_370 = uVar3;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_330 = (undefined1 *)0x0;
  local_320 = local_320 & 0xffffffff00000000;
  local_338 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  FUN_180723290(&local_380," 2>&1");
  pppuVar17 = local_2b0;
  plVar18 = local_2c8;
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)local_2c8[0x60] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)local_2c8[0x60];
  }
  (**(code **)((longlong)*local_2b0 + 0x10))(local_2b0,puVar10);
  if ((char)plVar18[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(local_2c0 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(local_2c0 + 8);
    }
    if (0xf < (ulonglong)plVar1[0x87]) {
      plVar15 = (longlong *)*plVar15;
    }
    FUN_180723470(pppuVar17," -rgl-create-dir \"%s/%s\"",plVar15,puVar10);
  }
  lVar13 = path_expand_base(local_278,local_2b8 + 0x60);
  local_398 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
    local_398 = *(undefined1 **)(lVar13 + 8);
  }
  puVar10 = &DAT_180a6d643;
  if (local_2f0 != (undefined1 *)0x0) {
    puVar10 = local_2f0;
  }
  puVar12 = &DAT_180a6d643;
  if (local_378 != (undefined1 *)0x0) {
    puVar12 = local_378;
  }
  FUN_180723470(pppuVar17," -command \"%s\" -Fo %s %s",puVar12,puVar10);
  local_278[0] = rglString_base::vftable;
  local_2f8 = rglVarString::vftable;
  if (local_2f0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2f0 = (undefined1 *)0x0;
  local_2e0 = local_2e0 & 0xffffffff00000000;
  local_2f8 = rglString_base::vftable;
  for (pppuVar17 = pppuVar2; pppuVar17 != (undefined ***)puVar11; pppuVar17 = pppuVar17 + 0xf) {
    shader_macro_destructor(pppuVar17);
  }
  if (pppuVar2 != (undefined ***)0x0) {
    FUN_18074b280(pppuVar2);
  }
  local_380 = rglVarString::vftable;
  if (local_378 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_378 = (undefined1 *)0x0;
  local_368 = local_368 & 0xffffffff00000000;
  local_380 = rglString_base::vftable;
  local_2b0 = &local_318;
  local_318 = rglVarString::vftable;
  if (local_310 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_args_scarlett @ 0x180472800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_args_scarlett(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  longlong lVar1;
  undefined ***pppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined1 *_Src;
  longlong lVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined ***pppuVar18;
  longlong *plVar19;
  longlong lVar20;
  int iVar21;
  undefined1 auStack_3b8 [32];
  undefined1 *local_398;
  char local_388;
  uint local_384;
  undefined **local_380;
  undefined1 *local_378;
  uint local_370;
  undefined8 local_368;
  undefined **local_360;
  undefined1 *local_358;
  uint local_350;
  undefined8 local_348;
  longlong *local_340;
  undefined ***local_338;
  longlong local_330;
  undefined **local_328;
  undefined1 *local_320;
  int local_318;
  ulonglong local_310;
  undefined **local_308;
  undefined1 *local_300;
  int local_2f8;
  undefined8 local_2f0;
  undefined **local_2e8;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  ulonglong local_2d0;
  longlong *local_2c8;
  longlong *local_2c0;
  longlong local_2b8;
  undefined ***local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  longlong *local_298;
  uint local_290;
  undefined8 local_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_2b0 = (undefined ***)param_5;
  puVar10 = (undefined1 *)0x0;
  uVar5 = 0;
  local_384 = 0;
  local_338 = &local_308;
  local_308 = rglVarString::vftable;
  local_2f0 = 0;
  local_300 = (undefined1 *)0x0;
  local_2f8 = 0;
  local_340 = param_3;
  local_330 = param_2;
  local_2c0 = param_1;
  local_2b8 = param_4;
  local_388 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_308);
  FUN_180722d50(&local_380,param_1 + 0x3c);
  pcVar8 = "";
  if (*(char **)(param_2 + 0x68) != (char *)0x0) {
    pcVar8 = *(char **)(param_2 + 0x68);
  }
  pcVar8 = strstr(pcVar8,"tiled_envmap_culling");
  FUN_180723290(&local_380,&DAT_180b0c1f0);
  uVar9 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(&local_380,uVar9);
  puVar13 = &DAT_180b0c250;
  if (pcVar8 == (char *)0x0) {
    puVar13 = &DAT_180b0c184;
  }
  FUN_180723290(&local_380,puVar13);
  FUN_180723290(&local_380,&DAT_180ae45a4);
  local_360 = rglVarString::vftable;
  local_348 = 0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_384 = 1;
  uVar15 = (ulonglong)local_370;
  uVar3 = 0;
  if (local_378 == (void *)0x0) {
LAB_1804729be:
    uVar5 = uVar3;
    if (local_370 != 0) {
      memcpy(puVar10,local_378,uVar15);
    }
  }
  else if (local_370 != 0) {
    iVar21 = local_370 + 1;
    if ((int)(local_370 + 1) < 0x10) {
      iVar21 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar10 = 0;
    local_358 = puVar10;
    uVar3 = FUN_18074b310(puVar10);
    local_348 = CONCAT44(local_348._4_4_,uVar3);
    goto LAB_1804729be;
  }
  local_350 = local_370;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[uVar15] = 0;
  }
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  uVar3 = local_370;
  if (0 < *(int *)(local_330 + 0x90)) {
    uVar3 = local_370 + *(int *)(local_330 + 0x90);
    if (uVar3 != 0) {
      uVar4 = uVar3 + 1;
      if (puVar10 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *puVar10 = 0;
      }
      else {
        if (uVar4 <= uVar5) goto LAB_180472a6d;
        local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
        puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar4,0x10);
      }
      local_358 = puVar10;
      uVar5 = FUN_18074b310(puVar10);
      local_348 = CONCAT44(local_348._4_4_,uVar5);
    }
LAB_180472a6d:
    memcpy(puVar10 + uVar15,*(void **)(local_330 + 0x88),(longlong)(*(int *)(local_330 + 0x90) + 1))
    ;
    param_3 = local_340;
  }
  if (local_378 != (void *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44(local_368._4_4_,uVar5);
  plVar11 = (longlong *)0x0;
  local_350 = 0;
  local_384 = 0;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_378 = puVar10;
  local_370 = uVar3;
  FUN_180723290(&local_380," -res_may_alias");
  FUN_180723290(&local_380," -Qstrip_reflect");
  FUN_180723290(&local_380,&DAT_180ae45ac);
  lVar14 = (param_3[1] - *param_3) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - *param_3),8);
  lVar14 = (lVar14 >> 6) - (lVar14 >> 0x3f);
  local_290 = *(uint *)(param_3 + 3);
  if (lVar14 != 0) {
    plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 0x78,local_290 & 0xff);
  }
  local_298 = plVar11 + lVar14 * 0xf;
  plVar17 = (longlong *)param_3[1];
  plVar16 = (longlong *)*local_340;
  local_338 = (undefined ***)plVar11;
  local_2a8 = plVar11;
  if (plVar16 != plVar17) {
    lVar14 = (longlong)plVar11 - (longlong)plVar16;
    plVar16 = plVar16 + 1;
    local_2a0 = plVar11;
    do {
      *plVar11 = (longlong)rglString_base::vftable;
      *(undefined8 *)(lVar14 + (longlong)plVar16) = 0;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar16) = 0;
      *plVar11 = (longlong)rglConstString<64>::vftable;
      puVar10 = (undefined1 *)((longlong)plVar16 + lVar14 + 0x10);
      *(undefined1 **)(lVar14 + (longlong)plVar16) = puVar10;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar16) = 0;
      *puVar10 = 0;
      *(int *)(lVar14 + 8 + (longlong)plVar16) = (int)plVar16[1];
      pcVar8 = "";
      if ((char *)*plVar16 != (char *)0x0) {
        pcVar8 = (char *)*plVar16;
      }
      local_340 = plVar11;
      local_2c8 = plVar11;
      strcpy_s(*(char **)(lVar14 + (longlong)plVar16),0x40,pcVar8);
      FUN_180722e70((longlong)plVar16 + lVar14 + 0x50,plVar16 + 10);
      plVar11 = plVar11 + 0xf;
      plVar19 = plVar16 + 0xe;
      plVar16 = plVar16 + 0xf;
    } while (plVar19 != plVar17);
  }
  pppuVar2 = local_338;
  lVar14 = ((longlong)plVar11 - (longlong)local_338) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)plVar11 - (longlong)local_338),8)
  ;
  lVar20 = lVar14 >> 6;
  lVar14 = lVar14 >> 0x3f;
  iVar21 = 0;
  local_2a0 = plVar11;
  if (lVar20 != lVar14) {
    plVar17 = (longlong *)(local_338 + 0xc);
    do {
      lVar1 = plVar17[-10];
      if (((int)lVar1 == 0xd) && (iVar6 = strcmp((char *)plVar17[-0xb],"USE_DIRECTX11"), iVar6 == 0)
         ) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        FUN_180723470(&local_380," -D USE_DIRECTX12=%s",puVar10);
      }
      else if (((int)lVar1 == 0xe) &&
              (iVar6 = strcmp((char *)plVar17[-0xb],"SHADER_MODEL_5"), iVar6 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        FUN_180723470(&local_380," -D SHADER_MODEL_6=%s",puVar10);
      }
      else {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        puVar12 = &DAT_180a6d643;
        if ((undefined1 *)plVar17[-0xb] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)plVar17[-0xb];
        }
        FUN_180723470(&local_380," -D %s=%s",puVar12,puVar10);
      }
      iVar21 = iVar21 + 1;
      plVar17 = plVar17 + 0xf;
    } while ((ulonglong)(longlong)iVar21 < (ulonglong)(lVar20 - lVar14));
  }
  FUN_180723290(&local_380," -D __XBOX_STRIP_DXIL -rootsig-define ScarlettRootSignature");
  lVar14 = local_330;
  if (*(char *)(local_330 + 0xac) != '\0') {
    FUN_180723290(&local_380," -D __XBOX_PRECOMPILE_ALL_STAGES");
  }
  if ((local_388 != '\0') && (local_2f8 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_300 != (undefined1 *)0x0) {
      puVar10 = local_300;
    }
    FUN_180723470(&local_380," -I \"\"%s\"\"",puVar10);
  }
  lVar20 = local_2b8;
  plVar17 = local_2c0;
  local_2e8 = rglVarString::vftable;
  local_2d0 = 0;
  local_2e0 = (undefined1 *)0x0;
  local_2d8 = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2b8 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(local_2b8 + 8);
  }
  plVar16 = local_2c0 + 0x84;
  plVar19 = plVar16;
  if (0xf < (ulonglong)local_2c0[0x87]) {
    plVar19 = (longlong *)*plVar16;
  }
  FUN_180723470(&local_2e8,"%s\\%s.o",plVar19,puVar10);
  if ((char)plVar17[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar20 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar20 + 8);
    }
    plVar19 = plVar16;
    if (0xf < (ulonglong)plVar17[0x87]) {
      plVar19 = (longlong *)*plVar16;
    }
    FUN_180723470(&local_380," -Zs -Fd %s\\%s\\",plVar19,puVar10);
  }
  FUN_180723290(&local_380,&DAT_180ae4638);
  puVar10 = &DAT_180a6d643;
  if (local_2e0 != (undefined1 *)0x0) {
    puVar10 = local_2e0;
  }
  FUN_180723290(&local_380,puVar10);
  FUN_180723290(&local_380,&DAT_180ade4a4);
  lVar14 = path_expand_base(local_278,lVar14 + 0x60);
  puVar12 = (undefined1 *)0x0;
  local_328 = rglVarString::vftable;
  local_310 = 0;
  local_320 = (undefined1 *)0x0;
  local_318 = 0;
  puVar10 = puVar12;
  if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180472f36:
    if ((*(longlong *)(lVar14 + 8) != 0) && (local_318 = 0, puVar10 != (undefined1 *)0x0)) {
      *puVar10 = 0;
    }
  }
  else {
    iVar21 = *(int *)(lVar14 + 0x10) + 1;
    if (iVar21 < 0x10) {
      iVar21 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar10 = 0;
    local_320 = puVar10;
    uVar7 = FUN_18074b310(puVar10);
    local_310 = CONCAT44(local_310._4_4_,uVar7);
    if (*(int *)(lVar14 + 0x10) < 1) goto LAB_180472f36;
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(lVar14 + 8);
    }
    memcpy(puVar10,_Src,(longlong)(*(int *)(lVar14 + 0x10) + 1));
    local_318 = *(int *)(lVar14 + 0x10);
  }
  uVar5 = local_370;
  local_360 = rglVarString::vftable;
  local_340 = (longlong *)0x0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_348 = 0;
  local_384 = local_384 | 2;
  uVar15 = (ulonglong)local_370;
  if (local_378 == (undefined1 *)0x0) {
LAB_180472fdf:
    if (uVar5 != 0) {
      memcpy(puVar12,local_378,uVar15);
    }
  }
  else if (local_370 != 0) {
    iVar21 = local_370 + 1;
    if (iVar21 < 0x10) {
      iVar21 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar12 = 0;
    local_358 = puVar12;
    local_340 = (longlong *)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
    goto LAB_180472fdf;
  }
  local_350 = uVar5;
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar15] = 0;
  }
  local_338 = (undefined ***)CONCAT44(local_338._4_4_,local_368._4_4_);
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  if (local_318 < 1) goto LAB_1804730ae;
  iVar21 = uVar5 + local_318;
  local_2c8 = (longlong *)CONCAT44(local_2c8._4_4_,iVar21);
  if (iVar21 != 0) {
    if (puVar12 == (undefined1 *)0x0) {
      iVar21 = iVar21 + 1;
      if (iVar21 < 0x10) {
        iVar21 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
      *puVar12 = 0;
    }
    else {
      if (iVar21 + 1U <= (uint)local_340) goto LAB_180473094;
      local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,iVar21 + 1U,0x10);
    }
    local_358 = puVar12;
    local_340 = (longlong *)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
  }
LAB_180473094:
  memcpy(puVar12 + uVar15,puVar10,(longlong)(local_318 + 1));
  uVar5 = (uint)local_2c8;
LAB_1804730ae:
  if (local_378 != (undefined1 *)0x0) {
    local_350 = uVar5;
    FUN_18074b280();
  }
  local_368 = CONCAT44((int)local_338,(int)local_340);
  local_350 = 0;
  local_384 = local_384 & 0xfffffffd;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_328 = rglVarString::vftable;
  local_378 = puVar12;
  local_370 = uVar5;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_320 = (undefined1 *)0x0;
  local_310 = local_310 & 0xffffffff00000000;
  local_328 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  FUN_180723290(&local_380," 2>&1");
  pppuVar18 = local_2b0;
  plVar19 = local_2c0;
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)local_2c0[0x60] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)local_2c0[0x60];
  }
  (**(code **)((longlong)*local_2b0 + 0x10))(local_2b0,puVar10);
  if ((char)plVar19[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(local_2b8 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(local_2b8 + 8);
    }
    if (0xf < (ulonglong)plVar17[0x87]) {
      plVar16 = (longlong *)*plVar16;
    }
    FUN_180723470(pppuVar18," -rgl-create-dir \"%s/%s\"",plVar16,puVar10);
  }
  lVar14 = path_expand_base(local_278,local_330 + 0x60);
  local_398 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
    local_398 = *(undefined1 **)(lVar14 + 8);
  }
  puVar10 = &DAT_180a6d643;
  if (local_2e0 != (undefined1 *)0x0) {
    puVar10 = local_2e0;
  }
  puVar12 = &DAT_180a6d643;
  if (local_378 != (undefined1 *)0x0) {
    puVar12 = local_378;
  }
  FUN_180723470(pppuVar18," -command \"%s\" -Fo %s %s",puVar12,puVar10);
  local_278[0] = rglString_base::vftable;
  local_2e8 = rglVarString::vftable;
  if (local_2e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2e0 = (undefined1 *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  local_2e8 = rglString_base::vftable;
  for (pppuVar18 = pppuVar2; pppuVar18 != (undefined ***)plVar11; pppuVar18 = pppuVar18 + 0xf) {
    shader_macro_destructor(pppuVar18);
  }
  if (pppuVar2 != (undefined ***)0x0) {
    FUN_18074b280(pppuVar2);
  }
  local_380 = rglVarString::vftable;
  if (local_378 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_378 = (undefined1 *)0x0;
  local_368 = local_368 & 0xffffffff00000000;
  local_380 = rglString_base::vftable;
  local_2b0 = &local_308;
  local_308 = rglVarString::vftable;
  if (local_300 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_args_win64_fxc @ 0x1804732d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_win64_fxc(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  void *_Memory;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong _Size;
  undefined1 auStack_358 [32];
  undefined1 local_338;
  undefined4 local_328;
  longlong local_320;
  undefined **local_318;
  undefined1 *local_310;
  int local_308;
  undefined8 local_300;
  longlong local_2f8;
  undefined ***local_2f0;
  undefined8 local_2e8;
  undefined **local_2e0;
  undefined1 *local_2d8;
  ulonglong local_2d0;
  undefined8 uStack_2c8;
  undefined **local_2c0;
  undefined1 *puStack_2b8;
  ulonglong local_2b0;
  ulonglong uStack_2a8;
  undefined1 local_2a0;
  undefined7 uStack_29f;
  ulonglong local_290;
  ulonglong uStack_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  local_328 = 0;
  local_2f0 = &local_318;
  local_318 = rglVarString::vftable;
  local_300 = 0;
  local_310 = (undefined1 *)0x0;
  local_308 = 0;
  local_320 = param_4;
  local_2f8 = param_2;
  cVar3 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_318);
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar10);
  FUN_180723290(param_5,&DAT_180b0c27c);
  uVar7 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(param_5,uVar7);
  FUN_180723290(param_5,&DAT_180b0c318);
  FUN_180723290(param_5,&DAT_180ae44b0);
  FUN_180723220(param_5,param_2 + 0x80);
  FUN_180723290(param_5," /Qstrip_debug");
  FUN_180723290(param_5," /Qstrip_reflect");
  FUN_180723290(param_5," /nologo");
  FUN_180723290(param_5,&DAT_180ae44ec);
  if ((cVar3 != '\0') && (local_308 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_310 != (undefined1 *)0x0) {
      puVar10 = local_310;
    }
    FUN_180723470(param_5," /I \"%s\"",puVar10);
  }
  iVar14 = 0;
  lVar17 = *param_3;
  lVar12 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar17),8) +
           (param_3[1] - lVar17);
  if (lVar12 >> 6 != lVar12 >> 0x3f) {
    lVar12 = 0;
    do {
      puVar10 = *(undefined1 **)(lVar17 + 0x60 + lVar12);
      puVar9 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar9 = puVar10;
      }
      puVar10 = *(undefined1 **)(lVar17 + 8 + lVar12);
      puVar16 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar16 = puVar10;
      }
      FUN_180723470(param_5," /D %s=\"%s\"",puVar16,puVar9);
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 0x78;
      lVar17 = *param_3;
      lVar13 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar17),8) +
               (param_3[1] - lVar17);
      param_4 = local_320;
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)((lVar13 >> 6) - (lVar13 >> 0x3f)));
  }
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_4 + 8);
  }
  plVar15 = param_1 + 0x84;
  local_2d0 = _DAT_180b278a0;
  uStack_2c8 = _UNK_180b278a8;
  local_2e0 = (undefined **)((ulonglong)local_2e0 & 0xffffffffffffff00);
  local_328 = 1;
  FUN_180475460(&local_2e0,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar15 = (longlong *)*plVar15;
  }
  FUN_1804763d0(&local_2e0,plVar15,param_1[0x86]);
  FUN_1804763d0(&local_2e0,&DAT_180adeae0,1);
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (puVar10[lVar17] != '\0');
  puVar8 = (undefined8 *)FUN_1804763d0(&local_2e0,puVar10);
  local_2c0 = (undefined **)*puVar8;
  puStack_2b8 = (undefined1 *)puVar8[1];
  local_2b0 = puVar8[2];
  uStack_2a8 = puVar8[3];
  puVar10 = (undefined1 *)0x0;
  iVar14 = 0;
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  local_328 = 3;
  FUN_180474780(&local_2a0,&local_2c0,&DAT_180ae451c);
  local_328 = 1;
  if (0xf < uStack_2a8) {
    ppuVar11 = local_2c0;
    if ((0xfff < uStack_2a8 + 1) &&
       (ppuVar11 = (undefined **)local_2c0[-1],
       0x1f < (ulonglong)((longlong)local_2c0 + (-8 - (longlong)ppuVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppuVar11);
  }
  local_2b0 = _DAT_180b278a0;
  uStack_2a8 = _UNK_180b278a8;
  local_2c0 = (undefined **)((ulonglong)local_2c0 & 0xffffffffffffff00);
  local_328 = 0;
  if (0xf < uStack_2c8) {
    ppuVar11 = local_2e0;
    if ((0xfff < uStack_2c8 + 1) &&
       (ppuVar11 = (undefined **)local_2e0[-1],
       0x1f < (ulonglong)((longlong)local_2e0 + (-8 - (longlong)ppuVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppuVar11);
  }
  local_2d0 = _DAT_180b278a0;
  uStack_2c8 = _UNK_180b278a8;
  local_2e0 = (undefined **)((ulonglong)local_2e0 & 0xffffffffffffff00);
  FUN_180723290(param_5,&DAT_180ae4500);
  puVar9 = &local_2a0;
  if (0xf < uStack_288) {
    puVar9 = (undefined1 *)CONCAT71(uStack_29f,local_2a0);
  }
  FUN_180723290(param_5,puVar9);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar17 = path_expand_base(local_278,local_2f8 + 0x60);
  local_2c0 = rglVarString::vftable;
  uStack_2a8 = 0;
  puStack_2b8 = (undefined1 *)0x0;
  local_2b0 = local_2b0 & 0xffffffff00000000;
  puVar9 = puVar10;
  if (*(int *)(lVar17 + 0x10) == 0) {
LAB_180473771:
    if (*(longlong *)(lVar17 + 8) != 0) {
      iVar14 = 0;
      local_2b0 = local_2b0 & 0xffffffff00000000;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
    }
  }
  else {
    iVar5 = *(int *)(lVar17 + 0x10) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar9 = 0;
    puStack_2b8 = puVar9;
    uVar4 = FUN_18074b310(puVar9);
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,uVar4);
    if (*(int *)(lVar17 + 0x10) < 1) goto LAB_180473771;
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar17 + 8);
    }
    memcpy(puVar9,puVar16,(longlong)(*(int *)(lVar17 + 0x10) + 1));
    iVar14 = *(int *)(lVar17 + 0x10);
    local_2b0 = CONCAT44(local_2b0._4_4_,iVar14);
  }
  local_2e0 = rglVarString::vftable;
  local_320 = 0;
  local_2d8 = (undefined1 *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  uStack_2c8 = 0;
  local_328 = 8;
  uVar1 = *(uint *)(param_5 + 2);
  _Size = (ulonglong)uVar1;
  if (param_5[1] == 0) {
LAB_180473812:
    if (uVar1 != 0) {
      memcpy(puVar10,(void *)param_5[1],_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar5 = uVar1 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar10 = 0;
    local_2d8 = puVar10;
    local_320 = FUN_18074b310(puVar10);
    uStack_2c8 = CONCAT44(uStack_2c8._4_4_,(int)local_320);
    goto LAB_180473812;
  }
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[_Size] = 0;
  }
  uStack_2c8 = CONCAT44(*(undefined4 *)((longlong)param_5 + 0x1c),(undefined4)uStack_2c8);
  local_2d0._0_4_ = uVar1;
  if (iVar14 < 1) goto LAB_1804738cc;
  uVar18 = iVar14 + uVar1;
  if (uVar18 != 0) {
    uVar6 = uVar18 + 1;
    if (puVar10 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar10 = 0;
    }
    else {
      if (uVar6 <= (uint)local_320) goto LAB_1804738b1;
      local_338 = 0x13;
      puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10);
    }
    local_2d8 = puVar10;
    uVar4 = FUN_18074b310(puVar10);
    uStack_2c8 = CONCAT44(uStack_2c8._4_4_,uVar4);
  }
LAB_1804738b1:
  memcpy(puVar10 + _Size,puVar9,(longlong)(iVar14 + 1));
  local_2d0._0_4_ = uVar18;
LAB_1804738cc:
  varstring_move_assign(param_5,&local_2e0);
  local_328 = 0;
  local_2e0 = rglVarString::vftable;
  if (local_2d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2d8 = (undefined1 *)0x0;
  uStack_2c8 = uStack_2c8 & 0xffffffff00000000;
  local_2e0 = rglString_base::vftable;
  local_2c0 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  puStack_2b8 = (undefined1 *)0x0;
  uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_288) {
    pvVar2 = (void *)CONCAT71(uStack_29f,local_2a0);
    _Memory = pvVar2;
    if ((0xfff < uStack_288 + 1) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_290 = _DAT_180b278a0;
  uStack_288 = _UNK_180b278a8;
  local_2a0 = 0;
  local_2f0 = &local_318;
  local_318 = rglVarString::vftable;
  if (local_310 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* shader_compile_progress_write @ 0x1804739d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_progress_write(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_188 [32];
  undefined **local_168;
  longlong local_160;
  undefined4 local_158;
  ulonglong local_150;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined **local_f8;
  longlong local_f0 [4];
  undefined4 local_d0;
  undefined1 local_c4;
  undefined1 local_a0 [80];
  undefined8 *local_50;
  undefined2 local_48;
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  uVar1 = *(undefined4 *)(param_1 + 0x554);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar2 = build_testautomation_path(&local_128);
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180723470(&local_148,"%s/progress.txt",puVar4);
  local_128 = rglVarString::vftable;
  if (local_120 != 0) {
    FUN_18074b280();
  }
  local_120 = 0;
  local_110 = 0;
  local_128 = rglString_base::vftable;
  FUN_180733520(&local_f8);
  local_48 = 1;
  local_d0 = 0;
  local_c4 = 0;
  local_f8 = rglOutput_text_file_stream::vftable;
  puVar4 = &DAT_180a6d643;
  if (local_140 != (undefined1 *)0x0) {
    puVar4 = local_140;
  }
  (**(code **)(local_f0[0] + 0x10))(local_f0,puVar4);
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  FUN_180729d70(puVar3,puVar4,&DAT_180ade3ac);
  local_50 = puVar3;
  if (puVar3[1] == 0) {
    local_48._0_1_ = 1;
  }
  else {
    local_48._0_1_ = 0;
    local_48._1_1_ = '\x01';
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = 0;
    local_158 = 0;
    FUN_180723470(&local_168,"%d/%d",*(undefined4 *)(param_1 + 0x410),uVar1);
    if (*(int *)(param_1 + 0x414) != 0) {
      FUN_180723470(&local_168," (%d errors)",*(undefined4 *)(param_1 + 0x414));
    }
    (*(code *)local_f8[0xf])(&local_f8,&local_168);
    local_168 = rglVarString::vftable;
    if (local_160 != 0) {
      FUN_18074b280();
    }
    local_160 = 0;
    local_150 = local_150 & 0xffffffff00000000;
    local_168 = rglString_base::vftable;
  }
  local_f8 = rglIO_Output_text_file_stream::vftable;
  if (local_48._1_1_ != '\0') {
    FUN_180735330(&local_f8);
  }
  local_100 = local_a0;
  _Mtx_destroy_in_situ(local_a0);
  FUN_1805e1320(&local_f8);
  local_148 = rglVarString::vftable;
  if (local_140 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180474780 @ 0x180474780 */

undefined8 * FUN_180474780(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_3 + lVar3) != '\0');
  puVar2 = (undefined8 *)FUN_1804763d0(param_2,param_3,lVar3,param_2,0,0xfffffffffffffffe);
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  return param_1;
}



/* FUN_180475460 @ 0x180475460 */

void FUN_180475460(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  void *_Memory;
  void *pvVar7;
  
  uVar2 = param_1[2];
  if (uVar2 <= param_2) {
    uVar3 = param_1[3];
    if (uVar3 != param_2) {
      if (uVar3 < param_2) {
        if (0x7fffffffffffffff - uVar2 < param_2 - uVar2) {
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar5 = param_2 | 0xf;
        uVar6 = 0x7fffffffffffffff;
        if (((uVar5 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
           (uVar1 = (uVar3 >> 1) + uVar3, uVar6 = uVar5, uVar5 < uVar1)) {
          uVar6 = uVar1;
        }
        pvVar4 = (void *)allocate_aligned_32(uVar6 + 1);
        param_1[2] = param_2;
        param_1[3] = uVar6;
        if (uVar3 < 0x10) {
          memcpy(pvVar4,param_1,uVar2 + 1);
          *param_1 = pvVar4;
          param_1[2] = uVar2;
        }
        else {
          pvVar7 = (void *)*param_1;
          memcpy(pvVar4,pvVar7,uVar2 + 1);
          _Memory = pvVar7;
          if ((0xfff < uVar3 + 1) &&
             (_Memory = *(void **)((longlong)pvVar7 + -8),
             0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)_Memory)))) {
LAB_1804755ca:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(_Memory);
          *param_1 = pvVar4;
          param_1[2] = uVar2;
        }
      }
      else if ((param_2 < 0x10) && (0xf < uVar3)) {
        pvVar4 = (void *)*param_1;
        memcpy(param_1,pvVar4,uVar2 + 1);
        pvVar7 = pvVar4;
        if ((0xfff < param_1[3] + 1) &&
           (pvVar7 = *(void **)((longlong)pvVar4 + -8),
           0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar7)))) goto LAB_1804755ca;
        free(pvVar7);
        param_1[3] = 0xf;
      }
    }
  }
  return;
}



/* FUN_180475bd0 @ 0x180475bd0 */

void FUN_180475bd0(longlong *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  param_1 = (longlong *)*param_1;
  uVar1 = 0;
  uVar3 = uVar1;
  if (param_1[1] - *param_1 >> 5 != 0) {
    do {
      shader_cache_file_load(param_1[4],uVar1 * 0x20 + *param_1);
      uVar2 = (int)uVar3 + 1;
      uVar1 = (ulonglong)(int)uVar2;
      uVar3 = (ulonglong)uVar2;
    } while (uVar1 < (ulonglong)(param_1[1] - *param_1 >> 5));
  }
  LOCK();
  *(int *)(param_1[4] + 0x410) = *(int *)(param_1[4] + 0x410) + (int)param_1[5];
  UNLOCK();
  return;
}



/* FUN_1804763d0 @ 0x1804763d0 */

undefined8 * FUN_1804763d0(undefined8 *param_1,void *param_2,size_t param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t _Size;
  void *_Src;
  undefined8 *puVar3;
  void *_Dst;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  uVar2 = param_1[3];
  _Size = param_1[2];
  if (uVar2 - _Size < param_3) {
    if (0x7fffffffffffffff - _Size < param_3) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar4 = _Size + param_3 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar5 = uVar4, uVar4 < uVar1)) {
      uVar5 = uVar1;
    }
    _Dst = (void *)allocate_aligned_32(uVar5 + 1);
    param_1[2] = _Size + param_3;
    param_1[3] = uVar5;
    pvVar6 = (void *)((longlong)_Dst + _Size);
    if (uVar2 < 0x10) {
      memcpy(_Dst,param_1,_Size);
      memcpy(pvVar6,param_2,param_3);
      *(undefined1 *)((longlong)pvVar6 + param_3) = 0;
    }
    else {
      _Src = (void *)*param_1;
      memcpy(_Dst,_Src,_Size);
      memcpy(pvVar6,param_2,param_3);
      *(undefined1 *)((longlong)pvVar6 + param_3) = 0;
      pvVar6 = _Src;
      if ((0xfff < uVar2 + 1) &&
         (pvVar6 = *(void **)((longlong)_Src + -8),
         0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    *param_1 = _Dst;
  }
  else {
    param_1[2] = _Size + param_3;
    puVar3 = param_1;
    if (0xf < uVar2) {
      puVar3 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar3 + _Size),param_2,param_3);
    *(undefined1 *)((longlong)((longlong)puVar3 + _Size) + param_3) = 0;
  }
  return param_1;
}



/* FUN_180499020 @ 0x180499020 */

int FUN_180499020(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c0 [184];
  
  if (*(char *)(DAT_180d95e90 + 0x310) != '\0') {
    FUN_1801f96d0(local_c0,param_1 + 0xd0,param_3,param_4,0xfffffffffffffffe);
    shader_compile_entry_points();
  }
  LOCK();
  piVar1 = (int *)(DAT_180d95e90 + 0x30c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return iVar2;
}



/* FUN_1804ca310 @ 0x1804ca310 */

void FUN_1804ca310(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = FUN_180722ca0(&local_30);
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),uVar1,param_3,param_4,uVar3);
  *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) | uVar2;
  FUN_18026a1f0(param_1);
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1804ca3a0 @ 0x1804ca3a0 */

void FUN_1804ca3a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = FUN_180722ca0(&local_30);
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),uVar1,1,param_4,uVar3);
  *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) & ~uVar2;
  FUN_18026a1f0(param_1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18051e300 @ 0x18051e300 */

undefined8
FUN_18051e300(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  uVar1 = shader_parse_flag(param_1,&local_30,param_3,param_4,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}



/* FUN_180524c80 @ 0x180524c80 */

void FUN_180524c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined **local_30;
  longlong local_28;
  
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(&local_50,param_2);
  FUN_180722ca0(&local_70,param_1);
  shader_make_name();
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  local_68 = 0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180524d80 @ 0x180524d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180524d80(char *param_1,char *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_f8 [32];
  undefined **local_d8;
  longlong local_d0;
  undefined8 local_b8;
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  char local_98 [32];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_b8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_d8,param_3);
  local_78 = rglConstString<32>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  lVar2 = -1;
  lVar1 = lVar2;
  if (param_2 != (char *)0x0) {
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x20,param_2);
  }
  local_b0 = rglConstString<32>::vftable;
  local_a8 = local_98;
  local_a0 = 0;
  local_98[0] = '\0';
  if (param_1 != (char *)0x0) {
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != '\0');
    local_a0 = (undefined4)lVar2;
    strcpy_s(local_98,0x20,param_1);
  }
  shader_write_terrain_header_data();
  local_b0 = rglString_base::vftable;
  local_78 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180524ef0 @ 0x180524ef0 */

void FUN_180524ef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  shader_platform_name();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18058f430 @ 0x18058f430 */

void FUN_18058f430(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *_Src;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  size_t sVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined4 uVar17;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  longlong local_res20;
  longlong local_108;
  longlong local_100;
  longlong local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined2 local_98;
  byte local_96;
  longlong *local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  local_d0 = 0;
  lStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 3;
  plVar11 = (longlong *)0x0;
  local_res20 = *(longlong *)(*param_1 + 0xf0);
  plVar6 = (longlong *)0x0;
  _Src = (longlong *)0x0;
  local_res8 = param_1;
  if (local_res20 != *param_1 + 0xe8) {
    do {
      local_res18 = *(longlong ***)(local_res20 + 0x28);
      if (plVar6 < plVar11) {
        *plVar6 = (longlong)local_res18[0x6e];
      }
      else {
        sVar12 = (longlong)plVar6 - (longlong)_Src;
        lVar5 = (longlong)sVar12 >> 3;
        if (lVar5 == 0) {
          lVar9 = 1;
LAB_18058f4fe:
          plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,3);
        }
        else {
          lVar9 = lVar5 * 2;
          if (lVar9 != 0) goto LAB_18058f4fe;
          plVar1 = (longlong *)0x0;
        }
        bVar16 = _Src != plVar6;
        plVar6 = plVar1;
        if (bVar16) {
          pvVar3 = memmove(plVar1,_Src,sVar12);
          plVar6 = (longlong *)((longlong)pvVar3 + lVar5 * 8);
        }
        *plVar6 = (longlong)local_res18[0x6e];
        if (_Src != (longlong *)0x0) {
          FUN_18074b280();
        }
        plVar11 = plVar1 + lVar9;
        _Src = plVar1;
      }
      plVar6 = plVar6 + 1;
      local_res10 = (longlong **)((ulonglong)local_res10 & 0xffffffff00000000);
      if (0 < *(int *)(local_res18 + 0x70)) {
        lVar5 = 0;
        do {
          plVar2 = (longlong *)((longlong)local_res18[0x6f] + lVar5 + 0x40);
          local_100 = 5;
          plVar1 = _Src;
          do {
            lVar9 = *plVar2;
            if (plVar6 < plVar11) {
              *plVar6 = lVar9;
              _Src = plVar1;
            }
            else {
              sVar12 = (longlong)plVar6 - (longlong)plVar1;
              lVar14 = (longlong)sVar12 >> 3;
              if (lVar14 == 0) {
                lVar10 = 1;
LAB_18058f5f7:
                _Src = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
              }
              else {
                lVar10 = lVar14 * 2;
                if (lVar10 != 0) goto LAB_18058f5f7;
                _Src = (longlong *)0x0;
              }
              bVar16 = plVar1 != plVar6;
              plVar6 = _Src;
              if (bVar16) {
                pvVar3 = memmove(_Src,plVar1,sVar12);
                plVar6 = (longlong *)((longlong)pvVar3 + lVar14 * 8);
              }
              *plVar6 = lVar9;
              if (plVar1 != (longlong *)0x0) {
                FUN_18074b280(plVar1);
              }
              plVar11 = _Src + lVar10;
            }
            plVar6 = plVar6 + 1;
            plVar2 = plVar2 + 1;
            local_100 = local_100 + -1;
            plVar1 = _Src;
          } while (local_100 != 0);
          iVar4 = (int)local_res10 + 1;
          local_res10 = (longlong **)CONCAT44(local_res10._4_4_,iVar4);
          lVar5 = lVar5 + 400;
        } while (iVar4 < *(int *)(local_res18 + 0x70));
      }
      local_res10 = (longlong **)((ulonglong)local_res10 & 0xffffffff00000000);
      if (0 < *(int *)(local_res18 + 0x72)) {
        lVar5 = 0;
        do {
          plVar2 = (longlong *)((longlong)local_res18[0x71] + lVar5 + 0x40);
          local_108 = 5;
          plVar1 = _Src;
          do {
            lVar9 = *plVar2;
            if (plVar6 < plVar11) {
              *plVar6 = lVar9;
              _Src = plVar1;
            }
            else {
              sVar12 = (longlong)plVar6 - (longlong)plVar1;
              lVar14 = (longlong)sVar12 >> 3;
              if (lVar14 == 0) {
                lVar10 = 1;
LAB_18058f727:
                _Src = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
              }
              else {
                lVar10 = lVar14 * 2;
                if (lVar10 != 0) goto LAB_18058f727;
                _Src = (longlong *)0x0;
              }
              bVar16 = plVar1 != plVar6;
              plVar6 = _Src;
              if (bVar16) {
                pvVar3 = memmove(_Src,plVar1,sVar12);
                plVar6 = (longlong *)((longlong)pvVar3 + lVar14 * 8);
              }
              *plVar6 = lVar9;
              if (plVar1 != (longlong *)0x0) {
                FUN_18074b280(plVar1);
              }
              plVar11 = _Src + lVar10;
            }
            plVar6 = plVar6 + 1;
            plVar2 = plVar2 + 1;
            local_108 = local_108 + -1;
            plVar1 = _Src;
          } while (local_108 != 0);
          iVar4 = (int)local_res10 + 1;
          local_res10 = (longlong **)CONCAT44(local_res10._4_4_,iVar4);
          lVar5 = lVar5 + 400;
        } while (iVar4 < *(int *)(local_res18 + 0x72));
      }
      iVar4 = 0;
      local_res10 = (longlong **)((ulonglong)local_res10 & 0xffffffff00000000);
      if (0 < *(int *)(local_res18 + 0x74)) {
        lVar5 = 0;
        plVar1 = _Src;
        do {
          lVar9 = *(longlong *)(lVar5 + 0x20 + (longlong)local_res18[0x73]);
          if (plVar6 < plVar11) {
            *plVar6 = lVar9;
            _Src = plVar1;
          }
          else {
            sVar12 = (longlong)plVar6 - (longlong)plVar1;
            lVar14 = (longlong)sVar12 >> 3;
            if (lVar14 == 0) {
              lVar10 = 1;
LAB_18058f834:
              _Src = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
            }
            else {
              lVar10 = lVar14 * 2;
              if (lVar10 != 0) goto LAB_18058f834;
              _Src = (longlong *)0x0;
            }
            bVar16 = plVar1 != plVar6;
            plVar6 = _Src;
            if (bVar16) {
              pvVar3 = memmove(_Src,plVar1,sVar12);
              plVar6 = (longlong *)((longlong)pvVar3 + lVar14 * 8);
            }
            *plVar6 = lVar9;
            if (plVar1 != (longlong *)0x0) {
              FUN_18074b280(plVar1);
            }
            plVar11 = _Src + lVar10;
            iVar4 = (int)local_res10;
          }
          plVar6 = plVar6 + 1;
          iVar4 = iVar4 + 1;
          local_res10 = (longlong **)CONCAT44(local_res10._4_4_,iVar4);
          lVar5 = lVar5 + 0x58;
          plVar1 = _Src;
        } while (iVar4 < *(int *)(local_res18 + 0x74));
      }
      local_res20 = FUN_180772760();
    } while (local_res20 != *local_res8 + 0xe8);
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 3;
  uVar17 = FUN_180200690(0,&local_78,1,1,0);
  iVar4 = 0;
  uVar7 = (longlong)plVar6 - (longlong)_Src >> 3;
  plVar11 = _Src;
  if (uVar7 != 0) {
    do {
      uVar8 = 0;
      lVar5 = *plVar11;
      if ((lVar5 != 0) &&
         (lVar9 = *(longlong *)(lVar5 + 0x38), uVar15 = uVar8,
         *(longlong *)(lVar5 + 0x40) - lVar9 >> 4 != 0)) {
        do {
          local_b0 = *(undefined8 *)(*(longlong *)(lVar9 + uVar8) + 0x1b8);
          local_96 = (byte)(*(uint *)(*(longlong *)(lVar9 + uVar8) + 0x100) >> 0x16) & 1;
          local_a8 = &local_78;
          local_90 = &local_d0;
          local_a0 = 0;
          local_98 = 0;
          local_88 = 0x10101;
          local_84 = 0;
          local_res10 = (longlong **)0x0;
          local_80 = 0;
          uVar17 = shader_register_materials(local_b0,&local_b0);
          uVar13 = (int)uVar15 + 1;
          uVar8 = uVar8 + 0x10;
          lVar9 = *(longlong *)(lVar5 + 0x38);
          uVar15 = (ulonglong)uVar13;
        } while ((ulonglong)(longlong)(int)uVar13 <
                 (ulonglong)(*(longlong *)(lVar5 + 0x40) - lVar9 >> 4));
      }
      local_res18 = &local_res8;
      local_res8 = (longlong *)0x0;
      uVar17 = FUN_180210a40(uVar17,&local_d0,&local_res8);
      lStack_c8 = local_d0;
      iVar4 = iVar4 + 1;
      plVar11 = plVar11 + 1;
    } while ((ulonglong)(longlong)iVar4 < uVar7);
  }
  material_set_particle_flags(DAT_180d95e90,&local_d0,1);
  uVar17 = shader_set_compile_flags(DAT_180d95e90,&local_d0);
  uVar17 = postfx_set_flags(uVar17,&local_d0);
  local_res10 = &local_res8;
  local_res8 = (longlong *)0x0;
  FUN_180210a40(uVar17,&local_d0,&local_res8);
  FUN_1802093e0();
  vector_string_destroy(&local_78);
  if (_Src != (longlong *)0x0) {
    FUN_18074b280(_Src);
  }
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180722a60 @ 0x180722a60 */

longlong FUN_180722a60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  const_string_256_init();
  uVar3 = *(int *)(param_2 + 0x10) - 1;
  if (-1 < (int)uVar3) {
    lVar1 = (longlong)(int)uVar3;
    uVar2 = uVar3;
    do {
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar1) == '/') {
        if (uVar2 != 0xffffffff) {
          *(undefined1 *)((ulonglong)uVar2 + *(longlong *)(param_1 + 8)) = 0;
          lVar1 = -1;
          do {
            lVar1 = lVar1 + 1;
          } while (*(char *)(*(longlong *)(param_1 + 8) + lVar1) != '\0');
          *(int *)(param_1 + 0x10) = (int)lVar1;
          return param_1;
        }
        break;
      }
      uVar2 = uVar2 - 1;
      lVar1 = lVar1 + -1;
    } while (-1 < lVar1);
  }
  if (-1 < (int)uVar3) {
    lVar1 = (longlong)(int)uVar3;
    while (*(char *)(*(longlong *)(param_2 + 8) + lVar1) != '\\') {
      uVar3 = uVar3 - 1;
      lVar1 = lVar1 + -1;
      if (lVar1 < 0) {
        return param_1;
      }
    }
    if (uVar3 != 0xffffffff) {
      *(undefined1 *)((ulonglong)uVar3 + *(longlong *)(param_1 + 8)) = 0;
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 8) + lVar1) != '\0');
      *(int *)(param_1 + 0x10) = (int)lVar1;
    }
  }
  return param_1;
}



/* FUN_180722b50 @ 0x180722b50 */

void FUN_180722b50(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  
  if (param_2 != 0) {
    uVar2 = param_2 + 1;
    if (*(longlong *)(param_1 + 8) == 0) {
      if ((int)uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *(undefined1 **)(param_1 + 8) = puVar4;
      *puVar4 = 0;
      uVar1 = FUN_18074b310(*(undefined8 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    else if (*(uint *)(param_1 + 0x18) < uVar2) {
      uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 8),uVar2,0x10,0x13);
      *(undefined8 *)(param_1 + 8) = uVar3;
      uVar1 = FUN_18074b310(uVar3);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      return;
    }
  }
  return;
}



/* FUN_180722f70 @ 0x180722f70 */

longlong FUN_180722f70(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong _Size;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  _Size = (ulonglong)uVar1;
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_180722b50(param_1,_Size);
  }
  if (uVar1 != 0) {
    memcpy(*(void **)(param_1 + 8),*(void **)(param_2 + 8),_Size);
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(param_1 + 8)) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}



/* FUN_180723220 @ 0x180723220 */

void FUN_180723220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = FUN_180723070(param_1,&local_30,param_2,param_4,0xfffffffffffffffe);
  varstring_move_assign(param_1,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180723290 @ 0x180723290 */

void FUN_180723290(longlong param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *_Dst;
  longlong lVar5;
  ulonglong _Size;
  uint local_res8;
  undefined **local_48;
  undefined1 *local_40;
  uint local_38;
  uint local_30;
  undefined4 local_2c;
  longlong lVar6;
  
  _Dst = (undefined1 *)0x0;
  local_48 = rglVarString::vftable;
  local_res8 = 0;
  uVar3 = local_res8;
  local_res8 = 0;
  local_30 = 0;
  local_40 = (undefined1 *)0x0;
  local_38 = 0;
  local_2c = 0;
  uVar1 = *(uint *)(param_1 + 0x10);
  _Size = (ulonglong)uVar1;
  if (*(longlong *)(param_1 + 8) == 0) {
LAB_180723340:
    local_res8 = uVar3;
    local_30 = local_res8;
    if (uVar1 != 0) {
      memcpy(_Dst,*(void **)(param_1 + 8),_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar2 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst = 0;
    local_40 = _Dst;
    uVar3 = FUN_18074b310(_Dst);
    goto LAB_180723340;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  local_2c = *(undefined4 *)(param_1 + 0x1c);
  local_38 = uVar1;
  if (param_2 == (void *)0x0) goto LAB_180723413;
  lVar5 = -1;
  do {
    lVar6 = lVar5;
    lVar5 = lVar6 + 1;
  } while (*(char *)((longlong)param_2 + lVar5) != '\0');
  if ((int)lVar5 < 1) goto LAB_180723413;
  uVar3 = uVar1 + (int)lVar5;
  if (uVar3 != 0) {
    uVar4 = uVar3 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar4 <= local_res8) goto LAB_1807233f4;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10,0x13);
    }
    local_40 = _Dst;
    local_30 = FUN_18074b310(_Dst);
  }
LAB_1807233f4:
  memcpy(_Dst + _Size,param_2,(longlong)((int)lVar6 + 2));
  local_38 = uVar3;
LAB_180723413:
  varstring_move_assign(param_1,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180723470 @ 0x180723470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180723470(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  char *_DstBuf;
  longlong lVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  va_list local_450;
  char local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  _DstBuf = (char *)0x0;
  local_458 = 0;
  local_450 = (va_list)&local_res18;
  iVar2 = __stdio_common_vsprintf(*puVar3 | 1,0,0,param_2);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  if (iVar2 < 0x400) {
    local_458 = 0;
    local_450 = (va_list)&local_res18;
    __stdio_common_vsprintf(*puVar3 | 1,local_438,0x400,param_2);
    lVar1 = -1;
    do {
      lVar4 = lVar1;
      lVar1 = lVar4 + 1;
    } while (local_438[lVar4 + 1] != '\0');
    iVar2 = (int)(lVar4 + 1);
    if (0 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x10) + iVar2;
      FUN_180722b50(param_1,iVar2);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_438,
             (longlong)((int)lVar4 + 2));
      *(int *)(param_1 + 0x10) = iVar2;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    if (iVar2 != 0) {
      _DstBuf = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,3);
    }
    vsnprintf(_DstBuf,(longlong)iVar2,param_2,(va_list)&local_res18);
    FUN_1807235d0(param_1,_DstBuf);
    if (_DstBuf != (char *)0x0) {
      FUN_18074b280(_DstBuf);
    }
  }
  return;
}



/* FUN_1807235d0 @ 0x1807235d0 */

void FUN_1807235d0(longlong param_1,void *param_2)

{
  longlong lVar1;
  int iVar3;
  longlong lVar2;
  
  if (param_2 != (void *)0x0) {
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (*(char *)((longlong)param_2 + lVar1) != '\0');
    if (0 < (int)lVar1) {
      iVar3 = *(int *)(param_1 + 0x10) + (int)lVar1;
      FUN_180722b50(param_1,iVar3);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),param_2,
             (longlong)((int)lVar2 + 2));
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  return;
}



/* FUN_180725000 @ 0x180725000 */

int FUN_180725000(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  iVar1 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_1 + 0x10) - iVar1;
  if (-1 < iVar3) {
    lVar4 = (longlong)iVar3;
    do {
      uVar5 = 0;
      lVar2 = 0;
      if (0 < iVar1) {
        do {
          if (*(char *)(*(longlong *)(param_1 + 8) + lVar4 + lVar2) !=
              *(char *)(uVar5 + *(longlong *)(param_2 + 8))) break;
          uVar5 = (ulonglong)((int)uVar5 + 1);
          lVar2 = lVar2 + 1;
        } while (lVar2 < iVar1);
      }
      if ((int)uVar5 == iVar1) {
        return iVar3;
      }
      iVar3 = iVar3 + -1;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  return -1;
}



/* FUN_1807279a0 @ 0x1807279a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1807279a0(undefined8 param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 auStack_4d8 [32];
  undefined **local_4b8;
  char *local_4b0;
  uint local_4a8;
  undefined8 local_498;
  undefined **local_488;
  char *local_480;
  undefined4 local_478;
  char local_470 [519];
  char cStack_269;
  char local_268 [288];
  char local_148 [288];
  ulonglong local_28;
  longlong lVar8;
  
  local_498 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_4d8;
  bVar3 = 0;
  cVar2 = FUN_18071fce0();
  if (cVar2 == '\0') {
    if (param_2 == '\0') {
      uVar10 = FUN_18071fbf0(param_1);
      return uVar10;
    }
    uVar4 = path_expand_base(&local_488,param_1);
    FUN_180722d50(&local_4b8,uVar4);
    local_488 = rglString_base::vftable;
    uVar5 = 0;
    uVar10 = uVar5;
    if (local_4a8 != 0) {
      do {
        if (local_4b0[uVar5] == '\\') {
          local_4b0[uVar5] = '/';
        }
        uVar11 = (int)uVar10 + 1;
        uVar5 = uVar5 + 1;
        uVar10 = (ulonglong)uVar11;
      } while (uVar11 < local_4a8);
    }
    pcVar9 = "";
    if (local_4b0 != (char *)0x0) {
      pcVar9 = local_4b0;
    }
    lVar8 = -(longlong)pcVar9;
    do {
      cVar2 = *pcVar9;
      pcVar9[(longlong)(local_148 + lVar8)] = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    memset(local_268,0,0x118);
    pcVar6 = strtok(local_148,"/");
    pcVar9 = &cStack_269;
    do {
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    lVar8 = 0;
    do {
      cVar2 = local_148[lVar8];
      pcVar9[lVar8] = cVar2;
      lVar8 = lVar8 + 1;
    } while (cVar2 != '\0');
    while (pcVar6 != (char *)0x0) {
      local_488 = rglConstString<256>::vftable;
      local_480 = local_470;
      local_470[0] = '\0';
      lVar8 = -1;
      do {
        lVar7 = lVar8 + 1;
        lVar1 = lVar8 + 1;
        lVar8 = lVar7;
      } while (local_268[lVar1] != '\0');
      local_478 = (undefined4)lVar7;
      strcpy_s(local_470,0x100,local_268);
      bVar3 = FUN_18071fbf0(&local_488);
      local_488 = rglString_base::vftable;
      pcVar6 = strtok((char *)0x0,"/");
      if (pcVar6 != (char *)0x0) {
        pcVar9 = &cStack_269;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        *(undefined2 *)pcVar9 = DAT_180ae0560;
        pcVar9 = &cStack_269;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        lVar8 = 0;
        do {
          cVar2 = pcVar6[lVar8];
          pcVar9[lVar8] = cVar2;
          lVar8 = lVar8 + 1;
        } while (cVar2 != '\0');
      }
    }
    local_4b8 = rglVarString::vftable;
    if (local_4b0 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return (ulonglong)bVar3;
}



/* FUN_180729b70 @ 0x180729b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180729b70(undefined8 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_728 [32];
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined4 local_6e0;
  undefined **local_6d8;
  LPCSTR local_6d0;
  undefined8 local_6b8;
  undefined **local_6a8 [68];
  WCHAR local_488 [280];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_6b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  uVar2 = path_expand_base(local_6a8);
  FUN_180722d50(&local_6d8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  uVar2 = path_expand_base(local_6a8,param_1);
  FUN_180722d50(&local_6f8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6d0,-1,local_488,0x118);
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_258,0x118);
  BVar1 = MoveFileW(local_258,local_488);
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_6f0 = (LPCSTR)0x0;
  local_6e0 = 0;
  local_6f8 = rglString_base::vftable;
  local_6d8 = rglVarString::vftable;
  if (local_6d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}



/* FUN_180729d70 @ 0x180729d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180729d70(longlong param_1,char *param_2,LPCSTR param_3)

{
  longlong lVar1;
  FILE *pFVar2;
  LPCSTR lpMultiByteStr;
  char *_Src;
  undefined1 auStackY_748 [32];
  undefined **local_708;
  char *local_700;
  undefined4 local_6f8;
  char local_6f0 [264];
  undefined **local_5e8;
  LPCSTR local_5e0;
  undefined4 local_5d8;
  CHAR local_5d0 [264];
  undefined **local_4c8 [68];
  WCHAR local_2a8 [32];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_748;
  local_708 = rglConstString<256>::vftable;
  local_700 = local_6f0;
  local_6f8 = 0;
  local_6f0[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_6f8 = (undefined4)lVar1;
    strcpy_s(local_6f0,0x100,param_2);
  }
  lVar1 = path_expand_base(local_4c8,&local_708);
  local_5e8 = rglConstString<256>::vftable;
  local_5e0 = local_5d0;
  local_5d0[0] = '\0';
  local_5d8 = *(undefined4 *)(lVar1 + 0x10);
  _Src = "";
  if (*(char **)(lVar1 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar1 + 8);
  }
  strcpy_s(local_5d0,0x100,_Src);
  local_4c8[0] = rglString_base::vftable;
  local_708 = rglString_base::vftable;
  lpMultiByteStr = "";
  if (local_5e0 != (LPCSTR)0x0) {
    lpMultiByteStr = local_5e0;
  }
  MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_268,0x118);
  MultiByteToWideChar(0xfde9,0,param_3,-1,local_2a8,0x20);
  pFVar2 = _wfopen(local_268,local_2a8);
  *(FILE **)(param_1 + 8) = pFVar2;
  return 0;
}



/* FUN_180729f20 @ 0x180729f20 */

longlong FUN_180729f20(longlong param_1)

{
  longlong _Offset;
  longlong lVar1;
  
  _Offset = _ftelli64(*(FILE **)(param_1 + 8));
  _fseeki64(*(FILE **)(param_1 + 8),0,2);
  lVar1 = _ftelli64(*(FILE **)(param_1 + 8));
  _fseeki64(*(FILE **)(param_1 + 8),_Offset,0);
  return lVar1;
}



/* FUN_180735330 @ 0x180735330 */

uint FUN_180735330(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0xb1) != '\0') {
    uVar3 = FUN_1807353e0();
    if (uVar3 == 0) {
      bVar2 = FUN_180729d20(*(undefined8 *)(param_1 + 0xa8));
      lVar1 = *(longlong *)(param_1 + 0xa8);
      uVar3 = (uint)bVar2;
      if (lVar1 != 0) {
        if (*(FILE **)(lVar1 + 8) != (FILE *)0x0) {
          fclose(*(FILE **)(lVar1 + 8));
          *(undefined8 *)(lVar1 + 8) = 0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
        FUN_18074b280(lVar1);
      }
      *(undefined8 *)(param_1 + 0xa8) = 0;
    }
    *(undefined2 *)(param_1 + 0xb0) = 1;
    return uVar3;
  }
  return 1;
}



/* FUN_180737e80 @ 0x180737e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180737e80(undefined8 *param_1,char *param_2,uint param_3,uint param_4)

{
  DWORD dwShareMode;
  DWORD dwCreationDisposition;
  uint uVar1;
  DWORD DVar2;
  longlong lVar3;
  HANDLE pvVar4;
  undefined4 extraout_var;
  ulonglong uVar5;
  uint uVar6;
  char *_Src;
  undefined1 auStackY_728 [32];
  undefined **local_6d8;
  char *local_6d0;
  undefined4 local_6c8;
  char local_6c0 [264];
  undefined **local_5b8;
  LPCSTR local_5b0;
  undefined4 local_5a8;
  CHAR local_5a0 [264];
  undefined **local_498 [68];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  local_6d8 = rglConstString<256>::vftable;
  local_6d0 = local_6c0;
  local_6c8 = 0;
  local_6c0[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (param_2[lVar3] != '\0');
    local_6c8 = (undefined4)lVar3;
    strcpy_s(local_6c0,0x100,param_2);
  }
  lVar3 = path_expand_base(local_498,&local_6d8);
  local_5b8 = rglConstString<256>::vftable;
  local_5b0 = local_5a0;
  local_5a0[0] = '\0';
  local_5a8 = *(undefined4 *)(lVar3 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s(local_5a0,0x100,_Src);
  local_498[0] = rglString_base::vftable;
  local_6d8 = rglString_base::vftable;
  DVar2 = param_3 << 0x1f | 0x40000000;
  if ((param_3 & 2) == 0) {
    DVar2 = param_3 << 0x1f;
  }
  uVar1 = param_3 >> 2 & 1;
  dwShareMode = uVar1 | 2;
  if ((param_3 & 8) == 0) {
    dwShareMode = uVar1;
  }
  uVar6 = -(uint)((param_4 & 4) != 0) & 3;
  uVar1 = uVar6 | 2;
  if ((param_4 & 8) == 0) {
    uVar1 = uVar6;
  }
  dwCreationDisposition = uVar1 | 1;
  if ((param_4 & 0x10) == 0) {
    dwCreationDisposition = uVar1;
  }
  uVar6 = (param_4 & 1) << 0x1b;
  uVar1 = uVar6 | 0x2000000;
  if ((param_4 & 0x20) == 0) {
    uVar1 = uVar6;
  }
  if ((param_4 >> 8 & 1) == 0) {
    uVar6 = uVar1 | 0x100;
    if ((param_4 & 2) == 0) {
      uVar6 = uVar1;
    }
    uVar1 = uVar6 | 0x20;
    if ((param_4 & 0x40) == 0) {
      uVar1 = uVar6;
    }
    uVar6 = uVar1 | 4;
    if ((param_4 & 0x80) == 0) {
      uVar6 = uVar1;
    }
    if ((param_4 >> 10 & 1) != 0) {
      uVar6 = uVar6 | 1;
    }
  }
  else {
    uVar6 = 0x80;
  }
  MultiByteToWideChar(0xfde9,0,local_5b0,-1,local_278,0x118);
  pvVar4 = CreateFileW(local_278,DVar2,dwShareMode,(LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,
                       uVar6,(HANDLE)0x0);
  *param_1 = pvVar4;
  if (pvVar4 == (HANDLE)0xffffffffffffffff) {
    DVar2 = GetLastError();
    uVar5 = CONCAT44(extraout_var,DVar2) & 0xffffffffffffff00;
  }
  else {
    LOCK();
    UNLOCK();
    uVar5 = CONCAT71((uint7)(uint3)((uint)DAT_180d9d9f4 >> 8),1);
    DAT_180d9d9f4 = DAT_180d9d9f4 + 1;
  }
  return uVar5;
}



/* FUN_180738100 @ 0x180738100 */

ulonglong FUN_180738100(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  BOOL BVar1;
  ulonglong uVar2;
  DWORD nNumberOfBytesToRead;
  DWORD local_res18 [4];
  
  uVar2 = 0;
  if (param_3 != 0) {
    while( true ) {
      local_res18[0] = 0;
      nNumberOfBytesToRead = 0x1000000;
      if (param_3 - uVar2 < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)(param_3 - uVar2);
      }
      BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)(uVar2 + param_2),nNumberOfBytesToRead,local_res18,
                       (LPOVERLAPPED)0x0);
      if (BVar1 == 0) break;
      if (local_res18[0] == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + local_res18[0];
      if (param_3 <= uVar2) {
        return uVar2;
      }
    }
  }
  return 0;
}



