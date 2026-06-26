/* Subsystem: string_utils — grouped by name-prefix + call-graph affinity. */

/* rgl_string_base_dtor @ 0x180046510 */

void rgl_string_base_dtor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}



/* rgl_string_base_c_str @ 0x1800481f0 */

undefined1 * rgl_string_base_c_str(longlong param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 8);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_180a6d643;
  }
  return puVar1;
}



/* build_testautomation_path @ 0x18004d330 */

undefined8 *
build_testautomation_path(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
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
  iVar4 = *(int *)(param_1 + 2);
  iVar3 = iVar4 + 6;
  FUN_180722b50(param_1,iVar3,param_3,param_4,1,uVar5);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *puVar1 = DAT_180b240d4;
  *(undefined2 *)(puVar1 + 1) = DAT_180b240d8;
  *(undefined1 *)((longlong)puVar1 + 6) = DAT_180b240da;
  *(int *)(param_1 + 2) = iVar3;
  iVar4 = iVar4 + 0x2a;
  FUN_180722b50(param_1,iVar4);
  uVar5 = s____Tools_TestAutomation_Attachme_180adebb0._8_8_;
  pcVar2 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined8 *)pcVar2 = s____Tools_TestAutomation_Attachme_180adebb0._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar5;
  uVar5 = s____Tools_TestAutomation_Attachme_180adebb0._24_8_;
  *(undefined8 *)(pcVar2 + 0x10) = s____Tools_TestAutomation_Attachme_180adebb0._16_8_;
  *(undefined8 *)(pcVar2 + 0x18) = uVar5;
  *(undefined4 *)(pcVar2 + 0x20) = s____Tools_TestAutomation_Attachme_180adebb0._32_4_;
  pcVar2[0x24] = s____Tools_TestAutomation_Attachme_180adebb0[0x24];
  *(int *)(param_1 + 2) = iVar4;
  return param_1;
}



/* get_stdio_options_ptr @ 0x18004dfb0 */

undefined * get_stdio_options_ptr(void)

{
  return &DAT_180e57a50;
}



/* vsnprintf @ 0x18004dfc0 */

/* Library Function - Single Match
    vsnprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl vsnprintf(char *_DstBuf,size_t _MaxCount,char *_Format,va_list _ArgList)

{
  int iVar1;
  ulonglong *puVar2;
  
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 1,_DstBuf,_MaxCount,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* build_string_with_separators @ 0x1800563f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void build_string_with_separators(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_1c8 [40];
  undefined8 local_1a0;
  undefined1 local_198 [8];
  void *local_190;
  int local_188;
  undefined1 local_e8 [24];
  void *local_d0;
  int local_c8;
  ulonglong local_18;
  
  local_1a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  profile_scene_entry_copy(local_e8,(longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 +
                         *(longlong *)(DAT_180d91cf8 + 0x1d20));
  FUN_18071efc0(local_198);
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 8) = 0;
    iVar2 = *(int *)(param_2 + 0x10);
  }
  iVar2 = iVar2 + 5;
  FUN_180722b50(param_2,iVar2);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar1 = DAT_180adf4b0;
  *(undefined2 *)(puVar1 + 1) = DAT_180adf4b4;
  *(int *)(param_2 + 0x10) = iVar2;
  if (0 < local_c8) {
    iVar2 = iVar2 + local_c8;
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),local_d0,
           (longlong)(local_c8 + 1));
    *(int *)(param_2 + 0x10) = iVar2;
  }
  FUN_180722b50(param_2,iVar2 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar2 + 1;
  iVar2 = iVar2 + 6;
  FUN_180722b50(param_2,iVar2);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar1 = DAT_180adf4b8;
  *(undefined2 *)(puVar1 + 1) = DAT_180adf4bc;
  *(int *)(param_2 + 0x10) = iVar2;
  if (0 < local_188) {
    iVar2 = iVar2 + local_188;
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),local_190,
           (longlong)(local_188 + 1));
    *(int *)(param_2 + 0x10) = iVar2;
  }
  FUN_180722b50(param_2,iVar2 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar2 + 1;
  return;
}



/* guid_to_string @ 0x180058b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void guid_to_string(void)

{
  undefined1 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  void *_Dst;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8;
  
  uVar3 = DAT_180d91cf0;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x198,8,3);
  puVar10 = puVar5 + 4;
  FUN_180733520(puVar10);
  *puVar10 = rglIO_Output_text_file_stream::vftable;
  *(undefined2 *)(puVar5 + 0x1a) = 1;
  *(undefined4 *)(puVar5 + 9) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x54) = 0;
  *puVar10 = rglOutput_text_file_stream::vftable;
  puVar10 = puVar5 + 0x1b;
  FUN_180733520(puVar10);
  *puVar10 = rglIO_Output_text_file_stream::vftable;
  *(undefined2 *)(puVar5 + 0x31) = 1;
  *(undefined4 *)(puVar5 + 0x20) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x10c) = 0;
  *puVar10 = rglOutput_text_file_stream::vftable;
  *puVar5 = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  puVar5[2] = 0xffffffff00000000;
  *(undefined4 *)(puVar5 + 1) = 0xe;
  DAT_180d91db0 = puVar5;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x490,8,3);
  DAT_180d95e80 = atmosphere_state_ctor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x10420,8,3);
  DAT_180d91d48 = array_0x400_blocks_ctor(uVar6);
  DAT_180d91d68 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d91d68 + 0x19) = 0;
  *(undefined2 *)(DAT_180d91d68 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d91d68 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d91d68 + 0x28) = 3;
  *(longlong *)DAT_180d91d68 = DAT_180d91d68;
  *(longlong *)(DAT_180d91d68 + 8) = DAT_180d91d68;
  *(undefined8 *)(DAT_180d91d68 + 0x10) = 0;
  *(undefined1 *)(DAT_180d91d68 + 0x18) = 0;
  *(undefined8 *)(DAT_180d91d68 + 0x20) = 0;
  DAT_180d91d98 = crash_write_dump(DAT_180d9d9a8,8,4,3);
  *(undefined4 *)(DAT_180d91d98 + 4) = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  DAT_180d91d88 = sound_param_registry_init(uVar6);
  lVar7 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  _Mtx_init_in_situ(lVar7,2);
  _Mtx_init_in_situ(lVar7 + 0x50,2);
  *(undefined8 *)(lVar7 + 0xa0) = 0;
  *(undefined8 *)(lVar7 + 0xa8) = 0;
  *(undefined8 *)(lVar7 + 0xb0) = 0;
  *(undefined4 *)(lVar7 + 0xb8) = 3;
  *(undefined8 *)(lVar7 + 0xc0) = 0;
  *(undefined8 *)(lVar7 + 200) = 0;
  *(undefined8 *)(lVar7 + 0xd0) = 0;
  *(undefined4 *)(lVar7 + 0xd8) = 0x20;
  *(undefined4 *)(lVar7 + 0xe0) = 0;
  DAT_180d95e20 = lVar7;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  memset(_Dst,0,0x70);
  _Mtx_init_in_situ(_Dst,0x102);
  *(undefined8 *)((longlong)_Dst + 0x50) = 0;
  *(undefined8 *)((longlong)_Dst + 0x58) = 0;
  *(undefined8 *)((longlong)_Dst + 0x60) = 0;
  *(undefined4 *)((longlong)_Dst + 0x68) = 3;
  DAT_180d95eb0 = _Dst;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x26c0,8,3);
  DAT_180d91da8 = (longlong *)rgl_config_construct(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x13c0,8,3);
  DAT_180d91d38 = (longlong *)rgl_user_config_ctor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa20,8,3);
  DAT_180d91d90 = (longlong *)dev_config_constructor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x600,8,3);
  DAT_180d91d40 = (longlong *)editor_config_constructor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x121f0,8,3);
  DAT_180d91cf8 = gpu_device_d3d11_dtor(uVar6);
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  _Mtx_init_in_situ(lVar7,2);
  *(undefined8 *)(lVar7 + 0x50) = 0;
  *(undefined8 *)(lVar7 + 0x58) = 0;
  *(undefined8 *)(lVar7 + 0x60) = 0;
  *(undefined4 *)(lVar7 + 0x68) = 3;
  DAT_180d91d78 = lVar7;
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined8 *)(lVar7 + 0x10) = 0;
  *(undefined8 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 3;
  FUN_1801b9150(lVar7);
  DAT_180d91d70 = lVar7;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x118,8,3);
  *plVar8 = (longlong)rglString_base::vftable;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 2) = 0;
  *plVar8 = (longlong)rglConstString<128>::vftable;
  plVar8[1] = (longlong)(plVar8 + 3);
  *(undefined4 *)(plVar8 + 2) = 0;
  *(undefined1 *)(plVar8 + 3) = 0;
  plVar2 = plVar8 + 0x13;
  plVar8[0x16] = 0;
  *(undefined4 *)(plVar8 + 0x18) = 3;
  *plVar2 = (longlong)plVar2;
  plVar8[0x14] = (longlong)plVar2;
  plVar8[0x15] = 0;
  *(undefined1 *)(plVar8 + 0x16) = 0;
  plVar8[0x17] = 0;
  _Mtx_init_in_situ(plVar8 + 0x19,2);
  (**(code **)(*plVar8 + 0x10))(plVar8,"*INVALID-GUID*");
  DAT_180d9da00 = plVar8;
  DAT_180d95e88 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
  DAT_180d95e88[3] = 0;
  DAT_180d95e88[4] = 0;
  DAT_180d95e88[5] = 0;
  DAT_180d95e88[6] = 0;
  DAT_180d95e88[7] = 0;
  DAT_180d95e88[8] = 0;
  *DAT_180d95e88 = 0;
  DAT_180d95e88[1] = 0;
  DAT_180d95e88[2] = 0;
  *(undefined4 *)(DAT_180d95e88 + 3) = 3;
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  *(undefined4 *)(lVar7 + 0x19) = 0;
  *(undefined2 *)(lVar7 + 0x1d) = 0;
  *(undefined1 *)(lVar7 + 0x1f) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar7 + 8) = lVar7;
  *(undefined8 *)(lVar7 + 0x10) = 0;
  *(undefined1 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  _Mtx_init_in_situ(lVar7 + 0x38,2);
  *(undefined8 *)(lVar7 + 0x30) = 0;
  DAT_180d95e40 = lVar7;
  DAT_180d95eb8 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined8 *)(DAT_180d95eb8 + 0x28) = 3;
  *(undefined4 *)(DAT_180d95eb8 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95eb8 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95eb8 + 0x1f) = 0;
  *(longlong *)DAT_180d95eb8 = DAT_180d95eb8;
  *(longlong *)(DAT_180d95eb8 + 8) = DAT_180d95eb8;
  *(undefined8 *)(DAT_180d95eb8 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95eb8 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95eb8 + 0x20) = 0;
  DAT_180d95e60 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar1 = DAT_180d95e60 + 0x20;
  *(undefined8 *)(DAT_180d95e60 + 0x38) = 0;
  *(undefined4 *)(DAT_180d95e60 + 0x48) = 3;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(DAT_180d95e60 + 0x28) = puVar1;
  *(undefined8 *)(DAT_180d95e60 + 0x30) = 0;
  DAT_180d95e60[0x38] = 0;
  *(undefined8 *)(DAT_180d95e60 + 0x40) = 0;
  puVar1 = DAT_180d95e60 + 0x50;
  *(undefined8 *)(DAT_180d95e60 + 0x68) = 0;
  *(undefined4 *)(DAT_180d95e60 + 0x78) = 3;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(DAT_180d95e60 + 0x58) = puVar1;
  *(undefined8 *)(DAT_180d95e60 + 0x60) = 0;
  DAT_180d95e60[0x68] = 0;
  *(undefined8 *)(DAT_180d95e60 + 0x70) = 0;
  *DAT_180d95e60 = 0;
  DAT_180d95e28 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  *DAT_180d95e28 = rglString_base::vftable;
  DAT_180d95e28[1] = 0;
  *(undefined4 *)(DAT_180d95e28 + 2) = 0;
  *DAT_180d95e28 = rglVarString::vftable;
  DAT_180d95e28[3] = 0;
  DAT_180d95e28[1] = 0;
  *(undefined4 *)(DAT_180d95e28 + 2) = 0;
  DAT_180d95e28[5] = rglString_base::vftable;
  DAT_180d95e28[6] = 0;
  *(undefined4 *)(DAT_180d95e28 + 7) = 0;
  DAT_180d95e28[5] = rglVarString::vftable;
  DAT_180d95e28[8] = 0;
  DAT_180d95e28[6] = 0;
  *(undefined4 *)(DAT_180d95e28 + 7) = 0;
  DAT_180d95e28[10] = rglString_base::vftable;
  DAT_180d95e28[0xb] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0xc) = 0;
  DAT_180d95e28[10] = rglVarString::vftable;
  DAT_180d95e28[0xd] = 0;
  DAT_180d95e28[0xb] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0xc) = 0;
  puVar10 = DAT_180d95e28 + 0xe;
  DAT_180d95e28[0x11] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0x13) = 3;
  *puVar10 = puVar10;
  DAT_180d95e28[0xf] = puVar10;
  DAT_180d95e28[0x10] = 0;
  *(undefined1 *)(DAT_180d95e28 + 0x11) = 0;
  DAT_180d95e28[0x12] = 0;
  *(undefined2 *)((longlong)DAT_180d95e28 + 0x21) = 0;
  *(undefined1 *)(DAT_180d95e28 + 0x14) = 1;
  *(undefined1 *)(DAT_180d95e28 + 4) = 0;
  *(undefined1 *)(DAT_180d95e28 + 9) = 0;
  DAT_180d95ea0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
  puVar10 = DAT_180d95ea0 + 3;
  DAT_180d95ea0[6] = 0;
  *(undefined4 *)(DAT_180d95ea0 + 8) = 3;
  *puVar10 = puVar10;
  DAT_180d95ea0[4] = puVar10;
  DAT_180d95ea0[5] = 0;
  *(undefined1 *)(DAT_180d95ea0 + 6) = 0;
  DAT_180d95ea0[7] = 0;
  *DAT_180d95ea0 = 0;
  DAT_180d95ea0[1] = 0;
  *(undefined4 *)(DAT_180d95ea0 + 2) = 0;
  DAT_180d95ec0 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d95ec0 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95ec0 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95ec0 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95ec0 + 0x28) = 3;
  *(longlong *)DAT_180d95ec0 = DAT_180d95ec0;
  *(longlong *)(DAT_180d95ec0 + 8) = DAT_180d95ec0;
  *(undefined8 *)(DAT_180d95ec0 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95ec0 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95ec0 + 0x20) = 0;
  DAT_180d95e10 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d95e10 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95e10 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95e10 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95e10 + 0x28) = 3;
  *(longlong *)DAT_180d95e10 = DAT_180d95e10;
  *(longlong *)(DAT_180d95e10 + 8) = DAT_180d95e10;
  *(undefined8 *)(DAT_180d95e10 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95e10 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95e10 + 0x20) = 0;
  lVar9 = crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
  *(undefined8 *)(lVar9 + 0x10) = 0;
  plVar2 = (longlong *)(lVar9 + 0x18);
  *(undefined4 *)(lVar9 + 0x30) = 3;
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,600,*(undefined1 *)(lVar9 + 0x30));
  *plVar2 = lVar7;
  *(longlong *)(lVar9 + 0x20) = lVar7;
  *(longlong *)(lVar9 + 0x28) = lVar7 + 600;
  memset((void *)*plVar2,0,600);
  *(longlong *)(lVar9 + 0x20) = *plVar2 + 600;
  lVar7 = lVar9 + 0x40;
  *(undefined8 *)(lVar9 + 0x58) = 0;
  *(undefined4 *)(lVar9 + 0x68) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar9 + 0x48) = lVar7;
  *(undefined8 *)(lVar9 + 0x50) = 0;
  *(undefined1 *)(lVar9 + 0x58) = 0;
  *(undefined8 *)(lVar9 + 0x60) = 0;
  *(undefined8 *)(lVar9 + 0x78) = 0;
  *(undefined8 *)(lVar9 + 0x80) = 0;
  *(undefined8 *)(lVar9 + 0x88) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 3;
  *(undefined8 *)(lVar9 + 0x98) = 0;
  *(undefined8 *)(lVar9 + 0xa0) = 0;
  *(undefined8 *)(lVar9 + 0xa8) = 0;
  *(undefined4 *)(lVar9 + 0xb0) = 3;
  *(undefined2 *)(lVar9 + 0x38) = 0x100;
  *(undefined2 *)(lVar9 + 0x70) = 0;
  DAT_180d91de0 = lVar9;
  DAT_180d95ec8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x120,8,3);
  *DAT_180d95ec8 = rglString_base::vftable;
  DAT_180d95ec8[1] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 2) = 0;
  *DAT_180d95ec8 = rglVarString::vftable;
  DAT_180d95ec8[3] = 0;
  DAT_180d95ec8[1] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 2) = 0;
  DAT_180d95ec8[4] = rglString_base::vftable;
  DAT_180d95ec8[5] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 6) = 0;
  DAT_180d95ec8[4] = rglVarString::vftable;
  DAT_180d95ec8[7] = 0;
  DAT_180d95ec8[5] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 6) = 0;
  DAT_180d95ec8[8] = rglString_base::vftable;
  DAT_180d95ec8[9] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 10) = 0;
  DAT_180d95ec8[8] = rglVarString::vftable;
  DAT_180d95ec8[0xb] = 0;
  DAT_180d95ec8[9] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 10) = 0;
  DAT_180d95ec8[0xd] = 0;
  DAT_180d95ec8[0xe] = 0;
  DAT_180d95ec8[0xf] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 0x10) = 3;
  DAT_180d95ec8[0x11] = 0;
  DAT_180d95ec8[0x12] = 0;
  DAT_180d95ec8[0x13] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 0x14) = 3;
  *(undefined4 *)(DAT_180d95ec8 + 0xc) = 0;
  *(undefined4 *)((longlong)DAT_180d95ec8 + 0xdc) = 1;
  DAT_180d95ed0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
  puVar10 = DAT_180d95ed0 + 5;
  DAT_180d95ed0[8] = 0;
  *(undefined4 *)(DAT_180d95ed0 + 10) = 3;
  *puVar10 = puVar10;
  DAT_180d95ed0[6] = puVar10;
  DAT_180d95ed0[7] = 0;
  *(undefined1 *)(DAT_180d95ed0 + 8) = 0;
  DAT_180d95ed0[9] = 0;
  *DAT_180d95ed0 = 0;
  DAT_180d95ed0[1] = 0;
  DAT_180d95ed0[2] = 0;
  DAT_180d95ed0[3] = 0;
  *(undefined4 *)(DAT_180d95ed0 + 4) = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x1010,8,3);
  DAT_180d95e50 = (longlong *)rgl_module_ini_options_ctor(uVar6);
  anim_memory_manager_constructor(&DAT_180da0690);
  DAT_180da09f0 = 1;
  lVar9 = crash_write_dump(DAT_180d9d9a8,0x6a0,8,3);
  *(undefined4 *)(lVar9 + 0x20) = 0x3f800000;
  *(undefined8 *)(lVar9 + 0x24) = 0x40000000;
  *(undefined4 *)(lVar9 + 0x2c) = 3;
  *(undefined8 *)(lVar9 + 0x10) = 1;
  *(undefined8 **)(lVar9 + 8) = &DAT_180cea000;
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined4 *)(lVar9 + 0x28) = 0;
  *(undefined4 *)(lVar9 + 0x50) = 0x3f800000;
  *(undefined8 *)(lVar9 + 0x54) = 0x40000000;
  *(undefined4 *)(lVar9 + 0x5c) = 3;
  *(undefined8 *)(lVar9 + 0x40) = 1;
  *(undefined8 **)(lVar9 + 0x38) = &DAT_180cea000;
  *(undefined8 *)(lVar9 + 0x48) = 0;
  *(undefined4 *)(lVar9 + 0x58) = 0;
  *(undefined8 *)(lVar9 + 0x70) = 0;
  *(undefined8 *)(lVar9 + 0x78) = 0;
  *(undefined8 *)(lVar9 + 0x80) = 0;
  *(undefined4 *)(lVar9 + 0x88) = 3;
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x98),0x20,0x10,intrusive_list_head_init_3,free_if_nonnull);
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x2a0),0x20,0x10,intrusive_list_head_init_3_b,FUN_18004e580);
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x4a0),0x20,0x10,small_string_ctor,FUN_18004e5e0);
  *(undefined4 *)(lVar9 + 0x60) = 0xffffffff;
  *(undefined8 *)(lVar9 + 100) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 0;
  *(undefined4 *)(lVar9 + 0x298) = 0xffffffff;
  DAT_180d95ed8 = lVar9;
  pool_grow();
  (**(code **)(*DAT_180d95e50 + 8))();
  (**(code **)(*DAT_180d91da8 + 8))();
  (**(code **)(*DAT_180d91d90 + 8))();
  (**(code **)(*DAT_180d91d40 + 8))();
  (**(code **)(*DAT_180d91d38 + 8))();
  compute_lod_distance_table(uVar3);
  _DAT_180d95e98 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x1a,1,3);
  *_DAT_180d95e98 = 0;
  _DAT_180d95e98[1] = 0;
  _DAT_180d95e98[2] = 0;
  *(undefined2 *)(_DAT_180d95e98 + 3) = 0;
  lVar7 = DAT_180d9d9a8;
  puVar10 = (undefined8 *)(DAT_180d9d9a8 + 0x10);
  if (*(code **)(DAT_180d9d9a8 + 0x20) != (code *)0x0) {
    (**(code **)(DAT_180d9d9a8 + 0x20))(puVar10,0,0);
  }
  lVar4 = DAT_180d9d9a8;
  *(undefined1 **)(lVar7 + 0x20) = &LAB_18005d570;
  *(code **)(lVar7 + 0x28) = invoke_first_virtual;
  *puVar10 = _guard_check_icall;
  local_res8 = (undefined1)lVar9;
  *(undefined1 *)(lVar7 + 0x18) = local_res8;
  DAT_180d95e70 = (undefined8 *)crash_write_dump(lVar4,0x30,8,3);
  *DAT_180d95e70 = 0;
  DAT_180d95e70[4] = 0x3f800000;
  *(undefined8 *)((longlong)DAT_180d95e70 + 0x24) = 0x40000000;
  *(undefined4 *)((longlong)DAT_180d95e70 + 0x2c) = 3;
  DAT_180d95e70[2] = 1;
  DAT_180d95e70[1] = &DAT_180cea000;
  DAT_180d95e70[3] = 0;
  *(undefined4 *)(DAT_180d95e70 + 5) = 0;
  DAT_180d95e78 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  *(undefined4 *)(DAT_180d95e78 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95e78 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x28) = 3;
  *(longlong *)DAT_180d95e78 = DAT_180d95e78;
  *(longlong *)(DAT_180d95e78 + 8) = DAT_180d95e78;
  *(undefined8 *)(DAT_180d95e78 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x20) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x30) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x38) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x40) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x48) = 3;
  lVar7 = DAT_180d95e78 + 0x50;
  *(undefined8 *)(DAT_180d95e78 + 0x68) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x78) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(DAT_180d95e78 + 0x58) = lVar7;
  *(undefined8 *)(DAT_180d95e78 + 0x60) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x68) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x70) = 0;
  puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x298,8,3);
  memset(puVar10 + 1,0,0x290);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  _eh_vector_constructor_iterator_(puVar10 + 3,0x28,0x10,rgl_var_string_pair_init,rgl_var_string_pair_destroy);
  DAT_180d95ee0 = puVar10;
  return;
}



/* string_split_by_delimiters @ 0x18005bd00 */

void string_split_by_delimiters(longlong param_1,longlong param_2,char *param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  uVar5 = 0xfffffffffffffffe;
  pcVar3 = *(char **)(param_1 + 8);
  cVar1 = *pcVar3;
  pcVar4 = pcVar3;
  if (cVar1 != '\0') {
    do {
      pcVar2 = strchr(param_3,(int)cVar1);
      if ((pcVar2 != (char *)0x0) && (pcVar4 != pcVar3)) {
        local_50 = rglVarString::vftable;
        local_38 = 0;
        local_48 = 0;
        local_40 = 0;
        FUN_180723640(&local_50,pcVar4,(int)pcVar3 - (int)pcVar4,param_4,uVar5);
        pcVar4 = pcVar3 + 1;
        if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_2,&local_50);
        }
        local_50 = rglVarString::vftable;
        if (local_48 != 0) {
          FUN_18074b280();
        }
        local_48 = 0;
        local_38 = local_38 & 0xffffffff00000000;
        local_50 = rglString_base::vftable;
      }
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    } while (cVar1 != '\0');
    if (pcVar4 != pcVar3) {
      local_50 = rglVarString::vftable;
      local_38 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_180723640(&local_50,pcVar4,(int)pcVar3 - (int)pcVar4,param_4,uVar5);
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,&local_50);
      }
      local_50 = rglVarString::vftable;
      if (local_48 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}



/* format_byte_size @ 0x180061b00 */

void format_byte_size(ulonglong param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = -1;
  iVar5 = -1;
  uVar2 = (uint)param_1;
  uVar3 = param_1 & 0xffffffff;
  while (uVar2 != 0) {
    iVar5 = iVar5 + 1;
    uVar2 = (uint)uVar3 >> 1;
    uVar3 = (ulonglong)uVar2;
  }
  uVar2 = 0x400;
  do {
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 >> 1;
  } while (uVar2 != 0);
  cVar1 = " KMGTPE"[iVar5 / iVar4];
  fVar6 = powf(DAT_180b2747c,(float)((uint)(float)(iVar5 / iVar4) ^ DAT_180b28980));
  fVar7 = (float)(longlong)param_1;
  if ((longlong)param_1 < 0) {
    fVar7 = fVar7 + DAT_180b2757c;
  }
  FUN_180723470(param_2,"%.3f %cb",(double)(fVar6 * fVar7),(int)cVar1);
  return;
}



/* vsnprintf_format_buffer @ 0x180065460 */

int vsnprintf_format_buffer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* string_format_vsnprintf @ 0x18006a230 */

void string_format_vsnprintf(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  vsnprintf(param_1,param_2,param_3,(va_list)&local_res20);
  return;
}



/* vsnprintf @ 0x18006a250 */

/* Library Function - Single Match
    vsnprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl vsnprintf(char *_DstBuf,size_t _MaxCount,char *_Format,va_list _ArgList)

{
  int iVar1;
  ulonglong *puVar2;
  
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 2,_DstBuf,_MaxCount,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* string_split_into_vector @ 0x18006bda0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void string_split_into_vector(longlong *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  void *pvVar8;
  uint *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  uint *puVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  void *pvVar17;
  uint uVar18;
  undefined1 auStack_138 [32];
  longlong local_118;
  uint local_108;
  undefined **local_100;
  undefined1 *local_f8;
  int local_f0;
  undefined8 local_e8;
  longlong local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  ulonglong local_b0;
  ulonglong local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  longlong local_70;
  ulonglong local_68;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_d0 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  uVar18 = 0;
  local_108 = 0;
  vector_destruct_elements_0x20();
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = 0;
  lVar11 = -1;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (puVar6[lVar14] != '\0');
  basic_string_assign_grow(&local_c0);
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_3 + 8);
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = 0;
  do {
    lVar11 = lVar11 + 1;
  } while (puVar6[lVar11] != '\0');
  basic_string_assign_grow(&local_80,puVar6,lVar11);
  uVar2 = local_a0;
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = local_a0 & 0xffffff00;
  pvVar8 = (void *)CONCAT71(uStack_7f,local_80);
  puVar12 = (uint *)(CONCAT44(uStack_9c,uVar2) & 0xffffffffffffff00);
  uVar15 = local_68;
  lVar11 = local_70;
  do {
    puVar6 = &local_c0;
    if (0xf < local_a8) {
      puVar6 = (undefined1 *)CONCAT71(uStack_bf,local_c0);
    }
    local_118 = lVar11;
    puVar5 = (undefined8 *)string_find_substring(puVar6,local_b0);
    local_d8 = puVar5;
    if (puVar5 == (undefined8 *)0xffffffffffffffff) {
      if (0xf < uStack_88) {
        puVar9 = puVar12;
        if ((0xfff < uStack_88 + 1) &&
           (puVar9 = *(uint **)(puVar12 + -2),
           0x1f < (ulonglong)((longlong)puVar12 + (-8 - (longlong)puVar9)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar9);
      }
      local_90 = 0;
      uStack_88 = 0xf;
      local_a0 = local_a0 & 0xffffff00;
      if (0xf < uVar15) {
        pvVar17 = pvVar8;
        if ((0xfff < uVar15 + 1) &&
           (pvVar17 = *(void **)((longlong)pvVar8 + -8),
           0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar17);
      }
      local_70 = 0;
      local_68 = 0xf;
      local_80 = 0;
      if (0xf < local_a8) {
        pvVar17 = (void *)CONCAT71(uStack_bf,local_c0);
        pvVar8 = pvVar17;
        if ((0xfff < local_a8 + 1) &&
           (pvVar8 = *(void **)((longlong)pvVar17 + -8),
           0x1f < (ulonglong)((longlong)pvVar17 + (-8 - (longlong)pvVar8)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar8);
      }
      return;
    }
    local_50 = 0;
    uStack_48 = 0xf;
    local_60 = local_60 & 0xffffff00;
    puVar6 = &local_c0;
    if (0xf < local_a8) {
      puVar6 = (undefined1 *)CONCAT71(uStack_bf,local_c0);
    }
    basic_string_assign_grow(&local_60,puVar6);
    local_108 = uVar18 | 1;
    basic_string_deallocate(&local_a0);
    uVar7 = local_50;
    uVar2 = local_60;
    local_a0 = local_60;
    uStack_9c = uStack_5c;
    uStack_98 = uStack_58;
    uStack_94 = uStack_54;
    iVar1 = (int)local_50;
    uStack_88 = uStack_48;
    puVar6 = (undefined1 *)0x0;
    uVar4 = 0;
    local_108 = uVar18 & 0xfffffffe;
    local_50 = 0;
    uStack_48 = 0xf;
    local_60 = local_60 & 0xffffff00;
    puVar12 = (uint *)CONCAT44(uStack_5c,uVar2);
    local_90 = uVar7;
    if (uVar7 != 0) {
      local_100 = rglVarString::vftable;
      local_e8 = 0;
      local_f8 = (undefined1 *)0x0;
      local_f0 = 0;
      if (iVar1 == 0) {
        local_f0 = 0;
      }
      else {
        iVar3 = iVar1 + 1;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *puVar6 = 0;
        local_f8 = puVar6;
        uVar4 = FUN_18074b310(puVar6);
        local_e8 = CONCAT44(local_e8._4_4_,uVar4);
        puVar9 = &local_a0;
        if (0xf < uStack_88) {
          puVar9 = puVar12;
        }
        memcpy(puVar6,puVar9,uVar7 & 0xffffffff);
        puVar6[uVar7 & 0xffffffff] = 0;
        local_f0 = iVar1;
      }
      iVar1 = local_f0;
      lVar14 = 0;
      puVar10 = (undefined8 *)param_1[1];
      if (puVar10 < (undefined8 *)param_1[2]) {
        param_1[1] = (longlong)(puVar10 + 4);
        *puVar10 = rglString_base::vftable;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *puVar10 = rglVarString::vftable;
        *(int *)(puVar10 + 2) = local_f0;
        puVar10[1] = puVar6;
        *(undefined4 *)((longlong)puVar10 + 0x1c) = 0;
        *(undefined4 *)(puVar10 + 3) = uVar4;
        local_f0 = 0;
        local_e8._4_4_ = 0;
        local_d8 = puVar10;
      }
      else {
        lVar11 = *param_1;
        lVar13 = (longlong)puVar10 - lVar11 >> 5;
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18006c0ac:
          lVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 << 5,(char)param_1[3]);
          puVar10 = (undefined8 *)param_1[1];
          lVar11 = *param_1;
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18006c0ac;
        }
        local_e0 = lVar14;
        local_c8 = (undefined8 *)var_string_move_range(lVar11,puVar10);
        *local_c8 = rglString_base::vftable;
        local_c8[1] = 0;
        *(undefined4 *)(local_c8 + 2) = 0;
        *local_c8 = rglVarString::vftable;
        *(int *)(local_c8 + 2) = iVar1;
        local_c8[1] = puVar6;
        *(undefined4 *)((longlong)local_c8 + 0x1c) = 0;
        *(undefined4 *)(local_c8 + 3) = uVar4;
        local_f0 = 0;
        local_f8 = (undefined1 *)0x0;
        local_e8 = 0;
        puVar16 = local_c8 + 4;
        puVar5 = (undefined8 *)param_1[1];
        puVar10 = (undefined8 *)*param_1;
        if (puVar10 != puVar5) {
          do {
            (**(code **)*puVar10)(puVar10,0);
            puVar10 = puVar10 + 4;
          } while (puVar10 != puVar5);
          puVar10 = (undefined8 *)*param_1;
        }
        if (puVar10 != (undefined8 *)0x0) {
          FUN_18074b280(puVar10);
        }
        *param_1 = local_e0;
        param_1[1] = (longlong)puVar16;
        param_1[2] = lVar13 * 0x20 + local_e0;
        puVar5 = local_d8;
        lVar11 = local_70;
      }
      local_f8 = (undefined1 *)0x0;
      local_e8 = (ulonglong)local_e8._4_4_ << 0x20;
      local_100 = rglString_base::vftable;
      puVar12 = (uint *)CONCAT44(uStack_9c,local_a0);
      pvVar8 = (void *)CONCAT71(uStack_7f,local_80);
      uVar15 = local_68;
    }
    uVar18 = local_108;
    uVar7 = (longlong)puVar5 + lVar11;
    if (local_b0 < (ulonglong)((longlong)puVar5 + lVar11)) {
      uVar7 = local_b0;
    }
    puVar6 = &local_c0;
    if (0xf < local_a8) {
      puVar6 = (undefined1 *)CONCAT71(uStack_bf,local_c0);
    }
    local_b0 = local_b0 - uVar7;
    memmove(puVar6,puVar6 + uVar7,local_b0 + 1);
  } while( true );
}



/* FUN_18006e100 @ 0x18006e100 */

void FUN_18006e100(void)

{
  return;
}



/* string_find_substring @ 0x18006e2c0 */

longlong string_find_substring(void *param_1,ulonglong param_2,undefined8 param_3,char *param_4,
                      ulonglong param_5)

{
  char cVar1;
  int iVar2;
  void *_Buf1;
  
  if (param_5 <= param_2) {
    if (param_5 == 0) {
      return 0;
    }
    cVar1 = *param_4;
    for (_Buf1 = memchr(param_1,(int)cVar1,(param_2 - param_5) + 1); _Buf1 != (void *)0x0;
        _Buf1 = memchr((void *)((longlong)_Buf1 + 1),(int)cVar1,
                       (longlong)param_1 + (((param_2 - param_5) + 1) - ((longlong)_Buf1 + 1)))) {
      iVar2 = memcmp(_Buf1,param_4,param_5);
      if (iVar2 == 0) {
        return (longlong)_Buf1 - (longlong)param_1;
      }
    }
  }
  return -1;
}



/* basic_string_deallocate @ 0x18006e3a0 */

void basic_string_deallocate(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  if (0xf < (ulonglong)param_1[3]) {
    pvVar1 = (void *)*param_1;
    _Memory = pvVar1;
    if ((0xfff < param_1[3] + 1U) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}



/* basic_string_deallocate_thunk @ 0x18006e400 */

void basic_string_deallocate_thunk(void)

{
  basic_string_deallocate();
  return;
}



/* basic_string_assign_grow @ 0x18006e4e0 */

longlong * basic_string_assign_grow(longlong *param_1,void *param_2,size_t param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  void *pvVar3;
  void *_Dst;
  ulonglong uVar4;
  void *_Memory;
  longlong *_Dst_00;
  ulonglong uVar5;
  
  uVar2 = param_1[3];
  if (uVar2 < param_3) {
    if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar4 = param_3 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar5 = uVar4, uVar4 < uVar1)) {
      uVar5 = uVar1;
    }
    _Dst = (void *)allocate_aligned_32(uVar5 + 1);
    param_1[2] = param_3;
    param_1[3] = uVar5;
    memcpy(_Dst,param_2,param_3);
    *(undefined1 *)((longlong)_Dst + param_3) = 0;
    if (0xf < uVar2) {
      pvVar3 = (void *)*param_1;
      _Memory = pvVar3;
      if ((0xfff < uVar2 + 1) &&
         (_Memory = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = (longlong)_Dst;
  }
  else {
    _Dst_00 = param_1;
    if (0xf < uVar2) {
      _Dst_00 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    memmove(_Dst_00,param_2,param_3);
    *(undefined1 *)((longlong)_Dst_00 + param_3) = 0;
  }
  return param_1;
}



/* varstring_construct @ 0x180076bc0 */

undefined8 *
varstring_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (DAT_180d95ef9 == '\0') {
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
  }
  else {
    FUN_1802624f0(param_1,param_1);
  }
  return param_1;
}



/* copy_conststring_array_alloc @ 0x18008c700 */

longlong copy_conststring_array_alloc(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong _Size;
  
  lVar3 = param_2 - param_1 >> 5;
  if (0 < lVar3) {
    plVar2 = (longlong *)(param_1 + 8);
    param_1 = param_3 - param_1;
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      _Size = (ulonglong)uVar1;
      if (*plVar2 != 0) {
        FUN_180722b50(param_3,_Size);
      }
      if (uVar1 != 0) {
        memcpy(*(void **)(param_1 + (longlong)plVar2),(void *)*plVar2,_Size);
      }
      *(uint *)(param_1 + 8 + (longlong)plVar2) = uVar1;
      if (*(longlong *)(param_1 + (longlong)plVar2) != 0) {
        *(undefined1 *)(_Size + *(longlong *)(param_1 + (longlong)plVar2)) = 0;
      }
      lVar3 = lVar3 + -1;
      *(undefined4 *)(param_1 + 0x14 + (longlong)plVar2) = *(undefined4 *)((longlong)plVar2 + 0x14);
      param_3 = param_3 + 0x20;
      plVar2 = plVar2 + 4;
    } while (0 < lVar3);
  }
  return param_3;
}



/* copy_conststring_array_construct @ 0x18008c7b0 */

longlong copy_conststring_array_construct(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_180722e70(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  return param_3;
}



/* xor_decode_value4 @ 0x18008d0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xor_decode_value4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[1] ^ _UNK_180b28984;
  uVar2 = param_1[2] ^ _UNK_180b28988;
  uVar3 = param_1[3] ^ _UNK_180b2898c;
  *param_1 = *param_1 ^ DAT_180b28980;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



/* set_object_name @ 0x18009ea90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void set_object_name(longlong param_1,char *param_2)

{
  longlong lVar1;
  char *_Src;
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
  *(undefined4 *)(param_1 + 0x8530) = local_68;
  _Src = "";
  if (local_70 != (char *)0x0) {
    _Src = local_70;
  }
  strcpy_s(*(char **)(param_1 + 0x8528),0x40,_Src);
  return;
}



/* string_pair_construct @ 0x1800a5f20 */

longlong string_pair_construct(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180722e70();
  FUN_180722e70(param_1 + 0x20,param_3);
  return param_1;
}



/* string_push_back_char @ 0x1800a9450 */

void string_push_back_char(undefined8 *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  ulonglong _Size;
  ulonglong uVar2;
  void *_Src;
  void *_Dst;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Memory;
  
  _Size = param_1[2];
  uVar2 = param_1[3];
  if (_Size < uVar2) {
    param_1[2] = _Size + 1;
    if (0xf < uVar2) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined1 *)((longlong)param_1 + _Size) = param_2;
    *(undefined1 *)((longlong)param_1 + _Size + 1) = 0;
    return;
  }
  if (_Size == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    throw_string_too_long();
  }
  uVar3 = _Size + 1 | 0xf;
  uVar4 = 0x7fffffffffffffff;
  if (((uVar3 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
     (uVar1 = (uVar2 >> 1) + uVar2, uVar4 = uVar3, uVar3 < uVar1)) {
    uVar4 = uVar1;
  }
  _Dst = (void *)allocate_aligned_32(uVar4 + 1);
  param_1[2] = _Size + 1;
  param_1[3] = uVar4;
  if (uVar2 < 0x10) {
    memcpy(_Dst,param_1,_Size);
    *(undefined1 *)((longlong)_Dst + _Size) = param_2;
    *(undefined1 *)((longlong)_Dst + _Size + 1) = 0;
  }
  else {
    _Src = (void *)*param_1;
    memcpy(_Dst,_Src,_Size);
    *(undefined1 *)((longlong)_Dst + _Size) = param_2;
    *(undefined1 *)((longlong)_Dst + _Size + 1) = 0;
    _Memory = _Src;
    if ((0xfff < uVar2 + 1) &&
       (_Memory = *(void **)((longlong)_Src + -8),
       0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = _Dst;
  return;
}



/* string_list_destroy_recursive @ 0x1800b8e80 */

void string_list_destroy_recursive(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      string_list_destroy_recursive(param_1,*param_2,param_3,param_4,uVar2);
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



/* str_dup @ 0x180143b10 */

void * str_dup(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (*(char *)((longlong)param_1 + lVar2 + 1) != '\0');
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  _Dst = (void *)mem_alloc(lVar2 + 2U,DAT_180d95e38);
  memcpy(_Dst,param_1,lVar2 + 2U);
  return _Dst;
}



/* str_assign @ 0x180143b90 */

void * str_assign(void *param_1,ulonglong *param_2,void *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong _Size;
  
  if (param_2 == (ulonglong *)0x0) {
    lVar3 = -1;
    do {
      lVar1 = lVar3;
      lVar3 = lVar1 + 1;
    } while (*(char *)((longlong)param_1 + lVar3) != '\0');
    uVar2 = lVar1 + 2;
    lVar3 = -1;
  }
  else {
    uVar2 = *param_2;
    lVar3 = -1;
  }
  do {
    lVar1 = lVar3;
    lVar3 = lVar1 + 1;
  } while (*(char *)(lVar3 + (longlong)param_3) != '\0');
  _Size = lVar1 + 2;
  if (uVar2 < _Size) {
    if ((param_1 != (void *)0x0) && (DAT_180d95e30 != 0)) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    param_1 = (void *)mem_alloc(_Size,DAT_180d95e38);
    if (param_2 != (ulonglong *)0x0) {
      *param_2 = _Size;
    }
  }
  memcpy(param_1,param_3,_Size);
  return param_1;
}



/* str_format_v @ 0x180143c60 */

int str_format_v(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar1 = vsnprintf(param_1,param_2,param_3,(va_list)&local_res20);
  if (param_1 != (char *)0x0) {
    if ((iVar1 == -1) || ((int)param_2 <= iVar1)) {
      iVar1 = (int)param_2 + -1;
    }
    param_1[iVar1] = '\0';
  }
  return iVar1;
}



/* utf8_decode_char @ 0x180143fb0 */

undefined8 utf8_decode_char(uint *param_1,byte *param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_2;
  if (-1 < (char)bVar1) {
    *param_1 = (uint)bVar1;
    return 1;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    *param_1 = 0xfffd;
    if ((param_3 != 0) && (param_3 - (longlong)param_2 < 2)) {
      return 1;
    }
    if ((0xc1 < bVar1) && ((param_2[1] & 0xc0) == 0x80)) {
      *param_1 = (bVar1 & 0x1f) * 0x40 + (param_2[1] & 0x3f);
    }
    return 2;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    *param_1 = 0xfffd;
    if ((param_3 != 0) && (param_3 - (longlong)param_2 < 3)) {
      return 1;
    }
    if (bVar1 == 0xe0) {
      if (0x1f < (byte)(param_2[1] + 0x60)) {
        return 3;
      }
    }
    else if ((bVar1 == 0xed) && (0x9f < param_2[1])) {
      return 3;
    }
    if (((param_2[1] & 0xc0) == 0x80) && ((param_2[2] & 0xc0) == 0x80)) {
      *param_1 = (bVar1 & 0xf) * 0x1000 + (param_2[1] & 0x3f) * 0x40 + (param_2[2] & 0x3f);
    }
    return 3;
  }
  if ((bVar1 & 0xf8) != 0xf0) {
    *param_1 = 0x3f;
    return 1;
  }
  *param_1 = 0xfffd;
  if ((param_3 != 0) && (param_3 - (longlong)param_2 < 4)) {
    return 1;
  }
  if (bVar1 < 0xf5) {
    if (bVar1 == 0xf0) {
      if (0x2f < (byte)(param_2[1] + 0x70)) {
        return 4;
      }
    }
    else if ((bVar1 == 0xf4) && (0x8f < param_2[1])) {
      return 4;
    }
    if (((((param_2[1] & 0xc0) == 0x80) && ((param_2[2] & 0xc0) == 0x80)) &&
        ((param_2[3] & 0xc0) == 0x80)) &&
       (uVar2 = (bVar1 & 7) * 0x40000 + (param_2[2] & 0x3f) * 0x40 + (param_2[1] & 0x3f) * 0x1000 +
                (param_2[3] & 0x3f), (uVar2 & 0xfffff800) != 0xd800)) {
      *param_1 = uVar2;
    }
  }
  return 4;
}



/* utf8_to_utf16 @ 0x1801441a0 */

ulonglong utf8_to_utf16(undefined2 *param_1,int param_2,byte *param_3,undefined8 param_4,
                       undefined8 *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  puVar5 = param_1;
  while (puVar5 < param_1 + (longlong)param_2 + -1) {
    bVar1 = *param_3;
    if (bVar1 == 0) break;
    if ((char)bVar1 < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        uVar3 = 0xfffd;
        if (bVar1 < 0xc2) {
          iVar2 = 2;
        }
        else if ((param_3[1] & 0xc0) == 0x80) {
          iVar2 = 2;
          uVar3 = (bVar1 & 0x1f) * 0x40 + (param_3[1] & 0x3f);
        }
        else {
          iVar2 = 2;
        }
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        uVar3 = 0xfffd;
        if (bVar1 == 0xe0) {
          if ((byte)(param_3[1] + 0x60) < 0x20) {
LAB_180144279:
            if ((param_3[1] & 0xc0) == 0x80) {
              if ((param_3[2] & 0xc0) == 0x80) {
                iVar2 = 3;
                uVar3 = (param_3[1] & 0x3f) * 0x40 + (bVar1 & 0xf) * 0x1000 + (param_3[2] & 0x3f);
              }
              else {
                iVar2 = 3;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          if ((bVar1 != 0xed) || (param_3[1] < 0xa0)) goto LAB_180144279;
          iVar2 = 3;
        }
      }
      else {
        if ((bVar1 & 0xf8) != 0xf0) {
          uVar3 = 0x3f;
          goto LAB_1801443bc;
        }
        uVar3 = 0xfffd;
        if (bVar1 < 0xf5) {
          if (bVar1 == 0xf0) {
            if ((byte)(param_3[1] + 0x70) < 0x30) {
LAB_180144324:
              if ((param_3[1] & 0xc0) == 0x80) {
                if ((param_3[2] & 0xc0) == 0x80) {
                  if ((param_3[3] & 0xc0) == 0x80) {
                    uVar4 = (param_3[2] & 0x3f) * 0x40 + (bVar1 & 7) * 0x40000 +
                            (param_3[1] & 0x3f) * 0x1000 + (param_3[3] & 0x3f);
                    iVar2 = 4;
                    if ((uVar4 & 0xfffff800) != 0xd800) {
                      uVar3 = uVar4;
                    }
                  }
                  else {
                    iVar2 = 4;
                  }
                }
                else {
                  iVar2 = 4;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 4;
            }
          }
          else {
            if ((bVar1 != 0xf4) || (param_3[1] < 0x90)) goto LAB_180144324;
            iVar2 = 4;
          }
        }
        else {
          iVar2 = 4;
        }
      }
    }
    else {
      uVar3 = (uint)bVar1;
LAB_1801443bc:
      iVar2 = 1;
    }
    param_3 = param_3 + iVar2;
    if (uVar3 == 0) break;
    if (uVar3 < 0x10000) {
      *puVar5 = (short)uVar3;
      puVar5 = puVar5 + 1;
    }
  }
  *puVar5 = 0;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = param_3;
  }
  return (longlong)puVar5 - (longlong)param_1 >> 1 & 0xffffffff;
}



/* utf8_count_chars @ 0x180144420 */

int utf8_count_chars(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    if ((param_2 != (byte *)0x0) && (param_2 <= param_1)) {
      return iVar4;
    }
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return iVar4;
    }
    if ((char)bVar1 < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        uVar3 = 0xfffd;
        if ((param_2 == (byte *)0x0) || (1 < (longlong)param_2 - (longlong)param_1)) {
          if (bVar1 < 0xc2) {
            iVar2 = 2;
          }
          else if ((param_1[1] & 0xc0) == 0x80) {
            iVar2 = 2;
            uVar3 = (bVar1 & 0x1f) * 0x40 + (param_1[1] & 0x3f);
          }
          else {
            iVar2 = 2;
          }
          goto LAB_180144673;
        }
        goto LAB_18014466e;
      }
      if ((bVar1 & 0xf0) != 0xe0) {
        if ((bVar1 & 0xf8) == 0xf0) {
          uVar3 = 0xfffd;
          if ((param_2 == (byte *)0x0) || (3 < (longlong)param_2 - (longlong)param_1)) {
            if (bVar1 < 0xf5) {
              if (bVar1 == 0xf0) {
                if ((byte)(param_1[1] + 0x70) < 0x30) {
LAB_1801445d6:
                  if ((param_1[1] & 0xc0) == 0x80) {
                    if ((param_1[2] & 0xc0) == 0x80) {
                      if ((param_1[3] & 0xc0) == 0x80) {
                        uVar5 = (param_1[2] & 0x3f) * 0x40 + (bVar1 & 7) * 0x40000 +
                                (param_1[1] & 0x3f) * 0x1000 + (param_1[3] & 0x3f);
                        iVar2 = 4;
                        if ((uVar5 & 0xfffff800) != 0xd800) {
                          uVar3 = uVar5;
                        }
                      }
                      else {
                        iVar2 = 4;
                      }
                    }
                    else {
                      iVar2 = 4;
                    }
                  }
                  else {
                    iVar2 = 4;
                  }
                }
                else {
                  iVar2 = 4;
                }
              }
              else {
                if ((bVar1 != 0xf4) || (param_1[1] < 0x90)) goto LAB_1801445d6;
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 4;
            }
            goto LAB_180144673;
          }
        }
        else {
          uVar3 = 0x3f;
        }
        goto LAB_18014466e;
      }
      uVar3 = 0xfffd;
      if ((param_2 != (byte *)0x0) && ((longlong)param_2 - (longlong)param_1 < 3))
      goto LAB_18014466e;
      if (bVar1 == 0xe0) {
        if ((byte)(param_1[1] + 0x60) < 0x20) {
LAB_180144516:
          if ((param_1[1] & 0xc0) == 0x80) {
            if ((param_1[2] & 0xc0) == 0x80) {
              iVar2 = 3;
              uVar3 = (param_1[1] & 0x3f) * 0x40 + (bVar1 & 0xf) * 0x1000 + (param_1[2] & 0x3f);
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        if ((bVar1 != 0xed) || (param_1[1] < 0xa0)) goto LAB_180144516;
        iVar2 = 3;
      }
    }
    else {
      uVar3 = (uint)bVar1;
LAB_18014466e:
      iVar2 = 1;
    }
LAB_180144673:
    param_1 = param_1 + iVar2;
    if (uVar3 == 0) {
      return iVar4;
    }
    iVar2 = iVar4 + 1;
    if (0xffff < uVar3) {
      iVar2 = iVar4;
    }
  } while( true );
}



/* utf16_to_utf8 @ 0x1801446a0 */

int utf16_to_utf8(byte *param_1,int param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  
  pbVar6 = param_1;
  while ((pbVar6 < param_1 + param_2 + -1 &&
         (((param_4 == (ushort *)0x0 || (param_3 < param_4)) && (uVar1 = *param_3, uVar1 != 0))))) {
    param_3 = param_3 + 1;
    bVar3 = (byte)uVar1;
    if (uVar1 < 0x80) {
      *pbVar6 = bVar3;
      lVar4 = 1;
    }
    else {
      iVar5 = ((int)(param_1 + param_2) - (int)pbVar6) + -1;
      if (uVar1 < 0x800) {
        if (iVar5 < 2) {
          lVar4 = 0;
        }
        else {
          *pbVar6 = (char)(uVar1 >> 6) - 0x40;
          pbVar6[1] = (bVar3 & 0x3f) + 0x80;
          lVar4 = 2;
        }
      }
      else if (uVar1 - 0xdc00 < 0x400) {
        lVar4 = 0;
      }
      else {
        bVar2 = (byte)(uVar1 >> 8);
        if (uVar1 - 0xd800 < 0x400) {
          if (iVar5 < 4) {
            lVar4 = 0;
          }
          else {
            *pbVar6 = 0xf0;
            pbVar6[1] = (bVar2 >> 4) + 0x80;
            pbVar6[2] = ((byte)(uVar1 >> 6) & 0x3f) + 0x80;
            pbVar6[3] = (bVar3 & 0x3f) + 0x80;
            lVar4 = 4;
          }
        }
        else if (iVar5 < 3) {
          lVar4 = 0;
        }
        else {
          *pbVar6 = (bVar2 >> 4) - 0x20;
          pbVar6[1] = ((byte)(uVar1 >> 6) & 0x3f) + 0x80;
          pbVar6[2] = (bVar3 & 0x3f) + 0x80;
          lVar4 = 3;
        }
      }
    }
    pbVar6 = pbVar6 + lVar4;
  }
  *pbVar6 = 0;
  return (int)pbVar6 - (int)param_1;
}



/* utf16_count_utf8_bytes @ 0x1801447e0 */

int utf16_count_utf8_bytes(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (((param_2 == (ushort *)0x0 || (param_1 < param_2)) && (uVar1 = *param_1, uVar1 != 0))) {
    param_1 = param_1 + 1;
    if (uVar1 < 0x80) {
      iVar2 = iVar2 + 1;
    }
    else if (uVar1 < 0x800) {
      iVar2 = iVar2 + 2;
    }
    else if (0x3ff < (ushort)(uVar1 + 0x2400)) {
      iVar2 = iVar2 + ((ushort)(uVar1 + 0x2800) < 0x400) + 3;
    }
  }
  return iVar2;
}



/* str_append_fmt @ 0x180144c70 */

void str_append_fmt(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  str_append_fmt_v(param_1,param_2,&local_res18);
  return;
}



/* str_append_fmt_v @ 0x180144ca0 */

void str_append_fmt_v(int *param_1,char *param_2,va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *_DstBuf;
  
  iVar2 = vsnprintf((char *)0x0,0,param_2,param_3);
  if (0 < iVar2) {
    iVar4 = 1;
    if (*param_1 != 0) {
      iVar4 = *param_1;
    }
    iVar5 = iVar4 + iVar2;
    if (param_1[1] <= iVar5) {
      iVar3 = param_1[1] * 2;
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      vector_reserve_bytes(param_1,iVar3);
      iVar3 = param_1[1];
      if (iVar3 < iVar5) {
        if (iVar3 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar3 / 2 + iVar3;
        }
        iVar1 = iVar5;
        if (iVar5 < iVar3) {
          iVar1 = iVar3;
        }
        vector_reserve_bytes(param_1,iVar1);
      }
    }
    *param_1 = iVar5;
    _DstBuf = (char *)((longlong)(iVar4 + -1) + *(longlong *)(param_1 + 2));
    iVar4 = vsnprintf(_DstBuf,(longlong)iVar2 + 1U,param_2,param_3);
    if (_DstBuf != (char *)0x0) {
      iVar2 = (int)((longlong)iVar2 + 1U);
      if ((iVar4 == -1) || (iVar2 <= iVar4)) {
        iVar4 = iVar2 + -1;
      }
      _DstBuf[iVar4] = '\0';
    }
  }
  return;
}



/* string_vector_join @ 0x180162190 */

undefined8 * string_vector_join(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  lVar3 = *(longlong *)(param_1 + 0x888);
  uVar6 = uVar5;
  if (*(longlong *)(param_1 + 0x890) - lVar3 >> 5 != 1) {
    do {
      iVar2 = *(int *)(uVar6 + 0x10 + lVar3);
      iVar1 = *(int *)(param_2 + 2);
      if (0 < iVar2) {
        iVar1 = iVar1 + iVar2;
        FUN_180722b50(param_2,iVar1);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),
               *(void **)(uVar6 + 8 + lVar3),(longlong)(*(int *)(uVar6 + 0x10 + lVar3) + 1));
        *(int *)(param_2 + 2) = iVar1;
      }
      FUN_180722b50(param_2,iVar1 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = DAT_180ae0188;
      *(int *)(param_2 + 2) = iVar1 + 1;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *(longlong *)(param_1 + 0x888);
      uVar6 = uVar6 + 0x20;
    } while ((ulonglong)(longlong)(int)uVar4 < (*(longlong *)(param_1 + 0x890) - lVar3 >> 5) - 1U);
  }
  lVar3 = *(longlong *)(param_1 + 0x890);
  if (0 < *(int *)(lVar3 + -0x10)) {
    iVar2 = *(int *)(param_2 + 2) + *(int *)(lVar3 + -0x10);
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(lVar3 + -0x18),
           (longlong)(*(int *)(lVar3 + -0x10) + 1));
    *(int *)(param_2 + 2) = iVar2;
  }
  return param_2;
}



/* varstring_array_destroy @ 0x180162c00 */

void varstring_array_destroy(undefined8 *param_1)

{
  param_1[0x11] = rglVarString::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x11] = rglString_base::vftable;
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



/* FUN_180190710 @ 0x180190710 */

void FUN_180190710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  int iVar11;
  undefined2 local_res8 [4];
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_38 = 3;
  local_res8[0] = 0x3b;
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    string_split_by_delimiters(param_1 + 0xd0,&local_50,local_res8,param_4,0xfffffffffffffffe);
  }
  puVar5 = puStack_48;
  puVar4 = local_50;
  uVar10 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  iVar11 = 0;
  puVar3 = puVar4;
  if (uVar10 != 0) {
    uVar7 = 0;
    puVar9 = local_50;
    do {
      puVar1 = puVar4 + uVar7 * 4;
      FUN_1807252b0(puVar1,10);
      FUN_1807252b0(puVar1,0x20);
      iVar2 = *(int *)(puVar9 + 2);
      if (iVar2 != 0) {
        iVar8 = 0;
        if (0 < iVar2 + -1) {
          lVar6 = (longlong)(iVar2 + -1);
          do {
            if (*(char *)(puVar9[1] + lVar6) != ' ') break;
            iVar8 = iVar8 + 1;
            lVar6 = lVar6 + -1;
          } while (0 < lVar6);
        }
        *(int *)(puVar9 + 2) = iVar2 - iVar8;
        *(undefined1 *)((ulonglong)(uint)(iVar2 - iVar8) + puVar9[1]) = 0;
      }
      FUN_1807251e0(puVar1);
      FUN_18018e7a0(*(undefined8 *)(param_1 + 200),puVar1);
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 4;
      uVar7 = (ulonglong)iVar11;
    } while (uVar7 < uVar10);
  }
  for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(puVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}



/* format_bool_string @ 0x1801937e0 */

undefined8
format_bool_string(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180aeaf24;
  if (*(int *)*param_4 != 0) {
    puVar1 = &DAT_180aeaf10;
  }
  FUN_180722ca0(param_1,puVar1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* take_string_from_arg @ 0x180193e20 */

undefined8 *
take_string_from_arg(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined **local_28;
  longlong local_20;
  
  lVar1 = (*(code *)*param_4)(&local_28);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar1 + 0x10);
  param_1[1] = *(undefined8 *)(lVar1 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(lVar1 + 0x1c);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar1 + 0x18);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined8 *)(lVar1 + 8) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return param_1;
}



/* FUN_18019fc20 @ 0x18019fc20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18019fc20(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 4;
  strcpy_s(local_c0,0x40,"Show");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 3;
  local_f8 = 1;
  string_map_insert(param_1,local_e8,local_78);
  return;
}



/* string_deallocate_thunk @ 0x1801a8490 */

void string_deallocate_thunk(void)

{
  basic_string_deallocate();
  return;
}



/* destruct_string_pair @ 0x1801aacb0 */

void destruct_string_pair(longlong param_1)

{
  basic_string_deallocate(param_1 + 0x20);
  basic_string_deallocate(param_1);
  return;
}



/* navmesh_prefab_path_build @ 0x1801d34b0 */

undefined8 *
navmesh_prefab_path_build(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **local_38;
  longlong local_30;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0xf,param_3,param_4,0,0xfffffffffffffffe);
  uVar6 = s_NavMeshPrefabs__180aee920._12_4_;
  uVar5 = s_NavMeshPrefabs__180aee920._8_4_;
  uVar4 = s_NavMeshPrefabs__180aee920._4_4_;
  pcVar2 = (char *)param_1[1];
  *(undefined4 *)pcVar2 = s_NavMeshPrefabs__180aee920._0_4_;
  *(undefined4 *)(pcVar2 + 4) = uVar4;
  *(undefined4 *)(pcVar2 + 8) = uVar5;
  *(undefined4 *)(pcVar2 + 0xc) = uVar6;
  *(undefined4 *)(param_1 + 2) = 0xf;
  FUN_180723070(param_3,&local_38,param_1,param_4,1);
  FUN_18071fbf0(&local_38);
  iVar7 = *(int *)(param_1 + 2);
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar7 = iVar7 + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1,iVar7);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),*(void **)(param_2 + 8),
           (longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 2) = iVar7;
  }
  FUN_180722b50(param_1,iVar7 + 4);
  uVar1 = *(uint *)(param_1 + 2);
  lVar3 = param_1[1];
  *(undefined4 *)((ulonglong)uVar1 + lVar3) = DAT_180aee940;
  *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar3) + 1) = DAT_180aee944;
  *(int *)(param_1 + 2) = iVar7 + 4;
  local_38 = rglVarString::vftable;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return param_1;
}



/* FUN_1801e5b50 @ 0x1801e5b50 */

longlong FUN_1801e5b50(undefined8 param_1,longlong param_2,longlong param_3)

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
LAB_1801e5b9e:
        if (iVar4 == 0) {
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1801e5b9e;
      param_2 = *(longlong *)(param_2 + 0xa0);
    } while (param_2 != 0);
  }
  return 0;
}



/* FUN_1801f5d70 @ 0x1801f5d70 */

void FUN_1801f5d70(undefined8 param_1,undefined8 *param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  PSRWLOCK SRWLock;
  PSRWLOCK local_30;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  lVar2 = DAT_180d95e90;
  local_30 = (PSRWLOCK)*param_2;
  uStack_28 = *(uint *)(param_2 + 1);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0xc);
  local_20 = *(undefined4 *)(param_2 + 2);
  lVar1 = DAT_180d95e90 + 1000;
  local_1c = param_3;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar4 = string_map_emplace_hint(DAT_180d95e90 + 0x388,*param_4 + 0x2b0);
  vector_push_back_0x18(uVar4,&local_30);
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  SRWLock = (PSRWLOCK)(*(longlong *)(lVar2 + 0x50) + 0x368);
  uStack_28 = uStack_28 & 0xffffff00;
  local_30 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  puVar5 = (undefined4 *)FUN_180219d90(*(undefined8 *)(*param_4 + 0x328),param_2);
  *puVar5 = param_3;
  ReleaseSRWLockExclusive(SRWLock);
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}



/* FUN_1801f5e80 @ 0x1801f5e80 */

void FUN_1801f5e80(undefined8 param_1,undefined8 *param_2,undefined4 param_3,longlong param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  longlong *plVar11;
  undefined8 *_Dst;
  void *pvVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *_Src;
  longlong lVar16;
  undefined8 uVar17;
  undefined4 uStack_2c;
  
  lVar16 = DAT_180d95e90;
  uVar17 = 0xfffffffffffffffe;
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar8 = param_2[2];
  uVar4 = *(undefined4 *)(param_2 + 3);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uVar9 = param_2[3];
  lVar1 = DAT_180d95e90 + 1000;
  iVar10 = _Mtx_lock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  plVar11 = (longlong *)string_map_emplace_hint(lVar16 + 0x3b8,param_4 + 0x2b0);
  puVar15 = (undefined8 *)plVar11[1];
  if (puVar15 < (undefined8 *)plVar11[2]) {
    plVar11[1] = (longlong)(puVar15 + 5);
    *puVar15 = uVar6;
    puVar15[1] = uVar7;
    puVar15[2] = uVar8;
    puVar15[3] = uVar9;
    puVar15[4] = CONCAT44(uStack_2c,param_3);
    goto LAB_1801f600f;
  }
  _Src = (undefined8 *)*plVar11;
  lVar16 = ((longlong)puVar15 - (longlong)_Src) / 0x28;
  if (lVar16 == 0) {
    lVar16 = 1;
LAB_1801f5f6b:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x28,(char)plVar11[3],_Src,uVar17);
    puVar15 = (undefined8 *)plVar11[1];
    _Src = (undefined8 *)*plVar11;
  }
  else {
    lVar16 = lVar16 * 2;
    if (lVar16 != 0) goto LAB_1801f5f6b;
    _Dst = (undefined8 *)0x0;
  }
  puVar13 = _Dst;
  if (_Src != puVar15) {
    pvVar12 = memmove(_Dst,_Src,(longlong)puVar15 - (longlong)_Src);
    puVar13 = (undefined8 *)
              ((longlong)pvVar12 + (((longlong)puVar15 - (longlong)_Src) / 0x28) * 0x28);
  }
  *puVar13 = uVar6;
  puVar13[1] = uVar7;
  *(undefined4 *)(puVar13 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar13 + 0x14) = uVar3;
  *(undefined4 *)(puVar13 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar5;
  puVar13[4] = CONCAT44(uStack_2c,param_3);
  if (*plVar11 != 0) {
    FUN_18074b280();
  }
  *plVar11 = (longlong)_Dst;
  plVar11[1] = (longlong)(puVar13 + 5);
  plVar11[2] = (longlong)(_Dst + lVar16 * 5);
LAB_1801f600f:
  iVar10 = _Mtx_unlock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(param_4 + 0x368));
  puVar14 = (undefined4 *)FUN_180213e10(param_4 + 0x330,param_2);
  *puVar14 = param_3;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_4 + 0x368));
  return;
}



/* FUN_180202090 @ 0x180202090 */

undefined8
FUN_180202090(longlong param_1,undefined4 *param_2,longlong *param_3,undefined8 param_4,
             undefined4 *param_5,undefined2 *param_6,undefined4 *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined2 local_68 [4];
  undefined2 local_60 [4];
  undefined4 local_58 [2];
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  local_40 = 0xfffffffffffffffe;
  local_38 = (undefined8 *)0x0;
  puStack_30 = (undefined8 *)0x0;
  local_28 = 0;
  local_20 = 3;
  local_68[0] = 0x2e;
  if (*(longlong *)(param_1 + 8) != 0) {
    string_split_by_delimiters(0,&local_38,local_68);
  }
  puVar3 = puStack_30;
  puVar2 = local_38;
  puVar1 = puVar2;
  if (((longlong)puStack_30 - (longlong)local_38 & 0xffffffffffffffe0U) == 0xe0) {
    puVar5 = &DAT_180a6d643;
    if ((undefined1 *)local_38[1] != (undefined1 *)0x0) {
      puVar5 = (undefined1 *)local_38[1];
    }
    (**(code **)(*param_3 + 0x10))(param_3,puVar5);
    if (*(int *)(puVar2 + 6) == 2) {
      pcVar4 = (char *)puVar2[5];
      if (((*pcVar4 == DAT_180ae4ab8) && (pcVar4[1] == DAT_180ae4ab9)) &&
         (pcVar4[2] == DAT_180ae4aba)) {
        *param_2 = 0;
      }
      else {
        pcVar4 = (char *)puVar2[5];
        if (((*pcVar4 == DAT_180ae4ac0) && (pcVar4[1] == DAT_180ae4ac1)) &&
           (pcVar4[2] == DAT_180ae4ac2)) {
          *param_2 = 1;
        }
        else {
          pcVar4 = (char *)puVar2[5];
          if (((*pcVar4 == DAT_180ae4ac4) && (pcVar4[1] == DAT_180ae4ac5)) &&
             (pcVar4[2] == DAT_180ae4ac6)) {
            *param_2 = 2;
          }
          else {
            pcVar4 = (char *)puVar2[5];
            if (((*pcVar4 == DAT_180ae4ac8) && (pcVar4[1] == DAT_180ae4ac9)) &&
               (pcVar4[2] == DAT_180ae4aca)) {
              *param_2 = 3;
            }
            else {
              pcVar4 = (char *)puVar2[5];
              if (((*pcVar4 == DAT_180ae4abc) && (pcVar4[1] == DAT_180ae4abd)) &&
                 (pcVar4[2] == DAT_180ae4abe)) {
                *param_2 = 5;
              }
              else {
                pcVar4 = (char *)puVar2[5];
                if (((*pcVar4 == DAT_180ae4acc) && (pcVar4[1] == DAT_180ae4acd)) &&
                   (pcVar4[2] == DAT_180ae4ace)) {
                  *param_2 = 4;
                }
              }
            }
          }
        }
      }
    }
    pcVar4 = "";
    if ((char *)puVar2[9] != (char *)0x0) {
      pcVar4 = (char *)puVar2[9];
    }
    sscanf(pcVar4,"%llu",local_60);
    pcVar4 = "";
    if ((char *)puVar2[0xd] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0xd];
    }
    sscanf(pcVar4,"%llu",param_4);
    pcVar4 = "";
    if ((char *)puVar2[0x11] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x11];
    }
    sscanf(pcVar4,"%llu",local_58);
    pcVar4 = "";
    if ((char *)puVar2[0x15] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x15];
    }
    sscanf(pcVar4,"%llu",local_50);
    pcVar4 = "";
    if ((char *)puVar2[0x19] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x19];
    }
    sscanf(pcVar4,"%llu",&local_48);
    *param_6 = local_60[0];
    *param_5 = local_58[0];
    *param_7 = local_50[0];
    *param_8 = local_48;
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  return uVar6;
}



/* FUN_18022dcd0 @ 0x18022dcd0 */

undefined8 * FUN_18022dcd0(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8 [8];
  
  puVar10 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          lVar9 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar5 = (uint)pbVar3[lVar9];
            iVar6 = *pbVar3 - uVar5;
            if (*pbVar3 != uVar5) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_18022dd47;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_18022dd47:
      if (bVar2) {
        puVar7 = puVar10;
      }
      puVar10 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
  }
  lVar9 = 0;
  if (puVar10 != param_1) {
    if (*(int *)(puVar10 + 6) == 0) {
LAB_18022dd97:
      return puVar10 + 0x17;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)puVar10[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18022dd97;
    }
  }
  plVar4 = (longlong *)string_map_insert_2(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0xb8);
}



/* FUN_1802626f0 @ 0x1802626f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1802626f0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char *_Src;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined1 local_b8 [160];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  lVar2 = *param_1;
  if (lVar2 == 0) {
    local_c0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
    *local_c0 = rglString_base::vftable;
    local_c0[1] = 0;
    *(undefined4 *)(local_c0 + 2) = 0;
    *local_c0 = rglConstString<128>::vftable;
    local_c0[1] = local_c0 + 3;
    *(undefined4 *)(local_c0 + 2) = 0;
    *(undefined1 *)(local_c0 + 3) = 0;
    *param_1 = (longlong)local_c0;
    lVar1 = guid_to_string_braced(local_c0,local_b8,param_1[1]);
    lVar2 = *param_1;
    *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar1 + 0x10);
    _Src = "";
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
    strcpy_s(*(char **)(lVar2 + 8),0x80,_Src);
    lVar2 = *param_1;
  }
  return lVar2;
}



/* FUN_1802950e0 @ 0x1802950e0 */

longlong * FUN_1802950e0(longlong param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong local_res8;
  
  if (((*(longlong *)(param_1 + 0x88) != 0) &&
      (pcVar1 = *(char **)(*(longlong *)(param_1 + 0x88) + 8), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    plVar3 = *(longlong **)(pcVar1 + 0x180);
    iVar2 = (int)(*(longlong *)(pcVar1 + 0x188) - (longlong)plVar3 >> 3);
    if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
      if (0 < iVar2) {
        lVar5 = 0;
        do {
          plVar6 = (longlong *)*plVar3;
          if ((*(longlong *)((longlong)plVar6 + 0xc) == *param_3) &&
             (*(longlong *)((longlong)plVar6 + 0x14) == param_3[1])) goto LAB_18029525a;
          lVar5 = lVar5 + 1;
          plVar3 = plVar3 + 1;
        } while (lVar5 < iVar2);
      }
    }
    else if (0 < iVar2) {
      lVar5 = 0;
      do {
        plVar6 = *(longlong **)(*(longlong *)(pcVar1 + 0x180) + lVar5 * 8);
        plVar3 = (longlong *)(**(code **)(*plVar6 + 8))(plVar6);
        if (((*plVar3 == *param_2) && (plVar3[1] == param_2[1])) &&
           ((*(longlong *)((longlong)plVar6 + 0xc) == *param_3 &&
            (*(longlong *)((longlong)plVar6 + 0x14) == param_3[1])))) goto LAB_18029525a;
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar2);
    }
  }
LAB_180295186:
  lVar5 = DAT_180d91d30 + 0x78;
  if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
    for (lVar4 = *(longlong *)(DAT_180d91d30 + 0x80); lVar4 != lVar5; lVar4 = FUN_180772760(lVar4))
    {
      puVar8 = *(undefined8 **)(lVar4 + 0x40);
      puVar7 = (undefined8 *)(lVar4 + 0x30);
      if (puVar8 != (undefined8 *)0x0) {
        do {
          iVar2 = memcmp(puVar8 + 4,param_3,0x10);
          if (iVar2 < 0) {
            puVar9 = (undefined8 *)*puVar8;
          }
          else {
            puVar9 = (undefined8 *)puVar8[1];
            puVar7 = puVar8;
          }
          puVar8 = puVar9;
        } while (puVar9 != (undefined8 *)0x0);
        if ((puVar7 != (undefined8 *)(lVar4 + 0x30)) &&
           (iVar2 = memcmp(param_3,puVar7 + 4,0x10), -1 < iVar2)) {
          plVar3 = (longlong *)puVar7[6];
          goto LAB_1802952f2;
        }
      }
    }
  }
  else {
    guid_tree_find_2(lVar5,&local_res8,param_2);
    lVar4 = local_res8;
    if ((local_res8 != lVar5) &&
       (lVar5 = local_res8 + 0x30, guid_tree_find(lVar5,&local_res8,param_3), local_res8 != lVar5)) {
      plVar3 = *(longlong **)(local_res8 + 0x30);
LAB_1802952f2:
      string_tree_find(lVar4 + 0x60,&local_res8,plVar3 + 0xd);
      if (local_res8 == lVar4 + 0x60) {
        return plVar3;
      }
      return *(longlong **)(local_res8 + 0x40);
    }
  }
  return (longlong *)0x0;
LAB_18029525a:
  if (plVar6 != (longlong *)0x0) {
    return plVar6;
  }
  goto LAB_180295186;
}



/* FUN_180307980 @ 0x180307980 */

ulonglong FUN_180307980(longlong param_1)

{
  short sVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 local_28 [40];
  
  uVar3 = 0;
  uVar4 = uVar3;
  uVar5 = uVar3;
  do {
    cVar2 = *(char *)(uVar4 + param_1);
    if ((byte)(cVar2 - 0x30U) < 10) {
      sVar1 = cVar2 + -0x30;
    }
    else if ((byte)(cVar2 + 0x9fU) < 6) {
      sVar1 = cVar2 + -0x57;
    }
    else {
      if (5 < (byte)(cVar2 + 0xbfU)) {
        guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
      }
      sVar1 = cVar2 + -0x37;
    }
    uVar4 = uVar4 + 1;
    cVar2 = (char)uVar3;
    uVar3 = uVar3 + 4;
    uVar5 = (ulonglong)(ushort)((ushort)uVar5 | sVar1 << (0xcU - cVar2 & 0x1f));
  } while (uVar3 < 0x10);
  return uVar5;
}



/* guid_parse @ 0x180307a10 */

undefined8 * guid_parse(undefined8 *param_1)

{
  char *local_20;
  undefined1 local_18;
  
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_20 = "Invalid character in GUID";
  local_18 = 1;
  __std_exception_copy(&local_20);
  *param_1 = std::logic_error::vftable;
  *param_1 = std::domain_error::vftable;
  return param_1;
}



/* FUN_180307bc0 @ 0x180307bc0 */

byte FUN_180307bc0(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  byte bVar5;
  undefined1 local_28 [40];
  
  bVar5 = 0;
  uVar2 = 0;
  uVar4 = uVar2;
  do {
    cVar1 = *(char *)(uVar2 + param_1);
    if ((byte)(cVar1 - 0x30U) < 10) {
      cVar1 = cVar1 + -0x30;
    }
    else if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x57;
    }
    else {
      if (5 < (byte)(cVar1 + 0xbfU)) {
        guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
      }
      cVar1 = cVar1 + -0x37;
    }
    uVar2 = uVar2 + 1;
    cVar3 = (char)uVar4;
    uVar4 = uVar4 + 4;
    bVar5 = bVar5 | cVar1 << (4U - cVar3 & 0x1f);
  } while (uVar4 < 8);
  return bVar5;
}



/* FUN_18036ec10 @ 0x18036ec10 */

void FUN_18036ec10(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined ***pppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined ***local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined ***local_res20;
  undefined **local_158;
  longlong local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined **local_108;
  longlong local_100;
  undefined4 local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_78 = 0xfffffffffffffffe;
  plVar5 = *(longlong **)(*param_2 + 0xb8);
  local_res10 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar6 = *(longlong **)(*param_2 + 0xc0);
  local_res18 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  FUN_180722d50(&local_130,plVar5 + 2);
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = 0;
  local_148 = 0;
  if (plVar6 != (longlong *)0x0) {
    puVar17 = &DAT_180a6d643;
    if ((undefined1 *)plVar6[3] != (undefined1 *)0x0) {
      puVar17 = (undefined1 *)plVar6[3];
    }
    (*(code *)rglVarString::vftable[2])(&local_158,puVar17);
  }
  string_pair_construct(&local_108,&local_130,&local_158);
  plVar15 = (longlong *)FUN_180370470(param_1,&local_108);
  pppuVar7 = (undefined ***)*plVar15;
  local_res20 = pppuVar7;
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[5])(pppuVar7);
  }
  *(undefined4 *)(plVar15 + 1) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  uVar16 = FUN_180370d20(param_1 + 0x1d0);
  local_res8 = pppuVar7;
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[5])(pppuVar7);
  }
  local_res8 = (undefined ***)FUN_180370c00(uVar16,&local_res8);
  fVar18 = *(float *)((longlong)param_3 + 0xa4) * DAT_180b268bc;
  fVar23 = DAT_180b27648;
  if ((DAT_180b27648 <= fVar18) && (fVar23 = fVar18, DAT_180b26c6c <= fVar18)) {
    fVar23 = DAT_180b26c6c;
  }
  fVar22 = *(float *)(param_3 + 0x15) * DAT_180b26924;
  fVar18 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar22) && (fVar18 = fVar22, DAT_180b26e1c <= fVar22)) {
    fVar18 = DAT_180b26e1c;
  }
  fVar19 = *(float *)((longlong)param_3 + 0xac) * DAT_180b26924;
  fVar22 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar19) && (fVar22 = fVar19, DAT_180b26e1c <= fVar19)) {
    fVar22 = DAT_180b26e1c;
  }
  uVar4 = *(uint *)(param_3 + 0x13);
  fVar21 = (float)(uVar4 >> 0x18) * DAT_180b268dc;
  fVar19 = (float)(uVar4 >> 8 & 0xff) * DAT_180b268dc;
  fVar20 = (float)(uVar4 & 0xff) * DAT_180b268dc;
  *(float *)(local_res8 + 0xc) = (float)(uVar4 >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)((longlong)local_res8 + 100) = fVar19;
  *(float *)(local_res8 + 0xd) = fVar20;
  *(float *)((longlong)local_res8 + 0x6c) = fVar21;
  ppuVar8 = (undefined **)param_3[1];
  ppuVar9 = (undefined **)param_3[2];
  ppuVar10 = (undefined **)param_3[3];
  ppuVar11 = (undefined **)param_3[4];
  ppuVar12 = (undefined **)param_3[5];
  ppuVar13 = (undefined **)param_3[6];
  ppuVar14 = (undefined **)param_3[7];
  local_res8[2] = (undefined **)*param_3;
  local_res8[3] = ppuVar8;
  local_res8[4] = ppuVar9;
  local_res8[5] = ppuVar10;
  local_res8[6] = ppuVar11;
  local_res8[7] = ppuVar12;
  local_res8[8] = ppuVar13;
  local_res8[9] = ppuVar14;
  ppuVar8 = (undefined **)param_3[9];
  local_res8[10] = (undefined **)param_3[8];
  local_res8[0xb] = ppuVar8;
  ppuVar8 = (undefined **)param_3[0xb];
  local_res8[0xe] = (undefined **)param_3[10];
  local_res8[0xf] = ppuVar8;
  ppuVar8 = (undefined **)param_3[0xe];
  local_res8[0x10] = (undefined **)param_3[0xd];
  local_res8[0x11] = ppuVar8;
  uVar1 = *(undefined4 *)((longlong)param_3 + 100);
  *(undefined4 *)(local_res8 + 0x12) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)((longlong)local_res8 + 0x94) = uVar1;
  *(undefined4 *)(local_res8 + 0x13) = 0;
  *(undefined4 *)((longlong)local_res8 + 0x9c) = 0;
  ppuVar8 = (undefined **)param_3[0x10];
  local_res8[0x14] = (undefined **)param_3[0xf];
  local_res8[0x15] = ppuVar8;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0x94);
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x8c);
  uVar3 = *(undefined4 *)(param_3 + 0x11);
  *(undefined4 *)(local_res8 + 0x16) = *(undefined4 *)(param_3 + 0x12);
  *(undefined4 *)((longlong)local_res8 + 0xb4) = uVar3;
  *(undefined4 *)(local_res8 + 0x17) = uVar2;
  *(undefined4 *)((longlong)local_res8 + 0xbc) = uVar1;
  *(float *)(local_res8 + 0x18) = fVar23;
  *(float *)((longlong)local_res8 + 0xc4) = fVar18;
  *(float *)(local_res8 + 0x19) = fVar22;
  *(undefined4 *)((longlong)local_res8 + 0xcc) = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(local_res8 + 0x1a) = *(undefined4 *)((longlong)param_3 + 0x9c);
  *(undefined4 *)((longlong)local_res8 + 0xd4) = uVar1;
  *(undefined4 *)(local_res8 + 0x1b) = 0;
  *(undefined4 *)((longlong)local_res8 + 0xdc) = 0;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0xb4);
  uVar2 = *(undefined4 *)(param_3 + 0x16);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xbc);
  *(undefined4 *)(local_res8 + 0x24) = *(undefined4 *)(param_3 + 0x17);
  *(undefined4 *)((longlong)local_res8 + 0x124) = uVar3;
  *(undefined4 *)(local_res8 + 0x25) = uVar2;
  *(undefined4 *)((longlong)local_res8 + 300) = uVar1;
  FUN_18036e780(param_1,local_res8,*(undefined4 *)(param_3 + 0x18),uVar1,CONCAT44(fVar18,fVar23));
  vector_push_back(param_1 + 0x150,&local_res8);
  if (*param_2 != 0) {
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 0xffffffff;
    local_b8 = 1;
    local_b6 = 0;
    local_b4 = 0xffffffff;
    local_b0 = 1;
    local_a8 = 0;
    local_res8 = &local_a0;
    local_a0 = (undefined **)0x0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 3;
    local_80 = 0;
    FUN_1802698f0(*param_2,&local_c8);
    local_res8 = &local_a0;
    if (local_a0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[7])(pppuVar7);
  }
  local_res8 = &local_e8;
  local_e8 = rglVarString::vftable;
  if (local_e0 != 0) {
    FUN_18074b280();
  }
  local_e0 = 0;
  local_d0 = 0;
  local_e8 = rglString_base::vftable;
  local_res8 = &local_108;
  local_108 = rglVarString::vftable;
  if (local_100 != 0) {
    FUN_18074b280();
  }
  local_100 = 0;
  local_f0 = 0;
  local_108 = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  if (local_150 != 0) {
    FUN_18074b280();
  }
  local_150 = 0;
  local_140 = local_140 & 0xffffffff00000000;
  local_158 = rglString_base::vftable;
  local_130 = rglVarString::vftable;
  if (local_128 != 0) {
    FUN_18074b280();
  }
  local_128 = 0;
  local_118 = 0;
  local_130 = rglString_base::vftable;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  return;
}



/* FUN_180373c60 @ 0x180373c60 */

longlong * FUN_180373c60(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  char local_res8;
  undefined7 uStackX_9;
  
  plVar5 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        plVar8 = (longlong *)plVar4[1];
        bVar2 = false;
      }
      else {
        if ((int)plVar4[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          param_4 = plVar4[5] - (longlong)pbVar3;
          do {
            uVar6 = (uint)pbVar3[param_4];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            plVar8 = (longlong *)plVar4[1];
            goto LAB_180373cd7;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_180373cd7:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_180373d18:
      return plVar5 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)plVar5[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180373d18;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_2 + 0x10) == 0)) goto LAB_180373dff;
    plVar5 = plVar4;
    if ((int)plVar4[6] != 0) {
      pbVar3 = *(byte **)(param_2 + 8);
      param_4 = plVar4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[param_4];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180373dff;
    }
LAB_180373df7:
    param_4 = param_4 & 0xffffffffffffff00;
LAB_180373dfa:
    if (plVar5 == (longlong *)0x0) goto LAB_180373dff;
  }
  else {
    plVar4 = (longlong *)FUN_180772760(plVar5);
    if (*(int *)(param_2 + 0x10) != 0) {
      if ((int)plVar5[6] != 0) {
        pbVar3 = *(byte **)(param_2 + 8);
        lVar9 = plVar5[5] - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180373dff;
      }
      if ((int)plVar4[6] != 0) {
        pbVar3 = (byte *)plVar4[5];
        param_4 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[param_4];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*plVar5 == 0) goto LAB_180373df7;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_180373dfa;
        }
      }
    }
LAB_180373dff:
    plVar5 = (longlong *)string_map_find_node(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180373e33;
    param_4 = 0;
  }
  FUN_180374120(param_1,&local_res8,plVar5,param_4,param_2);
  plVar5 = (longlong *)CONCAT71(uStackX_9,local_res8);
LAB_180373e33:
  return plVar5 + 8;
}



/* string_curve_serialize @ 0x180376e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void string_curve_serialize(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_d8 [32];
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  pcVar8 = "string";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  puVar7 = *(undefined8 **)(param_2 + 0x30);
  if (puVar7 != (undefined8 *)0x0) {
    pcVar8 = (char *)0x0;
    do {
      pcVar2 = (char *)*puVar7;
      if (pcVar2 == (char *)0x0) {
        pcVar2 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180af4237) {
        pcVar3 = pcVar3 + (longlong)pcVar2;
        if (pcVar3 <= pcVar2) {
LAB_180376f00:
          pcVar9 = "keys";
          do {
            pcVar2 = pcVar9;
            pcVar9 = pcVar2 + 1;
          } while (*pcVar9 != '\0');
          puVar7 = (undefined8 *)puVar7[6];
          do {
            if (puVar7 == (undefined8 *)0x0) {
              return;
            }
            pcVar9 = (char *)*puVar7;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar3 = pcVar8;
            }
            else {
              pcVar3 = (char *)puVar7[2];
            }
            if (pcVar3 == pcVar2 + -0x180afc833) {
              pcVar3 = pcVar9 + (longlong)pcVar3;
              if (pcVar3 <= pcVar9) {
LAB_180376f70:
                pcVar9 = "key";
                do {
                  pcVar2 = pcVar9;
                  pcVar9 = pcVar2 + 1;
                } while (*pcVar9 != '\0');
                pcVar9 = (char *)puVar7[6];
                do {
                  if (pcVar9 == (char *)0x0) {
                    return;
                  }
                  pcVar3 = *(char **)pcVar9;
                  if (pcVar3 == (char *)0x0) {
                    pcVar3 = &DAT_180e57a6c;
                    pcVar4 = pcVar8;
                  }
                  else {
                    pcVar4 = *(char **)(pcVar9 + 0x10);
                  }
                  if (pcVar4 == pcVar2 + -0x180afc83b) {
                    pcVar4 = pcVar4 + (longlong)pcVar3;
                    if (pcVar4 <= pcVar3) {
LAB_180377000:
                      do {
                        local_a8 = rglConstString<64>::vftable;
                        local_a0 = local_90;
                        local_98 = 0;
                        local_90[0] = 0;
                        pcVar2 = "time";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (puVar7 = *(undefined8 **)(pcVar9 + 0x40); puVar7 != (undefined8 *)0x0;
                            puVar7 = (undefined8 *)puVar7[6]) {
                          pcVar2 = (char *)*puVar7;
                          if (pcVar2 == (char *)0x0) {
                            pcVar2 = &DAT_180e57a6c;
                            pcVar4 = pcVar8;
                          }
                          else {
                            pcVar4 = (char *)puVar7[2];
                          }
                          if (pcVar4 == pcVar3 + -0x180afc863) {
                            pcVar4 = pcVar4 + (longlong)pcVar2;
                            if (pcVar4 <= pcVar2) {
LAB_180377086:
                              pcVar2 = &DAT_180e57a6c;
                              if ((char *)puVar7[1] != (char *)0x0) {
                                pcVar2 = (char *)puVar7[1];
                              }
                              sscanf(pcVar2,"%f",local_b8);
                              break;
                            }
                            lVar5 = (longlong)&DAT_180afc864 - (longlong)pcVar2;
                            while (*pcVar2 == pcVar2[lVar5]) {
                              pcVar2 = pcVar2 + 1;
                              if (pcVar4 <= pcVar2) goto LAB_180377086;
                            }
                          }
                        }
                        pcVar2 = "value";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (puVar7 = *(undefined8 **)(pcVar9 + 0x40); puVar7 != (undefined8 *)0x0;
                            puVar7 = (undefined8 *)puVar7[6]) {
                          pcVar2 = (char *)*puVar7;
                          if (pcVar2 == (char *)0x0) {
                            pcVar2 = &DAT_180e57a6c;
                            pcVar4 = pcVar8;
                          }
                          else {
                            pcVar4 = (char *)puVar7[2];
                          }
                          if (pcVar4 == pcVar3 + -0x180ae972b) {
                            pcVar4 = pcVar2 + (longlong)pcVar4;
                            if (pcVar4 <= pcVar2) {
LAB_180377106:
                              puVar6 = &DAT_180e57a6c;
                              if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                                puVar6 = (undefined1 *)puVar7[1];
                              }
                              (*(code *)local_a8[2])(&local_a8,puVar6);
                              break;
                            }
                            lVar5 = (longlong)"value" - (longlong)pcVar2;
                            while (*pcVar2 == pcVar2[lVar5]) {
                              pcVar2 = pcVar2 + 1;
                              if (pcVar4 <= pcVar2) goto LAB_180377106;
                            }
                          }
                        }
                        FUN_180376a40(param_1,local_b8[0],&local_a8);
                        pcVar2 = "key";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (pcVar2 = *(char **)(pcVar9 + 0x58); pcVar9 = pcVar8,
                            pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0x58)) {
                          pcVar4 = *(char **)pcVar2;
                          if (pcVar4 == (char *)0x0) {
                            pcVar4 = &DAT_180e57a6c;
                            pcVar1 = pcVar8;
                          }
                          else {
                            pcVar1 = *(char **)(pcVar2 + 0x10);
                          }
                          if (pcVar1 == pcVar3 + -0x180afc83b) {
                            pcVar1 = pcVar1 + (longlong)pcVar4;
                            pcVar9 = pcVar2;
                            if (pcVar1 <= pcVar4) break;
                            lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar4;
                            while (*pcVar4 == pcVar4[lVar5]) {
                              pcVar4 = pcVar4 + 1;
                              if (pcVar1 <= pcVar4) goto LAB_18037719f;
                            }
                          }
                        }
LAB_18037719f:
                        if (pcVar9 == (char *)0x0) {
                          return;
                        }
                      } while( true );
                    }
                    lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar3;
                    while (*pcVar3 == pcVar3[lVar5]) {
                      pcVar3 = pcVar3 + 1;
                      if (pcVar4 <= pcVar3) goto LAB_180377000;
                    }
                  }
                  pcVar9 = *(char **)(pcVar9 + 0x58);
                } while( true );
              }
              lVar5 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar5]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar3 <= pcVar9) goto LAB_180376f70;
              }
            }
            puVar7 = (undefined8 *)puVar7[0xb];
          } while( true );
        }
        lVar5 = (longlong)"string" - (longlong)pcVar2;
        while (*pcVar2 == pcVar2[lVar5]) {
          pcVar2 = pcVar2 + 1;
          if (pcVar3 <= pcVar2) goto LAB_180376f00;
        }
      }
      puVar7 = (undefined8 *)puVar7[0xb];
    } while (puVar7 != (undefined8 *)0x0);
  }
  return;
}



/* FUN_1803d61b0 @ 0x1803d61b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d61b0(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  char *_Src;
  undefined1 auStack_3e8 [32];
  undefined1 local_3c8;
  longlong *local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  longlong *local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined1 local_328 [512];
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  uVar3 = _UNK_180b281f8;
  uVar2 = _DAT_180b281f0;
  local_3b0 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_3e8;
  lVar6 = param_1[3];
  uVar1 = *(undefined8 *)(lVar6 + 0x20);
  plVar5 = (longlong *)param_1[5];
  if (plVar5 != param_1 + 4) {
    do {
      local_108 = rglConstString<128>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = (undefined4)plVar5[7];
      _Src = "";
      if ((char *)plVar5[6] != (char *)0x0) {
        _Src = (char *)plVar5[6];
      }
      strcpy_s(local_f0,0x80,_Src);
      string_hashtable_find(uVar1,&local_3b8,&local_108);
      memset(local_328,0,0x200);
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_358 = 0;
      uStack_350 = 0;
      local_340 = 0;
      local_338 = 0;
      local_368 = uVar2;
      uStack_360 = uVar3;
      local_3a8 = _DAT_180ae2670;
      uStack_3a0 = _UNK_180ae2678;
      local_398 = _DAT_180ae2680;
      uStack_390 = _UNK_180ae2688;
      local_388 = DAT_180ae2690;
      uStack_384 = _UNK_180ae2694;
      uStack_380 = _UNK_180ae2698;
      uStack_37c = _UNK_180ae269c;
      local_378 = _DAT_180ae26a0;
      uStack_374 = _UNK_180ae26a4;
      uStack_370 = _UNK_180ae26a8;
      uStack_36c = _UNK_180ae26ac;
      local_348 = local_3b8;
      if (local_3b8 != (longlong *)0x0) {
        local_3c8 = 0;
        (**(code **)(*param_1 + 0x128))(param_1,(int)plVar5[4],&local_3a8,6);
      }
      if (local_3b8 != (longlong *)0x0) {
        (**(code **)(*local_3b8 + 0x38))();
      }
      local_108 = rglString_base::vftable;
      plVar5 = (longlong *)FUN_180772760(plVar5);
    } while (plVar5 != param_1 + 4);
    lVar6 = param_1[3];
  }
  if ((*(char *)(*(longlong *)(lVar6 + 0x20) + 0x829) == '\0') ||
     (cVar4 = (**(code **)(*param_1 + 0x138))(param_1), cVar4 != '\0')) {
    (**(code **)(*param_1 + 0x78))(param_1);
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return;
}



/* string_size_exceeded_assert @ 0x1803f8b00 */

void string_size_exceeded_assert(longlong param_1,int *param_2,undefined8 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  
  uVar7 = 0;
  *param_4 = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  piVar5 = param_2;
  piVar8 = param_4;
  if (0 < iVar2) {
    do {
      iVar3 = *param_4;
      iVar6 = (int)uVar7;
      if (0x7fff < iVar3) {
        FUN_180722320("Maximum string size exceeded!",piVar5,uVar7,piVar8);
        return;
      }
      lVar4 = *(longlong *)(param_1 + 8);
      bVar1 = *(byte *)(uVar7 + lVar4);
      if (((byte)(bVar1 + 0x10) < 5) && ((int)(iVar6 + 3U) < iVar2)) {
        piVar5 = (int *)&DAT_00000004;
        param_2[iVar3] =
             (((int)*(char *)((ulonglong)(iVar6 + 1) + lVar4) & 0x3fU | ((int)(char)bVar1 & 7U) << 6
              ) << 6 | (int)*(char *)((ulonglong)(iVar6 + 2) + lVar4) & 0x3fU) << 6 |
             (int)*(char *)((ulonglong)(iVar6 + 3U) + lVar4) & 0x3fU;
        *param_4 = *param_4 + 1;
      }
      else if (((byte)(bVar1 + 0x20) < 0x10) && ((int)(iVar6 + 2U) < iVar2)) {
        piVar5 = (int *)0x3;
        param_2[iVar3] =
             ((int)*(char *)((ulonglong)(iVar6 + 1) + lVar4) & 0x3fU |
             ((int)(char)bVar1 & 0xfU) << 6) << 6 |
             (int)*(char *)((ulonglong)(iVar6 + 2U) + lVar4) & 0x3fU;
        *param_4 = *param_4 + 1;
      }
      else if (((byte)(bVar1 + 0x3e) < 0x1e) && ((int)(iVar6 + 1U) < iVar2)) {
        piVar5 = (int *)0x2;
        param_2[iVar3] =
             (int)*(char *)((ulonglong)(iVar6 + 1U) + lVar4) & 0x3fU |
             ((int)(char)bVar1 & 0x1fU) << 6;
        *param_4 = *param_4 + 1;
      }
      else if (bVar1 < 0x80) {
        piVar5 = (int *)0x1;
        param_2[iVar3] = (int)(char)bVar1;
        *param_4 = *param_4 + 1;
      }
      else {
        piVar5 = (int *)0x1;
      }
      uVar7 = (ulonglong)(uint)(iVar6 + (int)piVar5);
      piVar8 = piVar5;
    } while (iVar6 + (int)piVar5 < iVar2);
  }
  return;
}



/* format_bytes_size @ 0x180404e50 */

/* WARNING: Type propagation algorithm not settling */

ulonglong format_bytes_size(undefined8 param_1)

{
  char cVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *****pppppuVar3;
  undefined8 ***pppuVar4;
  undefined1 *puVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  float fVar9;
  float _X;
  float fVar10;
  uint uVar11;
  undefined8 *******pppppppuVar12;
  longlong lVar13;
  undefined8 *******pppppppuVar14;
  longlong **pplVar15;
  longlong *plVar16;
  undefined8 **ppuVar17;
  int iVar18;
  undefined8 **ppuVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined8 ******ppppppuVar25;
  longlong lVar26;
  ulonglong uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined8 *******local_280;
  undefined8 *******local_278;
  undefined8 *******local_270;
  undefined8 local_268;
  longlong local_260;
  undefined4 local_258;
  undefined **local_250;
  longlong local_248;
  undefined4 local_240;
  undefined8 local_238;
  float local_230;
  undefined **local_228;
  longlong local_220;
  undefined4 local_218;
  ulonglong local_210;
  undefined **local_208;
  longlong local_200;
  undefined4 local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  undefined8 *puStack_1e0;
  undefined8 *local_1d8;
  undefined4 local_1d0;
  undefined8 *******local_1c8;
  undefined8 *******local_1c0;
  undefined8 *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined **local_198;
  undefined8 local_190;
  undefined4 local_188;
  ulonglong local_180;
  undefined8 *local_178 [2];
  code *local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  longlong local_140;
  longlong *local_138;
  undefined8 **local_130;
  longlong *local_128;
  undefined8 **local_120;
  undefined8 local_118;
  
  local_118 = 0xfffffffffffffffe;
  uVar20 = 0;
  local_1a0 = 3;
  local_1c8 = &local_1c8;
  local_1c0 = &local_1c8;
  local_1b8 = (undefined8 *)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  FUN_180404a30(param_1,&local_1c8);
  local_258 = 3;
  local_280 = &local_280;
  local_278 = &local_280;
  local_270 = (undefined8 *******)0x0;
  local_268 = 0;
  local_260 = 0;
  pppppppuVar14 = local_1c0;
  if ((undefined8 ********)local_1c0 != &local_1c8) {
    do {
      ppppppuVar25 = pppppppuVar14[4];
      if ((((DAT_180d95e58 != 0) && (*(char *)(DAT_180d95e58 + 0x1f1) != '\0')) ||
          (*(char *)(ppppppuVar25 + 0x3c) != '\0')) ||
         ((*(int *)(ppppppuVar25 + 0x3b) == -1 || (*(int *)(ppppppuVar25 + 0x3b) == 0)))) {
        ppppppuVar25 = ppppppuVar25 + 0x17;
        lVar26 = 0x10;
        do {
          ppppppuVar2 = (undefined8 ******)*ppppppuVar25;
          bVar28 = true;
          pppppppuVar6 = &local_280;
          pppppppuVar12 = local_270;
          while (pppppppuVar12 != (undefined8 *******)0x0) {
            bVar28 = ppppppuVar2 < pppppppuVar12[4];
            pppppppuVar6 = pppppppuVar12;
            if (bVar28) {
              pppppppuVar12 = (undefined8 *******)pppppppuVar12[1];
            }
            else {
              pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
            }
          }
          pppppppuVar12 = pppppppuVar6;
          if (bVar28) {
            if (pppppppuVar6 != local_278) {
              pppppppuVar12 = (undefined8 *******)FUN_180772390(pppppppuVar6);
              goto LAB_180404fe5;
            }
LAB_180404feb:
            lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_258);
            *(undefined8 *******)(lVar13 + 0x20) = ppppppuVar2;
            if (((undefined8 ********)pppppppuVar6 == &local_280) ||
               (uVar27 = 1, ppppppuVar2 < pppppppuVar6[4])) {
              uVar27 = uVar20;
            }
            FUN_1807727b0(lVar13,pppppppuVar6,&local_280,uVar27);
            local_260 = local_260 + 1;
          }
          else {
LAB_180404fe5:
            if (pppppppuVar12[4] < ppppppuVar2) goto LAB_180404feb;
          }
          ppppppuVar25 = ppppppuVar25 + 1;
          lVar26 = lVar26 + -1;
        } while (lVar26 != 0);
      }
      pppppppuVar14 = (undefined8 *******)FUN_180772760(pppppppuVar14);
    } while ((undefined8 ********)pppppppuVar14 != &local_1c8);
  }
  uVar21 = DAT_180b28980;
  fVar10 = DAT_180b2757c;
  _X = DAT_180b2747c;
  fVar9 = DAT_180b267e4;
  local_1e8 = 0;
  puStack_1e0 = (undefined8 *)0x0;
  local_1d8 = (undefined8 *)0x0;
  local_1d0 = 3;
  pppppppuVar14 = local_278;
  uVar27 = uVar20;
  if ((undefined8 ********)local_278 != &local_280) {
    do {
      if (pppppppuVar14[4] != (undefined8 ******)0x0) {
        pppppuVar3 = pppppppuVar14[4][0x15];
        local_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_168 = FUN_180407de0;
        local_160 = &LAB_180407dd0;
        local_178[0] = &local_158;
        (*(code *)(*pppppuVar3[0x11])[0xc])
                  (pppppuVar3[0x11],&DAT_180ae3460,(longlong)pppppuVar3 + 0xc,0,local_178);
        if (local_168 != (code *)0x0) {
          (*local_168)(local_178,0,0);
        }
        local_228 = rglVarString::vftable;
        local_210 = 0;
        local_220 = 0;
        local_218 = 0;
        local_198 = rglVarString::vftable;
        local_180 = 0;
        local_190 = 0;
        local_188 = 0;
        iVar18 = -1;
        for (uVar11 = (uint)local_140; uVar11 != 0; uVar11 = uVar11 >> 1) {
          iVar18 = iVar18 + 1;
        }
        uVar11 = 0x400;
        iVar23 = -1;
        do {
          iVar23 = iVar23 + 1;
          uVar11 = uVar11 >> 1;
        } while (uVar11 != 0);
        cVar1 = " KMGTPE"[iVar18 / iVar23];
        fVar29 = powf(_X,(float)((uint)(float)(iVar18 / iVar23) ^ uVar21));
        fVar30 = (float)local_140;
        if (local_140 < 0) {
          fVar30 = fVar30 + fVar10;
        }
        FUN_180723470(&local_228,"%.3f %cb",(double)(fVar29 * fVar30),(int)cVar1);
        pppuVar4 = pppppuVar3[0x11][1];
        ppuVar17 = pppuVar4[0x10];
        for (plVar16 = ppuVar17[(*(ulonglong *)((longlong)pppppuVar3 + 0x14) ^
                                *(ulonglong *)((longlong)pppppuVar3 + 0xc)) %
                                (ulonglong)*(uint *)(pppuVar4 + 0x11)]; plVar16 != (longlong *)0x0;
            plVar16 = (longlong *)plVar16[3]) {
          if ((*(longlong *)((longlong)pppppuVar3 + 0xc) == *plVar16) &&
             (*(longlong *)((longlong)pppppuVar3 + 0x14) == plVar16[1])) {
            if (plVar16 != (longlong *)0x0) {
              local_138 = plVar16;
              local_130 = ppuVar17 +
                          (*(ulonglong *)((longlong)pppppuVar3 + 0x14) ^
                          *(ulonglong *)((longlong)pppppuVar3 + 0xc)) %
                          (ulonglong)*(uint *)(pppuVar4 + 0x11);
              pplVar15 = &local_138;
              ppuVar19 = pppuVar4[0x11];
              goto LAB_18040529b;
            }
            break;
          }
        }
        ppuVar19 = pppuVar4[0x11];
        local_128 = ppuVar17[(longlong)ppuVar19];
        local_120 = ppuVar17 + (longlong)ppuVar19;
        pplVar15 = &local_128;
LAB_18040529b:
        plVar16 = *pplVar15;
        if (plVar16 != ppuVar17[(longlong)ppuVar19]) {
          iVar18 = (int)plVar16[2];
          iVar23 = *(int *)((longlong)plVar16 + 0x14) + iVar18;
          if (iVar18 < iVar23) {
            do {
              ppuVar17 = pppuVar4[0x15] + (longlong)iVar18 * 0x12;
              if ((((ppuVar17[4] == *(undefined8 **)((longlong)pppppuVar3 + 0xc)) &&
                   (ppuVar17[5] == *(undefined8 **)((longlong)pppppuVar3 + 0x14))) &&
                  (*ppuVar17 == DAT_180ae3488)) && (ppuVar17[1] == DAT_180ae3490)) {
                puVar8 = ppuVar17[7];
                uVar27 = uVar27 + (longlong)puVar8;
                FUN_180722e70(&local_250,pppppuVar3 + 0xd);
                local_230 = (float)(longlong)puVar8;
                if ((longlong)puVar8 < 0) {
                  local_230 = local_230 + fVar10;
                }
                local_230 = local_230 * fVar9;
                if (puStack_1e0 < local_1d8) {
                  *puStack_1e0 = rglString_base::vftable;
                  puStack_1e0[1] = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = 0;
                  *puStack_1e0 = rglVarString::vftable;
                  puStack_1e0[3] = 0;
                  puStack_1e0[1] = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = 0;
                  *(undefined4 *)(puStack_1e0 + 2) = local_240;
                  puStack_1e0[1] = local_248;
                  *(undefined4 *)((longlong)puStack_1e0 + 0x1c) = local_238._4_4_;
                  *(undefined4 *)(puStack_1e0 + 3) = (undefined4)local_238;
                  local_240 = 0;
                  local_248 = 0;
                  local_238 = 0;
                  *(float *)(puStack_1e0 + 4) = local_230;
                  puStack_1e0 = puStack_1e0 + 5;
                }
                else {
                  var_string_vector_push_back(&local_1e8,&local_250);
                }
                local_250 = rglVarString::vftable;
                if (local_248 != 0) {
                  FUN_18074b280();
                }
                local_248 = 0;
                local_238 = local_238 & 0xffffffff00000000;
                local_250 = rglString_base::vftable;
                break;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < iVar23);
          }
        }
        local_190 = 0;
        local_180 = local_180 & 0xffffffff00000000;
        local_198 = rglString_base::vftable;
        local_228 = rglVarString::vftable;
        if (local_220 != 0) {
          FUN_18074b280();
        }
        local_220 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        local_228 = rglString_base::vftable;
      }
      pppppppuVar14 = (undefined8 *******)FUN_180772760(pppppppuVar14);
    } while ((undefined8 ********)pppppppuVar14 != &local_280);
  }
  FUN_180407570(local_1e8,puStack_1e0,&LAB_180405620);
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  local_200 = 0;
  local_1f8 = 0;
  uVar22 = uVar20;
  if (((longlong)puStack_1e0 - local_1e8) / 0x28 != 0) {
    do {
      puVar5 = *(undefined1 **)(local_1e8 + 8 + uVar20);
      puVar24 = &DAT_180a6d643;
      if (puVar5 != (undefined1 *)0x0) {
        puVar24 = puVar5;
      }
      FUN_180723470(&local_208,"%s %f\n",puVar24,(double)*(float *)(local_1e8 + 0x20 + uVar20));
      uVar21 = (int)uVar22 + 1;
      uVar20 = uVar20 + 0x28;
      uVar22 = (ulonglong)uVar21;
    } while ((ulonglong)(longlong)(int)uVar21 <
             (ulonglong)(((longlong)puStack_1e0 - local_1e8) / 0x28));
  }
  local_208 = rglVarString::vftable;
  if (local_200 != 0) {
    FUN_18074b280();
  }
  local_200 = 0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  FUN_18004ac30(&local_1e8);
  pppppppuVar14 = local_270;
  while (puVar8 = local_1b8, pppppppuVar14 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_280,*pppppppuVar14);
    pppppppuVar6 = (undefined8 *******)pppppppuVar14[1];
    FUN_18074b280(pppppppuVar14);
    pppppppuVar14 = pppppppuVar6;
  }
  while (puVar8 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(&local_1c8,*puVar8);
    puVar7 = (undefined8 *)puVar8[1];
    FUN_18074b280(puVar8);
    puVar8 = puVar7;
  }
  return uVar27;
}



/* FUN_180407570 @ 0x180407570 */

void FUN_180407570(longlong param_1,longlong param_2,code *param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    lVar4 = (param_2 - param_1) / 0x28;
    for (lVar2 = lVar4; lVar2 != 0; lVar2 = lVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_180408680(param_1,param_2,(longlong)(iVar3 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar4 < 0x1d) {
      FUN_180407c10(param_1,param_2,param_3);
    }
    else {
      lVar4 = param_1 + 0x460;
      FUN_180407c10(param_1,lVar4,param_3);
      for (; lVar4 != param_2; lVar4 = lVar4 + 0x28) {
        local_60 = rglVarString::vftable;
        local_50 = *(undefined4 *)(lVar4 + 0x10);
        local_58 = *(longlong *)(lVar4 + 8);
        local_48 = *(undefined8 *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined8 *)(lVar4 + 8) = 0;
        *(undefined8 *)(lVar4 + 0x18) = 0;
        local_40 = *(undefined4 *)(lVar4 + 0x20);
        lVar2 = lVar4 + -0x28;
        cVar1 = (*param_3)(&local_60,lVar2);
        lVar5 = lVar4;
        if (cVar1 != '\0') {
          lVar6 = lVar4 - lVar2;
          do {
            varstring_move_assign(lVar5,lVar2);
            *(undefined4 *)(lVar6 + 0x20 + lVar2) = *(undefined4 *)(lVar2 + 0x20);
            lVar5 = lVar5 + -0x28;
            lVar2 = lVar2 + -0x28;
            cVar1 = (*param_3)(&local_60,lVar2);
          } while (cVar1 != '\0');
        }
        varstring_move_assign(lVar5,&local_60);
        *(undefined4 *)(lVar5 + 0x20) = local_40;
        local_60 = rglVarString::vftable;
        if (local_58 != 0) {
          FUN_18074b280();
        }
      }
    }
  }
  return;
}



/* FUN_18045f430 @ 0x18045f430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18045f430(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,longlong *param_6,int param_7,int param_8,uint param_9)

{
  undefined4 *puVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong *puVar12;
  void *pvVar13;
  ulonglong *puVar14;
  int *piVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  undefined1 auStack_458 [32];
  uint local_438;
  uint local_434;
  longlong *local_430;
  ulonglong local_428;
  longlong local_420;
  longlong local_418;
  longlong local_410;
  longlong local_408;
  undefined8 local_400;
  ulonglong uStack_3f8;
  undefined8 local_3f0;
  ulonglong uStack_3e8;
  undefined8 local_3e0;
  ulonglong uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined1 local_3c0 [16];
  undefined1 local_3b0 [64];
  undefined1 local_370 [64];
  undefined1 local_330 [72];
  undefined1 local_2e8 [80];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  char local_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 local_198 [336];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_458;
  uVar23 = (ulonglong)(int)param_9;
  local_430 = param_6;
  local_420 = param_4 + 0x488;
  local_438 = param_9;
  local_418 = param_3;
  local_408 = param_4;
  camera_init_defaults(local_2e8);
  FUN_180461810(param_1,param_9,local_2e8);
  local_400 = local_228;
  uStack_3f8 = uStack_220;
  lVar17 = uVar23 + (longlong)param_8 * 6;
  puVar8 = (undefined8 *)(param_3 + 0x85cc + lVar17 * 0x40);
  *puVar8 = local_298;
  puVar8[1] = uStack_290;
  puVar8 = (undefined8 *)(param_3 + 0x85dc + lVar17 * 0x40);
  *puVar8 = local_278;
  puVar8[1] = uStack_270;
  puVar8 = (undefined8 *)(param_3 + 0x85ec + lVar17 * 0x40);
  *puVar8 = local_258;
  puVar8[1] = uStack_250;
  puVar8 = (undefined8 *)(param_3 + 0x85fc + lVar17 * 0x40);
  *puVar8 = local_238;
  puVar8[1] = uStack_230;
  local_3f0 = local_218;
  uStack_3e8 = uStack_210;
  local_3d0 = local_1f8;
  uStack_3c8 = uStack_1f0;
  if (local_1c4 == '\0') {
    local_1c0 = 0;
    uStack_1b8 = 0;
  }
  else {
    local_1c0 = local_1f8;
    uStack_1b8 = uStack_1f0;
    local_3d0 = 0;
    uStack_3c8 = 0;
  }
  puVar8 = (undefined8 *)FUN_1802c96e0(&local_400,local_3b0);
  local_400 = *puVar8;
  local_3f0 = puVar8[2];
  uStack_3f8 = puVar8[1] & 0xffffffff;
  local_3e0 = puVar8[4];
  uStack_3e8 = puVar8[3] & 0xffffffff;
  local_3d0 = puVar8[6];
  uStack_3d8 = puVar8[5] & 0xffffffff;
  uStack_3c8 = CONCAT44(DAT_180b26e1c,*(undefined4 *)(puVar8 + 7));
  uVar9 = FUN_1802c7c20(local_2e8,local_370,0);
  puVar10 = (undefined8 *)matrix4_multiply(&local_400,local_330,uVar9);
  lVar17 = uVar23 * 0x40;
  uVar9 = puVar10[1];
  puVar8 = (undefined8 *)(lVar17 + 0x1d0 + param_1);
  *puVar8 = *puVar10;
  puVar8[1] = uVar9;
  uVar9 = puVar10[3];
  puVar8 = (undefined8 *)(lVar17 + 0x1e0 + param_1);
  *puVar8 = puVar10[2];
  puVar8[1] = uVar9;
  uVar4 = *(undefined4 *)((longlong)puVar10 + 0x24);
  uVar5 = *(undefined4 *)(puVar10 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar10 + 0x2c);
  puVar1 = (undefined4 *)(lVar17 + 0x1f0 + param_1);
  *puVar1 = *(undefined4 *)(puVar10 + 4);
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar10 + 0x34);
  uVar5 = *(undefined4 *)(puVar10 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar10 + 0x3c);
  puVar1 = (undefined4 *)(lVar17 + 0x200 + param_1);
  *puVar1 = *(undefined4 *)(puVar10 + 6);
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  camera_init_defaults(local_198);
  FUN_180461810(param_1,param_9,local_198);
  puVar18 = (ulonglong *)0x0;
  local_434 = 0;
  local_410 = (longlong)(int)local_430[1];
  puVar12 = puVar18;
  plVar16 = local_430;
  puVar22 = puVar18;
  if (0 < local_410) {
    do {
      puVar14 = (ulonglong *)((longlong)puVar12 * 0x10 + *plVar16);
      puVar12 = puVar14 + 1;
      if ((*puVar14 & 0xffffffff00000000) == 0) {
        puVar12 = puVar18;
      }
      if ((((puVar12 != (ulonglong *)0x0) &&
           (uVar3 = *puVar12, local_428 = uVar3, *(char *)(uVar3 + 0x30c) != '\0')) &&
          (bVar2 = *(byte *)(uVar3 + 0x310), (bVar2 & 1) != 0)) &&
         (((bVar2 & 2) != 0 && ((bVar2 & 8) != 0)))) {
        FUN_1801f0960(uVar3);
        cVar7 = FUN_180738a90(local_198,*(undefined8 *)(uVar3 + 0x28));
        plVar16 = local_430;
        if (cVar7 != '\0') {
          *(undefined4 *)(*(longlong *)(param_3 + 0xe900) + (longlong)puVar22 * 4) = 1;
          guid_tree_insert(local_420,local_3c0,&local_428);
          iVar19 = (int)uVar23 + param_7 * 6;
          lVar17 = *(longlong *)(local_428 + 0x28);
          piVar20 = *(int **)(lVar17 + 0x158);
          for (piVar15 = *(int **)(lVar17 + 0x150); (piVar15 != piVar20 && (*piVar15 != iVar19));
              piVar15 = piVar15 + 1) {
          }
          if (piVar20 < *(int **)(lVar17 + 0x160)) {
            *(int **)(lVar17 + 0x158) = piVar20 + 1;
            *piVar20 = iVar19;
            plVar16 = local_430;
          }
          else {
            piVar15 = *(int **)(lVar17 + 0x150);
            lVar11 = (longlong)piVar20 - (longlong)piVar15 >> 2;
            if (lVar11 == 0) {
              lVar11 = 1;
LAB_18045f785:
              puVar12 = (ulonglong *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 4,*(undefined1 *)(lVar17 + 0x168));
              piVar15 = *(int **)(lVar17 + 0x150);
              piVar20 = *(int **)(lVar17 + 0x158);
            }
            else {
              lVar11 = lVar11 * 2;
              puVar12 = puVar18;
              if (lVar11 != 0) goto LAB_18045f785;
            }
            puVar14 = puVar12;
            if (piVar15 != piVar20) {
              pvVar13 = memmove(puVar12,piVar15,(longlong)piVar20 - (longlong)piVar15);
              puVar14 = (ulonglong *)
                        ((longlong)pvVar13 + ((longlong)piVar20 - (longlong)piVar15 >> 2) * 4);
            }
            *(int *)puVar14 = iVar19;
            if (*(longlong *)(lVar17 + 0x150) != 0) {
              FUN_18074b280();
            }
            *(ulonglong **)(lVar17 + 0x150) = puVar12;
            uVar23 = (ulonglong)local_438;
            *(longlong *)(lVar17 + 0x160) = (longlong)puVar12 + lVar11 * 4;
            *(longlong *)(lVar17 + 0x158) = (longlong)puVar14 + 4;
            plVar16 = local_430;
            param_3 = local_418;
          }
        }
      }
      puVar22 = (ulonglong *)((longlong)puVar22 + 1);
      local_434 = local_434 + 1;
      puVar12 = (ulonglong *)(ulonglong)local_434;
      param_4 = local_408;
    } while ((longlong)puVar22 < local_410);
  }
  puVar12 = puVar18;
  if (*(longlong *)(param_4 + 0x350) - *(longlong *)(param_4 + 0x348) >> 3 != 0) {
    do {
      plVar16 = *(longlong **)((longlong)puVar18 + *(longlong *)(param_4 + 0x348));
      (**(code **)(*plVar16 + 0x28))(plVar16,param_7,uVar23 & 0xffffffff,local_198);
      puVar18 = puVar18 + 1;
      uVar21 = (int)puVar12 + 1;
      puVar12 = (ulonglong *)(ulonglong)uVar21;
    } while ((ulonglong)(longlong)(int)uVar21 <
             (ulonglong)(*(longlong *)(param_4 + 0x350) - *(longlong *)(param_4 + 0x348) >> 3));
  }
  local_438 = (int)uVar23 + param_7 * 6;
  vector_push_uint(param_4 + 11000,&local_438);
  return;
}



/* FUN_1804ba4f0 @ 0x1804ba4f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba4f0(int param_1)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  char *_Src;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  uint local_78;
  char local_70 [72];
  char local_28 [16];
  ulonglong local_18;
  
  local_98 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar4 = (longlong)param_1 * 0x70 + *(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x18);
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = *(uint *)(lVar4 + 0x10);
  pcVar1 = *(char **)(lVar4 + 8);
  _Src = "";
  if (pcVar1 != (char *)0x0) {
    _Src = pcVar1;
  }
  strcpy_s(local_70,0x40,_Src);
  if (local_78 + 2 < 0x3f) {
    *(undefined2 *)(local_80 + local_78) = DAT_180b0ff10;
    (local_80 + local_78)[2] = DAT_180b0ff12;
    local_78 = local_78 + 2;
  }
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_1);
  lVar4 = -1;
  do {
    lVar3 = lVar4;
    lVar4 = lVar3 + 1;
  } while (local_28[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    uVar5 = local_78 + iVar2;
    if (uVar5 < 0x3f) {
      memcpy(local_80 + local_78,local_28,(longlong)((int)lVar3 + 2));
      local_78 = uVar5;
    }
  }
  if (local_78 + 1 < 0x3f) {
    *(undefined2 *)(local_80 + local_78) = DAT_180ae4ae0;
    local_78 = local_78 + 1;
  }
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_88);
  return;
}



/* FUN_1804ba710 @ 0x1804ba710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804ba710(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 auStack_48 [32];
  char local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_2);
  lVar1 = -1;
  do {
    lVar3 = lVar1;
    lVar1 = lVar3 + 1;
  } while (local_28[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    uVar4 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar4 < 0x3f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
             (longlong)((int)lVar3 + 2));
      *(uint *)(param_1 + 0x10) = uVar4;
    }
  }
  return;
}



/* FUN_1804c71a0 @ 0x1804c71a0 */

undefined1
FUN_1804c71a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 local_res20;
  undefined1 local_res21;
  undefined **local_90;
  longlong local_88;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_180722ca0(&local_90);
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_38 = 3;
  local_res20 = *param_4;
  local_res21 = 0;
  if (local_88 != 0) {
    string_split_by_delimiters(&local_90,&local_50,&local_res20);
  }
  puVar3 = puStack_48;
  puVar2 = local_50;
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = 3;
  uVar7 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  if (uVar7 != 0) {
    puStack_68 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 8,3);
    local_60 = puStack_68 + uVar7;
  }
  puVar1 = puStack_68;
  iVar6 = 0;
  if (uVar7 != 0) {
    puVar9 = puVar2 + 1;
    puVar8 = puStack_68;
    do {
      puVar5 = &DAT_180a6d643;
      if ((undefined1 *)*puVar9 != (undefined1 *)0x0) {
        puVar5 = (undefined1 *)*puVar9;
      }
      *puVar8 = puVar5;
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 4;
      puVar8 = puVar8 + 1;
    } while ((ulonglong)(longlong)iVar6 < uVar7);
  }
  local_70 = puStack_68;
  uVar4 = imgui_render_unknown_item(param_1,param_2,&LAB_180135960,puStack_68,(int)uVar7);
  puVar9 = puVar2;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18074b280(puVar1);
  }
  for (; puVar9 != puVar3; puVar9 = puVar9 + 4) {
    (**(code **)*puVar9)(puVar9,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  local_90 = rglVarString::vftable;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar4;
}



/* FUN_1804d1680 @ 0x1804d1680 */

void FUN_1804d1680(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 local_res8 [16];
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  local_res8[0] = 0x24;
  if (local_28 != 0) {
    string_split_by_delimiters(&local_30,param_1 + 0x98fd8,local_res8,param_4,uVar1);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1804d4d80 @ 0x1804d4d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1804d4d80(undefined4 *param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_118 [32];
  longlong *local_f8 [2];
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = '\0';
  uVar3 = 0xffffffffffffffff;
  uVar2 = uVar3;
  if (param_3 != (char *)0x0) {
    do {
      uVar2 = uVar2 + 1;
    } while (param_3[uVar2] != '\0');
    local_b8 = (undefined4)uVar2;
    strcpy_s(local_b0,0x80,param_3);
  }
  string_hashtable_find(param_2,local_f8,&local_c8);
  local_e8 = local_f8[0];
  local_c8 = rglString_base::vftable;
  if (local_f8[0] != (longlong *)0x0) {
    uVar1 = (**(code **)(*local_f8[0] + 8))(local_f8[0]);
    uVar3 = (ulonglong)uVar1;
  }
  uStack_e0 = (undefined4)uVar3;
  if (local_e8 != (longlong *)0x0) {
    (**(code **)(*local_e8 + 0x28))(local_e8);
  }
  *param_1 = (undefined4)local_e8;
  param_1[1] = local_e8._4_4_;
  param_1[2] = uStack_e0;
  param_1[3] = uStack_dc;
  if (local_f8[0] != (longlong *)0x0) {
    (**(code **)(*local_f8[0] + 0x38))();
  }
  return param_1;
}



/* FUN_180524610 @ 0x180524610 */

undefined4
FUN_180524610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = string_vector_join(*DAT_180d91cf0,&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}



/* FUN_180525510 @ 0x180525510 */

void FUN_180525510(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined **local_70;
  longlong local_68;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_180722ca0(&local_70,param_1,param_3,param_4,0xfffffffffffffffe);
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  uVar5 = 0;
  local_40 = 0;
  local_38 = 3;
  if (local_68 != 0) {
    string_split_by_delimiters(&local_70,&local_50,&DAT_180adec70);
  }
  puVar2 = puStack_48;
  puVar1 = local_50;
  lVar9 = *DAT_180d91d80;
  uVar10 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  if (uVar10 < 2) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    puVar6 = puVar1 + 4;
  }
  else {
    uVar8 = uVar5;
    if (uVar10 != 1) {
      do {
        lVar3 = command_list_find_by_name(lVar9,puVar1 + uVar5 * 4);
        if (lVar3 == 0) {
          uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
          lVar3 = command_node_construct(uVar4,puVar1 + uVar5 * 4);
          command_list_add_unique(lVar9,lVar3);
        }
        lVar9 = lVar3;
        uVar7 = (int)uVar8 + 1;
        uVar5 = (ulonglong)(int)uVar7;
        uVar8 = (ulonglong)uVar7;
      } while (uVar5 < uVar10 - 1);
    }
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    puVar6 = puVar1 + uVar10 * 4 + -4;
  }
  lVar3 = command_node_construct(uVar4,puVar6);
  *(undefined4 *)(lVar3 + 0x20) = 3;
  command_list_add_unique(lVar9,lVar3);
  for (puVar6 = puVar1; puVar6 != puVar2; puVar6 = puVar6 + 4) {
    (**(code **)*puVar6)(puVar6,0);
  }
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18074b280(puVar1);
  }
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180532e60 @ 0x180532e60 */

void FUN_180532e60(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined2 local_res8 [4];
  undefined **local_30;
  longlong local_28;
  
  pcVar5 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 8);
  }
  iVar3 = 0x1505;
  cVar1 = *pcVar5;
  while (pcVar5 = pcVar5 + 1, cVar1 != '\0') {
    iVar3 = iVar3 * 0x21 + (int)cVar1;
    cVar1 = *pcVar5;
  }
  lVar2 = (**(code **)(DAT_180d9da28 + 0x98))
                    (*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x28),iVar3,
                     *(code **)(DAT_180d9da28 + 0x98),pcVar5,0xfffffffffffffffe);
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180722ca0(&local_30,puVar4);
  local_res8[0] = 0x20;
  if (local_28 != 0) {
    string_split_by_delimiters(&local_30,param_3,local_res8);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18054f6c0 @ 0x18054f6c0 */

undefined1 *
FUN_18054f6c0(undefined1 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xf;
  *param_1 = 0;
  FUN_180475460(param_1,param_2[2] + 1,param_3,param_4,1,0xfffffffffffffffe);
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1804763d0(param_1,param_2,*puVar1);
  string_push_back_char(param_1,0x3a);
  return param_1;
}



/* FUN_18054fa70 @ 0x18054fa70 */

bool FUN_18054fa70(char *param_1,undefined8 *param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  byte *pbVar3;
  char cVar4;
  ulonglong uVar5;
  void *pvVar6;
  bool bVar7;
  undefined8 *puVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  void *pvVar16;
  byte bVar17;
  ulonglong uVar18;
  char *pcVar19;
  
  pcVar1 = param_1 + 0x10;
  if ((*(ulonglong *)(param_1 + 0x10) & 3) == 0) {
    FUN_180475460(param_2,(*(ulonglong *)(param_1 + 0x10) >> 2) * 3);
    pcVar19 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar19 = *(char **)param_1;
    }
    while (cVar4 = *pcVar19, cVar4 != '\0') {
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar10 = (int)cVar4 - 0x41;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar10 = (int)cVar4 - 0x47;
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar10 = (int)cVar4 + 4;
      }
      else if (cVar4 == '+') {
        uVar10 = 0x3e;
      }
      else {
        uVar10 = (cVar4 != '/') + 0x3f;
      }
      cVar4 = pcVar19[1];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar14 = (ulonglong)((int)cVar4 - 0x41);
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar14 = (ulonglong)((int)cVar4 - 0x47);
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar14 = (ulonglong)((int)cVar4 + 4);
      }
      else if (cVar4 == '+') {
        uVar14 = 0x3e;
      }
      else {
        uVar14 = (ulonglong)((cVar4 != '/') + 0x3f);
      }
      cVar4 = pcVar19[2];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar12 = (ulonglong)((int)cVar4 - 0x41);
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar12 = (ulonglong)((int)cVar4 - 0x47);
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar12 = (ulonglong)((int)cVar4 + 4);
      }
      else if (cVar4 == '+') {
        uVar12 = 0x3e;
      }
      else {
        uVar12 = (ulonglong)((cVar4 != '/') + 0x3f);
      }
      cVar4 = pcVar19[3];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar13 = (int)cVar4 - 0x41;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar13 = (int)cVar4 - 0x47;
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar13 = (int)cVar4 + 4;
      }
      else if (cVar4 == '+') {
        uVar13 = 0x3e;
      }
      else {
        uVar13 = (cVar4 != '/') + 0x3f;
      }
      uVar11 = (uint)uVar12;
      if (((uVar13 | uVar11 | (uint)uVar14 | uVar10) & 0x40) != 0) {
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          param_1 = *(char **)param_1;
        }
        if ((pcVar19 + (4 - (longlong)param_1) != *(char **)pcVar1) ||
           ((((uint)uVar14 | uVar10) & 0x40) != 0)) goto LAB_18054ffe4;
        string_push_back_char(param_2,(byte)(uVar14 >> 4) | (char)uVar10 << 2);
        if (uVar11 < 0x40) {
          string_push_back_char(param_2,(byte)(uVar11 >> 2) | (char)uVar14 << 4);
          return pcVar19[3] == '=';
        }
        if ((pcVar19[3] != '=') || (pcVar19[2] != '=')) goto LAB_18054ffe4;
        break;
      }
      uVar15 = param_2[2];
      uVar5 = param_2[3];
      bVar17 = (byte)(uVar14 >> 4) | (char)uVar10 << 2;
      if (uVar15 < uVar5) {
        param_2[2] = uVar15 + 1;
        puVar8 = param_2;
        if (0xf < uVar5) {
          puVar8 = (undefined8 *)*param_2;
        }
        *(byte *)((longlong)puVar8 + uVar15) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar15 + 1) = 0;
      }
      else {
        if (uVar15 == 0x7fffffffffffffff) goto LAB_18054fffb;
        uVar18 = uVar15 + 1 | 0xf;
        if (uVar18 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar18 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar5 >> 1) + uVar5;
            if (uVar18 < uVar2) {
              uVar18 = uVar2;
            }
          }
        }
        else {
          uVar18 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar18 + 1);
        param_2[3] = uVar18;
        param_2[2] = uVar15 + 1;
        pbVar3 = (byte *)((longlong)pvVar9 + uVar15);
        if (uVar5 < 0x10) {
          memcpy(pvVar9,param_2,uVar15);
          *pbVar3 = bVar17;
          pbVar3[1] = 0;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar15);
          *pbVar3 = bVar17;
          pbVar3[1] = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar5 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) goto LAB_18054ff67;
          free(pvVar16);
        }
        *param_2 = pvVar9;
      }
      uVar15 = param_2[2];
      uVar5 = param_2[3];
      bVar17 = (byte)(uVar12 >> 2) | (char)uVar14 << 4;
      if (uVar15 < uVar5) {
        param_2[2] = uVar15 + 1;
        puVar8 = param_2;
        if (0xf < uVar5) {
          puVar8 = (undefined8 *)*param_2;
        }
        *(byte *)((longlong)puVar8 + uVar15) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar15 + 1) = 0;
      }
      else {
        if (uVar15 == 0x7fffffffffffffff) goto LAB_18054fffb;
        uVar14 = uVar15 + 1 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar14 = 0x7fffffffffffffff;
          }
          else {
            uVar18 = uVar5 + (uVar5 >> 1);
            if (uVar14 < uVar18) {
              uVar14 = uVar18;
            }
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar14 + 1);
        param_2[3] = uVar14;
        param_2[2] = uVar15 + 1;
        if (uVar5 < 0x10) {
          memcpy(pvVar9,param_2,uVar15);
          *(byte *)(uVar15 + (longlong)pvVar9) = bVar17;
          *(undefined1 *)(uVar15 + 1 + (longlong)pvVar9) = 0;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar15);
          *(byte *)(uVar15 + (longlong)pvVar9) = bVar17;
          *(undefined1 *)(uVar15 + 1 + (longlong)pvVar9) = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar5 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) goto LAB_18054ff67;
          free(pvVar16);
        }
        *param_2 = pvVar9;
      }
      uVar14 = param_2[3];
      bVar17 = (char)uVar12 << 6 | (byte)uVar13;
      uVar12 = param_2[2];
      if (uVar12 < uVar14) {
        param_2[2] = uVar12 + 1;
        puVar8 = param_2;
        if (0xf < uVar14) {
          puVar8 = (undefined8 *)*param_2;
        }
        pcVar19 = pcVar19 + 4;
        *(byte *)((longlong)puVar8 + uVar12) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar12 + 1) = 0;
      }
      else {
        if (uVar12 == 0x7fffffffffffffff) {
LAB_18054fffb:
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar15 = uVar12 + 1 | 0xf;
        if (uVar15 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar14 >> 1) < uVar14) {
            uVar15 = 0x7fffffffffffffff;
          }
          else {
            uVar5 = uVar14 + (uVar14 >> 1);
            if (uVar15 < uVar5) {
              uVar15 = uVar5;
            }
          }
        }
        else {
          uVar15 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar15 + 1);
        param_2[2] = uVar12 + 1;
        param_2[3] = uVar15;
        if (uVar14 < 0x10) {
          memcpy(pvVar9,param_2,uVar12);
          *(byte *)((longlong)pvVar9 + uVar12) = bVar17;
          pcVar19 = pcVar19 + 4;
          *(undefined1 *)((longlong)pvVar9 + uVar12 + 1) = 0;
          *param_2 = pvVar9;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar12);
          *(byte *)((longlong)pvVar9 + uVar12) = bVar17;
          *(undefined1 *)((longlong)pvVar9 + uVar12 + 1) = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar14 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) {
LAB_18054ff67:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar16);
          pcVar19 = pcVar19 + 4;
          *param_2 = pvVar9;
        }
      }
    }
    bVar7 = true;
  }
  else {
LAB_18054ffe4:
    bVar7 = false;
  }
  return bVar7;
}



/* FUN_180573580 @ 0x180573580 */

longlong FUN_180573580(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  char local_res18 [8];
  char local_res20 [8];
  char local_b8;
  char local_b7;
  char local_b6;
  char local_b5;
  char local_b4;
  char local_b3;
  char local_b2 [2];
  int local_b0;
  uint local_ac;
  undefined4 local_a8;
  int local_a4;
  longlong local_a0;
  longlong local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined **local_70;
  longlong local_68;
  longlong local_50 [2];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  local_a8 = 0;
  lVar4 = (**(code **)(DAT_180d9d970 + 0x300))(*(undefined4 *)(DAT_180d9d970 + 0x10));
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180722ca0(&local_70,puVar10);
  local_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  local_80 = 0;
  local_78 = 3;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  local_a8 = 1;
  puVar8 = local_90;
  puVar5 = local_90;
  puVar2 = puStack_88;
  if (local_68 != 0) {
    string_split_by_delimiters(&local_70,&local_90,&DAT_180af08dc);
    puVar8 = local_90;
    puVar5 = local_90;
    puVar2 = puStack_88;
  }
  for (; puVar11 = puStack_88, puVar16 = local_90, puVar8 != puStack_88; puVar8 = puVar8 + 4) {
    local_90 = puVar5;
    puStack_88 = puVar2;
    if (*(int *)(puVar8 + 2) != 0) {
      hashmap_find_or_insert(param_2,local_50,puVar8);
    }
    puVar5 = local_90;
    puVar2 = puStack_88;
    puStack_88 = puVar11;
    local_90 = puVar16;
  }
  local_ac = 0;
  local_a4 = DAT_180da4ba8;
  puVar8 = local_90;
  if (0 < DAT_180da4ba8) {
    do {
      puStack_88 = puVar2;
      local_90 = puVar5;
      puVar5 = (undefined8 *)&DAT_180da4b88;
      puVar8 = DAT_180da4b98;
      if (DAT_180da4b98 == (undefined8 *)0x0) {
LAB_1805736c9:
        puVar5 = (undefined8 *)&DAT_180da4b88;
      }
      else {
        do {
          if (*(uint *)(puVar8 + 4) < local_ac) {
            puVar8 = (undefined8 *)*puVar8;
          }
          else {
            puVar5 = puVar8;
            puVar8 = (undefined8 *)puVar8[1];
          }
        } while (puVar8 != (undefined8 *)0x0);
        if ((puVar5 == (undefined8 *)&DAT_180da4b88) || (local_ac < *(uint *)(puVar5 + 4)))
        goto LAB_1805736c9;
      }
      local_a0 = puVar5[5];
      local_98 = *(longlong *)(local_a0 + 0x388);
      local_50[0] = *(longlong *)(local_a0 + 0x398);
      local_b0 = 0;
      if (0 < *(int *)(local_a0 + 0x380)) {
        plVar15 = (longlong *)(*(longlong *)(local_a0 + 0x378) + 0x40);
        do {
          lVar4 = 6;
          plVar14 = plVar15;
          do {
            lVar7 = *plVar14;
            if (lVar7 != 0) {
              lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
              FUN_180722e70(lVar6 + 0x20,lVar7 + 0x1f0);
              lVar7 = string_map_find_node(param_2,local_res18,lVar6 + 0x20);
              if (local_res18[0] == '\0') {
                varstring_node_free(extraout_XMM0_Da,lVar6);
              }
              else {
                if (lVar7 == param_2) {
LAB_1805737af:
                  uVar13 = 0;
                }
                else {
                  if (*(int *)(lVar7 + 0x30) != 0) {
                    if (*(int *)(lVar6 + 0x30) != 0) {
                      pbVar9 = *(byte **)(lVar7 + 0x28);
                      lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                      do {
                        bVar1 = *pbVar9;
                        uVar3 = (uint)pbVar9[lVar12];
                        if (bVar1 != uVar3) break;
                        pbVar9 = pbVar9 + 1;
                      } while (uVar3 != 0);
                      if ((int)(bVar1 - uVar3) < 1) goto LAB_1805737a7;
                    }
                    goto LAB_1805737af;
                  }
LAB_1805737a7:
                  uVar13 = 1;
                }
                FUN_1807727b0(lVar6,lVar7,param_2,uVar13);
                *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
              }
            }
            plVar14 = plVar14 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          local_b0 = local_b0 + 1;
          plVar15 = plVar15 + 0x32;
        } while (local_b0 < *(int *)(local_a0 + 0x380));
      }
      local_b0 = 0;
      if (0 < *(int *)(local_a0 + 0x390)) {
        plVar15 = (longlong *)(local_98 + 0x40);
        do {
          lVar4 = 6;
          plVar14 = plVar15;
          do {
            lVar7 = *plVar14;
            if (lVar7 != 0) {
              lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
              FUN_180722e70(lVar6 + 0x20,lVar7 + 0x1f0);
              lVar7 = string_map_find_node(param_2,local_res20,lVar6 + 0x20);
              if (local_res20[0] == '\0') {
                varstring_node_free(extraout_XMM0_Da_00,lVar6);
              }
              else {
                if (lVar7 == param_2) {
LAB_1805738bf:
                  uVar13 = 0;
                }
                else {
                  if (*(int *)(lVar7 + 0x30) != 0) {
                    if (*(int *)(lVar6 + 0x30) != 0) {
                      pbVar9 = *(byte **)(lVar7 + 0x28);
                      lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                      do {
                        bVar1 = *pbVar9;
                        uVar3 = (uint)pbVar9[lVar12];
                        if (bVar1 != uVar3) break;
                        pbVar9 = pbVar9 + 1;
                      } while (uVar3 != 0);
                      if ((int)(bVar1 - uVar3) < 1) goto LAB_1805738b7;
                    }
                    goto LAB_1805738bf;
                  }
LAB_1805738b7:
                  uVar13 = 1;
                }
                FUN_1807727b0(lVar6,lVar7,param_2,uVar13);
                *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
              }
            }
            plVar14 = plVar14 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          local_b0 = local_b0 + 1;
          plVar15 = plVar15 + 0x32;
        } while (local_b0 < *(int *)(local_a0 + 0x390));
      }
      lVar4 = local_a0;
      iVar17 = 0;
      if (0 < *(int *)(local_a0 + 0x3a0)) {
        plVar15 = (longlong *)(local_50[0] + 0x20);
        do {
          lVar7 = *plVar15;
          if (lVar7 != 0) {
            lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
            FUN_180722e70(lVar6 + 0x20,lVar7 + 0x1f0);
            lVar7 = string_map_find_node(param_2,&local_b8,lVar6 + 0x20);
            if (local_b8 == '\0') {
              varstring_node_free(extraout_XMM0_Da_01,lVar6);
            }
            else {
              if (lVar7 == param_2) {
LAB_1805739bf:
                uVar13 = 0;
              }
              else {
                if (*(int *)(lVar7 + 0x30) != 0) {
                  if (*(int *)(lVar6 + 0x30) != 0) {
                    pbVar9 = *(byte **)(lVar7 + 0x28);
                    lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                    do {
                      bVar1 = *pbVar9;
                      uVar3 = (uint)pbVar9[lVar12];
                      if (bVar1 != uVar3) break;
                      pbVar9 = pbVar9 + 1;
                    } while (uVar3 != 0);
                    if ((int)(bVar1 - uVar3) < 1) goto LAB_1805739b7;
                  }
                  goto LAB_1805739bf;
                }
LAB_1805739b7:
                uVar13 = 1;
              }
              FUN_1807727b0(lVar6,lVar7,param_2,uVar13);
              *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
            }
          }
          iVar17 = iVar17 + 1;
          plVar15 = plVar15 + 0xb;
        } while (iVar17 < *(int *)(lVar4 + 0x3a0));
      }
      plVar15 = (longlong *)(lVar4 + 0x2a0);
      lVar4 = 3;
      do {
        lVar7 = *plVar15;
        if ((lVar7 != 0) && (*(int *)(lVar7 + 0x200) != 0)) {
          lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
          FUN_180722e70(lVar6 + 0x20,lVar7 + 0x1f0);
          lVar7 = string_map_find_node(param_2,&local_b7,lVar6 + 0x20);
          if (local_b7 == '\0') {
            varstring_node_free(extraout_XMM0_Da_02,lVar6);
          }
          else {
            if (lVar7 == param_2) {
LAB_180573a9f:
              uVar13 = 0;
            }
            else {
              if (*(int *)(lVar7 + 0x30) != 0) {
                if (*(int *)(lVar6 + 0x30) != 0) {
                  pbVar9 = *(byte **)(lVar7 + 0x28);
                  lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                  do {
                    bVar1 = *pbVar9;
                    uVar3 = (uint)pbVar9[lVar12];
                    if (bVar1 != uVar3) break;
                    pbVar9 = pbVar9 + 1;
                  } while (uVar3 != 0);
                  if ((int)(bVar1 - uVar3) < 1) goto LAB_180573a97;
                }
                goto LAB_180573a9f;
              }
LAB_180573a97:
              uVar13 = 1;
            }
            FUN_1807727b0(lVar6,lVar7,param_2,uVar13);
            *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
          }
        }
        lVar7 = local_a0;
        plVar15 = plVar15 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      lVar4 = *(longlong *)(local_a0 + 0x2b8);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x200) != 0)) {
        lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar6 + 0x20,lVar4 + 0x1f0);
        lVar4 = string_map_find_node(param_2,&local_b6,lVar6 + 0x20);
        if (local_b6 == '\0') {
          varstring_node_free(extraout_XMM0_Da_03,lVar6);
        }
        else {
          if (lVar4 == param_2) {
LAB_180573b6f:
            uVar13 = 0;
          }
          else {
            if (*(int *)(lVar4 + 0x30) != 0) {
              if (*(int *)(lVar6 + 0x30) != 0) {
                pbVar9 = *(byte **)(lVar4 + 0x28);
                lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar3 = (uint)pbVar9[lVar12];
                  if (bVar1 != uVar3) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar3 != 0);
                if ((int)(bVar1 - uVar3) < 1) goto LAB_180573b67;
              }
              goto LAB_180573b6f;
            }
LAB_180573b67:
            uVar13 = 1;
          }
          FUN_1807727b0(lVar6,lVar4,param_2,uVar13);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      lVar4 = *(longlong *)(lVar7 + 0x2c0);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x200) != 0)) {
        lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar6 + 0x20,lVar4 + 0x1f0);
        lVar4 = string_map_find_node(param_2,&local_b5,lVar6 + 0x20);
        if (local_b5 == '\0') {
          varstring_node_free(extraout_XMM0_Da_04,lVar6);
        }
        else {
          if (lVar4 == param_2) {
LAB_180573c2f:
            uVar13 = 0;
          }
          else {
            if (*(int *)(lVar4 + 0x30) != 0) {
              if (*(int *)(lVar6 + 0x30) != 0) {
                pbVar9 = *(byte **)(lVar4 + 0x28);
                lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar3 = (uint)pbVar9[lVar12];
                  if (bVar1 != uVar3) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar3 != 0);
                if ((int)(bVar1 - uVar3) < 1) goto LAB_180573c27;
              }
              goto LAB_180573c2f;
            }
LAB_180573c27:
            uVar13 = 1;
          }
          FUN_1807727b0(lVar6,lVar4,param_2,uVar13);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      lVar4 = *(longlong *)(lVar7 + 0x2c8);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x200) != 0)) {
        lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar6 + 0x20,lVar4 + 0x1f0);
        lVar4 = string_map_find_node(param_2,&local_b4,lVar6 + 0x20);
        if (local_b4 == '\0') {
          varstring_node_free(extraout_XMM0_Da_05,lVar6);
        }
        else {
          if (lVar4 == param_2) {
LAB_180573cef:
            uVar13 = 0;
          }
          else {
            if (*(int *)(lVar4 + 0x30) != 0) {
              if (*(int *)(lVar6 + 0x30) != 0) {
                pbVar9 = *(byte **)(lVar4 + 0x28);
                lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar3 = (uint)pbVar9[lVar12];
                  if (bVar1 != uVar3) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar3 != 0);
                if ((int)(bVar1 - uVar3) < 1) goto LAB_180573ce7;
              }
              goto LAB_180573cef;
            }
LAB_180573ce7:
            uVar13 = 1;
          }
          FUN_1807727b0(lVar6,lVar4,param_2,uVar13);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      lVar4 = *(longlong *)(lVar7 + 0x2d0);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x200) != 0)) {
        lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar6 + 0x20,lVar4 + 0x1f0);
        lVar4 = string_map_find_node(param_2,&local_b3,lVar6 + 0x20);
        if (local_b3 == '\0') {
          varstring_node_free(extraout_XMM0_Da_06,lVar6);
        }
        else {
          if (lVar4 == param_2) {
LAB_180573daf:
            uVar13 = 0;
          }
          else {
            if (*(int *)(lVar4 + 0x30) != 0) {
              if (*(int *)(lVar6 + 0x30) != 0) {
                pbVar9 = *(byte **)(lVar4 + 0x28);
                lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar3 = (uint)pbVar9[lVar12];
                  if (bVar1 != uVar3) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar3 != 0);
                if ((int)(bVar1 - uVar3) < 1) goto LAB_180573da7;
              }
              goto LAB_180573daf;
            }
LAB_180573da7:
            uVar13 = 1;
          }
          FUN_1807727b0(lVar6,lVar4,param_2,uVar13);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      lVar4 = *(longlong *)(lVar7 + 0x370);
      if ((lVar4 != 0) && (*(int *)(lVar4 + 0x200) != 0)) {
        lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar7 + 0x20,lVar4 + 0x1f0);
        lVar4 = string_map_find_node(param_2,local_b2,lVar7 + 0x20);
        if (local_b2[0] == '\0') {
          varstring_node_free(extraout_XMM0_Da_07,lVar7);
        }
        else {
          if (lVar4 == param_2) {
LAB_180573e6f:
            uVar13 = 0;
          }
          else {
            if (*(int *)(lVar4 + 0x30) != 0) {
              if (*(int *)(lVar7 + 0x30) != 0) {
                pbVar9 = *(byte **)(lVar4 + 0x28);
                lVar6 = *(longlong *)(lVar7 + 0x28) - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar3 = (uint)pbVar9[lVar6];
                  if (bVar1 != uVar3) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar3 != 0);
                if ((int)(bVar1 - uVar3) < 1) goto LAB_180573e67;
              }
              goto LAB_180573e6f;
            }
LAB_180573e67:
            uVar13 = 1;
          }
          FUN_1807727b0(lVar7,lVar4,param_2,uVar13);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      local_ac = local_ac + 1;
      puVar5 = local_90;
      puVar2 = puStack_88;
      puVar8 = local_90;
      puVar16 = local_90;
      puVar11 = puStack_88;
    } while ((int)local_ac < local_a4);
  }
  for (; puStack_88 = puVar2, local_90 = puVar5, puVar8 != puVar11; puVar8 = puVar8 + 4) {
    (**(code **)*puVar8)(puVar8,0);
    puVar5 = local_90;
    puVar2 = puStack_88;
  }
  if (puVar16 != (undefined8 *)0x0) {
    FUN_18074b280(puVar16);
  }
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return param_2;
}



/* FUN_1805b9f40 @ 0x1805b9f40 */

undefined8 FUN_1805b9f40(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  longlong local_88;
  undefined4 local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar7 = 0;
  if (*(int *)(param_3 + 0x10) < 1) {
    return 0;
  }
  local_b0 = (undefined8 *)0x0;
  local_a0 = 0;
  local_98 = 3;
  puStack_a8 = (undefined8 *)0x0;
  if (*(longlong *)(param_3 + 8) != 0) {
    string_split_by_delimiters(param_3,&local_b0,&DAT_180adf258);
  }
  puVar5 = puStack_a8;
  puVar4 = local_b0;
  puVar3 = puVar4;
  if (((longlong)puStack_a8 - (longlong)local_b0 & 0xffffffffffffffe0U) != 0x60)
  goto joined_r0x0001805ba10e;
  uVar7 = FUN_180724130(local_b0,&local_50);
  bVar2 = false;
  bVar1 = false;
  cVar6 = FUN_1805ba160(param_1,param_2,uVar7,param_4,0xffffffff);
  if (cVar6 == '\0') {
LAB_1805ba074:
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_180724130(puVar4 + 4,&local_70);
    bVar2 = true;
    bVar1 = false;
    cVar6 = FUN_1805ba160(param_1,param_2 + 4,uVar7,param_4,0xffffffff);
    if (cVar6 == '\0') goto LAB_1805ba074;
    uVar7 = FUN_180724130(puVar4 + 8,&local_90);
    bVar2 = true;
    bVar1 = true;
    cVar6 = FUN_1805ba160(param_1,param_2 + 8,uVar7,param_4,0xffffffff);
    if (cVar6 == '\0') goto LAB_1805ba074;
    uVar7 = 1;
  }
  if (bVar1) {
    local_90 = rglVarString::vftable;
    if (local_88 != 0) {
      FUN_18074b280();
    }
    local_88 = 0;
    local_78 = 0;
    local_90 = rglString_base::vftable;
  }
  if (bVar2) {
    local_70 = rglVarString::vftable;
    if (local_68 != 0) {
      FUN_18074b280();
    }
    local_68 = 0;
    local_58 = 0;
    local_70 = rglString_base::vftable;
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
joined_r0x0001805ba10e:
  for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(puVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return uVar7;
}



/* FUN_1807205a0 @ 0x1807205a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

BOOL FUN_1807205a0(DWORD *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5,char param_6)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  undefined1 auStackY_cf8 [32];
  _PROCESS_INFORMATION local_ca8;
  _STARTUPINFOA local_c88;
  CHAR local_c18 [1024];
  CHAR local_818 [1024];
  undefined1 local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_cf8;
  *param_1 = 0xffffffff;
  memset(local_c18,0,0x400);
  GetCurrentDirectoryA(0x400,local_c18);
  memset(local_818,0,0x400);
  if (param_3 != (longlong *)0x0) {
    iVar5 = 0;
    lVar2 = *param_3;
    while (lVar2 != 0) {
      iVar3 = vsnprintf_format_buffer(local_818 + iVar5,&DAT_180b2414c,lVar2);
      plVar1 = param_3 + 1;
      param_3 = param_3 + 1;
      iVar5 = iVar5 + iVar3;
      lVar2 = *plVar1;
    }
  }
  memset(local_418,0,0x400);
  memset(&local_c88,0,0x68);
  local_c88.cb = 0x68;
  local_c88.wShowWindow = 1;
  local_ca8.hProcess = (HANDLE)0x0;
  local_ca8.hThread = (HANDLE)0x0;
  local_ca8.dwProcessId = 0;
  local_ca8.dwThreadId = 0;
  BVar4 = CreateProcessA((LPCSTR)0x0,local_818,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0x20,(LPVOID)0x0,local_c18,&local_c88,&local_ca8);
  if ((BVar4 == 0) || (local_ca8.dwProcessId == 0)) {
    BVar4 = -1;
  }
  else {
    *param_1 = local_ca8.dwProcessId;
    if (param_6 != '\0') {
      WaitForSingleObject(local_ca8.hProcess,0xffffffff);
    }
  }
  return BVar4;
}



/* format_system_error_message @ 0x180722500 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void format_system_error_message(undefined8 param_1)

{
  char *pcVar1;
  DWORD DVar2;
  ulonglong *puVar3;
  char *_Dst;
  int iVar4;
  longlong lVar5;
  size_t _Size;
  CHAR CStack_14028;
  char acStack_14027 [16383];
  char acStack_10028 [65560];
  longlong lVar6;
  
  DVar2 = GetLastError();
  DVar2 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar2,0x400,&CStack_14028,0x2000,(va_list *)0x0);
  if (DVar2 == 0) {
    DVar2 = GetLastError();
    FUN_180722320("Formatting system error message failed with %d!",DVar2);
  }
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  __stdio_common_vsprintf(*puVar3 | 1,acStack_10028,0x10000,param_1);
  _Dst = strstr(acStack_10028,"#E");
  if (_Dst != (char *)0x0) {
    lVar6 = -1;
    do {
      lVar5 = lVar6 + 1;
      pcVar1 = acStack_14027 + lVar6;
      lVar6 = lVar5;
    } while (*pcVar1 != '\0');
    iVar4 = (int)lVar5;
    _Size = (size_t)(iVar4 + 1);
    memmove(_Dst + (iVar4 + 3),_Dst + 2,_Size);
    memcpy(_Dst,&CStack_14028,_Size);
  }
  FUN_180722320(acStack_10028);
  return;
}



/* FUN_180723640 @ 0x180723640 */

void FUN_180723640(longlong param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined **local_30;
  void *local_28;
  uint local_20;
  
  FUN_180722ca0(&local_30);
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  iVar3 = (uint)lVar1 - param_3;
  if (local_20 < (uint)lVar1) {
    iVar3 = local_20 - param_3;
  }
  uVar2 = iVar3 + param_3;
  if (uVar2 < local_20) {
    lVar1 = (longlong)(int)uVar2;
    do {
      *(undefined1 *)((lVar1 - iVar3) + (longlong)local_28) =
           *(undefined1 *)(lVar1 + (longlong)local_28);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 1;
    } while (uVar2 < local_20);
  }
  local_20 = local_20 - iVar3;
  *(undefined1 *)((ulonglong)local_20 + (longlong)local_28) = 0;
  if (0 < (int)local_20) {
    iVar3 = *(int *)(param_1 + 0x10) + local_20;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(int)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1807237b0 @ 0x1807237b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807237b0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  char local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_2);
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (local_28[lVar2 + 1] != '\0');
  iVar3 = (int)(lVar2 + 1);
  if (0 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10) + iVar3;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)((int)lVar2 + 2));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return;
}



/* format_hex_uint @ 0x18072d1d0 */

void format_hex_uint(char *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char *_Format;
  
  uVar1 = 0xffffffffffffffff;
  do {
    uVar1 = uVar1 + 1;
  } while (param_1[uVar1] != '\0');
  if (((uVar1 < 3) || (*param_1 != '0')) || (_Format = "%X", (param_1[1] + 0xa8U & 0xdf) != 0)) {
    _Format = "%u";
  }
  sscanf(param_1,_Format,param_2);
  return;
}



/* format_float @ 0x18072d220 */

void format_float(char *param_1,undefined8 param_2)

{
  if (param_1 != (char *)0x0) {
    sscanf(param_1,"%f",param_2);
    return;
  }
  return;
}



/* FUN_18072e7c0 @ 0x18072e7c0 */

undefined8 *
FUN_18072e7c0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  puVar4 = (undefined8 *)string_linked_list_find_len(param_1,puVar7,0);
joined_r0x00018072e803:
  do {
    if (puVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar5 = (char *)rgl_string_base_c_str(param_3);
    if (pcVar5 == (char *)0x0) {
      puVar8 = (undefined8 *)puVar4[8];
LAB_18072e899:
      if (puVar8 != (undefined8 *)0x0) {
        pcVar5 = &DAT_180e57a6c;
        if ((char *)puVar8[1] != (char *)0x0) {
          pcVar5 = (char *)puVar8[1];
        }
        lVar9 = rgl_string_base_c_str(param_4);
        lVar9 = lVar9 - (longlong)pcVar5;
        do {
          cVar2 = *pcVar5;
          cVar3 = pcVar5[lVar9];
          if (cVar2 != cVar3) break;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          return puVar4;
        }
      }
    }
    else {
      cVar2 = *pcVar5;
      pcVar10 = pcVar5;
      while (cVar2 != '\0') {
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
      for (puVar8 = (undefined8 *)puVar4[8]; puVar8 != (undefined8 *)0x0;
          puVar8 = (undefined8 *)puVar8[6]) {
        pcVar6 = (char *)*puVar8;
        if (pcVar6 == (char *)0x0) {
          lVar9 = 0;
          pcVar6 = &DAT_180e57a6c;
        }
        else {
          lVar9 = puVar8[2];
        }
        if (lVar9 == (longlong)pcVar10 - (longlong)pcVar5) {
          pcVar1 = pcVar6 + lVar9;
          if (pcVar1 <= pcVar6) goto LAB_18072e899;
          lVar9 = (longlong)pcVar5 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar9]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar1 <= pcVar6) goto LAB_18072e899;
          }
        }
      }
    }
    pcVar5 = (char *)rgl_string_base_c_str();
    if (pcVar5 != (char *)0x0) {
      cVar2 = *pcVar5;
      pcVar10 = pcVar5;
      while (cVar2 != '\0') {
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
      puVar4 = (undefined8 *)puVar4[0xb];
      do {
        if (puVar4 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          lVar9 = 0;
          pcVar6 = &DAT_180e57a6c;
        }
        else {
          lVar9 = puVar4[2];
        }
        if (lVar9 == (longlong)pcVar10 - (longlong)pcVar5) {
          pcVar1 = pcVar6 + lVar9;
          if (pcVar1 <= pcVar6) goto joined_r0x00018072e803;
          lVar9 = (longlong)pcVar5 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar9]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar1 <= pcVar6) goto joined_r0x00018072e803;
          }
        }
        puVar4 = (undefined8 *)puVar4[0xb];
      } while( true );
    }
    puVar4 = (undefined8 *)puVar4[0xb];
  } while( true );
}



/* FUN_180733850 @ 0x180733850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733850(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}



/* FUN_180733960 @ 0x180733960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733960(longlong *param_1,undefined2 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}



/* FUN_180733a70 @ 0x180733a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733a70(longlong *param_1,short param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,(int)param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}



/* FUN_180733b80 @ 0x180733b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180733b80(longlong *param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,param_2);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}



/* format_vec4_string @ 0x1807343a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * format_vec4_string(longlong *param_1,float *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_f8 [32];
  double local_d8;
  double local_d0;
  double local_c8;
  undefined8 local_b8;
  longlong *local_b0;
  char local_a8 [128];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  plVar1 = param_1 + 0xb;
  local_b0 = plVar1;
  iVar3 = _Mtx_lock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_c8 = (double)*param_2;
  local_d0 = (double)param_2[3];
  local_d8 = (double)param_2[2];
  FUN_180722250(local_a8,0x80,"%f %f %f %f ",(double)param_2[1]);
  lVar2 = -1;
  do {
    lVar4 = lVar2;
    lVar2 = lVar4 + 1;
  } while (local_a8[lVar4 + 1] != '\0');
  iVar3 = (int)(lVar4 + 1);
  if (0 < iVar3) {
    iVar3 = (int)param_1[9] + iVar3;
    FUN_180722b50(param_1 + 7,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 9) + param_1[8]),local_a8,
           (longlong)((int)lVar4 + 2));
    *(int *)(param_1 + 9) = iVar3;
  }
  if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
    (**(code **)(*param_1 + 0x118))(param_1);
  }
  iVar3 = _Mtx_unlock(plVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return param_1;
}



/* guid_to_string_braced @ 0x180735490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * guid_to_string_braced(undefined8 param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uchar auVar4 [8];
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *_Src;
  ulonglong local_res18 [2];
  undefined1 auStack_128 [32];
  undefined8 local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  undefined4 local_b8;
  longlong local_b0 [3];
  longlong *local_98;
  longlong local_88;
  GUID local_80;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  auVar4 = local_80.Data4;
  lVar3 = DAT_180d9da00;
  local_b0[1] = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_b8 = 0;
  local_b0[0] = DAT_180d9da00;
  lVar1 = DAT_180d9da00 + 200;
  local_res18[0] = param_3;
  local_98 = param_2;
  local_88 = lVar1;
  iVar6 = _Mtx_lock(lVar1);
  local_80.Data4 = auVar4;
  uVar5 = local_80._6_4_;
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
    local_80._6_4_ = uVar5;
    uVar5 = local_80._6_4_;
  }
  local_80._6_4_ = uVar5;
  auVar4 = local_80.Data4;
  local_80.Data2 = local_80.Data3;
  local_80.Data3._0_1_ = local_80.Data4[0];
  local_80.Data3._1_1_ = local_80.Data4[1];
  puVar2 = *(undefined8 **)(lVar3 + 0xa8);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < param_3) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  local_80.Data4 = auVar4;
  CoCreateGuid(&local_80);
  *param_2 = (longlong)rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = (longlong)rglConstString<128>::vftable;
  param_2[1] = (longlong)(param_2 + 3);
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  local_b8 = 1;
  local_c8 = local_80.Data4._6_2_ & 0xff;
  local_d0 = local_80.Data4._4_4_ >> 8 & 0xff;
  local_d8 = local_80.Data4._4_4_ & 0xff;
  local_e0 = local_80.Data4._3_4_ & 0xff;
  local_e8 = local_80.Data4._2_4_ & 0xff;
  local_f0 = local_80.Data4._1_4_ & 0xff;
  local_f8 = local_80.Data4._0_4_ & 0xff;
  local_c0 = (uint)local_80.Data4[7];
  local_100 = (uint)local_80._4_4_ >> 0x10;
  local_108 = (ulonglong *)(CONCAT44(local_108._4_4_,local_80._4_4_) & 0xffffffff0000ffff);
  FUN_180722250(local_70,0x28,"{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}"
               );
  (**(code **)(*param_2 + 0x18))(param_2,local_70,0x26);
  puVar8 = (undefined8 *)(local_b0[0] + 0x98);
  puVar7 = puVar8;
  puVar2 = *(undefined8 **)(local_b0[0] + 0xa8);
  while (puVar2 != (undefined8 *)0x0) {
    if ((ulonglong)puVar2[4] < param_3) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar7 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar7 == puVar8) || (param_3 < (ulonglong)puVar7[4])) {
    local_108 = local_res18;
    puVar7 = (undefined8 *)FUN_180735a10(puVar8,local_b0,puVar8,puVar7);
    puVar7 = (undefined8 *)*puVar7;
  }
  *(int *)(puVar7 + 7) = (int)param_2[2];
  _Src = "";
  if ((char *)param_2[1] != (char *)0x0) {
    _Src = (char *)param_2[1];
  }
  strcpy_s((char *)puVar7[6],0x80,_Src);
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}



/* guid_parse_string @ 0x180735710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_parse_string(undefined6 *param_1,longlong *param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  undefined7 uVar2;
  undefined5 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_e8 [32];
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  undefined4 local_78;
  undefined2 uStack_74;
  ushort uStack_72;
  undefined1 uStack_70;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6d;
  undefined1 uStack_6c;
  byte bStack_6b;
  byte bStack_6a;
  byte bStack_69;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_78 = *(undefined4 *)param_1;
  local_c8 = *(uint *)((longlong)param_1 + 4);
  local_b8 = *(uint *)(param_1 + 1);
  local_98 = *(uint *)((longlong)param_1 + 0xc);
  uVar3 = *(undefined5 *)(param_1 + 1);
  uStack_74 = (undefined2)local_c8;
  uStack_72 = (ushort)(local_c8 >> 0x10);
  uStack_70 = (undefined1)local_b8;
  bStack_6f = (byte)(local_b8 >> 8);
  bStack_6e = (byte)(local_b8 >> 0x10);
  bStack_6d = (byte)(local_b8 >> 0x18);
  uStack_6c = (undefined1)local_98;
  bStack_6b = (byte)(local_98 >> 8);
  bStack_6a = (byte)(local_98 >> 0x10);
  bStack_69 = (byte)(local_98 >> 0x18);
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      uVar5 = 0x20;
      pcVar4 = "%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX";
    }
    else {
      uVar5 = 0x24;
      pcVar4 = "%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX";
    }
  }
  else {
    if (param_4 != '\0') {
      uVar2 = CONCAT16(bStack_6a,CONCAT15(bStack_6b,uVar3));
      uVar1 = CONCAT17(bStack_69,uVar2);
      uVar5 = 0x26;
      local_88 = (ushort)((ulonglong)uVar1 >> 0x30) & 0xff;
      local_98 = (uint)((ulonglong)uVar1 >> 0x20);
      local_90 = local_98 >> 8 & 0xff;
      local_98 = local_98 & 0xff;
      local_a0 = (uint)((uint7)uVar2 >> 0x18) & 0xff;
      local_a8 = (uint)(CONCAT15(bStack_6b,uVar3) >> 0x10) & 0xff;
      local_b0 = (uint)((uint5)uVar3 >> 8) & 0xff;
      local_b8 = (uint)uVar3 & 0xff;
      local_80 = (uint)bStack_69;
      local_c0 = (uint)uStack_72;
      local_c8 = (uint)(CONCAT26(uStack_72,*param_1) >> 0x20) & 0xffff;
      FUN_180722250(local_68,0x28,
                    "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
      goto LAB_1807358d4;
    }
    uVar5 = 0x22;
    pcVar4 = "{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}";
  }
  local_80 = (uint)bStack_69;
  local_88 = (uint)bStack_6a;
  local_90 = (uint)bStack_6b;
  local_98 = local_98 & 0xff;
  local_a0 = (uint)bStack_6d;
  local_a8 = (uint)bStack_6e;
  local_b0 = (uint)bStack_6f;
  local_b8 = local_b8 & 0xff;
  local_c0 = (uint)uStack_72;
  local_c8 = local_c8 & 0xffff;
  FUN_180722250(local_68,0x28,pcVar4,local_78);
LAB_1807358d4:
  (**(code **)(*param_2 + 0x18))(param_2,local_68,uVar5);
  return;
}



/* guid_to_string_alloc @ 0x180739560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_to_string_alloc(longlong param_1,undefined8 param_2,undefined1 (*param_3) [16],undefined8 param_4
                  ,undefined8 param_5)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_2a8 [32];
  uint local_288;
  uint local_280;
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_258;
  uint local_250;
  uint local_248;
  uint local_240;
  undefined **local_238;
  longlong local_230;
  uint local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  undefined1 local_1f0 [72];
  char local_1a8 [48];
  char local_178 [288];
  ulonglong local_58;
  longlong lVar3;
  
  local_218 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  memset(local_178,0,0x118);
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f8 = 0;
  local_1f0[0] = 0;
  auVar1 = *param_3;
  local_240 = (uint)auVar1[0xf];
  local_248 = auVar1._14_2_ & 0xff;
  local_250 = auVar1._12_4_ >> 8 & 0xff;
  local_258 = auVar1._12_4_ & 0xff;
  local_260 = auVar1._11_4_ & 0xff;
  local_268 = auVar1._10_4_ & 0xff;
  local_270 = auVar1._9_4_ & 0xff;
  local_278 = (uint)auVar1[8];
  local_280 = (uint)auVar1._6_2_;
  local_288 = (uint)auVar1._4_2_;
  FUN_180722250(local_1a8,0x28,"{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}",
                auVar1._0_8_);
  (*(code *)local_208[3])(&local_208,local_1a8,0x22);
  FUN_18074d2d0(param_2,local_178);
  local_238 = rglVarString::vftable;
  local_220 = 0;
  local_230 = 0;
  local_228 = 0;
  FUN_180722b50(&local_238,1);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180af08dc;
  local_228 = 1;
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_178[lVar2 + 1] != '\0');
  if (0 < (int)(lVar2 + 1)) {
    uVar4 = (int)lVar2 + 2;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_178,(longlong)(int)uVar4);
    local_228 = uVar4;
  }
  uVar5 = local_228 + 1;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b25100;
  uVar4 = uVar5;
  if (0 < local_1f8) {
    uVar4 = uVar5 + local_1f8;
    local_228 = uVar5;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_200,(longlong)(local_1f8 + 1));
  }
  uVar5 = uVar4 + 2;
  local_228 = uVar4;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b0ff10;
  *(undefined1 *)((undefined2 *)((ulonglong)local_228 + local_230) + 1) = DAT_180b0ff12;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_4);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  FUN_180722b50(&local_238,uVar5 + 3);
  *(undefined4 *)((ulonglong)local_228 + local_230) = DAT_180b250f8;
  uVar4 = uVar5 + 5;
  local_228 = uVar5 + 3;
  FUN_180722b50(&local_238,uVar4);
  lVar6 = local_230;
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b250fc;
  *(undefined1 *)((ulonglong)local_228 + 2 + local_230) = DAT_180b250fe;
  local_228 = uVar4;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_5);
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (local_1a8[lVar2] != '\0');
  if (0 < (int)lVar2) {
    uVar4 = uVar4 + (int)lVar2;
    FUN_180722b50(&local_238,uVar4);
    lVar6 = local_230;
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar3 + 2));
    local_228 = uVar4;
  }
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1,&local_238);
    lVar6 = local_230;
  }
  local_238 = rglVarString::vftable;
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  return;
}



/* FUN_18073a480 @ 0x18073a480 */

undefined8 *
FUN_18073a480(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined **local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  uVar8 = 0xfffffffffffffffe;
  lVar5 = 0;
  uVar7 = 0;
  uVar4 = param_1[1] - *param_1 >> 5;
  iVar3 = (int)uVar4;
  if (iVar3 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1c);
    uVar8 = s_No_native_frames_available__180b25130._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_No_native_frames_available__180b25130._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar8;
    *(undefined8 *)(pcVar1 + 0x10) = s_No_native_frames_available__180b25130._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_No_native_frames_available__180b25130._24_4_;
    pcVar1[0x1c] = s_No_native_frames_available__180b25130[0x1c];
    *(undefined4 *)(param_2 + 2) = 0x1c;
  }
  else {
    local_48 = rglVarString::vftable;
    local_30 = 0;
    local_40 = 0;
    local_38 = 0;
    if (iVar3 != 0) {
      uVar4 = uVar4 & 0xffffffff;
      do {
        puVar2 = *(undefined1 **)(lVar5 + 8 + *param_1);
        puVar6 = &DAT_180a6d643;
        if (puVar2 != (undefined1 *)0x0) {
          puVar6 = puVar2;
        }
        FUN_180723470(&local_48,&DAT_180ae08bc,puVar6,param_4,uVar7,uVar8);
        lVar5 = lVar5 + 0x20;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = local_38;
    param_2[1] = local_40;
    *(undefined4 *)((longlong)param_2 + 0x1c) = local_30._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)local_30;
  }
  return param_2;
}



/* FUN_18074d2d0 @ 0x18074d2d0 */

void FUN_18074d2d0(longlong param_1,longlong param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar2 = *(char **)(param_1 + 8);
  }
  pcVar2 = strrchr(pcVar2,0x5c);
  pcVar3 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 8);
  }
  pcVar3 = strrchr(pcVar3,0x5c);
  if (pcVar2 == (char *)0x0) {
    if (pcVar3 == (char *)0x0) {
      pcVar2 = "";
      if (*(char **)(param_1 + 8) != (char *)0x0) {
        pcVar2 = *(char **)(param_1 + 8);
      }
      param_2 = param_2 - (longlong)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[param_2] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 - (longlong)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[param_2] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (pcVar3 == (char *)0x0) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else if (pcVar3 < pcVar2) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[param_2] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}



/* format_unknown_value @ 0x18074ec60 */

ulonglong format_unknown_value(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong in_RAX;
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  undefined **local_30;
  void *local_28;
  uint local_20;
  undefined4 local_14;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_3 + 8);
  }
  lVar1 = (**(code **)(param_1 + 0xb0))(puVar3);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar1 + 8);
  }
  FUN_180722ca0(&local_30,puVar3);
  if (local_20 == 7) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 + 1;
      if (*(char *)((longlong)local_28 + lVar1) != "unknown"[lVar1]) goto LAB_18074ecf8;
      lVar1 = lVar2;
    } while (lVar2 != 8);
    uVar4 = 0;
  }
  else {
LAB_18074ecf8:
    if (local_28 != (void *)0x0) {
      FUN_180722b50(param_2,local_20);
    }
    if (local_20 != 0) {
      memcpy(*(void **)(param_2 + 8),local_28,(ulonglong)local_20);
    }
    *(uint *)(param_2 + 0x10) = local_20;
    if (*(longlong *)(param_2 + 8) != 0) {
      *(undefined1 *)((ulonglong)local_20 + *(longlong *)(param_2 + 8)) = 0;
    }
    *(undefined4 *)(param_2 + 0x1c) = local_14;
    uVar4 = 1;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}



/* FUN_18074eed0 @ 0x18074eed0 */

void FUN_18074eed0(longlong *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined2 local_res10 [4];
  ulonglong local_res18;
  undefined8 local_res20;
  undefined8 *local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    local_98 = (undefined8 *)0x0;
    puStack_90 = (undefined8 *)0x0;
    local_88 = 0;
    local_80 = 3;
    local_res10[0] = 10;
    if (*(longlong *)(param_2 + 8) != 0) {
      string_split_by_delimiters(param_2,&local_98,local_res10);
    }
    uVar9 = (longlong)puStack_90 - (longlong)local_98 >> 5;
    puVar15 = local_98;
    puVar13 = local_98;
    puVar5 = puStack_90;
    if ((int)uVar9 != 0) {
      uVar9 = uVar9 & 0xffffffff;
      do {
        local_58 = (undefined8 *)0x0;
        puStack_50 = (undefined8 *)0x0;
        local_48 = 0;
        local_40 = 3;
        local_res10[0] = 0x40;
        local_res18 = uVar9;
        if (puVar15[1] != 0) {
          string_split_by_delimiters(puVar15,&local_58,local_res10);
        }
        puVar6 = puStack_50;
        puVar5 = local_58;
        puVar13 = local_58;
        if (((longlong)puStack_50 - (longlong)local_58 & 0xffffffffffffffe0U) == 0x60) {
          FUN_180722e70(&local_78,local_58);
          iVar7 = atoi((char *)puVar5[5]);
          iVar8 = atoi((char *)puVar5[9]);
          local_res20 = FUN_18074d5a0(&local_78);
          puVar13 = (undefined8 *)param_1[1];
          if (puVar13 < (undefined8 *)param_1[2]) {
            *puVar13 = local_res20;
            puVar13[1] = (longlong)iVar7;
            puVar13[2] = (longlong)iVar8;
            param_1[1] = param_1[1] + 0x18;
          }
          else {
            lVar14 = *param_1;
            lVar12 = ((longlong)puVar13 - lVar14) / 0x18;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18074f05b:
              puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x18,(char)param_1[3]);
              puVar13 = (undefined8 *)param_1[1];
              lVar14 = *param_1;
            }
            else {
              lVar12 = lVar12 * 2;
              if (lVar12 != 0) goto LAB_18074f05b;
              puVar10 = (undefined8 *)0x0;
            }
            lVar11 = ((longlong)puVar13 - lVar14) / 0x18;
            puVar13 = puVar10;
            if (0 < lVar11) {
              do {
                puVar1 = (undefined4 *)((longlong)puVar13 + (lVar14 - (longlong)puVar10));
                uVar2 = puVar1[1];
                uVar3 = puVar1[2];
                uVar4 = puVar1[3];
                *(undefined4 *)puVar13 = *puVar1;
                *(undefined4 *)((longlong)puVar13 + 4) = uVar2;
                *(undefined4 *)(puVar13 + 1) = uVar3;
                *(undefined4 *)((longlong)puVar13 + 0xc) = uVar4;
                puVar13[2] = *(undefined8 *)
                              ((longlong)puVar13 + (lVar14 - (longlong)puVar10) + 0x10);
                lVar11 = lVar11 + -1;
                puVar13 = puVar13 + 3;
              } while (0 < lVar11);
            }
            *puVar13 = local_res20;
            puVar13[1] = (longlong)iVar7;
            puVar13[2] = (longlong)iVar8;
            if (*param_1 != 0) {
              FUN_18074b280();
            }
            *param_1 = (longlong)puVar10;
            param_1[1] = (longlong)(puVar13 + 3);
            param_1[2] = (longlong)(puVar10 + lVar12 * 3);
            uVar9 = local_res18;
          }
          local_78 = rglVarString::vftable;
          if (local_70 != 0) {
            FUN_18074b280();
          }
          local_70 = 0;
          local_60 = 0;
          local_78 = rglString_base::vftable;
          for (puVar13 = puVar5; puVar13 != puVar6; puVar13 = puVar13 + 4) {
            (**(code **)*puVar13)(puVar13,0);
          }
        }
        else {
          for (; puVar13 != puVar6; puVar13 = puVar13 + 4) {
            (**(code **)*puVar13)(puVar13,0);
          }
        }
        if (puVar5 != (undefined8 *)0x0) {
          FUN_18074b280(puVar5);
        }
        puVar15 = puVar15 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      local_res18 = 0;
      puVar15 = local_98;
      puVar13 = local_98;
      puVar5 = puStack_90;
    }
    for (; puVar10 = puStack_90, puVar6 = local_98, puVar15 != puStack_90; puVar15 = puVar15 + 4) {
      local_98 = puVar13;
      puStack_90 = puVar5;
      (**(code **)*puVar15)(puVar15,0);
      puVar13 = local_98;
      puVar5 = puStack_90;
      puStack_90 = puVar10;
      local_98 = puVar6;
    }
    if (local_98 != (undefined8 *)0x0) {
      local_98 = puVar13;
      puStack_90 = puVar5;
      FUN_18074b280(puVar6);
    }
  }
  return;
}



/* guid_to_string_alloc_2 @ 0x18074f1c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_to_string_alloc_2(longlong param_1,undefined8 param_2,undefined1 (*param_3) [16],undefined4 param_4
                  ,undefined8 param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_2a8 [32];
  uint local_288;
  uint local_280;
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_258;
  uint local_250;
  uint local_248;
  uint local_240;
  undefined **local_238;
  longlong local_230;
  uint local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  undefined1 local_1f0 [72];
  char local_1a8 [48];
  char local_178 [288];
  ulonglong local_58;
  longlong lVar3;
  
  local_218 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  memset(local_178,0,0x118);
  FUN_18074d2d0(param_2,local_178);
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f8 = 0;
  local_1f0[0] = 0;
  auVar1 = *param_3;
  local_240 = (uint)auVar1[0xf];
  local_248 = auVar1._14_2_ & 0xff;
  local_250 = auVar1._12_4_ >> 8 & 0xff;
  local_258 = auVar1._12_4_ & 0xff;
  local_260 = auVar1._11_4_ & 0xff;
  local_268 = auVar1._10_4_ & 0xff;
  local_270 = auVar1._9_4_ & 0xff;
  local_278 = (uint)auVar1[8];
  local_280 = (uint)auVar1._6_2_;
  local_288 = (uint)auVar1._4_2_;
  FUN_180722250(local_1a8,0x28,"{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}",
                auVar1._0_8_);
  (*(code *)local_208[3])(&local_208,local_1a8,0x22);
  local_238 = rglVarString::vftable;
  local_220 = 0;
  local_230 = 0;
  local_228 = 0;
  FUN_180722b50(&local_238,1);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180af08dc;
  local_228 = 1;
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_178[lVar2 + 1] != '\0');
  if (0 < (int)(lVar2 + 1)) {
    uVar4 = (int)lVar2 + 2;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_178,(longlong)(int)uVar4);
    local_228 = uVar4;
  }
  uVar5 = local_228 + 1;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b25100;
  uVar4 = uVar5;
  if (0 < local_1f8) {
    uVar4 = uVar5 + local_1f8;
    local_228 = uVar5;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_200,(longlong)(local_1f8 + 1));
  }
  uVar5 = uVar4 + 2;
  local_228 = uVar4;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b0ff10;
  *(undefined1 *)((undefined2 *)((ulonglong)local_228 + local_230) + 1) = DAT_180b0ff12;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180b2447c,param_4);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  uVar5 = uVar5 + 3;
  FUN_180722b50(&local_238,uVar5);
  *(undefined4 *)((ulonglong)local_228 + local_230) = DAT_180b250f8;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_5);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  uVar5 = uVar5 + 1;
  FUN_180722b50(&local_238,uVar5);
  lVar6 = local_230;
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180ae19ec;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_6);
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (local_1a8[lVar2] != '\0');
  if (0 < (int)lVar2) {
    uVar5 = uVar5 + (int)lVar2;
    FUN_180722b50(&local_238,uVar5);
    lVar6 = local_230;
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar3 + 2));
    local_228 = uVar5;
  }
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1,&local_238);
    lVar6 = local_230;
  }
  local_238 = rglVarString::vftable;
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  return;
}



/* FUN_18074ff20 @ 0x18074ff20 */

undefined8 *
FUN_18074ff20(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined **local_48;
  longlong local_40;
  undefined4 local_38;
  undefined8 local_30;
  longlong lVar6;
  
  uVar11 = 0xfffffffffffffffe;
  lVar8 = 0;
  uVar10 = 0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  lVar6 = -1;
  do {
    lVar5 = lVar6 + 1;
    pcVar1 = &DAT_180d9dc91 + lVar6;
    lVar6 = lVar5;
  } while (*pcVar1 != '\0');
  if (lVar5 == 0) {
    uVar7 = param_1[1] - *param_1 >> 5;
    if ((int)uVar7 == 0) {
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      param_2[3] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      FUN_180722b50(param_2,0x1d);
      uVar4 = s_No_managed_frames_available__180b25c60._12_4_;
      uVar3 = s_No_managed_frames_available__180b25c60._8_4_;
      uVar10 = s_No_managed_frames_available__180b25c60._4_4_;
      pcVar1 = (char *)param_2[1];
      *(undefined4 *)pcVar1 = s_No_managed_frames_available__180b25c60._0_4_;
      *(undefined4 *)(pcVar1 + 4) = uVar10;
      *(undefined4 *)(pcVar1 + 8) = uVar3;
      *(undefined4 *)(pcVar1 + 0xc) = uVar4;
      *(undefined8 *)(pcVar1 + 0x10) = s_No_managed_frames_available__180b25c60._16_8_;
      *(undefined4 *)(pcVar1 + 0x18) = s_No_managed_frames_available__180b25c60._24_4_;
      *(undefined2 *)(pcVar1 + 0x1c) = s_No_managed_frames_available__180b25c60._28_2_;
      *(undefined4 *)(param_2 + 2) = 0x1d;
      local_48 = rglVarString::vftable;
      if (local_40 == 0) {
        return param_2;
      }
      FUN_18074b280();
      return param_2;
    }
    uVar7 = uVar7 & 0xffffffff;
    do {
      puVar2 = *(undefined1 **)(lVar8 + 8 + *param_1);
      puVar9 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar9 = puVar2;
      }
      FUN_180723470(&local_48,&DAT_180ae08bc,puVar9,param_4,uVar10,uVar11);
      lVar8 = lVar8 + 0x20;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  else {
    (*(code *)rglVarString::vftable[2])(&local_48);
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(undefined4 *)(param_2 + 2) = local_38;
  param_2[1] = local_40;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_30._4_4_;
  *(undefined4 *)(param_2 + 3) = (undefined4)local_30;
  return param_2;
}



/* FUN_180772390 @ 0x180772390 */

undefined8 * FUN_180772390(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  
  puVar2 = (undefined8 *)param_1[2];
  if (((undefined8 *)puVar2[2] == param_1) && (*(char *)(param_1 + 3) == '\0')) {
    return (undefined8 *)*param_1;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    for (puVar2 = (undefined8 *)*puVar1; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2
        ) {
      puVar1 = puVar2;
    }
    return puVar1;
  }
  puVar1 = puVar2;
  if (param_1 == (undefined8 *)puVar2[1]) {
    do {
      puVar2 = (undefined8 *)puVar1[2];
      bVar3 = puVar1 == (undefined8 *)puVar2[1];
      puVar1 = puVar2;
    } while (bVar3);
  }
  return puVar2;
}



/* FUN_1807727b0 @ 0x1807727b0 */

void FUN_1807727b0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  param_1[2] = (longlong)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_4 == 0) {
    param_2[1] = param_1;
    if (param_2 != param_3) {
      if (param_2 == (undefined8 *)param_3[1]) {
        param_3[1] = param_1;
      }
      goto LAB_1807727f5;
    }
    param_3[2] = param_1;
  }
  else {
    *param_2 = param_1;
    if (param_2 != (undefined8 *)*param_3) goto LAB_1807727f5;
  }
  *param_3 = param_1;
LAB_1807727f5:
  plVar5 = (longlong *)param_3[2];
  if (param_1 == plVar5) {
    *(undefined1 *)(plVar5 + 3) = 1;
    return;
  }
  do {
    plVar1 = (longlong *)param_1[2];
    if ((char)plVar1[3] != '\0') break;
    plVar8 = (longlong *)plVar1[2];
    plVar7 = plVar1 + 2;
    plVar6 = (longlong *)plVar8[1];
    if (plVar1 == plVar6) {
      lVar2 = *plVar8;
      if ((lVar2 == 0) || (*(char *)(lVar2 + 0x18) != '\0')) {
        plVar6 = plVar1;
        if ((plVar1 != (longlong *)0x0) && (plVar4 = (longlong *)*plVar1, param_1 == plVar4)) {
          *plVar1 = plVar4[1];
          if (plVar4[1] != 0) {
            *(longlong **)(plVar4[1] + 0x10) = plVar1;
          }
          plVar4[2] = *plVar7;
          plVar6 = plVar4;
          if (plVar1 != plVar5) {
            puVar3 = (undefined8 *)*plVar7;
            plVar6 = plVar5;
            if (plVar1 == (longlong *)puVar3[1]) {
              puVar3[1] = plVar4;
            }
            else {
              *puVar3 = plVar4;
            }
          }
          plVar4[1] = (longlong)plVar1;
          *plVar7 = (longlong)plVar4;
          param_3[2] = plVar6;
          plVar6 = (longlong *)*plVar7;
          param_1 = plVar1;
        }
        *(undefined1 *)(plVar6 + 3) = 1;
        plVar5 = (longlong *)plVar8[1];
        *(undefined1 *)(plVar8 + 3) = 0;
        plVar7 = (longlong *)param_3[2];
        plVar8[1] = *plVar5;
        if (*plVar5 != 0) {
          *(longlong **)(*plVar5 + 0x10) = plVar8;
        }
        plVar5[2] = plVar8[2];
        if (plVar8 == plVar7) {
          *plVar5 = (longlong)plVar8;
          plVar7 = plVar5;
        }
        else {
          puVar3 = (undefined8 *)plVar8[2];
          if (plVar8 == (longlong *)*puVar3) {
            *puVar3 = plVar5;
            *plVar5 = (longlong)plVar8;
          }
          else {
            puVar3[1] = plVar5;
            *plVar5 = (longlong)plVar8;
          }
        }
LAB_1807729c1:
        plVar8[2] = (longlong)plVar5;
        param_3[2] = plVar7;
        plVar8 = param_1;
      }
      else {
        *(undefined1 *)(plVar1 + 3) = 1;
        *(undefined1 *)(lVar2 + 0x18) = 1;
        *(undefined1 *)(plVar8 + 3) = 0;
      }
    }
    else {
      if ((plVar6 == (longlong *)0x0) || ((char)plVar6[3] != '\0')) {
        plVar6 = (longlong *)plVar1[1];
        plVar4 = plVar1;
        if (param_1 == plVar6) {
          plVar1[1] = *plVar6;
          if (*plVar6 != 0) {
            *(longlong **)(*plVar6 + 0x10) = plVar1;
          }
          plVar6[2] = *plVar7;
          plVar4 = plVar6;
          if (plVar1 != plVar5) {
            puVar3 = (undefined8 *)*plVar7;
            plVar4 = plVar5;
            if (plVar1 == (longlong *)*puVar3) {
              *puVar3 = plVar6;
            }
            else {
              puVar3[1] = plVar6;
            }
          }
          *plVar6 = (longlong)plVar1;
          *plVar7 = (longlong)plVar6;
          param_3[2] = plVar4;
          plVar4 = (longlong *)*plVar7;
          param_1 = plVar1;
        }
        *(undefined1 *)(plVar4 + 3) = 1;
        plVar5 = (longlong *)*plVar8;
        *(undefined1 *)(plVar8 + 3) = 0;
        plVar1 = (longlong *)param_3[2];
        *plVar8 = plVar5[1];
        if (plVar5[1] != 0) {
          *(longlong **)(plVar5[1] + 0x10) = plVar8;
        }
        plVar5[2] = plVar8[2];
        plVar7 = plVar5;
        if (plVar8 != plVar1) {
          puVar3 = (undefined8 *)plVar8[2];
          plVar7 = plVar1;
          if (plVar8 == (longlong *)puVar3[1]) {
            puVar3[1] = plVar5;
          }
          else {
            *puVar3 = plVar5;
          }
        }
        plVar5[1] = (longlong)plVar8;
        goto LAB_1807729c1;
      }
      *(undefined1 *)(plVar1 + 3) = 1;
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar8 + 3) = 0;
    }
    plVar5 = (longlong *)param_3[2];
    param_1 = plVar8;
  } while (plVar8 != plVar5);
  *(undefined1 *)(plVar5 + 3) = 1;
  return;
}



/* string @ 0x1808d3870 */

void string(short *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        (int)((longlong)psVar3 - (longlong)param_1 >> 1) * 2 + 2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_stringw.cpp",0xca,0,0,1
                       );
  if (lVar2 != 0) {
    lVar2 = lVar2 - (longlong)param_1;
    do {
      sVar1 = *param_1;
      *(short *)(lVar2 + (longlong)param_1) = sVar1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}



