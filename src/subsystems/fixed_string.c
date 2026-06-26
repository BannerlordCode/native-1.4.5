/* Subsystem: fixed_string — grouped by name-prefix + call-graph affinity. */

/* init_global_varstring @ 0x18002cd40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_global_varstring(void)

{
  DAT_180cff4f8 = 0;
  DAT_180cff500 = 0;
  uRam0000000180cff508 = 0;
  _DAT_180cff510 = 3;
  DAT_180cff518 = 0;
  _DAT_180cff520 = 0;
  uRam0000000180cff528 = 0;
  _DAT_180cff530 = 3;
  _DAT_180cff550 = rglVarString::vftable;
  _DAT_180cff568 = 0;
  DAT_180cff558 = 0;
  DAT_180cff560 = 0;
  DAT_180cff4d0 = 1;
  _DAT_180cff538 = 0;
  _DAT_180cff540 = 0x7fffffffffffffff;
  DAT_180cff570 = 0;
  atexit(FUN_180a26d40);
  return;
}



/* init_global_conststring_1024_a @ 0x18002ce30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_global_conststring_1024_a(void)

{
  PTR_vftable_180cff5b0 = (undefined *)rglConstString<1024>::vftable;
  _DAT_180cff5b8 = &DAT_180cff5c8;
  _DAT_180cff5c0 = 0;
  DAT_180cff5c8 = 0;
  atexit(FUN_180a26de0);
  return;
}



/* init_global_conststring_1024_b @ 0x18002ce80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_global_conststring_1024_b(void)

{
  PTR_vftable_180cffa00 = (undefined *)rglConstString<1024>::vftable;
  _DAT_180cffa08 = &DAT_180cffa18;
  _DAT_180cffa10 = 0;
  DAT_180cffa18 = 0;
  atexit(FUN_180a26e00);
  return;
}



/* init_global_conststring_32 @ 0x18002ced0 */

void init_global_conststring_32(void)

{
  PTR_vftable_180cff578 = (undefined *)rglConstString<32>::vftable;
  DAT_180cff580 = &DAT_180cff590;
  DAT_180cff588 = 0;
  DAT_180cff590 = 0;
  atexit(FUN_180a26e20);
  return;
}



/* init_global_conststring_64 @ 0x18002cf20 */

void init_global_conststring_64(void)

{
  PTR_vftable_180cffe50 = (undefined *)rglConstString<64>::vftable;
  DAT_180cffe58 = &DAT_180cffe68;
  DAT_180cffe60 = 0;
  DAT_180cffe68 = 0;
  atexit(FUN_180a26e40);
  return;
}



/* init_global_conststring_1024_c @ 0x18002cf70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_global_conststring_1024_c(void)

{
  PTR_vftable_180cffee0 = (undefined *)rglConstString<1024>::vftable;
  DAT_180cffee8 = &DAT_180cffef8;
  _DAT_180cffef0 = 0;
  DAT_180cffef8 = 0;
  atexit(FUN_180a26e60);
  return;
}



/* init_global_conststring_1024_d @ 0x18002cfc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_global_conststring_1024_d(void)

{
  PTR_vftable_180d00330 = (undefined *)rglConstString<1024>::vftable;
  _DAT_180d00338 = &DAT_180d00348;
  _DAT_180d00340 = 0;
  DAT_180d00348 = 0;
  atexit(FUN_180a26e80);
  return;
}



/* ftdn_native_array_register @ 0x180045110 */

void ftdn_native_array_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x10;
  strcpy_s(local_88,0x80,"ftdnNative_array");
  DAT_180da4d5c = FUN_18071e9f0(&local_a0);
  return;
}



/* ftdn_native_object_array_register @ 0x180045210 */

void ftdn_native_object_array_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x17;
  strcpy_s(local_88,0x80,"ftdnNative_object_array");
  DAT_180da5510 = FUN_18071e9f0(&local_a0);
  return;
}



/* ftdn_native_string_register @ 0x1800452a0 */

void ftdn_native_string_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x11;
  strcpy_s(local_88,0x80,"ftdnNative_string");
  DAT_180da5514 = FUN_18071e9f0(&local_a0);
  return;
}



/* fixed_string_assign_1 @ 0x180047860 */

void fixed_string_assign_1(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x1000) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180047899. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x1000,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x1000,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* rgl_const_string_4096_assign_n @ 0x1800478e0 */

void rgl_const_string_4096_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x1000) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* rgl_const_string_4096_replace @ 0x180047940 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool rgl_const_string_4096_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_1098 [32];
  undefined8 local_1078;
  undefined **local_1068;
  char *local_1060;
  int local_1058;
  char local_1050 [4104];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180047956;
  local_1078 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1098;
  local_1068 = rglConstString<4096>::vftable;
  local_1060 = local_1050;
  local_1058 = 0;
  local_1050[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_1060;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_1060,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_1058 = (int)pcVar3 - (int)local_1060;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_1058;
    pcVar3 = "";
    if (local_1060 != (char *)0x0) {
      pcVar3 = local_1060;
    }
    strcpy_s(*(char **)(param_1 + 8),0x1000,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* rgl_const_string_4096_dtor @ 0x180047ac0 */

undefined8 * rgl_const_string_4096_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* rgl_const_string_1024_dtor @ 0x180047be0 */

undefined8 * rgl_const_string_1024_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* fixed_string_assign_2 @ 0x180047c20 */

void fixed_string_assign_2(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x400) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180047c59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x400,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* rgl_const_string_1024_assign_n @ 0x180047ca0 */

void rgl_const_string_1024_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x400) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* rgl_const_string_1024_replace @ 0x180047d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool rgl_const_string_1024_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_498 [32];
  undefined8 local_478;
  undefined **local_468;
  char *local_460;
  int local_458;
  char local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_460;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_460,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_458 = (int)pcVar3 - (int)local_460;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_458;
    pcVar3 = "";
    if (local_460 != (char *)0x0) {
      pcVar3 = local_460;
    }
    strcpy_s(*(char **)(param_1 + 8),0x400,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* rgl_const_string_32_dtor @ 0x180048080 */

undefined8 * rgl_const_string_32_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* fixed_string_assign_3 @ 0x1800480c0 */

void fixed_string_assign_3(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x20) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0001800480f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x20,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x20,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* rgl_const_string_32_assign_n @ 0x180048140 */

void rgl_const_string_32_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x20) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* rgl_const_string_32_ctor @ 0x1800481a0 */

undefined8 * rgl_const_string_32_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}



/* const_string32_replace @ 0x180048210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string32_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_88 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_70 = 0;
  local_68[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_78;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_78,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_70 = (int)pcVar3 - (int)local_78;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_70;
    pcVar3 = "";
    if (local_78 != (char *)0x0) {
      pcVar3 = local_78;
    }
    strcpy_s(*(char **)(param_1 + 8),0x20,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* const_string32_init_from_cstr @ 0x180048370 */

undefined8 * const_string32_init_from_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x20,param_2);
  }
  return param_1;
}



/* string_base_destroy @ 0x1800483f0 */

undefined8 * string_base_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_180048420 @ 0x180048420 */

void FUN_180048420(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180048423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* string_base_set_vtable @ 0x180048430 */

void string_base_set_vtable(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}



/* string_base_reset_vtable @ 0x180049ed0 */

void string_base_reset_vtable(longlong param_1)

{
  *(undefined ***)(param_1 + 0x10) = rglString_base::vftable;
  return;
}



/* FUN_180049f00 @ 0x180049f00 */

void FUN_180049f00(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}



/* FUN_18004bb80 @ 0x18004bb80 */

undefined8 * FUN_18004bb80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* const_string128_assign_n @ 0x18004bbc0 */

void const_string128_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x80) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* const_string128_init @ 0x18004bc20 */

undefined8 * const_string128_init(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}



/* const_string128_replace @ 0x18004bc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string128_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_e0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_e0,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_d8 = (int)pcVar3 - (int)local_e0;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_d8;
    pcVar3 = "";
    if (local_e0 != (char *)0x0) {
      pcVar3 = local_e0;
    }
    strcpy_s(*(char **)(param_1 + 8),0x80,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* const_string128_init_from_string @ 0x18004bde0 */

undefined8 * const_string128_init_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x80,_Src);
  return param_1;
}



/* FUN_18004be60 @ 0x18004be60 */

undefined8 * FUN_18004be60(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* fixed_string_assign_4 @ 0x18004bea0 */

void fixed_string_assign_4(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x40) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018004bed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x40,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x40,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* const_string64_assign_n @ 0x18004bf20 */

void const_string64_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x40) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* const_string64_init @ 0x18004bf80 */

undefined8 * const_string64_init(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}



/* const_string64_replace @ 0x18004bfd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string64_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined **local_a8;
  char *local_a0;
  int local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_98 = 0;
  local_90[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_a0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_a0,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_98 = (int)pcVar3 - (int)local_a0;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_98;
    pcVar3 = "";
    if (local_a0 != (char *)0x0) {
      pcVar3 = local_a0;
    }
    strcpy_s(*(char **)(param_1 + 8),0x40,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* fixed_string_clear @ 0x18004c140 */

void fixed_string_clear(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 **)(param_1 + 8) = (undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}



/* const_string64_init_from_cstr @ 0x18004c160 */

undefined8 * const_string64_init_from_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x40,param_2);
  }
  return param_1;
}



/* dual_varstring_destroy @ 0x18004c1e0 */

void dual_varstring_destroy(undefined8 *param_1)

{
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* varstring_destroy @ 0x18004c3e0 */

void varstring_destroy(undefined8 *param_1)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* fixed_string_assign_5 @ 0x18004c430 */

void fixed_string_assign_5(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x80) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018004c469. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x80,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x80,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* const_string32_init_from_string @ 0x18004d890 */

undefined8 * const_string32_init_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x20,_Src);
  return param_1;
}



/* fixed_string_append_vformat @ 0x18004dbf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fixed_string_append_vformat(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 *local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  local_58 = 0;
  local_50 = &local_res18;
  __stdio_common_vsprintf(*puVar3 | 1,local_48,0x20,param_2);
  lVar1 = -1;
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_48[lVar4 + 1] != '\0');
  iVar2 = (int)(lVar4 + 1);
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar5 < 0x1f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_48,
             (longlong)((int)lVar4 + 2));
      *(uint *)(param_1 + 0x10) = uVar5;
    }
  }
  return;
}



/* string_member_format_op @ 0x18004e040 */

void string_member_format_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_18004e070 @ 0x18004e070 */

void FUN_18004e070(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_member_assign_op @ 0x18004e0e0 */

void string_member_assign_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_18004e110 @ 0x18004e110 */

void FUN_18004e110(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* clear_var_string_vector @ 0x18004e1a0 */

void clear_var_string_vector(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar2 = DAT_180d95e78;
  uVar6 = 0xfffffffffffffffe;
  iVar3 = (int)(*(longlong *)(DAT_180d95e78 + 0x38) - *(longlong *)(DAT_180d95e78 + 0x30) >> 3);
  lVar5 = 0;
  if (0 < iVar3) {
    do {
      lVar4 = *(longlong *)(lVar2 + 0x30);
      puVar1 = *(undefined8 **)(lVar4 + lVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        puVar1[4] = rglVarString::vftable;
        if (puVar1[5] != 0) {
          FUN_18074b280();
        }
        puVar1[5] = 0;
        *(undefined4 *)(puVar1 + 7) = 0;
        puVar1[4] = rglString_base::vftable;
        *puVar1 = rglVarString::vftable;
        if (puVar1[1] != 0) {
          FUN_18074b280();
        }
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 3) = 0;
        *puVar1 = rglString_base::vftable;
        FUN_18074b280(puVar1);
        lVar4 = *(longlong *)(lVar2 + 0x30);
      }
      *(undefined8 *)(lVar4 + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar3);
  }
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x30);
  lVar5 = lVar2 + 0x50;
  var_string_list_destroy_b(lVar5,*(undefined8 *)(lVar2 + 0x60),param_3,param_4,uVar6);
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar2 + 0x58) = lVar5;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  *(undefined1 *)(lVar2 + 0x68) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  return;
}



/* string_member_append_op @ 0x18004e2c0 */

void string_member_append_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* FUN_18004e2f0 @ 0x18004e2f0 */

void FUN_18004e2f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* small_string_ctor @ 0x18004e5a0 */

undefined8 * small_string_ctor(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}



/* rgl_var_string_pair_init @ 0x1800599a0 */

longlong rgl_var_string_pair_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}



/* rgl_var_string_pair_destroy @ 0x1800599f0 */

void rgl_var_string_pair_destroy(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}



/* fixed_size_string_set_error @ 0x18005b100 */

void fixed_size_string_set_error(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char *_Src;
  
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  if (_Src == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (_Src[lVar1] != '\0');
  if ((int)lVar1 < 0x400) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018005b152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x400,_Src);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* rgl_const_string16_init @ 0x18005b240 */

undefined8 * rgl_const_string16_init(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x10,param_2);
  }
  return param_1;
}



/* string_pair_deleting_destructor @ 0x18005c0a0 */

void string_pair_deleting_destructor(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if (param_1[9] != 0) {
      FUN_18074b280();
    }
    param_1[4] = rglVarString::vftable;
    if (param_1[5] != 0) {
      FUN_18074b280();
    }
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[4] = rglString_base::vftable;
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



/* var_string_move_assign @ 0x18005c720 */

void var_string_move_assign(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  param_1[1] = *param_1;
  lVar1 = *param_1;
  *param_1 = 0;
  lVar2 = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  param_1[2] = 0;
  lVar5 = param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  lVar4 = *param_1;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  *(int *)(param_1 + 3) = (int)lVar5;
  if (lVar4 != 0) {
    FUN_18074b280(lVar4);
    return;
  }
  return;
}



/* string_base_list_destroy @ 0x18005c850 */

void string_base_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      string_base_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[0x17] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[0x17] + 0x38))();
      }
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* var_string_list_destroy @ 0x18005c8f0 */

void var_string_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      string_registry_destroy(param_2 + 8);
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* var_string_list_destroy_b @ 0x18005c9b0 */

void var_string_list_destroy_b(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_b(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* var_string_list_destroy_c @ 0x18005ca60 */

void var_string_list_destroy_c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_c(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[8] != 0) {
        FUN_18074b280();
      }
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* var_string_vector_push_back @ 0x18005cb20 */

void var_string_vector_push_back(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar5 = ((longlong)puVar7 - (longlong)puVar4) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18005cbaa;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x28,(char)param_1[3],puVar4,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_18005cbaa:
  puVar3 = puVar2;
  if (puVar4 != puVar7) {
    lVar6 = (longlong)puVar2 - (longlong)puVar4;
    puVar4 = puVar4 + 1;
    do {
      *puVar3 = rglString_base::vftable;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *puVar3 = rglVarString::vftable;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 1);
      *(undefined8 *)(lVar6 + (longlong)puVar4) = *puVar4;
      *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x14);
      *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      *(undefined4 *)(lVar6 + 0x18 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 3);
      puVar3 = puVar3 + 5;
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + 5;
    } while (puVar1 != puVar7);
  }
  *puVar3 = rglString_base::vftable;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *puVar3 = rglVarString::vftable;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x10);
  puVar3[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)puVar3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != puVar7) {
    do {
      *puVar4 = rglVarString::vftable;
      if (puVar4[1] != 0) {
        FUN_18074b280();
      }
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 3) = 0;
      *puVar4 = rglString_base::vftable;
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar3 + 5);
  param_1[2] = (longlong)(puVar2 + lVar5 * 5);
  return;
}



/* var_string_list_destroy_d @ 0x18005cd50 */

void var_string_list_destroy_d(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_d(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[8] != 0) {
        FUN_18074b280();
      }
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* var_string_holder_destroy @ 0x18005ce70 */

void var_string_holder_destroy(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}



/* string_vector_and_holder_destroy @ 0x18005d280 */

void string_vector_and_holder_destroy(longlong param_1)

{
  string_struct_vector_destroy();
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}



/* string_member_release @ 0x18005d2e0 */

void string_member_release(undefined8 *param_1)

{
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  *param_1 = rglString_base::vftable;
  return;
}



/* var_string_field_destroy @ 0x18005d320 */

void var_string_field_destroy(undefined8 *param_1)

{
  string_registry_destroy(param_1 + 4);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* var_string_field_destroy_b @ 0x18005d380 */

void var_string_field_destroy_b(undefined8 *param_1)

{
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* string_registry_destroy @ 0x18005d410 */

void string_registry_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Mtx_destroy_in_situ();
  var_string_list_destroy_b(param_1 + 0xf0,*(undefined8 *)(param_1 + 0x100),param_3,param_4,uVar1);
  var_string_list_destroy_b(param_1 + 0xc0,*(undefined8 *)(param_1 + 0xd0));
  var_string_list_destroy_b(param_1 + 0x90,*(undefined8 *)(param_1 + 0xa0));
  var_string_list_destroy_e(param_1 + 0x60,*(undefined8 *)(param_1 + 0x70));
  var_string_list_destroy_d(param_1 + 0x30,*(undefined8 *)(param_1 + 0x40));
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10));
  return;
}



/* string_list_destroy_call @ 0x18005d4c0 */

void string_list_destroy_call(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_list_destroy_call_b @ 0x18005d4f0 */

void string_list_destroy_call_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_struct_vector_destroy @ 0x18005d830 */

void string_struct_vector_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x548) {
    string_struct_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* string_list_destroy_call_c @ 0x18005d8a0 */

void string_list_destroy_call_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* var_string_field_destroy_c @ 0x18005d8f0 */

void var_string_field_destroy_c(undefined8 *param_1)

{
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* var_string_list_destroy_e @ 0x18005d960 */

void var_string_list_destroy_e(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_e(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      physx_callback_tree_destroy();
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* string_struct_destroy @ 0x18005db20 */

void string_struct_destroy(undefined8 *param_1)

{
  _eh_vector_destructor_iterator_(param_1 + 0x7d,0x58,4,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x51,0x58,4,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x11,0x20,0x10,vector_destroy_call_b);
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* var_string_field_destroy_d @ 0x18005dc30 */

void var_string_field_destroy_d(undefined8 *param_1)

{
  physx_callback_tree_destroy();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* string_struct_vector_destroy_b @ 0x18005dcb0 */

void string_struct_vector_destroy_b(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    var_string_pair_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* var_string_pair_destroy @ 0x18005dd10 */

void var_string_pair_destroy(undefined8 *param_1)

{
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* var_string_move_range @ 0x18005dec0 */

undefined8 * var_string_move_range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 - (longlong)param_1;
    puVar2 = param_1 + 1;
    do {
      *param_3 = rglString_base::vftable;
      *(undefined8 *)(lVar3 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = 0;
      *param_3 = rglVarString::vftable;
      *(undefined8 *)(lVar3 + 0x10 + (longlong)puVar2) = 0;
      *(undefined8 *)(lVar3 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = *(undefined4 *)(puVar2 + 1);
      *(undefined8 *)(lVar3 + (longlong)puVar2) = *puVar2;
      *(undefined4 *)(lVar3 + 0x14 + (longlong)puVar2) = *(undefined4 *)((longlong)puVar2 + 0x14);
      *(undefined4 *)(lVar3 + 0x10 + (longlong)puVar2) = *(undefined4 *)(puVar2 + 2);
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      param_3 = param_3 + 4;
      puVar1 = puVar2 + 3;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* var_string_vector_push_back_b @ 0x18005df60 */

void var_string_vector_push_back_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lVar3 = param_1[1];
  lVar4 = *param_1;
  lVar6 = lVar3 - lVar4 >> 5;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      lVar2 = 0;
      goto LAB_18005dfc5;
    }
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_1[3]);
  lVar3 = param_1[1];
  lVar4 = *param_1;
LAB_18005dfc5:
  lVar3 = var_string_move_range(lVar4,lVar3,lVar2);
  FUN_180722e70(lVar3,param_2);
  puVar1 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar1) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar1);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = lVar2;
  param_1[2] = lVar6 * 0x20 + lVar2;
  param_1[1] = lVar3 + 0x20;
  return;
}



/* rgl_string_base_destructor @ 0x18005e040 */

undefined8 * rgl_string_base_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* fixed_size_string_set_error_2 @ 0x18005e080 */

void fixed_size_string_set_error_2(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x10) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018005e0b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x10,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x10,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* fixed_string_set_buffer @ 0x18005e100 */

void fixed_string_set_buffer(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x10) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* fixed_string_replace @ 0x18005e160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool fixed_string_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  int local_60;
  char local_58 [16];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_70 = rglConstString<16>::vftable;
  local_68 = local_58;
  local_60 = 0;
  local_58[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_68;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_68,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_60 = (int)pcVar3 - (int)local_68;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_60;
    pcVar3 = "";
    if (local_68 != (char *)0x0) {
      pcVar3 = local_68;
    }
    strcpy_s(*(char **)(param_1 + 8),0x10,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* varstring_array6_ctor @ 0x18005ffc0 */

undefined8 * varstring_array6_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = rglVarString::vftable;
  param_1[0xb] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglVarString::vftable;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x10] = rglString_base::vftable;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x10] = rglVarString::vftable;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = _guard_check_icall;
  return param_1;
}



/* varstring_array6_dtor @ 0x1800600b0 */

void varstring_array6_dtor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if ((code *)param_1[0x16] != (code *)0x0) {
    (*(code *)param_1[0x16])(param_1 + 0x14,0,0,param_4,0xfffffffffffffffe);
  }
  param_1[0x10] = rglVarString::vftable;
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x10] = rglString_base::vftable;
  param_1[0xc] = rglVarString::vftable;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* varstring_copy_from_config @ 0x180060910 */

undefined8
varstring_copy_from_config(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,DAT_180d91db0 + 0xe0,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}



/* varstring_field_dtor @ 0x180060b10 */

void varstring_field_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = rglString_base::vftable;
  return;
}



/* varstring_array_clear @ 0x180060b60 */

void varstring_array_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 == lVar1) {
    param_1[1] = lVar2;
  }
  else {
    do {
      *(undefined8 *)(lVar2 + 0x18) = rglVarString::vftable;
      if (*(longlong *)(lVar2 + 0x20) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x30) = 0;
      *(undefined8 *)(lVar2 + 0x18) = rglString_base::vftable;
      lVar2 = lVar2 + 0x50;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}



/* varstring_pair_move_ctor @ 0x1800614b0 */

undefined8 * varstring_pair_move_ctor(undefined8 *param_1,longlong param_2)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return param_1;
}



/* varstring_pair_dtor @ 0x180061570 */

longlong varstring_pair_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x40) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x40) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return param_1;
}



/* varstring_move_assign @ 0x180061bb0 */

longlong varstring_move_assign(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return param_1;
}



/* const_string_256_init @ 0x180070350 */

undefined8 * const_string_256_init(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<256>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x100,_Src);
  return param_1;
}



/* string_base_destructor @ 0x1800704f0 */

void * string_base_destructor(void *param_1,ulonglong param_2)

{
  *(undefined ***)((longlong)param_1 + 8) = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_180070540 @ 0x180070540 */

undefined8 * FUN_180070540(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* const_string_256_assign @ 0x180070580 */

void const_string_256_assign(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x100) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* const_string_replace @ 0x1800705e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  int local_158;
  char local_150 [264];
  ulonglong local_48;
  
  local_178 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = rglConstString<256>::vftable;
  local_160 = local_150;
  local_158 = 0;
  local_150[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_160;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_160,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_158 = (int)pcVar3 - (int)local_160;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_158;
    pcVar3 = "";
    if (local_160 != (char *)0x0) {
      pcVar3 = local_160;
    }
    strcpy_s(*(char **)(param_1 + 8),0x100,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* fixed_size_string_set_error_3 @ 0x180070750 */

void fixed_size_string_set_error_3(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x100) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180070789. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x100,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* string_base_subobject_destructor @ 0x1800707d0 */

void * string_base_subobject_destructor(void *param_1,ulonglong param_2)

{
  *(undefined ***)((longlong)param_1 + 8) = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* string_base_reset_vftable @ 0x180070900 */

void string_base_reset_vftable(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglString_base::vftable;
  return;
}



/* const_string_256_copy_path @ 0x180070a00 */

void const_string_256_copy_path(longlong param_1,longlong param_2)

{
  char *_Src;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x000180070a21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcpy_s(*(char **)(param_1 + 8),0x100,_Src);
  return;
}



/* string_array_destructor @ 0x180072920 */

void string_array_destructor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x80) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x80) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x58) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x58) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x38) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x38) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}



/* varstring_member_destructor @ 0x180072ee0 */

void varstring_member_destructor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return;
}



/* const_string_destructor @ 0x18007eb20 */

void const_string_destructor(void)

{
  vector_string_destroy();
  return;
}



/* get_default_const_string128 @ 0x180081640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * get_default_const_string128(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    return (undefined *)(*(longlong *)(param_1 + 0x1b8) + 0x10);
  }
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57fc8) {
    _Init_thread_header(&DAT_180e57fc8);
    if (DAT_180e57fc8 == -1) {
      _DAT_180e57fd0 = rglConstString<128>::vftable;
      _DAT_180e57fd8 = &DAT_180e57fe8;
      DAT_180e57fe8 = 0;
      _DAT_180e57fe0 = 0;
      strcpy_s(&DAT_180e57fe8,0x80,"");
      atexit(FUN_180a270a0);
      _Init_thread_footer(&DAT_180e57fc8);
      return &DAT_180e57fd0;
    }
  }
  return &DAT_180e57fd0;
}



/* rgl_varstring_dtor @ 0x18008f670 */

undefined8 * rgl_varstring_dtor(undefined8 *param_1,ulonglong param_2)

{
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* const_string_128_init_cstr @ 0x18008f770 */

undefined8 * const_string_128_init_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x80,param_2);
  }
  return param_1;
}



/* rglstring_clear @ 0x180092f10 */

void rglstring_clear(undefined8 *param_1)

{
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* fixed_string_assign_warn @ 0x1800957d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fixed_string_assign_warn(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,
                  undefined1 *param_5,undefined1 *param_6)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  char *_Src;
  longlong lVar8;
  undefined1 auStack_288 [32];
  char *local_268;
  undefined8 *local_258;
  longlong local_250;
  longlong local_248;
  longlong local_240;
  undefined1 local_238 [16];
  code *local_228;
  code *local_220;
  undefined4 local_218;
  longlong local_210;
  undefined8 local_208;
  undefined **local_1f8;
  char *local_1f0;
  int local_1e8;
  char local_1e0 [256];
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  longlong local_c0;
  undefined1 local_b8;
  undefined8 local_b0 [2];
  code *local_a0;
  code *local_98;
  undefined1 local_90 [16];
  code *local_80;
  code *local_78;
  ulonglong local_48;
  
  local_208 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  lVar8 = *param_3;
  local_250 = param_3[2];
  local_240 = param_3[1];
  lVar5 = 0;
  local_248 = param_2;
  if (param_4 != (longlong *)0x0) {
    cVar2 = '\0';
    if (*(char *)((longlong)param_3 + 0x44) != '\0') {
      local_268 = 
      "Trying to make partial read on compressed asset data. This does not improve performance since partial decompression is not supported"
      ;
      log_message_masked(DAT_180d91db0,0,0x80000000000,9);
      cVar2 = *(char *)((longlong)param_3 + 0x44);
    }
    local_240 = param_4[1];
    if (cVar2 == '\0') {
      lVar8 = lVar8 + *param_4;
      lVar5 = 0;
      local_250 = local_240;
    }
    else {
      lVar5 = *param_4;
    }
  }
  lVar1 = param_3[8];
  local_258 = (undefined8 *)local_238;
  local_228 = (code *)0x0;
  local_220 = _guard_check_icall;
  if (local_238 != param_5) {
    pcVar7 = (code *)0x0;
    if (*(code **)(param_5 + 0x10) != (code *)0x0) {
      (**(code **)(param_5 + 0x10))(local_238,param_5,1);
      pcVar7 = *(code **)(param_5 + 0x10);
    }
    local_220 = *(code **)(param_5 + 0x18);
    local_228 = pcVar7;
  }
  local_1f8 = rglConstString<256>::vftable;
  local_1f0 = local_1e0;
  local_1e8 = 0;
  local_1e0[0] = '\0';
  local_a0 = (code *)0x0;
  local_98 = _guard_check_icall;
  local_258 = (undefined8 *)local_90;
  local_80 = (code *)0x0;
  local_78 = _guard_check_icall;
  lVar6 = -1;
  local_c0 = 0xffffffffffffffff;
  local_d8 = 0xffffffffffffffff;
  local_e0 = 0xffffffffffffffff;
  local_d0 = 0;
  local_c8 = 0;
  local_b8 = 0;
  _Src = "";
  if (*(char **)(local_248 + 0x60) != (char *)0x0) {
    _Src = *(char **)(local_248 + 0x60);
  }
  do {
    lVar6 = lVar6 + 1;
  } while (_Src[lVar6] != '\0');
  local_218 = (int)lVar1;
  local_210 = lVar5;
  if ((int)lVar6 < 0x100) {
    local_1e8 = (int)lVar6;
    strcpy_s(local_1f0,0x100,_Src);
  }
  else {
    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
    local_1e8 = 0;
    *local_1f0 = '\0';
  }
  local_d8 = local_250;
  local_c8 = (ulonglong)(-(uint)(*(char *)((longlong)param_3 + 0x44) != '\0') & 3);
  local_c0 = param_3[1];
  local_e0 = lVar8;
  if (local_a0 != (code *)0x0) {
    (*local_a0)(local_b0,0,0);
  }
  local_a0 = function_control_target_op;
  local_98 = buffer_stream_write;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c);
  function_copy_callable(uVar4,&local_240);
  local_b0[0] = uVar4;
  if (local_90 != param_6) {
    if (local_80 != (code *)0x0) {
      (*local_80)(local_90,0,0);
    }
    pcVar7 = (code *)0x0;
    if (*(code **)(param_6 + 0x10) != (code *)0x0) {
      (**(code **)(param_6 + 0x10))(local_90,param_6,1);
      pcVar7 = *(code **)(param_6 + 0x10);
    }
    local_78 = *(code **)(param_6 + 0x18);
    local_80 = pcVar7;
  }
  lVar8 = *(longlong *)(DAT_180d91dc0 + 8);
  lVar5 = moodycamel_producer_get_or_create(lVar8 + 0xd0);
  if (lVar5 != 0) {
    asyncio_producer_enqueue(lVar5,&local_1f8);
  }
  iVar3 = _Cnd_signal(lVar8 + 0x338);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_258 = (undefined8 *)local_90;
  if (local_80 != (code *)0x0) {
    (*local_80)(local_90,0,0);
  }
  local_258 = local_b0;
  if (local_a0 != (code *)0x0) {
    (*local_a0)(local_b0,0,0);
  }
  local_1f8 = rglString_base::vftable;
  local_258 = (undefined8 *)local_238;
  if (local_228 != (code *)0x0) {
    (*local_228)(local_238,0,0);
  }
  return;
}



/* fixed_string_assign_warn_2 @ 0x180096e60 */

void fixed_string_assign_warn_2(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char *_Src;
  
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  if (_Src == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (_Src[lVar1] != '\0');
  if ((int)lVar1 < 0x100) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180096eb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x100,_Src);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* const_string_512_init_from_string @ 0x1800970a0 */

undefined8 * const_string_512_init_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<512>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x200,_Src);
  return param_1;
}



/* rglstring_array_clear @ 0x180097120 */

void rglstring_array_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    rglstring_clear(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* var_string_destroy @ 0x180098800 */

void var_string_destroy(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}



/* FUN_180099af0 @ 0x180099af0 */

undefined8 * FUN_180099af0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* fixed_string_assign_warn_3 @ 0x180099b30 */

void fixed_string_assign_warn_3(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x200) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180099b69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x200,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x200,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* fixed_string_assign_buffer @ 0x180099bb0 */

void fixed_string_assign_buffer(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x200) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* FUN_180099c10 @ 0x180099c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180099c10(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_298 [32];
  undefined8 local_278;
  undefined **local_268;
  char *local_260;
  int local_258;
  char local_250 [520];
  ulonglong local_48;
  
  local_278 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_268 = rglConstString<512>::vftable;
  local_260 = local_250;
  local_258 = 0;
  local_250[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_260;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_260,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_258 = (int)pcVar3 - (int)local_260;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_258;
    pcVar3 = "";
    if (local_260 != (char *)0x0) {
      pcVar3 = local_260;
    }
    strcpy_s(*(char **)(param_1 + 8),0x200,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}



/* varstring_pair_ctor @ 0x1800ac250 */

undefined8 * varstring_pair_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  param_1[8] = 0;
  return param_1;
}



/* fixed_string_equals_cstr @ 0x1800ac2e0 */

longlong fixed_string_equals_cstr(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  uint7 uVar6;
  char *pcVar5;
  
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_2 + lVar4) != '\0');
  iVar3 = *(int *)(param_1 + 0x10);
  uVar6 = (uint7)((ulonglong)lVar4 >> 8);
  if (iVar3 == (int)lVar4) {
    if (iVar3 != 0) {
      pcVar5 = *(char **)(param_1 + 8);
      param_2 = param_2 - (longlong)pcVar5;
      do {
        cVar1 = *pcVar5;
        cVar2 = pcVar5[param_2];
        if (cVar1 != cVar2) break;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      return CONCAT71((int7)((ulonglong)pcVar5 >> 8),cVar1 == cVar2);
    }
  }
  else if (iVar3 != 0) goto LAB_1800ac334;
  if ((int)lVar4 == 0) {
    return CONCAT71(uVar6,1);
  }
LAB_1800ac334:
  return (ulonglong)uVar6 << 8;
}



/* varstring_ref_destructor @ 0x1800c2340 */

void varstring_ref_destructor(undefined8 *param_1)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* conststring64_construct_from_string @ 0x1800c38c0 */

undefined8 * conststring64_construct_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x40,_Src);
  return param_1;
}



/* var_string_build_from_field @ 0x1800c74f0 */

undefined8 * var_string_build_from_field(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  undefined **local_38;
  void *local_30;
  int local_28;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  get_base_path_by_mode(&local_38);
  iVar1 = *(int *)(param_1 + 2);
  if (0 < local_28) {
    iVar1 = iVar1 + local_28;
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_30,
           (longlong)(local_28 + 1));
    *(int *)(param_1 + 2) = iVar1;
  }
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_1807235d0(param_1,param_2 + 0x204);
  local_38 = rglVarString::vftable;
  if (local_30 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* string_pool_ctor @ 0x1800fd440 */

longlong string_pool_ctor(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x30),0x30,0xe,linked_list_node_ctor,linked_string_list_dtor_cb);
  lVar3 = param_1 + 0x2d0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x2d8) = lVar3;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined1 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(longlong *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x350) = 3;
  *(undefined8 *)(param_1 + 0x308) = 8;
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x350));
  *(longlong *)(param_1 + 0x300) = lVar3;
  plVar2 = (longlong *)(lVar3 + (*(longlong *)(param_1 + 0x308) - 1U >> 1) * 8);
  plVar1 = plVar2;
  for (uVar5 = (ulonglong)(plVar2 <= plVar2 + 1); uVar5 != 0; uVar5 = uVar5 - 1) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1e0,*(undefined1 *)(param_1 + 0x350));
    *plVar1 = lVar3;
    plVar1 = plVar1 + 1;
  }
  *(longlong **)(param_1 + 0x328) = plVar2;
  lVar3 = *plVar2;
  *(longlong *)(param_1 + 0x318) = lVar3;
  *(longlong *)(param_1 + 800) = lVar3 + 0x1e0;
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x318);
  *(longlong **)(param_1 + 0x348) = plVar2;
  lVar3 = *plVar2;
  *(longlong *)(param_1 + 0x338) = lVar3;
  *(longlong *)(param_1 + 0x340) = lVar3 + 0x1e0;
  *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x338);
  plVar1 = (longlong *)(param_1 + 0x358);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x370) = 3;
  plVar2 = *(longlong **)(param_1 + 0x360);
  lVar3 = *plVar1;
  uVar5 = (longlong)plVar2 - lVar3 >> 5;
  if (uVar5 < 0x10) {
    refcounted_vector_grow(plVar1,0x10 - uVar5);
  }
  else {
    plVar4 = (longlong *)(lVar3 + 0x200);
    if (plVar4 != plVar2) {
      do {
        if ((longlong *)plVar4[3] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[3] + 0x38))();
        }
        if ((longlong *)plVar4[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[2] + 0x38))();
        }
        if ((longlong *)plVar4[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[1] + 0x38))();
        }
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 != plVar2);
      lVar3 = *plVar1;
    }
    *(longlong *)(param_1 + 0x360) = lVar3 + 0x200;
  }
  return param_1;
}



/* linked_string_list_dtor_cb @ 0x1800fd690 */

void linked_string_list_dtor_cb(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_pool_dtor_wrapper @ 0x1800fd6f0 */

void string_pool_dtor_wrapper(void)

{
  string_pool_dtor();
  return;
}



/* FUN_1800fd730 @ 0x1800fd730 */

void FUN_1800fd730(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* rgl_var_string_node_dtor @ 0x1800fd790 */

void rgl_var_string_node_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(param_1 + 0x58,0,0,param_4,0xfffffffffffffffe);
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x18) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = rglString_base::vftable;
  return;
}



/* FUN_1800fd860 @ 0x1800fd860 */

void FUN_1800fd860(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* string_pool_dtor @ 0x1800fd8a0 */

void string_pool_dtor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = param_1[2];
  lVar2 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  if (lVar1 != param_1[6]) {
    do {
      rgl_var_string_node_dtor(lVar1);
      lVar1 = lVar1 + 0x78;
      if (lVar1 == lVar2) {
        plVar3 = plVar3 + 1;
        lVar1 = *plVar3;
        lVar2 = lVar1 + 0x1e0;
      }
    } while (lVar1 != param_1[6]);
  }
  if (*param_1 != 0) {
    lVar2 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar2 + 8)) {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar1 != 0) {
        FUN_18074b280();
      }
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}



/* string_pool_clear @ 0x1800fd960 */

void string_pool_clear(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x48)) {
    if (uVar1 < *(ulonglong *)(param_1 + 0x30)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x30));
    }
  }
  else {
    if (uVar1 < *(ulonglong *)(param_1 + 0x20)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x20));
    }
    uVar1 = *(ulonglong *)(param_1 + 0x38);
    if (uVar1 < *(ulonglong *)(param_1 + 0x30)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x30));
      uVar1 = *(ulonglong *)(param_1 + 0x38);
    }
    if (uVar1 != 0) {
      FUN_18074b280(uVar1);
    }
  }
  puVar3 = (ulonglong *)(*(longlong *)(param_1 + 0x28) + 8);
  if (puVar3 < *(ulonglong **)(param_1 + 0x48)) {
    do {
      uVar2 = *puVar3;
      uVar1 = uVar2 + 0x1e0;
      if (uVar2 < uVar1) {
        do {
          rgl_var_string_node_dtor(uVar2);
          uVar2 = uVar2 + 0x78;
        } while (uVar2 < uVar1);
        uVar2 = *puVar3;
      }
      if (uVar2 != 0) {
        FUN_18074b280(uVar2);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < *(ulonglong **)(param_1 + 0x48));
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x28);
  return;
}



/* linked_string_list_destroy @ 0x1800fdb50 */

void linked_string_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      linked_string_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[5] = rglVarString::vftable;
      if (param_2[6] != 0) {
        FUN_18074b280();
      }
      param_2[6] = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      param_2[5] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* string_pool_free_buffers @ 0x1800fdc70 */

void string_pool_free_buffers(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    plVar3 = (longlong *)param_1[5];
    lVar1 = param_1[9];
    if (plVar3 < (longlong *)(lVar1 + 8)) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        if (lVar2 != 0) {
          FUN_18074b280();
        }
      } while (plVar3 < (longlong *)(lVar1 + 8));
      lVar2 = *param_1;
    }
    if (lVar2 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}



/* rgl_var_string_dtor @ 0x1800fdf00 */

void rgl_var_string_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}



/* make_string_taleworlds_engine @ 0x180174100 */

undefined8 *
make_string_taleworlds_engine(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x11,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_Engine_180aea0d8._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_Engine_180aea0d8._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined2 *)(pcVar1 + 0x10) = s_TaleWorlds_Engine_180aea0d8._16_2_;
  *(undefined4 *)(param_2 + 2) = 0x11;
  return param_2;
}



/* make_string_engine_managed @ 0x180174180 */

undefined8 *
make_string_engine_managed(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x1f,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  uVar2 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._24_8_;
  *(undefined8 *)(pcVar1 + 0x10) = s_TaleWorlds_Engine_EngineManaged_180aea0b0._16_8_;
  *(undefined8 *)(pcVar1 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 2) = 0x1f;
  return param_2;
}



/* var_string_swap @ 0x18017ef60 */

void var_string_swap(longlong *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  undefined4 local_28;
  
  lVar2 = *param_1;
  *param_1 = 0;
  lVar3 = param_1[1];
  param_1[1] = 0;
  lVar4 = param_1[2];
  param_1[2] = 0;
  uVar1 = (undefined4)param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  local_40 = lVar2;
  lStack_38 = lVar3;
  local_30 = lVar4;
  local_28 = uVar1;
  if (param_1 != param_2) {
    var_string_move_assign(param_1);
    lVar5 = *param_1;
    *param_1 = *param_2;
    *param_2 = lVar5;
    lVar5 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar5;
    lVar5 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar5;
    lVar5 = param_1[3];
    *(int *)(param_1 + 3) = (int)param_2[3];
    *(int *)(param_2 + 3) = (int)lVar5;
  }
  lVar5 = lVar2;
  if (param_2 != &local_40) {
    var_string_move_assign(param_2);
    lVar5 = *param_2;
    *param_2 = lVar2;
    lStack_38 = param_2[1];
    param_2[1] = lVar3;
    local_30 = param_2[2];
    param_2[2] = lVar4;
    local_28 = (undefined4)param_2[3];
    *(undefined4 *)(param_2 + 3) = uVar1;
    local_40 = lVar5;
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  return;
}



/* string_container_static_destructor @ 0x1801c5220 */

void string_container_static_destructor(void)

{
  varstring_vector_destroy();
  return;
}



/* FUN_1801c5240 @ 0x1801c5240 */

void FUN_1801c5240(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}



/* rgl_var_string_destructor @ 0x1801c5270 */

void rgl_var_string_destructor(undefined8 *param_1)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* FUN_1801c52d0 @ 0x1801c52d0 */

void FUN_1801c52d0(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}



/* FUN_1801c5300 @ 0x1801c5300 */

void FUN_1801c5300(undefined8 *param_1)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}



/* scene_object_filename_build @ 0x1801c5b40 */

undefined8 *
scene_object_filename_build(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  int iVar2;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,9,param_3,param_4,0,0xfffffffffffffffe);
  pcVar1 = (char *)param_1[1];
  *(undefined8 *)pcVar1 = s_SceneObj__180ae9738._0_8_;
  *(undefined2 *)(pcVar1 + 8) = s_SceneObj__180ae9738._8_2_;
  *(undefined4 *)(param_1 + 2) = 9;
  iVar2 = *(int *)(param_1 + 2);
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar2 = iVar2 + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),*(void **)(param_2 + 8),
           (longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 2) = iVar2;
  }
  FUN_180722b50(param_1,iVar2 + 6);
  pcVar1 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined4 *)pcVar1 = s__scene_180ae9724._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s__scene_180ae9724._4_2_;
  pcVar1[6] = s__scene_180ae9724[6];
  *(int *)(param_1 + 2) = iVar2 + 6;
  FUN_180722b50(param_1,iVar2 + 0xd);
  *(char (*) [8])((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = s__xscene_180ae9748;
  *(int *)(param_1 + 2) = iVar2 + 0xd;
  return param_1;
}



/* string_hashtable_intern @ 0x1801da3d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void string_hashtable_intern(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  byte *pbVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 auStack_138 [32];
  ulonglong local_118;
  undefined8 *local_110;
  undefined4 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined1 local_f0 [24];
  undefined1 local_d8 [152];
  longlong local_40;
  ulonglong local_38;
  
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  uVar6 = 0;
  local_108 = 0;
  uVar1 = FUN_1802626f0(param_2 + 0x178);
  const_string128_init_from_string(local_d8,uVar1);
  local_108 = 1;
  local_40 = param_2;
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0xa8,*(undefined1 *)(param_1 + 0x344));
  local_100 = puVar2;
  const_string128_init_from_string(puVar2,local_d8);
  puVar2[0x13] = local_40;
  puVar2[0x14] = 0;
  pbVar4 = &DAT_180a6d643;
  if ((byte *)puVar2[1] != (byte *)0x0) {
    pbVar4 = (byte *)puVar2[1];
  }
  uVar5 = 0xcbf29ce484222325;
  if (*(uint *)(puVar2 + 2) != 0) {
    do {
      uVar5 = (uVar5 ^ *pbVar4) * 0x100000001b3;
      uVar6 = uVar6 + 1;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 < *(uint *)(puVar2 + 2));
  }
  uVar5 = uVar5 % (ulonglong)*(uint *)(param_1 + 0x328);
  local_100 = puVar2;
  lVar3 = FUN_1801e5b50((ulonglong)*(uint *)(param_1 + 0x328),
                        *(undefined8 *)(*(longlong *)(param_1 + 800) + uVar5 * 8),puVar2);
  if (lVar3 == 0) {
    local_118 = uVar5;
    local_110 = puVar2;
    hashtable_insert_rehash(param_1 + 0x318,local_f0);
  }
  else {
    *puVar2 = rglString_base::vftable;
    local_100 = puVar2;
    FUN_18074b280(puVar2);
  }
  return;
}



/* string_hashtable_find @ 0x1801de460 */

longlong * string_hashtable_find(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_20 [3];
  
  hashtable_lookup_fnv(param_1 + 0x318,local_20,param_3,param_4,0);
  if (local_20[0] ==
      *(longlong *)(*(longlong *)(param_1 + 800) + *(longlong *)(param_1 + 0x328) * 8)) {
    *param_2 = 0;
  }
  else {
    plVar1 = *(longlong **)(local_20[0] + 0x98);
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  return param_2;
}



/* scene_find_two_char_varstring @ 0x1801dea30 */

undefined1 scene_find_two_char_varstring(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined **local_30;
  undefined2 *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (undefined2 *)0x0;
  local_20 = 0;
  puVar3 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *(undefined1 *)puVar3 = 0;
  local_28 = puVar3;
  uVar2 = FUN_18074b310(puVar3);
  local_18 = CONCAT44(local_18._4_4_,uVar2);
  *puVar3 = DAT_180aef02c;
  *(undefined1 *)(puVar3 + 1) = DAT_180aef02e;
  local_20 = 2;
  uVar1 = find_varstring_in_vector(param_1 + 0x409c8,&local_30);
  local_30 = rglVarString::vftable;
  FUN_18074b280(puVar3);
  return uVar1;
}



/* name_table_init_32 @ 0x1801e2510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * name_table_init_32(undefined4 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong _Size;
  undefined **local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  *param_1 = 1;
  plVar1 = (longlong *)(param_1 + 2);
  _eh_vector_constructor_iterator_(plVar1,0x20,0x20,rglvarstring_construct,varstring_destroy);
  param_1[0x102] = 0;
  if (plVar1 != (longlong *)(param_1 + 0x102)) {
    plVar6 = (longlong *)(param_1 + 4);
    do {
      lVar5 = FUN_180724280();
      uVar3 = *(uint *)(lVar5 + 0x10);
      _Size = (ulonglong)uVar3;
      if (*(longlong *)(lVar5 + 8) != 0) {
        FUN_180722b50(plVar6 + -1,_Size);
      }
      if (uVar3 != 0) {
        memcpy((void *)*plVar6,*(void **)(lVar5 + 8),_Size);
      }
      *(uint *)(plVar6 + 1) = uVar3;
      if (*plVar6 != 0) {
        *(undefined1 *)(_Size + *plVar6) = 0;
      }
      *(undefined4 *)((longlong)plVar6 + 0x14) = *(undefined4 *)(lVar5 + 0x1c);
      plVar2 = plVar6 + 3;
      plVar6 = plVar6 + 4;
    } while (plVar2 != (longlong *)(param_1 + 0x102));
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined4 *)0x0;
  local_40 = 0;
  local_48 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)local_48 = 0;
  uVar4 = FUN_18074b310(local_48);
  local_38 = CONCAT44(local_38._4_4_,uVar4);
  *local_48 = _DAT_180ae7478;
  *(undefined1 *)(local_48 + 1) = DAT_180ae747c;
  local_40 = 4;
  varstring_move_assign(plVar1,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}



/* rglvarstring_construct @ 0x1801e26b0 */

undefined8 * rglvarstring_construct(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}



/* name_table_collect_active @ 0x1801e2700 */

undefined8 *
name_table_collect_active(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar2 = 1;
  param_1 = param_1 + 8;
  do {
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((ulonglong)param_2[1] < (ulonglong)param_2[2]) {
        param_2[1] = param_2[1] + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,param_1,param_3,param_4,uVar2,uVar3);
      }
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x20;
  } while (uVar1 < 0x20);
  return param_2;
}



/* name_table_find_bit @ 0x1801e2790 */

int name_table_find_bit(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_2 + 0x10);
  puVar7 = (undefined8 *)(param_1 + 0x10);
  uVar8 = 0;
  do {
    iVar3 = *(int *)(puVar7 + 1);
    iVar5 = iVar2;
    if (iVar3 == iVar2) {
      if (iVar3 != 0) {
        pbVar4 = (byte *)*puVar7;
        lVar6 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar6;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1801e27de:
      if (iVar5 == 0) {
        return 1 << ((byte)uVar8 & 0x1f);
      }
    }
    else if (iVar3 == 0) goto LAB_1801e27de;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 4;
    if (0x1f < uVar8) {
      return 0;
    }
  } while( true );
}



/* name_table_set_bit @ 0x1801e2810 */

void name_table_set_bit(uint *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  puVar7 = param_1 + 4;
  uVar8 = 0;
  do {
    uVar3 = puVar7[2];
    uVar5 = uVar2;
    if (uVar3 == uVar2) {
      if (uVar3 != 0) {
        pbVar4 = *(byte **)puVar7;
        lVar6 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar6;
          uVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (uVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1801e286e:
      if (uVar5 == 0) {
        *param_1 = *param_1 | 1 << ((byte)uVar8 & 0x1f);
        return;
      }
    }
    else if (uVar3 == 0) goto LAB_1801e286e;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 8;
    if (0x1f < uVar8) {
      return;
    }
  } while( true );
}



/* name_table_collect_masked @ 0x1801e28a0 */

void name_table_collect_masked(uint *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  uint uVar18;
  undefined8 *puStack_50;
  
  puStack_50 = (undefined8 *)0x0;
  puVar10 = (undefined8 *)0x0;
  uVar18 = 0;
  puVar9 = param_1 + 2;
  puVar15 = (undefined8 *)0x0;
  puVar16 = (undefined8 *)0x0;
  do {
    puVar3 = puVar16;
    if (puVar9[4] != 0) {
      if (puVar15 < puVar10) {
        FUN_180722e70(puVar15,puVar9);
        puVar4 = puVar15;
      }
      else {
        lVar12 = (longlong)puVar15 - (longlong)puVar16 >> 5;
        if (lVar12 == 0) {
          lVar12 = 1;
LAB_1801e2943:
          puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 5,3);
        }
        else {
          lVar12 = lVar12 * 2;
          if (lVar12 != 0) goto LAB_1801e2943;
          puVar3 = (undefined8 *)0x0;
        }
        puVar4 = (undefined8 *)var_string_move_range(puVar16,puVar15,puVar3);
        FUN_180722e70(puVar4,puVar9);
        for (puVar10 = puVar16; puVar10 != puVar15; puVar10 = puVar10 + 4) {
          (**(code **)*puVar10)(puVar10,0);
        }
        if (puVar16 != (undefined8 *)0x0) {
          FUN_18074b280(puVar16);
        }
        puVar10 = puVar3 + lVar12 * 4;
      }
      puVar15 = puVar4 + 4;
      puStack_50 = puVar15;
    }
    uVar18 = uVar18 + 1;
    puVar9 = puVar9 + 8;
    puVar16 = puVar3;
    if (0x1f < uVar18) {
      uVar17 = (longlong)puVar15 - (longlong)puVar3 >> 5;
      iVar8 = 0;
      if (uVar17 != 0) {
        uVar11 = 0;
        puVar9 = (uint *)(puVar3 + 2);
        do {
          uVar7 = 0;
          uVar14 = 1;
          uVar18 = *puVar9;
          puVar13 = param_1 + 4;
          do {
            uVar2 = puVar13[2];
            uVar6 = uVar18;
            if (uVar2 == uVar18) {
              if (uVar2 != 0) {
                pbVar5 = *(byte **)puVar13;
                lVar12 = *(longlong *)(puVar9 + -2) - (longlong)pbVar5;
                do {
                  pbVar1 = pbVar5 + lVar12;
                  uVar6 = (uint)*pbVar5 - (uint)*pbVar1;
                  if (uVar6 != 0) break;
                  pbVar5 = pbVar5 + 1;
                } while (*pbVar1 != 0);
              }
LAB_1801e2a6e:
              if (uVar6 == 0) {
                if ((*param_1 & uVar14) != 0) {
                  if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
                    *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
                    FUN_180722e70();
                  }
                  else {
                    var_string_vector_push_back_b(param_2,puVar3 + uVar11 * 4);
                  }
                }
                break;
              }
            }
            else if (uVar2 == 0) goto LAB_1801e2a6e;
            uVar7 = uVar7 + 1;
            uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
            puVar13 = puVar13 + 8;
          } while (uVar7 < 0x20);
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 8;
          uVar11 = (ulonglong)iVar8;
          puVar15 = puStack_50;
        } while (uVar11 < uVar17);
      }
      for (; puVar16 != puVar15; puVar16 = puVar16 + 4) {
        (**(code **)*puVar16)(puVar16,0);
      }
      if (puVar3 != (undefined8 *)0x0) {
        FUN_18074b280(puVar3);
      }
      return;
    }
  } while( true );
}



/* name_table_set_by_log2 @ 0x1801e2b30 */

void name_table_set_by_log2(longlong param_1,undefined8 param_2,uint param_3)

{
  double dVar1;
  undefined **local_30;
  longlong local_28;
  
  dVar1 = (double)log2((double)param_3);
  if (DAT_180b27438 <= dVar1) {
    dVar1 = dVar1 - DAT_180b27438;
  }
  FUN_180722e70(&local_30,param_2);
  varstring_move_assign(param_1 + 8 + (longlong)dVar1 * 0x20,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* varstring_array_destroy_32 @ 0x1801e3c60 */

void varstring_array_destroy_32(longlong *param_1)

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
  } while (uVar2 < 0x20);
  return;
}



/* varstring_vector_destroy @ 0x1801e4c30 */

void varstring_vector_destroy(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 6) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1801f4fc0 @ 0x1801f4fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_1801f4fc0(longlong param_1)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  void *_Dst;
  byte *pbVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  char cVar11;
  undefined1 auStack_f8 [32];
  int local_d8;
  int local_d4 [3];
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  FILE *local_a0;
  undefined **local_90;
  byte *local_88;
  int local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined1 *local_60;
  int local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  _Dst = (void *)0x0;
  local_d4[1] = 0;
  cVar11 = '\x01';
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  FUN_1801f57d0(&local_c8,param_1);
  iVar9 = local_b8 + 0x12;
  FUN_180722b50(&local_c8,iVar9);
  puVar10 = local_c0;
  uVar5 = s_shader_mapping_bin_180af0270._12_4_;
  uVar4 = s_shader_mapping_bin_180af0270._8_4_;
  uVar3 = s_shader_mapping_bin_180af0270._4_4_;
  uVar7 = (ulonglong)local_b8;
  pcVar1 = local_c0 + uVar7;
  *(undefined4 *)pcVar1 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar3;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  *(undefined2 *)(local_c0 + uVar7 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  local_c0[uVar7 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_a8 = 0;
  local_a0 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar8 = local_c0;
  }
  local_b8 = iVar9;
  FUN_180729d70(&local_a8,puVar8,&DAT_180ae4190);
  _File = local_a0;
  local_d4[0] = 0;
  if (local_a0 == (FILE *)0x0) goto LAB_1801f527b;
  fread(local_d4,4,1,local_a0);
  cVar11 = '\0';
  if (local_d4[0] == 0x782) {
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_58 = 0;
    local_50[0] = 0;
    local_d4[1] = 1;
    fixed_string_append_vformat(&local_68,&DAT_180adebe8,0x1c3ac);
    local_d8 = 0;
    fread(&local_d8,4,1,_File);
    if (local_d8 < 9) {
      if (local_d8 + 1 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(local_d8 + 1),3);
      }
      memset(_Dst,0,(longlong)(local_d8 + 1));
      fread(_Dst,1,(longlong)local_d8,_File);
      FUN_180722ca0(&local_90,_Dst);
      if (_Dst != (void *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar9 = local_58;
      if (local_80 == local_58) {
        if (local_80 != 0) {
          pbVar6 = local_88;
          do {
            pbVar2 = pbVar6 + ((longlong)local_60 - (longlong)local_88);
            iVar9 = (uint)*pbVar6 - (uint)*pbVar2;
            if (iVar9 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1801f51ed:
        if (iVar9 != 0) goto LAB_1801f51f4;
        cVar11 = '\x01';
      }
      else {
        if (local_80 == 0) goto LAB_1801f51ed;
LAB_1801f51f4:
        cVar11 = '\0';
      }
      local_90 = rglVarString::vftable;
      if (local_88 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_88 = (byte *)0x0;
      local_78 = 0;
      local_90 = rglString_base::vftable;
    }
    else {
      cVar11 = '\0';
    }
    local_d4[1] = 0;
    local_68 = rglString_base::vftable;
  }
  if (cVar11 == '\0') {
    if (param_1 == 0) {
      *(undefined1 *)(DAT_180d95e90 + 0x439) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x311) = 1;
    }
  }
  fclose(_File);
  local_a0 = (FILE *)0x0;
  LOCK();
  DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
  UNLOCK();
  puVar10 = local_c0;
LAB_1801f527b:
  if (local_a0 != (FILE *)0x0) {
    fclose(local_a0);
    local_a0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar10 = local_c0;
  }
  local_c8 = rglVarString::vftable;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280(puVar10);
  }
  return cVar11;
}



/* FUN_1802b22d0 @ 0x1802b22d0 */

void FUN_1802b22d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *local_res10;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    puVar6 = (undefined8 *)FUN_1802b2210(param_1,&local_res10,param_3,param_4,0xfffffffffffffffe);
    uVar1 = *puVar6;
    *puVar6 = 0;
    plVar2 = *(longlong **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    lVar4 = DAT_180d91db8;
    plVar2 = *(longlong **)(param_1 + 0xb0);
    iVar5 = (**(code **)(*plVar2 + 0x68))(plVar2);
    *(undefined1 *)((longlong)plVar2 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar5 * 0x98 + lVar4 + 8,plVar2);
  }
  puVar8 = (undefined8 *)(DAT_180d95e58 + 0x180);
  puVar6 = *(undefined8 **)(DAT_180d95e58 + 400);
  puVar7 = puVar8;
  if (puVar6 != (undefined8 *)0x0) {
    do {
      iVar5 = memcmp(puVar6 + 4,(void *)(param_1 + 0xc),0x10);
      if (iVar5 < 0) {
        puVar9 = (undefined8 *)*puVar6;
      }
      else {
        puVar9 = (undefined8 *)puVar6[1];
        puVar7 = puVar6;
      }
      puVar6 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
    if ((puVar7 != puVar8) && (iVar5 = memcmp((void *)(param_1 + 0xc),puVar7 + 4,0x10), -1 < iVar5))
    goto LAB_1802b23f5;
  }
  puVar7 = puVar8;
LAB_1802b23f5:
  if (puVar7 != puVar8) {
    uVar1 = puVar7[6];
    uVar3 = puVar7[7];
    lVar4 = *(longlong *)(param_1 + 0xb0);
    *(undefined4 *)(lVar4 + 0x170) = 0;
    **(undefined1 **)(lVar4 + 0x168) = 0;
    fixed_string_append_vformat(lVar4 + 0x160,&DAT_180ae4e14,uVar1);
    *(undefined8 *)(lVar4 + 0x148) = uVar1;
    lVar4 = *(longlong *)(param_1 + 0xb0);
    *(undefined4 *)(lVar4 + 0x1a8) = 0;
    **(undefined1 **)(lVar4 + 0x1a0) = 0;
    fixed_string_append_vformat(lVar4 + 0x198,&DAT_180ae4e14,uVar3);
    *(undefined8 *)(lVar4 + 0x150) = uVar3;
  }
  return;
}



/* FUN_18039f0a0 @ 0x18039f0a0 */

void FUN_18039f0a0(undefined8 **param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_38 = 3;
  if (&local_50 != param_1) {
    vector_assign_range_32byte(&local_50,*param_1,param_1[1],param_4,0xfffffffffffffffe);
  }
  puVar4 = puStack_48;
  puVar3 = local_50;
  sort_string_value_range(local_50,puStack_48);
  (**(code **)(*param_2 + 0x10))(param_2,&DAT_180a6d643);
  uVar10 = (longlong)puVar4 - (longlong)puVar3 >> 5;
  iVar8 = 0;
  puVar2 = puVar3;
  if (uVar10 != 0) {
    piVar9 = (int *)(puVar3 + 2);
    do {
      iVar1 = *piVar9;
      if (iVar1 == 4) {
        lVar5 = 0;
        do {
          lVar6 = lVar5 + 1;
          if (*(char *)(*(longlong *)(piVar9 + -2) + lVar5) != (&DAT_180ae7478)[lVar5])
          goto LAB_18039f166;
          lVar5 = lVar6;
        } while (lVar6 != 5);
      }
      else {
LAB_18039f166:
        iVar7 = (int)param_2[2];
        if (0 < iVar1) {
          iVar7 = iVar7 + iVar1;
          FUN_180722b50(param_2,iVar7);
          memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(piVar9 + -2),
                 (longlong)(*piVar9 + 1));
          *(int *)(param_2 + 2) = iVar7;
        }
        FUN_180722b50(param_2,iVar7 + 1);
        *(undefined2 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = DAT_180ade4a4;
        *(int *)(param_2 + 2) = iVar7 + 1;
      }
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 8;
    } while ((ulonglong)(longlong)iVar8 < uVar10);
  }
  for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)(puVar2,0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  return;
}



/* fixed_size_string_assign @ 0x18043eb80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined *** fixed_size_string_assign(longlong param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined ***pppuVar10;
  char *pcVar11;
  int iVar12;
  undefined1 auStack_278 [32];
  undefined1 local_258;
  undefined **local_248;
  char *local_240;
  uint local_238;
  undefined8 local_230;
  undefined ***local_228;
  undefined **local_220;
  void *local_218;
  uint local_210;
  undefined4 local_204;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  char *local_1e0;
  int local_1d8;
  char local_1d0 [256];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  code *local_90;
  code *local_88;
  longlong local_80 [2];
  code *local_70;
  code *local_68;
  ulonglong local_38;
  
  local_1f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  *(undefined1 *)(param_1 + 0x1c42) = 1;
  pcVar11 = (char *)0x0;
  uVar3 = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0x1c40) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_1 + 0x1c41) = 0;
  UNLOCK();
  FUN_180722e70(&local_220,*(longlong *)(param_1 + 0x68) + 0x991f8);
  local_248 = rglVarString::vftable;
  local_230 = 0;
  local_240 = (char *)0x0;
  local_238 = 0;
  pcVar6 = pcVar11;
  if (local_210 == 0) {
LAB_18043ec99:
    if (local_218 != (void *)0x0) {
      pcVar11 = (char *)0x0;
      local_238 = 0;
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      local_230 = local_230 & 0xffffffff;
    }
  }
  else {
    iVar12 = local_210 + 1;
    if ((int)(local_210 + 1) < 0x10) {
      iVar12 = 0x10;
    }
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12,0x13);
    *pcVar6 = '\0';
    local_240 = pcVar6;
    uVar3 = FUN_18074b310(pcVar6);
    local_230 = CONCAT44(local_230._4_4_,uVar3);
    if (local_210 == 0) goto LAB_18043ec99;
    memcpy(pcVar6,local_218,(ulonglong)(local_210 + 1));
    pcVar11 = (char *)(ulonglong)local_210;
    local_238 = local_210;
    local_230 = CONCAT44(local_204,(undefined4)local_230);
  }
  iVar12 = (int)pcVar11 + 0xc;
  if (iVar12 != 0) {
    uVar4 = (int)pcVar11 + 0xd;
    if (pcVar6 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *pcVar6 = '\0';
    }
    else {
      if (uVar4 <= uVar3) goto LAB_18043ed24;
      local_258 = 0x13;
      pcVar6 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar6,uVar4,0x10);
    }
    local_240 = pcVar6;
    uVar5 = FUN_18074b310(pcVar6);
    local_230 = CONCAT44(local_230._4_4_,uVar5);
  }
LAB_18043ed24:
  *(undefined8 *)(pcVar11 + (longlong)pcVar6) = s__terrain_bin_180b09d98._0_8_;
  *(undefined4 *)(pcVar11 + 8 + (longlong)pcVar6) = s__terrain_bin_180b09d98._8_4_;
  (pcVar11 + 0xc)[(longlong)pcVar6] = s__terrain_bin_180b09d98[0xc];
  local_238 = iVar12;
  uVar7 = get_file_size(&local_248);
  cVar2 = FUN_18071fdd0(&local_248);
  pcVar6 = local_240;
  if (cVar2 == '\0') {
    LOCK();
    *(undefined1 *)(param_1 + 0x1c41) = 0;
    UNLOCK();
    LOCK();
    bVar1 = *(byte *)(param_1 + 0x1c40);
    *(byte *)(param_1 + 0x1c40) = 1;
    pppuVar10 = (undefined ***)(ulonglong)bVar1;
    UNLOCK();
  }
  else {
    local_1e8 = rglConstString<256>::vftable;
    local_1e0 = local_1d0;
    local_1d8 = 0;
    local_1d0[0] = '\0';
    local_90 = (code *)0x0;
    local_88 = _guard_check_icall;
    local_228 = (undefined ***)local_80;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    lVar8 = -1;
    local_b0 = 0xffffffffffffffff;
    local_c8 = 0xffffffffffffffff;
    local_d0 = 0xffffffffffffffff;
    local_c0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    pcVar11 = "";
    if (local_240 != (char *)0x0) {
      pcVar11 = local_240;
    }
    do {
      lVar8 = lVar8 + 1;
    } while (pcVar11[lVar8] != '\0');
    local_200 = param_1;
    uStack_1f8 = uVar7;
    if ((int)lVar8 < 0x100) {
      local_1d8 = (int)lVar8;
      strcpy_s(local_1e0,0x100,pcVar11);
    }
    else {
      FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
      local_1d8 = 0;
      *local_1e0 = '\0';
    }
    local_d0 = 0;
    local_b8 = 0;
    local_c8 = uVar7;
    if (local_90 != (code *)0x0) {
      (*local_90)(&local_a0,0,0);
    }
    local_90 = FUN_180446650;
    local_88 = FUN_180446590;
    local_a0 = (undefined4)local_200;
    uStack_9c = local_200._4_4_;
    uStack_98 = (undefined4)uStack_1f8;
    uStack_94 = uStack_1f8._4_4_;
    if (local_70 != (code *)0x0) {
      (*local_70)(local_80,0,0);
    }
    local_70 = FUN_180446550;
    local_68 = (code *)&LAB_180446530;
    lVar8 = *(longlong *)(DAT_180d91dc0 + 8);
    local_80[0] = param_1;
    lVar9 = moodycamel_producer_get_or_create(lVar8 + 0xd0);
    if (lVar9 != 0) {
      asyncio_producer_enqueue(lVar9,&local_1e8);
    }
    iVar12 = _Cnd_signal(lVar8 + 0x338);
    if (iVar12 != 0) {
      std::_Throw_C_error(iVar12);
    }
    local_228 = (undefined ***)local_80;
    if (local_70 != (code *)0x0) {
      (*local_70)(local_80,0,0);
    }
    local_228 = (undefined ***)&local_a0;
    if (local_90 != (code *)0x0) {
      (*local_90)(&local_a0,0,0);
    }
    pppuVar10 = &local_1e8;
    local_1e8 = rglString_base::vftable;
    local_228 = pppuVar10;
  }
  local_248 = rglVarString::vftable;
  if (pcVar6 != (char *)0x0) {
    pppuVar10 = (undefined ***)FUN_18074b280(pcVar6);
  }
  local_240 = (char *)0x0;
  local_230 = local_230 & 0xffffffff00000000;
  local_248 = rglString_base::vftable;
  local_220 = rglVarString::vftable;
  if (local_218 != (void *)0x0) {
    pppuVar10 = (undefined ***)FUN_18074b280();
  }
  return pppuVar10;
}



/* fixed_size_string_assign_v2 @ 0x18044ea90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fixed_size_string_assign_v2(undefined ***param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined **ppuVar2;
  undefined **_Src;
  undefined **ppuVar3;
  undefined ***pppuVar4;
  FILE *_File;
  uint uVar5;
  uint *puVar6;
  void *pvVar7;
  byte *pbVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined *puVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  bool bVar23;
  undefined1 auStack_3a8 [32];
  undefined1 local_388;
  char local_378;
  undefined1 local_377 [7];
  longlong local_370;
  undefined4 *puStack_368;
  undefined8 local_360;
  undefined2 local_358;
  undefined1 local_356;
  int local_350;
  int local_34c;
  int local_348;
  uint *local_340;
  void *local_338;
  uint *puStack_330;
  undefined8 local_328;
  undefined2 local_320;
  undefined1 local_31e;
  int local_318;
  undefined **local_310;
  longlong local_308;
  int local_300;
  ulonglong local_2f8;
  uint *local_2f0;
  undefined4 *local_2e8;
  undefined ***local_2e0;
  uint *local_2d8;
  uint *puStack_2d0;
  uint *local_2c8;
  undefined4 local_2c0;
  undefined **local_2b8;
  char *local_2b0;
  uint local_2a8;
  uint local_2a0;
  uint local_298;
  undefined **local_290;
  byte *local_288;
  int local_280;
  undefined8 local_278;
  uint *local_270;
  uint *puStack_268;
  uint *local_260;
  undefined4 local_258;
  undefined8 local_250;
  FILE *local_248;
  undefined1 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  int iStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined **local_1f8;
  char *local_1f0;
  int local_1e8;
  char local_1e0 [256];
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined4 *local_b0 [2];
  code *local_a0;
  code *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  code *local_80;
  code *local_78;
  ulonglong local_48;
  
  local_208 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3a8;
  puVar21 = (uint *)0x0;
  local_290 = rglVarString::vftable;
  local_278 = 0;
  local_288 = (byte *)0x0;
  local_280 = 0;
  local_2e0 = param_1;
  FUN_18039f0a0(param_3,&local_290);
  FUN_180722d50(&local_2b8,param_2);
  iVar15 = local_2a8 + 0xd;
  if (iVar15 != 0) {
    uVar5 = local_2a8 + 0xe;
    if (local_2b0 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_2b0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_2b0 = '\0';
    }
    else {
      if (uVar5 <= local_2a0) goto LAB_18044eb88;
      local_388 = 0x13;
      local_2b0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_2b0,uVar5,0x10);
    }
    local_2a0 = FUN_18074b310(local_2b0);
  }
LAB_18044eb88:
  pcVar13 = local_2b0 + local_2a8;
  *(undefined8 *)pcVar13 = s__prt_data_bin_180b0a618._0_8_;
  *(undefined4 *)(pcVar13 + 8) = s__prt_data_bin_180b0a618._8_4_;
  *(undefined2 *)(pcVar13 + 0xc) = s__prt_data_bin_180b0a618._12_2_;
  pcVar13 = "";
  if (local_2b0 != (char *)0x0) {
    pcVar13 = local_2b0;
  }
  local_250 = 0;
  local_240 = 0;
  local_2a8 = iVar15;
  FUN_180729d70(&local_250,pcVar13,&DAT_180ae4190);
  _File = local_248;
  if (local_248 == (FILE *)0x0) goto LAB_18044ee00;
  local_318 = -1;
  local_270 = (uint *)0x0;
  puStack_268 = (uint *)0x0;
  local_260 = (uint *)0x0;
  local_258 = 3;
  local_2d8 = (uint *)0x0;
  puStack_2d0 = (uint *)0x0;
  local_2c8 = (uint *)0x0;
  local_2c0 = 3;
  local_350 = 0;
  *(undefined4 *)(param_1[1] + 0xc) = 0;
  local_338 = (void *)0x0;
  puStack_330 = (uint *)0x0;
  local_328 = 0;
  local_320 = 0;
  local_31e = 0x21;
  fread(&local_350,4,1,local_248);
  rgl_buffer_allocate(&local_338,(longlong)local_350);
  pvVar7 = local_338;
  fread(local_338,(longlong)local_350,1,_File);
  puVar19 = puStack_330 + 1;
  puVar18 = puStack_2d0;
  puVar17 = local_270;
  puVar22 = local_2d8;
  if (*puStack_330 == 0x33545250) {
    *(undefined1 *)(param_1 + 2) = 0;
LAB_18044eca8:
    local_298 = *puVar19;
    puVar6 = puStack_330 + 2;
    local_348 = 0;
    puVar19 = local_270;
    puVar20 = puStack_268;
    iVar15 = local_318;
    puStack_330 = puVar6;
    if (0 < (int)local_298) {
      do {
        local_310 = rglVarString::vftable;
        local_2f8 = 0;
        local_308 = 0;
        local_300 = 0;
        uVar5 = *puVar6;
        puVar17 = puVar6 + 1;
        local_340 = puVar17;
        if (uVar5 != 0) {
          puStack_330 = puVar17;
          (*(code *)rglVarString::vftable[3])(&local_310,puVar17,uVar5);
          puVar17 = (uint *)((longlong)local_340 + (ulonglong)uVar5);
        }
        puVar6 = (uint *)0x0;
        puStack_330 = puVar17;
        if (puVar18 < puVar21) {
          puStack_2d0 = puVar18 + 8;
          FUN_180722e70(puVar18);
          puVar18 = puVar18 + 8;
        }
        else {
          lVar16 = (longlong)puVar18 - (longlong)puVar22 >> 5;
          if (lVar16 == 0) {
            lVar16 = 1;
LAB_18044eeb3:
            puVar6 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 << 5,3);
          }
          else {
            lVar16 = lVar16 * 2;
            if (lVar16 != 0) goto LAB_18044eeb3;
          }
          local_2f0 = puVar6;
          lVar9 = var_string_move_range(puVar22,puVar18,puVar6);
          FUN_180722e70(lVar9);
          local_340 = (uint *)(lVar9 + 0x20);
          for (puVar21 = puVar22; puVar21 != puVar18; puVar21 = puVar21 + 8) {
            (*(code *)**(undefined8 **)puVar21)(puVar21);
          }
          if (puVar22 != (uint *)0x0) {
            FUN_18074b280(puVar22);
          }
          local_2d8 = local_2f0;
          puStack_2d0 = local_340;
          puVar21 = local_2f0 + lVar16 * 8;
          puVar18 = local_340;
          puVar22 = local_2f0;
          local_2c8 = puVar21;
        }
        local_2f0 = (uint *)CONCAT44(local_2f0._4_4_,*puVar17);
        puVar6 = puVar17 + 1;
        puStack_330 = puVar6;
        if (puVar20 < local_260) {
          *puVar20 = *puVar17;
          puVar17 = puVar19;
        }
        else {
          local_238 = (char *)((longlong)puVar20 - (longlong)puVar19);
          local_2e8 = (undefined4 *)((longlong)local_238 >> 2);
          if (local_2e8 == (undefined4 *)0x0) {
            local_340 = (uint *)0x1;
LAB_18044ef9b:
            puVar17 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_340 * 4,3);
          }
          else {
            local_340 = (uint *)((longlong)local_2e8 * 2);
            if (local_340 != (uint *)0x0) goto LAB_18044ef9b;
            puVar17 = (uint *)0x0;
          }
          bVar23 = puVar19 != puVar20;
          puVar20 = puVar17;
          if (bVar23) {
            pvVar7 = memmove(puVar17,puVar19,(size_t)local_238);
            puVar20 = (uint *)((longlong)pvVar7 + (longlong)local_2e8 * 4);
          }
          *puVar20 = (uint)local_2f0;
          if (puVar19 != (uint *)0x0) {
            FUN_18074b280(puVar19);
          }
          local_260 = puVar17 + (longlong)local_340;
          local_270 = puVar17;
        }
        iVar15 = local_348;
        puVar20 = puVar20 + 1;
        iVar14 = local_300;
        puStack_268 = puVar20;
        if (local_280 == local_300) {
          if (local_280 != 0) {
            pbVar8 = local_288;
            do {
              pbVar1 = pbVar8 + (local_308 - (longlong)local_288);
              iVar14 = (uint)*pbVar8 - (uint)*pbVar1;
              if (iVar14 != 0) break;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18044f03f:
          if (iVar14 == 0) {
            local_310 = rglVarString::vftable;
            if (local_308 != 0) {
              FUN_18074b280();
            }
            break;
          }
        }
        else if (local_280 == 0) goto LAB_18044f03f;
        local_310 = rglVarString::vftable;
        if (local_308 != 0) {
          FUN_18074b280();
        }
        local_348 = local_348 + 1;
        puVar19 = puVar17;
        iVar15 = local_318;
      } while (local_348 < (int)local_298);
      local_2f8 = local_2f8 & 0xffffffff00000000;
      local_308 = 0;
      local_310 = rglString_base::vftable;
      pvVar7 = local_338;
    }
    if (((char)local_320 == '\0') && (pvVar7 != (void *)0x0)) {
      FUN_18074b280(pvVar7);
      local_338 = (void *)0x0;
      local_328 = 0;
      puStack_330 = (uint *)0x0;
    }
    puVar21 = puVar22;
    if (iVar15 != -1) {
      lVar16 = (longlong)(int)(puVar17[iVar15] + local_350 + 4);
      _fseeki64(local_248,lVar16,0);
      local_34c = 0;
      fread(&local_34c,4,1,local_248);
      fclose(local_248);
      local_248 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      local_370 = 0;
      puStack_368 = (undefined4 *)0x0;
      local_360 = 0;
      local_358 = 0;
      local_356 = 0x21;
      rgl_buffer_allocate(&local_370,(longlong)local_34c);
      local_378 = '\0';
      local_377[0] = 0;
      local_228 = &local_370;
      iStack_220 = local_34c;
      local_218 = &local_378;
      uStack_210 = local_377;
      local_238 = &local_378;
      uStack_230 = local_377;
      local_1f8 = rglConstString<256>::vftable;
      local_1f0 = local_1e0;
      local_1e8 = 0;
      local_1e0[0] = '\0';
      local_a0 = (code *)0x0;
      local_98 = _guard_check_icall;
      local_2e8 = &local_90;
      local_80 = (code *)0x0;
      local_78 = _guard_check_icall;
      local_c0 = 0xffffffffffffffff;
      local_d8 = 0xffffffffffffffff;
      local_e0 = 0xffffffffffffffff;
      local_d0 = 0;
      local_c8 = 0;
      local_b8 = 0;
      pcVar13 = "";
      if (local_2b0 != (char *)0x0) {
        pcVar13 = local_2b0;
      }
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (pcVar13[lVar9] != '\0');
      if ((int)lVar9 < 0x100) {
        local_1e8 = (int)lVar9;
        strcpy_s(local_1f0,0x100,pcVar13);
      }
      else {
        FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100,pcVar13);
        local_1e8 = 0;
        *local_1f0 = '\0';
      }
      local_e0 = lVar16 + 4;
      local_d8 = (longlong)local_34c;
      local_c8 = 0;
      if (local_a0 != (code *)0x0) {
        (*local_a0)(local_b0,0,0);
      }
      local_a0 = FUN_180451d90;
      local_98 = FUN_180451d50;
      local_b0[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
      *local_b0[0] = (undefined4)local_228;
      local_b0[0][1] = local_228._4_4_;
      local_b0[0][2] = iStack_220;
      local_b0[0][3] = uStack_21c;
      local_b0[0][4] = (undefined4)local_218;
      local_b0[0][5] = local_218._4_4_;
      local_b0[0][6] = (undefined4)uStack_210;
      local_b0[0][7] = uStack_210._4_4_;
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      local_80 = FUN_180451d10;
      local_78 = (code *)&LAB_180451cf0;
      local_90 = (undefined4)local_238;
      uStack_8c = local_238._4_4_;
      uStack_88 = (undefined4)uStack_230;
      uStack_84 = uStack_230._4_4_;
      lVar16 = *(longlong *)(DAT_180d91dc0 + 8);
      lVar9 = moodycamel_producer_get_or_create(lVar16 + 0xd0);
      if (lVar9 != 0) {
        asyncio_producer_enqueue(lVar9,&local_1f8);
      }
      iVar15 = _Cnd_signal(lVar16 + 0x338);
      if (iVar15 != 0) {
        std::_Throw_C_error(iVar15);
      }
      while (pppuVar4 = local_2e0, uVar11 = DAT_180d8dce8, local_378 == '\0') {
        lVar16 = find_current_thread_context(DAT_180d8dce8);
        if (lVar16 != 0) {
          plVar10 = (longlong *)find_current_thread_context(uVar11);
          (**(code **)(*plVar10 + 0x20))(plVar10,0);
        }
      }
      *(undefined4 *)((longlong)local_2e0[1] + 0x1e4) = *puStack_368;
      *(undefined4 *)(local_2e0[1] + 0x3d) = puStack_368[1];
      *(undefined4 *)((longlong)local_2e0[1] + 0x1ec) = puStack_368[2];
      *(undefined4 *)(local_2e0[1] + 0x42) = puStack_368[3];
      *(undefined4 *)(local_2e0[1] + 0x42) = puStack_368[4];
      *(undefined4 *)((longlong)local_2e0[1] + 0x214) = puStack_368[5];
      *(undefined4 *)(local_2e0[1] + 0x3e) = puStack_368[6];
      *(undefined4 *)((longlong)local_2e0[1] + 500) = puStack_368[7];
      *(undefined4 *)(local_2e0[1] + 0x3f) = puStack_368[8];
      *(undefined4 *)(local_2e0[1] + 0x40) = puStack_368[9];
      *(undefined4 *)((longlong)local_2e0[1] + 0x204) = puStack_368[10];
      *(undefined4 *)(local_2e0[1] + 0x41) = puStack_368[0xb];
      *(undefined4 *)((longlong)local_2e0[1] + 100) = puStack_368[0xc];
      puStack_368 = puStack_368 + 0xd;
      prt_probe_data_setup(local_2e0,&local_370);
      FUN_18044ff50(pppuVar4,&local_370);
      FUN_180450c70(pppuVar4,&local_370);
      ppuVar2 = pppuVar4[1];
      _Src = pppuVar4[0x11];
      ppuVar3 = pppuVar4[0x12];
      puVar12 = ppuVar2[0x79];
      if (puVar12 != (undefined *)0x0) {
        FUN_180528500(puVar12);
        FUN_18074b280(puVar12);
      }
      ppuVar2[0x79] = (undefined *)0x0;
      uVar11 = crash_write_dump(DAT_180d9d9a8,200,8,0x21);
      puVar12 = (undefined *)prt_probe_visibility_atlas(uVar11,ppuVar2);
      ppuVar2[0x79] = puVar12;
      lVar16 = (longlong)(int)((longlong)ppuVar3 - (longlong)_Src >> 4);
      vector_resize_16byte(puVar12 + 0x18,lVar16);
      memcpy(*(void **)(puVar12 + 0x18),_Src,lVar16 << 4);
      prt_visibility_probe_setup(puVar12);
      prt_probe_visibility_data_buffers(puVar12);
      local_2e0 = (undefined ***)&local_90;
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      local_2e0 = (undefined ***)local_b0;
      if (local_a0 != (code *)0x0) {
        (*local_a0)(local_b0,0,0);
      }
      local_2e0 = &local_1f8;
      local_1f8 = rglString_base::vftable;
      puVar22 = local_2d8;
      puVar21 = local_2d8;
      puVar17 = local_270;
      puVar18 = puStack_2d0;
      if (((char)local_358 == '\0') && (local_370 != 0)) {
        FUN_18074b280();
        local_370 = 0;
        local_360 = 0;
        puStack_368 = (undefined4 *)0x0;
        puVar22 = local_2d8;
        puVar21 = local_2d8;
        puVar17 = local_270;
        puVar18 = puStack_2d0;
      }
    }
  }
  else {
    if (*puStack_330 == 0x34545250) goto LAB_18044eca8;
    puStack_330 = puVar19;
    puVar21 = local_2d8;
    if (((char)local_320 == '\0') && (pvVar7 != (void *)0x0)) {
      FUN_18074b280(pvVar7);
      local_338 = (void *)0x0;
      local_328 = 0;
      puStack_330 = (uint *)0x0;
      puVar22 = local_2d8;
      puVar21 = local_2d8;
      puVar17 = local_270;
      puVar18 = puStack_2d0;
    }
  }
  for (; puVar22 != puVar18; puVar22 = puVar22 + 8) {
    (*(code *)**(undefined8 **)puVar22)(puVar22,0);
  }
  if (puVar21 != (uint *)0x0) {
    FUN_18074b280(puVar21);
  }
  if (puVar17 != (uint *)0x0) {
    FUN_18074b280(puVar17);
  }
LAB_18044ee00:
  if (local_248 != (FILE *)0x0) {
    fclose(local_248);
    local_248 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_2b8 = rglVarString::vftable;
  if (local_2b0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_2b0 = (char *)0x0;
  local_2a0 = 0;
  local_2b8 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  if (local_288 != (byte *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180528500 @ 0x180528500 */

void FUN_180528500(longlong param_1)

{
  FUN_18052b390(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xb0) = 0;
  FUN_18052b390(*(undefined8 *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  FUN_1805288a0(param_1);
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}



/* fixed_string_set_checked_2 @ 0x18059be90 */

void fixed_string_set_checked_2(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 8) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018059bec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),8,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",8,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* fixed_string_set_checked_3 @ 0x180663830 */

void fixed_string_set_checked_3(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0xb) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180663867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0xb,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0xb,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* fixed_string_set_checked_4 @ 0x180663a70 */

void fixed_string_set_checked_4(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 7) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180663aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),7,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",7,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* fixed_string_set_checked_5 @ 0x1806e5ee0 */

void fixed_string_set_checked_5(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 10) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0001806e5f17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),10,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",10,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}



/* FUN_1807229a0 @ 0x1807229a0 */

longlong * FUN_1807229a0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  pcVar1 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_2 + 8);
  }
  pcVar1 = strrchr(pcVar1,0x2f);
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglConstString<256>::vftable;
  param_1[1] = (longlong)(param_1 + 3);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (pcVar1 != (char *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1,pcVar1 + 1);
    return param_1;
  }
  fixed_string_assign_warn_2(param_1,param_2,param_3,param_4,1,uVar2);
  return param_1;
}



/* ftdn_managed_interface_init @ 0x18074e550 */

void ftdn_managed_interface_init(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  pcVar1 = DAT_180d9da20;
  *(undefined1 *)(param_1 + 0x189) = 1;
  if (pcVar1 == (code *)0x0) {
    FUN_180722280("ftdnManaged_interface::init() failed!");
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    (*pcVar1)(puVar2,puVar3,DAT_180d9d984,DAT_180cfe2b0);
  }
  if (DAT_180d9da18 == (code *)0x0) {
    FUN_180722320("managed_initialize_method_address is null. Program will crash.");
    if (DAT_180d9da18 == (code *)0x0) {
      FUN_180722280("ftdnManaged_interface::init() failed!");
      goto LAB_18074e5df;
    }
  }
  (*DAT_180d9da18)();
LAB_18074e5df:
  *(longlong *)(param_1 + 0x10) = param_1;
  (**(code **)(param_1 + 0x78))(0,ftdn_register_type_descriptors);
  (**(code **)(param_1 + 0x78))(1,ftdn_register_builtin_types);
  (**(code **)(param_1 + 0x78))(2,FUN_180752bd0);
  (**(code **)(param_1 + 0x78))(3,FUN_180752c10);
  (**(code **)(param_1 + 0x78))(4,&LAB_180752c00);
  (**(code **)(param_1 + 0x78))(5,refcounted_addref);
  (**(code **)(param_1 + 0x78))(6,&LAB_180752ce0);
  (**(code **)(param_1 + 0x78))(7,&LAB_180752f60);
  (**(code **)(param_1 + 0x78))(8,FUN_180752f10);
  (**(code **)(param_1 + 0x78))(9,FUN_180752ec0);
  (**(code **)(param_1 + 0x78))(10,&LAB_180752f70);
  (**(code **)(param_1 + 0x78))(0xb,FUN_180752dd0);
  (**(code **)(param_1 + 0x78))(0xc,FUN_180173c70);
  (**(code **)(param_1 + 0x78))(0xd,FUN_180752d00);
  (**(code **)(param_1 + 0x78))(0xe,&LAB_180752eb0);
  (**(code **)(param_1 + 0x78))(0xf,&LAB_1807530e0);
  (**(code **)(param_1 + 0x78))(0x10,FUN_180753150);
  (**(code **)(param_1 + 0x78))(0x11,FUN_180752f80);
  (**(code **)(param_1 + 0x78))(0x12,&LAB_1807530d0);
  (**(code **)(param_1 + 0x78))(0x13,FUN_1807530f0);
  (**(code **)(param_1 + 0x78))(0x14,FUN_1807531c0);
  (**(code **)(param_1 + 0x78))(0x15,FUN_180753350);
  (**(code **)(param_1 + 0x78))(0x16,FUN_1807533c0);
  (**(code **)(param_1 + 0x78))(0x17,FUN_180753470);
  (**(code **)(param_1 + 0x78))(0x18,object_destructor_delete);
  (**(code **)(param_1 + 0x78))(0x19,&LAB_1807534b0);
  (**(code **)(param_1 + 0x78))(0x1a,FUN_180048420);
  (**(code **)(param_1 + 0x78))(0x1b,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x1c,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x1d,FUN_180071250);
  (**(code **)(param_1 + 0x78))(0x1e,stub_return_false);
  (**(code **)(param_1 + 0x78))(0x1f,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x20,_guard_check_icall);
  (**(code **)(param_1 + 0x80))();
                    /* WARNING: Could not recover jumptable at 0x00018074e7de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x58))();
  return;
}



/* ftdn_register_builtin_types @ 0x180752050 */

int ftdn_register_builtin_types(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  pcVar4 = local_28;
  if (local_20 == 0x19) {
    iVar1 = strcmp(local_28,"ftlObject_type_definition");
    if (iVar1 == 0) {
      iVar1 = 0x84;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x12) {
    iVar1 = strcmp(local_28,"Stack_array_40_int");
    if (iVar1 == 0) {
      iVar1 = 0xa0;
      goto LAB_180752327;
    }
LAB_1807522dd:
    iVar1 = strcmp(pcVar4,"rglVec2::Plain_vec");
    if (iVar1 == 0) {
      iVar1 = 8;
      goto LAB_180752327;
    }
    iVar1 = strcmp(pcVar4,"rglVec3::Plain_vec");
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
    pcVar5 = "rglVec4::Plain_vec";
LAB_180752317:
    iVar1 = strcmp(pcVar4,pcVar5);
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x18) {
    iVar1 = strcmp(local_28,"ftlNative_object_pointer");
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
LAB_180752176:
    pcVar5 = "rglGame_save_return_code";
LAB_1807522ca:
    iVar1 = strcmp(pcVar4,pcVar5);
    if (iVar1 == 0) {
      iVar1 = 4;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x1a) {
    iVar1 = strcmp(local_28,"ftlPlatform_directory_path");
    if (iVar1 == 0) {
      iVar1 = 0x204;
      goto LAB_180752327;
    }
  }
  else {
    if (local_20 == 0x15) {
      iVar1 = strcmp(local_28,"ftlPlatform_file_path");
      if (iVar1 == 0) {
        iVar1 = 0x404;
        goto LAB_180752327;
      }
      pcVar5 = "ftlPlatform_file_type";
      goto LAB_1807522ca;
    }
    if (local_20 == 0x11) {
      iVar1 = strcmp(local_28,"ftlTransformation");
      if (iVar1 == 0) {
        iVar1 = 0x50;
        goto LAB_180752327;
      }
    }
    else {
      if (local_20 == 0x18) goto LAB_180752176;
      if (local_20 == 0xb) {
        iVar1 = strcmp(local_28,"rglInt_vec2");
        if (iVar1 == 0) {
          iVar1 = 8;
          goto LAB_180752327;
        }
      }
      else if (local_20 == 0x16) {
        pcVar4 = "rglInt_vec3::Plain_vec";
LAB_180752253:
        iVar1 = strcmp(local_28,pcVar4);
        if (iVar1 == 0) {
          iVar1 = 0xc;
          goto LAB_180752327;
        }
      }
      else {
        if (local_20 == 7) {
          lVar3 = 0;
          do {
            lVar2 = lVar3 + 1;
            if (local_28[lVar3] != (&DAT_180b26158)[lVar3]) {
              lVar3 = 0;
              goto LAB_180752200;
            }
            lVar3 = lVar2;
          } while (lVar2 != 8);
          iVar1 = 0x10;
          goto LAB_180752327;
        }
        if (local_20 == 0xf) {
          iVar1 = strcmp(local_28,"rglMatrix_frame");
          if (iVar1 == 0) {
            iVar1 = 0x40;
            goto LAB_180752327;
          }
        }
        else {
          if (local_20 == 0x13) {
            pcVar4 = "rglPath_face_record";
            goto LAB_180752253;
          }
          if (local_20 == 0xd) {
            pcVar5 = "rglQuaternion";
            goto LAB_180752317;
          }
          if (local_20 == 6) {
            lVar3 = 0;
            do {
              lVar2 = lVar3;
              if (local_28[lVar2] != (&DAT_180b26128)[lVar2]) goto LAB_180752325;
              lVar3 = lVar2 + 1;
            } while (lVar2 + 1 != 7);
            iVar1 = (int)lVar2 + 0x1e;
            goto LAB_180752327;
          }
          if (local_20 == 0x17) {
            pcVar5 = "rglTelemetry_level_mask";
            goto LAB_1807522ca;
          }
          if (local_20 == 0x12) goto LAB_1807522dd;
        }
      }
    }
  }
LAB_180752325:
  iVar1 = 0;
LAB_180752327:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return iVar1;
  while (lVar3 = lVar2, lVar2 != 8) {
LAB_180752200:
    lVar2 = lVar3 + 1;
    if (local_28[lVar3] != (&DAT_180b26160)[lVar3]) goto LAB_180752325;
  }
  iVar1 = 0x30;
  goto LAB_180752327;
}



/* ftdn_register_type_descriptors @ 0x180752370 */

ulonglong ftdn_register_type_descriptors(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined4 local_38;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(&local_50,param_2);
  pcVar5 = local_28;
  if (local_20 == 0x19) {
    iVar2 = strcmp(local_28,"ftlObject_type_definition");
    if (iVar2 == 0) {
      if (local_40 == 7) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != "type_id"[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 8);
      }
      else if (local_40 == 9) {
        pcVar5 = "type_name";
LAB_18075295f:
        iVar2 = strcmp(local_48,pcVar5);
        bVar7 = iVar2 == 0;
LAB_18075296a:
        if (bVar7) {
          uVar6 = 4;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 0x18) {
    iVar2 = strcmp(local_28,"ftlNative_object_pointer");
    if ((iVar2 == 0) && (local_40 == 7)) {
      uVar6 = 8;
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != "pointer"[lVar4]) {
          lVar4 = 0;
          goto LAB_1807524e1;
        }
        lVar4 = lVar3;
      } while (lVar3 != 8);
    }
  }
  else if (local_20 == 0x1a) {
    iVar2 = strcmp(local_28,"ftlPlatform_directory_path");
    if ((iVar2 == 0) && (local_40 == 4)) {
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != (&DAT_180af2174)[lVar4]) {
          uVar1 = 0;
          goto LAB_180752553;
        }
        lVar4 = lVar3;
      } while (lVar3 != 5);
    }
  }
  else if (local_20 == 0x15) {
    iVar2 = strcmp(local_28,"ftlPlatform_file_path");
    if (iVar2 == 0) {
      if (local_40 == 0xb) {
        strcmp(local_48,"folder_path");
      }
      else if ((local_40 == 9) && (iVar2 = strcmp(local_48,"file_name"), iVar2 == 0)) {
        uVar6 = 0x204;
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0x11) {
    iVar2 = strcmp(local_28,"ftlTransformation");
    if (iVar2 == 0) {
      if (local_40 == 6) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != "origin"[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 7);
      }
      else if (local_40 == 8) {
        pcVar5 = "rotation";
LAB_180752ab8:
        iVar2 = strcmp(local_48,pcVar5);
        if (iVar2 == 0) {
          uVar6 = 0x10;
          goto LAB_180752405;
        }
      }
      else if (local_40 == 5) {
        lVar4 = 0;
        do {
          lVar3 = lVar4;
          if (local_48[lVar3] != "scale"[lVar3]) goto LAB_180752403;
          lVar4 = lVar3 + 1;
        } while (lVar3 + 1 != 6);
        uVar6 = (ulonglong)((int)lVar3 + 0x3b);
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0xb) {
    iVar2 = strcmp(local_28,"rglInt_vec2");
    if (iVar2 == 0) {
LAB_180752691:
      if ((local_40 == 1) &&
         (((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)) &&
          (*local_48 == DAT_180b155b0)))) {
        bVar7 = local_48[1] == DAT_180b155b1;
        goto LAB_18075296a;
      }
    }
  }
  else if (local_20 == 0x16) {
    iVar2 = strcmp(local_28,"rglInt_vec3::Plain_vec");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)))) {
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180b155c8) {
        bVar7 = local_48[1] == DAT_180b155c9;
LAB_18075275c:
        if (bVar7) {
          uVar6 = 8;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 7) {
    uVar6 = 8;
    lVar4 = 0;
    do {
      lVar3 = lVar4 + 1;
      if (local_28[lVar4] != (&DAT_180b26158)[lVar4]) {
        lVar4 = 0;
        goto LAB_180752800;
      }
      lVar4 = lVar3;
    } while (lVar3 != 8);
    if ((((local_40 == 1) && ((*local_48 != DAT_180b1084c || (local_48[1] != DAT_180b1084d)))) &&
        (*local_48 == DAT_180b10814)) && (local_48[1] == DAT_180b10815)) goto LAB_180752405;
  }
  else if (local_20 == 0xf) {
    iVar2 = strcmp(local_28,"rglMatrix_frame");
    if (iVar2 == 0) {
      if (local_40 == 3) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != (&DAT_180b2616c)[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 4);
      }
      else if (((local_40 == 1) && (*local_48 == DAT_180b26224)) && (local_48[1] == DAT_180b26225))
      {
        uVar6 = 0x30;
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0x13) {
    iVar2 = strcmp(local_28,"rglPath_face_record");
    if (iVar2 == 0) {
      if (local_40 == 10) {
        strcmp(local_48,"face_index");
      }
      else {
        if (local_40 == 0x10) {
          pcVar5 = "face_group_index";
          goto LAB_18075295f;
        }
        if (local_40 == 0x11) {
          iVar2 = strcmp(local_48,"face_island_index");
          bVar7 = iVar2 == 0;
          goto LAB_18075275c;
        }
      }
    }
  }
  else if (local_20 == 0xd) {
    iVar2 = strcmp(local_28,"rglQuaternion");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180ade3ac || (local_48[1] != DAT_180ade3ad)))) {
      if ((*local_48 == DAT_180b26168) && (local_48[1] == DAT_180b26169)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 8;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180b155c8) {
        bVar7 = local_48[1] == DAT_180b155c9;
LAB_180752bb0:
        if (bVar7) {
          uVar6 = 0xc;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 6) {
    lVar4 = 0;
    do {
      lVar3 = lVar4 + 1;
      if (local_28[lVar4] != (&DAT_180b26128)[lVar4]) goto LAB_180752403;
      lVar4 = lVar3;
    } while (lVar3 != 7);
    if (local_40 == 7) {
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != "origin_"[lVar4]) break;
        lVar4 = lVar3;
      } while (lVar3 != 8);
    }
    else {
      if (local_40 == 10) {
        pcVar5 = "direction_";
        goto LAB_180752ab8;
      }
      if (local_40 == 0xd) {
        iVar2 = strcmp(local_48,"max_distance_");
        bVar7 = iVar2 == 0;
        goto LAB_18075287a;
      }
    }
  }
  else if (local_20 == 0x12) {
    iVar2 = strcmp(local_28,"rglVec2::Plain_vec");
    if (iVar2 == 0) goto LAB_180752691;
    iVar2 = strcmp(pcVar5,"rglVec3::Plain_vec");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)))) {
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if ((*local_48 == DAT_180b155c8) && (local_48[1] == DAT_180b155c9)) {
        uVar6 = 8;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180ade3ac) {
        bVar7 = local_48[1] == DAT_180ade3ad;
        goto LAB_180752bb0;
      }
    }
  }
  goto LAB_180752403;
  while (uVar1 = uVar6 + 1, uVar6 + 1 != 5) {
LAB_180752553:
    uVar6 = uVar1;
    if (local_48[uVar6] != (&DAT_180af44cc)[uVar6]) goto LAB_180752403;
  }
  uVar6 = uVar6 & 0xffffffff;
  goto LAB_180752405;
  while (lVar4 = lVar3, lVar3 != 8) {
LAB_1807524e1:
    lVar3 = lVar4 + 1;
    if (local_48[lVar4] != "type_id"[lVar4]) goto LAB_180752403;
  }
  goto LAB_180752405;
  while (lVar4 = lVar3, lVar3 != 8) {
LAB_180752800:
    lVar3 = lVar4 + 1;
    if (local_28[lVar4] != (&DAT_180b26160)[lVar4]) goto LAB_180752403;
  }
  if ((local_40 == 1) && ((*local_48 != DAT_180b1084c || (local_48[1] != DAT_180b1084d)))) {
    if ((*local_48 == DAT_180b10814) && (local_48[1] == DAT_180b10815)) {
      uVar6 = 0x10;
      goto LAB_180752405;
    }
    if (*local_48 == DAT_180aed1d8) {
      bVar7 = local_48[1] == DAT_180aed1d9;
LAB_18075287a:
      if (bVar7) {
        uVar6 = 0x20;
        goto LAB_180752405;
      }
    }
  }
LAB_180752403:
  uVar6 = 0;
LAB_180752405:
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  local_48 = (char *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar6;
}



