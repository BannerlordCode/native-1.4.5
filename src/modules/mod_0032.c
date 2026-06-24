/* Module 32: address range 0x180281750 .. 0x18029cbb0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180281750 @ 0x180281750 */

void * FUN_180281750(void *param_1,ulonglong param_2)

{
  FUN_180281a10();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180281790 @ 0x180281790 */

void FUN_180281790(undefined8 *param_1)

{
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1802817d0 @ 0x1802817d0 */

undefined8 * FUN_1802817d0(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180281840 @ 0x180281840 */

void FUN_180281840(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180281843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}




/* FUN_180281850 @ 0x180281850 */

void FUN_180281850(longlong *param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float local_res8;
  float fStackX_c;
  
  lVar4 = (**(code **)(*param_1 + 0x68))();
  if (lVar4 == 0) {
    if (DAT_180d91dd0 != 0) {
      uVar1 = *(undefined8 *)(DAT_180d91dd0 + 0x17fc);
      local_res8 = (float)uVar1;
      *(int *)(param_1 + 0xc) = (int)local_res8;
      fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
      *(int *)((longlong)param_1 + 100) = (int)fStackX_c;
    }
  }
  else {
    lVar4 = (**(code **)(*param_1 + 0x68))(param_1);
    *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(lVar4 + 0x32c);
    lVar4 = (**(code **)(*param_1 + 0x68))(param_1);
    *(uint *)((longlong)param_1 + 100) = (uint)*(ushort *)(lVar4 + 0x32e);
  }
  cVar2 = (char)param_1[0x14];
  if (cVar2 == '\0') {
    iVar3 = lroundf((float)(int)param_1[0xc] * *(float *)(param_1 + 0xf));
    cVar2 = (char)param_1[0x14];
  }
  else {
    iVar3 = (int)param_1[0x13];
  }
  *(float *)(param_1 + 0xd) = (float)iVar3;
  if (cVar2 == '\0') {
    iVar3 = lroundf((float)*(int *)((longlong)param_1 + 100) * *(float *)((longlong)param_1 + 0x7c))
    ;
  }
  else {
    iVar3 = *(int *)((longlong)param_1 + 0x9c);
  }
  *(float *)((longlong)param_1 + 0x6c) = (float)iVar3;
  *(float *)((longlong)param_1 + 0x44) =
       (float)*(int *)((longlong)param_1 + 100) * *(float *)((longlong)param_1 + 0x74);
  *(float *)(param_1 + 8) = (float)(int)param_1[0xc] * *(float *)(param_1 + 0xe);
  iVar3 = lroundf((float)(int)param_1[0xc] * *(float *)(param_1 + 0xf) * *(float *)(param_1 + 0x11))
  ;
  *(float *)(param_1 + 9) = (float)iVar3;
  iVar3 = lroundf((float)*(int *)((longlong)param_1 + 100) * *(float *)((longlong)param_1 + 0x7c) *
                  *(float *)((longlong)param_1 + 0x8c));
  *(float *)((longlong)param_1 + 0x4c) = (float)iVar3;
  return;
}




/* FUN_180281a00 @ 0x180281a00 */

void FUN_180281a00(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  return;
}




/* FUN_180281a10 @ 0x180281a10 */

void FUN_180281a10(undefined8 *param_1)

{
  *param_1 = rglView::vftable;
  param_1[0x19] = rglVarString::vftable;
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
  }
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x19] = rglString_base::vftable;
  param_1[0x15] = rglVarString::vftable;
  if (param_1[0x16] != 0) {
    FUN_18074b280();
  }
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x15] = rglString_base::vftable;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_180281b10 @ 0x180281b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180281b10(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longlong *plVar9;
  char *pcVar10;
  longlong *plVar11;
  char *pcVar12;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_178 [32];
  undefined1 local_158;
  undefined **local_148;
  char *local_140;
  int local_138;
  undefined8 local_130;
  uint local_128;
  uint uStack_124;
  longlong *local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  plVar9 = (longlong *)(**(code **)(*param_1 + 0x68))();
  if (plVar9 == (longlong *)0x0) {
    plVar9 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
  }
  local_128 = (uint)*(ushort *)((longlong)plVar9 + 0x32c);
  uStack_124 = (uint)*(ushort *)((longlong)plVar9 + 0x32e);
  lVar2 = *(longlong *)(DAT_180d91d18 + 0xf908);
  if ((((lVar2 == 0) ||
       (cVar6 = (**(code **)(**(longlong **)(param_2 + 0x8580) + 0x80))(), cVar6 == '\0')) ||
      (*(char *)(lVar2 + 0xd8) == '\0')) || (*(int *)(DAT_180d91da8 + 0x4d0) + -1 < 0)) {
    local_120 = (longlong *)CONCAT44(uStack_124,local_128);
  }
  else {
    dlss_get_optimal_settings(lVar2,&local_120,&local_128);
  }
  if (((int)param_1[0x13] != (int)local_120) ||
     (*(int *)((longlong)param_1 + 0x9c) != (int)((ulonglong)local_120 >> 0x20))) {
    param_1[0x13] = (longlong)local_120;
    (**(code **)(*param_1 + 0x78))(param_1);
  }
  if ((char)param_1[0x21] == '\0') {
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
    *pcVar10 = '\0';
    local_140 = pcVar10;
    uVar7 = FUN_18074b310(pcVar10);
    uVar5 = s_rglView__depth_buffer__180af8928._12_4_;
    uVar4 = s_rglView__depth_buffer__180af8928._8_4_;
    uVar3 = s_rglView__depth_buffer__180af8928._4_4_;
    *(undefined4 *)pcVar10 = s_rglView__depth_buffer__180af8928._0_4_;
    *(undefined4 *)(pcVar10 + 4) = uVar3;
    *(undefined4 *)(pcVar10 + 8) = uVar4;
    *(undefined4 *)(pcVar10 + 0xc) = uVar5;
    *(undefined4 *)(pcVar10 + 0x10) = s_rglView__depth_buffer__180af8928._16_4_;
    *(undefined2 *)(pcVar10 + 0x14) = s_rglView__depth_buffer__180af8928._20_2_;
    pcVar10[0x16] = s_rglView__depth_buffer__180af8928[0x16];
    local_138 = 0x16;
    iVar8 = *(int *)(param_2 + 0x8530);
    local_130._0_4_ = uVar7;
    if (0 < iVar8) {
      iVar1 = iVar8 + 0x16;
      if ((iVar1 != 0) && (uVar7 < iVar8 + 0x17U)) {
        local_158 = 0x13;
        pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,iVar8 + 0x17U,0x10);
        local_140 = pcVar10;
        local_130._0_4_ = FUN_18074b310(pcVar10);
        iVar8 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar10 + 0x16,*(void **)(param_2 + 0x8528),(longlong)(iVar8 + 1));
      local_138 = iVar1;
    }
    local_110 = 1;
    local_104 = 0x1018a;
    local_108 = 0;
    local_118 = (undefined4)(longlong)*(float *)(param_1 + 0xd);
    local_114 = (undefined4)(longlong)*(float *)((longlong)param_1 + 0x6c);
    local_10c = 0x31;
    local_100 = *(undefined4 *)(param_2 + 0x1be4);
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    pcVar12 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar12 = pcVar10;
    }
    local_d8 = local_138;
    strcpy_s(local_d0,0x80,pcVar12);
    depth_texture_pool_swap(&local_e8,param_1 + 0xb,&local_118);
    local_e8 = rglString_base::vftable;
    local_148 = rglVarString::vftable;
    if (pcVar10 != (char *)0x0) {
      FUN_18074b280(pcVar10);
    }
  }
  else {
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
    *pcVar10 = '\0';
    local_140 = pcVar10;
    uVar7 = FUN_18074b310(pcVar10);
    uVar5 = s_rglView__depth_buffer_auto__180af8950._12_4_;
    uVar4 = s_rglView__depth_buffer_auto__180af8950._8_4_;
    uVar3 = s_rglView__depth_buffer_auto__180af8950._4_4_;
    *(undefined4 *)pcVar10 = s_rglView__depth_buffer_auto__180af8950._0_4_;
    *(undefined4 *)(pcVar10 + 4) = uVar3;
    *(undefined4 *)(pcVar10 + 8) = uVar4;
    *(undefined4 *)(pcVar10 + 0xc) = uVar5;
    *(undefined8 *)(pcVar10 + 0x10) = s_rglView__depth_buffer_auto__180af8950._16_8_;
    *(undefined4 *)(pcVar10 + 0x18) = s_rglView__depth_buffer_auto__180af8950._24_4_;
    local_138 = 0x1b;
    iVar8 = *(int *)(param_2 + 0x8530);
    local_130._0_4_ = uVar7;
    if (0 < iVar8) {
      iVar1 = iVar8 + 0x1b;
      if ((iVar1 != 0) && (uVar7 < iVar8 + 0x1cU)) {
        local_158 = 0x13;
        pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,iVar8 + 0x1cU,0x10);
        local_140 = pcVar10;
        local_130._0_4_ = FUN_18074b310(pcVar10);
        iVar8 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar10 + 0x1b,*(void **)(param_2 + 0x8528),(longlong)(iVar8 + 1));
      local_138 = iVar1;
    }
    local_110 = 1;
    local_104 = 0x1018a;
    local_108 = 0;
    local_118 = (undefined4)(longlong)*(float *)(param_1 + 0xd);
    local_114 = (undefined4)(longlong)*(float *)((longlong)param_1 + 0x6c);
    local_10c = 0x31;
    local_100 = *(undefined4 *)(param_2 + 0x1be4);
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    pcVar12 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar12 = pcVar10;
    }
    local_d8 = local_138;
    strcpy_s(local_d0,0x80,pcVar12);
    plVar11 = (longlong *)depth_texture_pool_acquire(extraout_XMM0_Da,&local_128,&local_e8,&local_118);
    lVar2 = *plVar11;
    *plVar11 = 0;
    local_120 = (longlong *)param_1[0xb];
    param_1[0xb] = lVar2;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    if ((longlong *)CONCAT44(uStack_124,local_128) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStack_124,local_128) + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    local_148 = rglVarString::vftable;
    if (pcVar10 != (char *)0x0) {
      FUN_18074b280(pcVar10);
    }
  }
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_140 = (char *)0x0;
  local_148 = rglString_base::vftable;
  local_120 = plVar9;
  (**(code **)(*plVar9 + 0x28))(plVar9);
  local_120 = *(longlong **)(param_2 + 0xe698);
  *(longlong **)(param_2 + 0xe698) = plVar9;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  plVar9 = (longlong *)param_1[0xb];
  if (plVar9 != (longlong *)0x0) {
    local_120 = plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  local_120 = *(longlong **)(param_2 + 0xe6b0);
  *(longlong **)(param_2 + 0xe6b0) = plVar9;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  return;
}




/* FUN_180282040 @ 0x180282040 */

undefined8 *
FUN_180282040(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,7,param_3,param_4,0,0xfffffffffffffffe);
  *(char (*) [8])param_2[1] = s_rglView_180af8900;
  *(undefined4 *)(param_2 + 2) = 7;
  return param_2;
}




/* FUN_1802820c0 @ 0x1802820c0 */

void FUN_1802820c0(longlong *param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = (**(code **)(*param_1 + 0xe0))();
  if ((lVar1 != 0) && (*(char *)((longlong)param_1 + 0x109) != '\0')) {
    *(longlong **)(lVar1 + 0xe658) = param_1;
    if (*(code **)(lVar1 + 0xe628) != (code *)0x0) {
      (**(code **)(lVar1 + 0xe628))(lVar1 + 0xe618,0,0);
    }
    *(undefined1 **)(lVar1 + 0xe628) = &LAB_1800fdfa0;
    *(code **)(lVar1 + 0xe630) = invoke_indirect;
    *(code **)(lVar1 + 0xe618) = FUN_1802807e0;
    puVar2 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x1a] != (undefined1 *)0x0) {
      puVar2 = (undefined1 *)param_1[0x1a];
    }
    (**(code **)(*(longlong *)(lVar1 + 0xe5d0) + 0x10))((longlong *)(lVar1 + 0xe5d0),puVar2);
    puVar2 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x16] != (undefined1 *)0x0) {
      puVar2 = (undefined1 *)param_1[0x16];
    }
    (**(code **)(*(longlong *)(lVar1 + 0xe5f0) + 0x10))((longlong *)(lVar1 + 0xe5f0),puVar2);
    *(int *)(lVar1 + 0xe610) = (int)param_1[0x1d];
    *(undefined1 *)((longlong)param_1 + 0x109) = 0;
  }
  return;
}




/* FUN_1802821b0 @ 0x1802821b0 */

undefined8 * FUN_1802821b0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = rglImage_save_task::vftable;
  plVar1 = (longlong *)param_1[0x1d];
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
  }
  param_1[0x1d] = 0;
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




/* FUN_180282280 @ 0x180282280 */

void FUN_180282280(longlong param_1)

{
  resource_compiler_save_image(param_1 + 200,*(undefined8 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xf0));
  return;
}




/* render_create_screen_render_target @ 0x1802822a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 render_create_screen_render_target(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 *_Src;
  uint uVar8;
  ulonglong uVar9;
  ulonglong extraout_XMM0_Qa;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined1 local_114;
  undefined8 local_113;
  undefined4 local_108;
  undefined1 local_104;
  longlong *local_100;
  longlong *local_f8 [3];
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if ((*(char *)(param_1 + 0xea49) != '\0') && (*(longlong *)(param_1 + 0xe9c8) != 0)) {
    iVar1 = *(int *)(param_1 + 0x8590);
    iVar2 = *(int *)(param_1 + 0x8594);
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 10;
    strcpy_s(local_c0,0x80,"screen_rt_");
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x8528) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(param_1 + 0x8528);
    }
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (_Src[lVar6] != '\0');
    iVar5 = (int)lVar6;
    if (0 < iVar5) {
      uVar8 = local_c8 + iVar5;
      if (uVar8 < 0x7f) {
        memcpy(local_d0 + local_c8,_Src,(longlong)(iVar5 + 1));
        local_c8 = uVar8;
      }
    }
    local_130 = 1;
    local_12c = 1;
    local_113 = 1;
    local_114 = 0;
    local_104 = 0;
    local_138 = (undefined4)(longlong)(float)iVar1;
    local_134 = (undefined4)(longlong)(float)iVar2;
    local_128 = *(undefined4 *)(param_1 + 0xe71c);
    uVar8 = *(uint *)(param_1 + 0x16d08);
    fStack_118 = (float)(uVar8 >> 0x18) * DAT_180b268dc;
    local_124 = (float)(uVar8 >> 0x10 & 0xff) * DAT_180b268dc;
    fStack_120 = (float)(uVar8 >> 8 & 0xff) * DAT_180b268dc;
    uVar9 = (ulonglong)(uint)fStack_120;
    fStack_11c = (float)(uVar8 & 0xff) * DAT_180b268dc;
    local_108 = *(undefined4 *)(param_1 + 0x1be4);
    lVar6 = *(longlong *)(param_1 + 0xe6a8);
    if (((lVar6 == 0) ||
        (cVar4 = render_state_key_equal(lVar6 + 0x108,&local_138), uVar9 = extraout_XMM0_Qa, cVar4 == '\0'))
       || (*(int *)(lVar6 + 0x388) == 0)) {
      puVar7 = (undefined8 *)render_texture_pool_acquire(uVar9,local_f8,&local_d8,&local_138);
      uVar3 = *puVar7;
      *puVar7 = 0;
      local_100 = *(longlong **)(param_1 + 0xe6a8);
      *(undefined8 *)(param_1 + 0xe6a8) = uVar3;
      if (local_100 != (longlong *)0x0) {
        (**(code **)(*local_100 + 0x38))();
      }
      if (local_f8[0] != (longlong *)0x0) {
        (**(code **)(*local_f8[0] + 0x38))();
      }
    }
    _Thrd_id();
    return *(undefined8 *)(param_1 + 0xe6a8);
  }
  return *(undefined8 *)(param_1 + 0xe698);
}




/* render_create_auto_depth_stencil @ 0x180282530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 render_create_auto_depth_stencil(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_118 [32];
  uint local_f8;
  uint local_f4;
  uint local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [136];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  if (((*(byte *)(param_1 + 4) & 0x80) == 0) || (*(longlong *)(param_1 + 0xe6b0) != 0)) {
    uVar3 = *(undefined8 *)(param_1 + 0xe6b0);
  }
  else {
    uVar4 = 1;
    lVar1 = render_create_screen_render_target();
    if (lVar1 == 0) {
      local_f8 = *(uint *)(param_1 + 0x8588);
      local_f4 = *(uint *)(param_1 + 0x858c);
    }
    else {
      local_f8 = (uint)*(ushort *)(lVar1 + 0x32c);
      local_f4 = (uint)*(ushort *)(lVar1 + 0x32e);
      uVar4 = (uint)*(ushort *)(lVar1 + 0x332);
    }
    local_e4 = 0x1018a;
    local_ec = 0x31;
    local_e8 = DAT_180b26e1c;
    local_e0 = *(undefined4 *)(param_1 + 0x1be4);
    local_b8 = rglConstString<128>::vftable;
    local_b0 = local_a0;
    local_a0[0] = '\0';
    local_a8 = 7;
    local_f0 = uVar4;
    strcpy_s(local_a0,0x80,"auto_ds");
    puVar2 = (undefined8 *)depth_texture_pool_acquire(extraout_XMM0_Da,&local_d0,&local_b8,&local_f8);
    uVar3 = *puVar2;
    *puVar2 = 0;
    local_d8 = *(longlong **)(param_1 + 0xe6b0);
    *(undefined8 *)(param_1 + 0xe6b0) = uVar3;
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    uVar3 = *(undefined8 *)(param_1 + 0xe6b0);
  }
  return uVar3;
}




/* FUN_1802826d0 @ 0x1802826d0 */

void FUN_1802826d0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0xe698);
  *(undefined8 *)(param_1 + 0xe698) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6a0);
  *(undefined8 *)(param_1 + 0xe6a0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6b0);
  *(undefined8 *)(param_1 + 0xe6b0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6f0);
  *(undefined8 *)(param_1 + 0xe6f0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6f8);
  *(undefined8 *)(param_1 + 0xe6f8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6e0);
  *(undefined8 *)(param_1 + 0xe6e0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6e8);
  *(undefined8 *)(param_1 + 0xe6e8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe6d8);
  *(undefined8 *)(param_1 + 0xe6d8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe700);
  *(undefined8 *)(param_1 + 0xe700) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe968);
  *(undefined8 *)(param_1 + 0xe968) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe970);
  *(undefined8 *)(param_1 + 0xe970) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe978);
  *(undefined8 *)(param_1 + 0xe978) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe9c8);
  *(undefined8 *)(param_1 + 0xe9c8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x174f8);
  *(undefined8 *)(param_1 + 0x174f8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_1802828d0 @ 0x1802828d0 */

longlong FUN_1802828d0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar2 = 0;
  plVar1 = (longlong *)(param_1 + 0x1c80);
  iVar24 = 0;
  uVar3 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar24 = iVar24 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x2108);
  iVar4 = 0;
  uVar3 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x2590);
  uVar3 = 0;
  iVar5 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar5 = iVar5 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x2a18);
  uVar3 = 0;
  iVar6 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar6 = iVar6 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x2ea0);
  uVar3 = 0;
  iVar7 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar7 = iVar7 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x3328);
  uVar3 = 0;
  iVar8 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar8 = iVar8 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x37b0);
  uVar3 = 0;
  iVar9 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar9 = iVar9 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x3c38);
  uVar3 = 0;
  iVar10 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar10 = iVar10 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x40c0);
  uVar3 = 0;
  iVar11 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar11 = iVar11 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x4548);
  uVar3 = 0;
  iVar12 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar12 = iVar12 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x49d0);
  uVar3 = 0;
  iVar13 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar13 = iVar13 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x4e58);
  uVar3 = 0;
  iVar14 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar14 = iVar14 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x52e0);
  uVar3 = 0;
  iVar15 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar15 = iVar15 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x5768);
  uVar3 = 0;
  iVar16 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar16 = iVar16 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x5bf0);
  uVar3 = 0;
  iVar17 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar17 = iVar17 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x6078);
  uVar3 = 0;
  iVar18 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar18 = iVar18 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x6500);
  uVar3 = 0;
  iVar19 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar19 = iVar19 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x6988);
  uVar3 = 0;
  iVar20 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar20 = iVar20 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x6e10);
  uVar3 = 0;
  iVar21 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar21 = iVar21 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x7298);
  uVar3 = 0;
  iVar22 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar22 = iVar22 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x7720);
  uVar3 = 0;
  iVar23 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar23 = iVar23 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  plVar1 = (longlong *)(param_1 + 0x7ba8);
  uVar3 = 0;
  do {
    if (*plVar1 == 0) break;
    iVar2 = iVar2 + 1;
    uVar3 = uVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (uVar3 < 0x80);
  return (ulonglong)*(uint *)(param_1 + 0x8028) * 0x140 +
         ((ulonglong)(uint)(iVar2 << 0xb) + (ulonglong)(uint)(iVar23 << 0xb)) * 0x10 +
         ((ulonglong)(uint)(iVar21 << 0xb) +
         (ulonglong)(uint)(iVar20 << 0xb) +
         (ulonglong)(uint)(iVar19 << 0xb) + (ulonglong)(uint)(iVar18 << 0xb)) * 8 +
         ((ulonglong)(uint)(iVar22 << 0xb) +
          (ulonglong)(uint)(iVar17 << 0xb) +
          (ulonglong)(uint)(iVar16 << 0xb) +
          (ulonglong)(uint)(iVar15 << 0xb) +
          (ulonglong)(uint)(iVar14 << 0xb) +
          (ulonglong)(uint)(iVar13 << 0xb) +
          (ulonglong)(uint)(iVar12 << 0xb) +
          (ulonglong)(uint)(iVar11 << 0xb) +
          (ulonglong)(uint)(iVar10 << 0xb) +
          (ulonglong)(uint)(iVar9 << 0xb) +
          (ulonglong)(uint)(iVar8 << 0xb) +
          (ulonglong)(uint)(iVar7 << 0xb) +
          (ulonglong)(uint)(iVar6 << 0xb) + (ulonglong)(uint)(iVar5 << 0xb) +
         (ulonglong)(uint)(iVar4 << 0xb) + (ulonglong)(uint)(iVar24 << 0xb)) * 0x18;
}




/* FUN_180282d70 @ 0x180282d70 */

longlong FUN_180282d70(longlong param_1)

{
  return (ulonglong)*(uint *)(param_1 + 0x8028) * 0x140 +
         (((ulonglong)*(uint *)(param_1 + 0x5be8) + (ulonglong)*(uint *)(param_1 + 0x7290) +
           (ulonglong)*(uint *)(param_1 + 0x5760) + (ulonglong)*(uint *)(param_1 + 0x52d8) +
           (ulonglong)*(uint *)(param_1 + 0x4e50) + (ulonglong)*(uint *)(param_1 + 0x49c8) +
           (ulonglong)*(uint *)(param_1 + 0x4540) + (ulonglong)*(uint *)(param_1 + 0x40b8) +
           (ulonglong)*(uint *)(param_1 + 0x3c30) + (ulonglong)*(uint *)(param_1 + 0x37a8) +
           (ulonglong)*(uint *)(param_1 + 0x3320) + (ulonglong)*(uint *)(param_1 + 0x2e98) +
           (ulonglong)*(uint *)(param_1 + 0x2a10) + (ulonglong)*(uint *)(param_1 + 0x2588) +
           (ulonglong)*(uint *)(param_1 + 0x2100) + (ulonglong)*(uint *)(param_1 + 0x1c78)) * 3 +
          ((ulonglong)*(uint *)(param_1 + 0x7718) + (ulonglong)*(uint *)(param_1 + 0x7ba0)) * 2 +
          (ulonglong)*(uint *)(param_1 + 0x6e08) + (ulonglong)*(uint *)(param_1 + 0x6980) +
          (ulonglong)*(uint *)(param_1 + 0x64f8) + (ulonglong)*(uint *)(param_1 + 0x6070)) * 8;
}




/* FUN_180282ee0 @ 0x180282ee0 */

undefined4 * FUN_180282ee0(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  plVar1 = *(longlong **)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[2] = 0xffffffff;
  camera_init_defaults(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  FUN_18028ccf0();
  *(undefined ***)(param_1 + 0x6fe) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x700) = 0;
  param_1[0x702] = 0;
  *(undefined ***)(param_1 + 0x6fe) = rglConstString<64>::vftable;
  *(undefined4 **)(param_1 + 0x700) = param_1 + 0x704;
  param_1[0x702] = 0;
  *(undefined1 *)(param_1 + 0x704) = 0;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(code **)(param_1 + 0x71a) = _guard_check_icall;
  LOCK();
  param_1[0x71e] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x720) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x2080) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x840] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x842) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x2508) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x962] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x964) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x2990) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0xa84] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0xa86) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x2e18) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0xba6] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0xba8) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x32a0) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0xcc8] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0xcca) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x3728) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0xdea] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0xdec) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x3bb0) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0xf0c] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0xf0e) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x4038) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x102e] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1030) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x44c0) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1150] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1152) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x4948) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1272] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1274) = 0;
    LOCK();
    *(undefined1 *)((longlong)(int)uVar3 + 0x4dd0 + (longlong)param_1) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1394] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1396) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x5258) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x14b6] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x14b8) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x56e0) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x15d8] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x15da) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x5b68) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x16fa] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x16fc) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x5ff0) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x181c] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x181e) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x6478) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x193e] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1940) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x6900) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1a60] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1a62) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x6d88) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1b82] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1b84) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x7210) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1ca4] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1ca6) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x7698) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1dc6] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1dc8) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x7b20) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x1ee8] = 0;
  UNLOCK();
  uVar3 = uVar4;
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar3 * 2 + 0x1eea) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar3 + 0x7fa8) = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x80);
  LOCK();
  param_1[0x200a] = 0;
  UNLOCK();
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar4 * 2 + 0x200c) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar4 + 0x8430) = 1;
    UNLOCK();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x80);
  *(undefined8 *)(param_1 + 0x212c) = 0;
  *(undefined8 *)(param_1 + 0x212e) = 0;
  *(undefined8 *)(param_1 + 0x2130) = 0;
  param_1[0x2132] = 3;
  *(undefined8 *)(param_1 + 0x213a) = 0;
  *(undefined8 *)(param_1 + 0x213c) = 0;
  *(undefined8 *)(param_1 + 0x213e) = 0;
  *(undefined8 *)(param_1 + 0x2140) = 0;
  *(undefined ***)(param_1 + 0x2148) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x214a) = 0;
  param_1[0x214c] = 0;
  *(undefined ***)(param_1 + 0x2148) = rglConstString<64>::vftable;
  *(undefined4 **)(param_1 + 0x214a) = param_1 + 0x214e;
  param_1[0x214c] = 0;
  *(undefined1 *)(param_1 + 0x214e) = 0;
  *(undefined8 *)(param_1 + 0x2160) = 0;
  *(undefined8 *)(param_1 + 0x2166) = 0;
  *(undefined8 *)(param_1 + 0x2168) = 0;
  *(undefined8 *)(param_1 + 0x216a) = 0;
  *(undefined8 *)(param_1 + 0x216c) = 0;
  *(undefined8 *)(param_1 + 0x216e) = 0;
  *(undefined ***)(param_1 + 0x3974) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x3976) = 0;
  param_1[0x3978] = 0;
  *(undefined ***)(param_1 + 0x3974) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x397a) = 0;
  *(undefined8 *)(param_1 + 0x3976) = 0;
  param_1[0x3978] = 0;
  *(undefined ***)(param_1 + 0x397c) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x397e) = 0;
  param_1[0x3980] = 0;
  *(undefined ***)(param_1 + 0x397c) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x3982) = 0;
  *(undefined8 *)(param_1 + 0x397e) = 0;
  param_1[0x3980] = 0;
  *(undefined8 *)(param_1 + 0x398a) = 0;
  *(code **)(param_1 + 0x398c) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x3992) = 0;
  *(code **)(param_1 + 0x3994) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x399e) = 0;
  *(code **)(param_1 + 0x39a0) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x39a4) = 0;
  *(undefined8 *)(param_1 + 0x39a6) = 0;
  *(undefined8 *)(param_1 + 0x39a8) = 0;
  *(undefined8 *)(param_1 + 0x39aa) = 0;
  *(undefined8 *)(param_1 + 0x39ac) = 0;
  *(undefined8 *)(param_1 + 0x39ae) = 0;
  *(undefined8 *)(param_1 + 0x39b0) = 0;
  *(undefined8 *)(param_1 + 0x39b2) = 0;
  param_1[0x39b4] = 3;
  *(undefined8 *)(param_1 + 0x39b6) = 0;
  *(undefined8 *)(param_1 + 0x39b8) = 0;
  *(undefined8 *)(param_1 + 0x39ba) = 0;
  *(undefined8 *)(param_1 + 0x39bc) = 0;
  *(undefined8 *)(param_1 + 0x39be) = 0;
  *(undefined8 *)(param_1 + 0x39c0) = 0;
  *(undefined8 *)(param_1 + 0x39c2) = 0;
  *(undefined8 *)(param_1 + 0x39c4) = 0;
  *(undefined8 *)(param_1 + 0x39c8) = 0;
  *(undefined8 *)(param_1 + 0x39ca) = 0;
  *(undefined8 *)(param_1 + 0x39cc) = 0;
  *(undefined8 *)(param_1 + 0x39ce) = 0;
  *(undefined8 *)(param_1 + 0x39d0) = 0;
  *(undefined8 *)(param_1 + 0x39d2) = 0;
  *(undefined8 *)(param_1 + 0x39d4) = 0;
  *(undefined8 *)(param_1 + 0x39ea) = 0;
  *(undefined8 *)(param_1 + 0x39ec) = 0;
  *(undefined8 *)(param_1 + 0x39ee) = 0;
  *(undefined8 *)(param_1 + 0x39f0) = 0;
  *(undefined8 *)(param_1 + 0x39f2) = 0;
  *(undefined8 *)(param_1 + 0x3a0c) = 0;
  *(undefined8 *)(param_1 + 0x3a0e) = 0;
  *(undefined8 *)(param_1 + 0x3a10) = 0;
  *(undefined8 *)(param_1 + 0x3a12) = 0;
  *(undefined8 *)(param_1 + 0x3a14) = 0;
  *(undefined8 *)(param_1 + 0x3a16) = 0;
  *(undefined8 *)(param_1 + 0x3a18) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x3a1a,8,2,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x3a1e) = 0;
  *(undefined8 *)(param_1 + 0x3a26) = 0;
  *(undefined8 *)(param_1 + 0x3a28) = 0;
  *(undefined8 *)(param_1 + 0x3a2a) = 0;
  param_1[0x3a2c] = 3;
  *(undefined8 *)(param_1 + 0x3a2e) = 0;
  *(undefined8 *)(param_1 + 0x3a30) = 0;
  *(undefined8 *)(param_1 + 0x3a32) = 0;
  *(undefined8 *)(param_1 + 0x3a36) = 0;
  *(undefined8 *)(param_1 + 0x3a38) = 0;
  *(undefined8 *)(param_1 + 0x3a3a) = 0;
  *(undefined8 *)(param_1 + 0x3a3c) = 0;
  *(undefined8 *)(param_1 + 0x3a3e) = 0;
  lVar2 = DAT_180d91d18 + 0xee0;
  *(undefined8 *)(param_1 + 0x3a40) = 0;
  *(undefined8 *)(param_1 + 0x3a42) = 0;
  *(undefined8 *)(param_1 + 0x3a44) = 0;
  *(longlong *)(param_1 + 0x3a46) = lVar2;
  *(undefined8 *)(param_1 + 0x3a48) = 0;
  *(undefined8 *)(param_1 + 0x3a4a) = 0;
  *(undefined8 *)(param_1 + 0x3a4c) = 0;
  *(longlong *)(param_1 + 0x3a4e) = lVar2;
  *(undefined8 *)(param_1 + 0x3a5a) = 0;
  *(undefined8 *)(param_1 + 0x3a5c) = 0;
  *(undefined8 *)(param_1 + 0x3a5e) = 0;
  *(undefined8 *)(param_1 + 0x3a60) = 0;
  *(undefined8 *)(param_1 + 0x3a62) = 0;
  *(undefined8 *)(param_1 + 0x3a64) = 0;
  *(undefined8 *)(param_1 + 0x3a66) = 0;
  *(undefined8 *)(param_1 + 0x3a68) = 0;
  *(undefined8 *)(param_1 + 0x3a6a) = 0;
  *(undefined8 *)(param_1 + 0x3a72) = 0;
  *(undefined8 *)(param_1 + 0x3a74) = 0;
  *(undefined8 *)(param_1 + 0x3a76) = 0;
  *(undefined8 *)(param_1 + 0x3a78) = 0;
  *(undefined8 *)(param_1 + 0x3a7a) = 0;
  *(undefined8 *)(param_1 + 0x3a7c) = 0;
  *(undefined8 *)(param_1 + 0x3a7e) = 0;
  param_1[0x3a95] = 0;
  *(undefined1 *)(param_1 + 0x3a94) = 0;
  param_1[0x3a93] = 0;
  param_1[0x3a96] = 0x42c80000;
  LOCK();
  param_1[0x5a98] = 0;
  UNLOCK();
  FUN_18028cb00(param_1 + 0x5a9a);
  *(undefined8 *)(param_1 + 0x5b00) = 0;
  *(undefined8 *)(param_1 + 0x5b02) = 0;
  *(undefined8 *)(param_1 + 0x5b04) = 0;
  param_1[0x5b06] = 3;
  *(undefined8 *)(param_1 + 0x5b0c) = 0;
  *(undefined8 *)(param_1 + 0x5b0e) = 0;
  param_1[0x5b10] = 0;
  param_1[0x5b11] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x5b39) = 0;
  param_1[0x5b42] = 0xffffffff;
  FUN_18041d3b0(param_1 + 0x5b44);
  *(undefined8 *)(param_1 + 0x5d44) = 0;
  *(undefined8 *)(param_1 + 0x5d4a) = 0;
  FUN_180283a90(param_1 + 0x5d88);
  refcounted_owner_construct(param_1 + 0x5ed4);
  *(undefined8 *)(param_1 + 0x5f14) = 0;
  *(undefined8 *)(param_1 + 0x5f16) = 0;
  *(undefined8 *)(param_1 + 0x5f18) = 0;
  param_1[0x5f1a] = 3;
  *(undefined8 *)(param_1 + 0x5f1c) = 0;
  *(undefined8 *)(param_1 + 0x5f1e) = 0;
  *(undefined8 *)(param_1 + 0x5f20) = 0;
  param_1[0x5f22] = 3;
  FUN_18028c8a0(param_1 + 0x5f24);
  *(undefined8 *)(param_1 + 0x5f3a) = 0;
  *(undefined8 *)(param_1 + 0x5f3c) = 0;
  *(undefined8 *)(param_1 + 0x5f3e) = 0;
  *(undefined8 *)(param_1 + 0x5f40) = 0;
  *(undefined8 *)(param_1 + 0x5f42) = 0;
  FUN_18028c7d0(param_1 + 0x5f54);
  *(undefined8 *)(param_1 + 0x60c0) = 0;
  *(undefined8 *)(param_1 + 0x60c8) = 0;
  *(code **)(param_1 + 0x60ca) = _guard_check_icall;
  *(undefined8 *)(param_1 + 0x3a6e) = 0;
  param_1[0x3a70] = 0;
  FUN_180283db0(param_1);
  return param_1;
}




/* FUN_1802838c0 @ 0x1802838c0 */

void FUN_1802838c0(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




/* FUN_1802838f0 @ 0x1802838f0 */

void FUN_1802838f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x78) != (code *)0x0) {
    (**(code **)(param_1 + 0x78))(param_1 + 0x68,0,0,param_4,0xfffffffffffffffe);
  }
  *(undefined ***)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




/* FUN_180283940 @ 0x180283940 */

void FUN_180283940(void)

{
  FUN_18028b180();
  return;
}




/* FUN_180283960 @ 0x180283960 */

void FUN_180283960(longlong *param_1)

{
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_1802839c0 @ 0x1802839c0 */

void FUN_1802839c0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x60) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x60) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x50) + 0x38))();
  }
  return;
}




/* FUN_180283a30 @ 0x180283a30 */

void FUN_180283a30(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_180283a90 @ 0x180283a90 */

undefined8 * FUN_180283a90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xc,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x1e] = 0;
  return param_1;
}




/* FUN_180283b40 @ 0x180283b40 */

void FUN_180283b40(longlong *param_1)

{
  if ((longlong *)param_1[0x1e] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1e] + 0x38))();
  }
  if ((longlong *)param_1[0x12] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x38))();
  }
  if ((longlong *)param_1[0x11] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x11] + 0x38))();
  }
  if ((longlong *)param_1[0x10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
  }
  if ((longlong *)param_1[0xf] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xf] + 0x38))();
  }
  if ((longlong *)param_1[0xe] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xe] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0xc,8,2,refcounted_release);
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  if ((longlong *)param_1[10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[10] + 0x38))();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[6] + 0x38))();
  }
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180283cb0 @ 0x180283cb0 */

void FUN_180283cb0(void)

{
  FUN_18028b230();
  return;
}




/* FUN_180283cd0 @ 0x180283cd0 */

void FUN_180283cd0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  return;
}




/* FUN_180283d00 @ 0x180283d00 */

void FUN_180283d00(longlong *param_1)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180283d70 @ 0x180283d70 */

void FUN_180283d70(undefined8 param_1)

{
  vector_release_pointers();
  FUN_18028c6c0(param_1);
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




/* FUN_1802851b0 @ 0x1802851b0 */

longlong * FUN_1802851b0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = *param_2;
  *param_2 = 0;
  plVar3 = (longlong *)*param_1;
  *param_1 = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[1];
  param_2[1] = 0;
  plVar3 = (longlong *)param_1[1];
  param_1[1] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[2];
  param_2[2] = 0;
  plVar3 = (longlong *)param_1[2];
  param_1[2] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[3];
  param_2[3] = 0;
  plVar3 = (longlong *)param_1[3];
  param_1[3] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[4];
  param_2[4] = 0;
  plVar3 = (longlong *)param_1[4];
  param_1[4] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[5];
  param_2[5] = 0;
  plVar3 = (longlong *)param_1[5];
  param_1[5] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[6];
  param_2[6] = 0;
  plVar3 = (longlong *)param_1[6];
  param_1[6] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[7];
  param_2[7] = 0;
  plVar3 = (longlong *)param_1[7];
  param_1[7] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[8];
  param_2[8] = 0;
  plVar3 = (longlong *)param_1[8];
  param_1[8] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[9];
  param_2[9] = 0;
  plVar3 = (longlong *)param_1[9];
  param_1[9] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[10];
  param_2[10] = 0;
  plVar3 = (longlong *)param_1[10];
  param_1[10] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xb];
  param_2[0xb] = 0;
  plVar3 = (longlong *)param_1[0xb];
  param_1[0xb] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = param_1 + 0xc;
  lVar4 = 2;
  do {
    lVar1 = *(longlong *)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar3);
    *(undefined8 *)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar3) = 0;
    plVar2 = (longlong *)*plVar3;
    *plVar3 = lVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = param_2[0xe];
  param_2[0xe] = 0;
  plVar3 = (longlong *)param_1[0xe];
  param_1[0xe] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xf];
  param_2[0xf] = 0;
  plVar3 = (longlong *)param_1[0xf];
  param_1[0xf] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0x10];
  param_2[0x10] = 0;
  plVar3 = (longlong *)param_1[0x10];
  param_1[0x10] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0x11];
  param_2[0x11] = 0;
  plVar3 = (longlong *)param_1[0x11];
  param_1[0x11] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0x12];
  param_2[0x12] = 0;
  plVar3 = (longlong *)param_1[0x12];
  param_1[0x12] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(char *)(param_1 + 0x13) = (char)param_2[0x13];
  *(undefined1 *)((longlong)param_1 + 0x99) = *(undefined1 *)((longlong)param_2 + 0x99);
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  lVar4 = param_2[0x1e];
  param_2[0x1e] = 0;
  plVar3 = (longlong *)param_1[0x1e];
  param_1[0x1e] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = lVar4;
  lVar4 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = lVar4;
  lVar4 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = lVar4;
  lVar4 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = lVar4;
  lVar4 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = lVar4;
  lVar4 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = lVar4;
  lVar4 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = lVar4;
  lVar4 = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = lVar4;
  lVar4 = param_2[0x30];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = lVar4;
  lVar4 = param_2[0x32];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = lVar4;
  lVar4 = param_2[0x34];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = lVar4;
  lVar4 = param_2[0x36];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = lVar4;
  lVar4 = param_2[0x38];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = lVar4;
  lVar4 = param_2[0x3a];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = lVar4;
  lVar4 = param_2[0x3c];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = lVar4;
  lVar4 = param_2[0x3e];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = lVar4;
  lVar4 = param_2[0x40];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = lVar4;
  lVar4 = param_2[0x42];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = lVar4;
  lVar4 = param_2[0x44];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = lVar4;
  lVar4 = param_2[0x46];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = lVar4;
  lVar4 = param_2[0x48];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = lVar4;
  lVar4 = param_2[0x4a];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = lVar4;
  lVar4 = param_2[0x4c];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = lVar4;
  lVar4 = param_2[0x4e];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = lVar4;
  lVar4 = param_2[0x50];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = lVar4;
  lVar4 = param_2[0x52];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = lVar4;
  lVar4 = param_2[0x54];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = lVar4;
  lVar4 = param_2[0x56];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = lVar4;
  lVar4 = param_2[0x58];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = lVar4;
  lVar4 = param_2[0x5a];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = lVar4;
  lVar4 = param_2[0x5c];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = lVar4;
  lVar4 = param_2[0x5e];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = lVar4;
  lVar4 = param_2[0x60];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = lVar4;
  lVar4 = param_2[0x62];
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = lVar4;
  lVar4 = param_2[100];
  param_1[99] = param_2[99];
  param_1[100] = lVar4;
  lVar4 = param_2[0x66];
  param_1[0x65] = param_2[0x65];
  param_1[0x66] = lVar4;
  lVar4 = param_2[0x68];
  param_1[0x67] = param_2[0x67];
  param_1[0x68] = lVar4;
  lVar4 = param_2[0x6a];
  param_1[0x69] = param_2[0x69];
  param_1[0x6a] = lVar4;
  lVar4 = param_2[0x6c];
  param_1[0x6b] = param_2[0x6b];
  param_1[0x6c] = lVar4;
  lVar4 = param_2[0x6e];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6e] = lVar4;
  lVar4 = param_2[0x70];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x70] = lVar4;
  lVar4 = param_2[0x72];
  param_1[0x71] = param_2[0x71];
  param_1[0x72] = lVar4;
  lVar4 = param_2[0x74];
  param_1[0x73] = param_2[0x73];
  param_1[0x74] = lVar4;
  lVar4 = param_2[0x76];
  param_1[0x75] = param_2[0x75];
  param_1[0x76] = lVar4;
  lVar4 = param_2[0x78];
  param_1[0x77] = param_2[0x77];
  param_1[0x78] = lVar4;
  lVar4 = param_2[0x7a];
  param_1[0x79] = param_2[0x79];
  param_1[0x7a] = lVar4;
  lVar4 = param_2[0x7c];
  param_1[0x7b] = param_2[0x7b];
  param_1[0x7c] = lVar4;
  lVar4 = param_2[0x7e];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7e] = lVar4;
  lVar4 = param_2[0x80];
  param_1[0x7f] = param_2[0x7f];
  param_1[0x80] = lVar4;
  lVar4 = param_2[0x82];
  param_1[0x81] = param_2[0x81];
  param_1[0x82] = lVar4;
  lVar4 = param_2[0x84];
  param_1[0x83] = param_2[0x83];
  param_1[0x84] = lVar4;
  lVar4 = param_2[0x86];
  param_1[0x85] = param_2[0x85];
  param_1[0x86] = lVar4;
  lVar4 = param_2[0x88];
  param_1[0x87] = param_2[0x87];
  param_1[0x88] = lVar4;
  lVar4 = param_2[0x8a];
  param_1[0x89] = param_2[0x89];
  param_1[0x8a] = lVar4;
  lVar4 = param_2[0x8c];
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8c] = lVar4;
  lVar4 = param_2[0x8e];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8e] = lVar4;
  lVar4 = param_2[0x90];
  param_1[0x8f] = param_2[0x8f];
  param_1[0x90] = lVar4;
  lVar4 = param_2[0x92];
  param_1[0x91] = param_2[0x91];
  param_1[0x92] = lVar4;
  lVar4 = param_2[0x94];
  param_1[0x93] = param_2[0x93];
  param_1[0x94] = lVar4;
  lVar4 = param_2[0x96];
  param_1[0x95] = param_2[0x95];
  param_1[0x96] = lVar4;
  lVar4 = param_2[0x98];
  param_1[0x97] = param_2[0x97];
  param_1[0x98] = lVar4;
  lVar4 = param_2[0x9a];
  param_1[0x99] = param_2[0x99];
  param_1[0x9a] = lVar4;
  lVar4 = param_2[0x9c];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9c] = lVar4;
  lVar4 = param_2[0x9e];
  param_1[0x9d] = param_2[0x9d];
  param_1[0x9e] = lVar4;
  *(char *)(param_1 + 0x9f) = (char)param_2[0x9f];
  *(undefined1 *)((longlong)param_1 + 0x4f9) = *(undefined1 *)((longlong)param_2 + 0x4f9);
  *(undefined1 *)((longlong)param_1 + 0x4fa) = *(undefined1 *)((longlong)param_2 + 0x4fa);
  *(undefined1 *)((longlong)param_1 + 0x4fb) = *(undefined1 *)((longlong)param_2 + 0x4fb);
  *(undefined1 *)((longlong)param_1 + 0x4fc) = *(undefined1 *)((longlong)param_2 + 0x4fc);
  *(undefined1 *)((longlong)param_1 + 0x4fd) = *(undefined1 *)((longlong)param_2 + 0x4fd);
  *(undefined1 *)((longlong)param_1 + 0x4fe) = *(undefined1 *)((longlong)param_2 + 0x4fe);
  *(undefined1 *)((longlong)param_1 + 0x4ff) = *(undefined1 *)((longlong)param_2 + 0x4ff);
  *(char *)(param_1 + 0xa0) = (char)param_2[0xa0];
  *(undefined1 *)((longlong)param_1 + 0x501) = *(undefined1 *)((longlong)param_2 + 0x501);
  *(undefined1 *)((longlong)param_1 + 0x502) = *(undefined1 *)((longlong)param_2 + 0x502);
  *(undefined1 *)((longlong)param_1 + 0x503) = *(undefined1 *)((longlong)param_2 + 0x503);
  *(undefined1 *)((longlong)param_1 + 0x504) = *(undefined1 *)((longlong)param_2 + 0x504);
  *(undefined1 *)((longlong)param_1 + 0x505) = *(undefined1 *)((longlong)param_2 + 0x505);
  *(undefined1 *)((longlong)param_1 + 0x506) = *(undefined1 *)((longlong)param_2 + 0x506);
  *(undefined1 *)((longlong)param_1 + 0x507) = *(undefined1 *)((longlong)param_2 + 0x507);
  lVar4 = param_2[0xa2];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa2] = lVar4;
  lVar4 = param_2[0xa4];
  param_1[0xa3] = param_2[0xa3];
  param_1[0xa4] = lVar4;
  *(int *)(param_1 + 0xa5) = (int)param_2[0xa5];
  return param_1;
}




/* FUN_180285a20 @ 0x180285a20 */

longlong * FUN_180285a20(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = param_2 - (longlong)param_1;
  lVar4 = 2;
  lVar6 = 2;
  plVar3 = param_1;
  do {
    lVar1 = *(longlong *)(lVar5 + (longlong)plVar3);
    *(undefined8 *)(lVar5 + (longlong)plVar3) = 0;
    plVar2 = (longlong *)*plVar3;
    *plVar3 = lVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  plVar3 = param_1 + 2;
  do {
    lVar6 = *(longlong *)((longlong)plVar3 + lVar5);
    *(undefined8 *)((longlong)plVar3 + lVar5) = 0;
    plVar2 = (longlong *)*plVar3;
    *plVar3 = lVar6;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = 0;
  plVar3 = (longlong *)param_1[4];
  param_1[4] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = *(longlong *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  plVar3 = (longlong *)param_1[5];
  param_1[5] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = *(longlong *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  plVar3 = (longlong *)param_1[6];
  param_1[6] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = *(longlong *)(param_2 + 0x40);
  param_1[7] = *(longlong *)(param_2 + 0x38);
  param_1[8] = lVar4;
  lVar4 = *(longlong *)(param_2 + 0x50);
  param_1[9] = *(longlong *)(param_2 + 0x48);
  param_1[10] = lVar4;
  param_1[0xb] = *(longlong *)(param_2 + 0x58);
  param_1[0xc] = *(longlong *)(param_2 + 0x60);
  param_1[0xd] = *(longlong *)(param_2 + 0x68);
  param_1[0xe] = *(longlong *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  return param_1;
}




/* FUN_180285bd0 @ 0x180285bd0 */

longlong * FUN_180285bd0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = 0;
  plVar2 = (longlong *)*param_1;
  *param_1 = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar1 = param_2[1];
  param_2[1] = 0;
  plVar2 = (longlong *)param_1[1];
  param_1[1] = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar1 = param_2[2];
  param_2[2] = 0;
  plVar2 = (longlong *)param_1[2];
  param_1[2] = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar1 = param_2[3];
  param_2[3] = 0;
  plVar2 = (longlong *)param_1[3];
  param_1[3] = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar1 = param_2[4];
  param_2[4] = 0;
  plVar2 = (longlong *)param_1[4];
  param_1[4] = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(char *)(param_1 + 5) = (char)param_2[5];
  return param_1;
}




/* FUN_180285cd0 @ 0x180285cd0 */

longlong * FUN_180285cd0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = *param_2;
  *param_2 = 0;
  plVar3 = (longlong *)*param_1;
  *param_1 = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[1];
  param_2[1] = 0;
  plVar3 = (longlong *)param_1[1];
  param_1[1] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[2];
  param_2[2] = 0;
  plVar3 = (longlong *)param_1[2];
  param_1[2] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[3];
  param_2[3] = 0;
  plVar3 = (longlong *)param_1[3];
  param_1[3] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[4];
  param_2[4] = 0;
  plVar3 = (longlong *)param_1[4];
  param_1[4] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = param_1 + 5;
  lVar4 = 2;
  do {
    lVar1 = *(longlong *)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar3);
    *(undefined8 *)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar3) = 0;
    plVar2 = (longlong *)*plVar3;
    *plVar3 = lVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = param_2[7];
  param_2[7] = 0;
  plVar3 = (longlong *)param_1[7];
  param_1[7] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[8];
  param_2[8] = 0;
  plVar3 = (longlong *)param_1[8];
  param_1[8] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[9];
  param_2[9] = 0;
  plVar3 = (longlong *)param_1[9];
  param_1[9] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[10];
  param_2[10] = 0;
  plVar3 = (longlong *)param_1[10];
  param_1[10] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xb];
  param_2[0xb] = 0;
  plVar3 = (longlong *)param_1[0xb];
  param_1[0xb] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xc];
  param_2[0xc] = 0;
  plVar3 = (longlong *)param_1[0xc];
  param_1[0xc] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xd];
  param_2[0xd] = 0;
  plVar3 = (longlong *)param_1[0xd];
  param_1[0xd] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar4 = param_2[0xe];
  param_2[0xe] = 0;
  plVar3 = (longlong *)param_1[0xe];
  param_1[0xe] = lVar4;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  return param_1;
}




/* render_context_handle_blended_envmap @ 0x180285f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_context_handle_blended_envmap(longlong param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_108 [32];
  int local_e8;
  int local_e0;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined8 local_c8;
  code *local_c0;
  code *local_b8;
  undefined8 local_b0;
  undefined ***local_a8;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  
  local_b0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  profile_format_label(local_d8,"rglRender_context::handle_blended_envmap");
  local_a8 = &local_98;
  iVar5 = 0;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_98,"rglRender_context::handle_blended_envmap");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_98);
  uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x1c0) + 0x332);
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x1c0) + 0x335);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (code *)0x0;
  local_b8 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x1b0),1,*(undefined4 *)(param_1 + 0x1be4),&local_d0);
  if (local_c0 != (code *)0x0) {
    (*local_c0)(&local_d0,0,0);
  }
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (code *)0x0;
  local_b8 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x1b8),1,*(undefined4 *)(param_1 + 0x1be4),&local_d0);
  if (local_c0 != (code *)0x0) {
    (*local_c0)(&local_d0,0,0);
  }
  iVar3 = iVar5;
  if (bVar1 != 0) {
    do {
      uVar6 = (uint)uVar2;
      iVar4 = iVar5;
      if (uVar2 != 0) {
        do {
          local_e8 = iVar3;
          local_e0 = iVar4;
          render_context_blended_envmap_pass(param_1,*(undefined8 *)(param_1 + 0x1b0),*(undefined8 *)(param_1 + 0x1b8),
                        *(undefined8 *)(param_1 + 0x1c0));
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar6);
      }
      iVar4 = iVar5;
      if (uVar6 != 0) {
        do {
          local_e8 = iVar3;
          local_e0 = iVar4;
          render_context_blended_envmap_pass(param_1,*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0x1a0),
                        *(undefined8 *)(param_1 + 0x1a8));
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar6);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)bVar1);
  }
  FUN_18030a520(&local_98);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* render_context_blended_envmap_pass @ 0x180286170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_context_blended_envmap_pass(undefined ***param_1,longlong param_2,longlong param_3,longlong param_4,
                  int param_5,int param_6)

{
  longlong *plVar1;
  undefined *puVar2;
  undefined8 uVar3;
  size_t _Count;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined1 local_218 [4];
  int local_214;
  undefined **local_210;
  undefined8 local_208;
  undefined1 local_200;
  undefined2 local_1ff;
  undefined1 local_1fd;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined8 local_1f4;
  ulonglong local_1ec;
  undefined8 local_1e4;
  undefined8 local_1dc;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined **local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  longlong *local_1a8;
  undefined **local_1a0;
  longlong local_198;
  undefined4 local_190;
  ulonglong local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  longlong *local_170;
  undefined8 local_168;
  undefined **local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined1 local_138 [32];
  undefined8 local_118;
  undefined8 uStack_110;
  longlong *local_108;
  undefined8 local_100;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined ***local_e8;
  int local_e0;
  int local_dc;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  ulonglong local_78;
  
  lVar4 = DAT_180d91cf8;
  local_168 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_214 = param_5;
  plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  local_e8 = param_1;
  if (*(longlong *)(param_4 + 0x1d8) == 0) {
    plVar5 = (longlong *)0x0;
  }
  else {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar5 = (longlong *)
             ((longlong)(int)((uint)*(byte *)(param_4 + 0x335) * param_6 + param_5) * 0x10 +
             *(longlong *)(param_4 + 0x1d8));
    if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar5,1);
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107b] = (longlong)plVar5;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),1);
  lVar4 = DAT_180d91cf8;
  *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1d00) = *(undefined4 *)(local_e8 + 0x32)
  ;
  fVar10 = DAT_180b26e1c;
  fStack_f8 = (float)(0x80 >> ((byte)param_5 & 0x1f));
  fVar9 = DAT_180b26e1c / fStack_f8;
  fVar7 = fVar9 * DAT_180b26c6c;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c00) = fVar7;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c04) = fVar7;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c08) = fVar9;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c0c) = fVar9;
  iVar6 = (int)fStack_f8;
  lVar4 = *(longlong *)(lVar4 + 0x1cd8);
  fVar13 = 0.0;
  local_100 = 0;
  local_f0 = 0;
  local_ec = 0x3f800000;
  plVar1 = *(longlong **)(lVar4 + 0x8420);
  uStack_f4 = fStack_f8;
  (**(code **)(*plVar1 + 0x160))(plVar1,1,&local_100);
  local_e8 = (undefined ***)0x0;
  plVar1 = *(longlong **)(lVar4 + 0x8420);
  local_e0 = iVar6;
  local_dc = iVar6;
  (**(code **)(*plVar1 + 0x168))(plVar1,1,&local_e8);
  lVar4 = DAT_180d91cf8;
  fVar7 = fVar10;
  fVar9 = fVar10;
  fVar11 = fVar10;
  fVar8 = fVar10;
  switch(param_6) {
  case 0:
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar14 = 0.0;
    fVar13 = DAT_180b27698;
    fVar10 = DAT_180b27698;
    break;
  case 1:
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar14 = 0.0;
    fVar7 = DAT_180b27698;
    fVar13 = DAT_180b27698;
    fVar8 = DAT_180b27698;
    break;
  case 2:
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar7 = DAT_180b27698;
    fVar14 = fVar10;
    fVar8 = DAT_180b27698;
    fVar10 = 0.0;
    break;
  case 3:
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar9 = DAT_180b27698;
    fVar14 = DAT_180b27698;
    fVar8 = DAT_180b27698;
    fVar10 = 0.0;
    break;
  case 4:
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar13 = DAT_180b27698;
    fVar14 = 0.0;
    fVar8 = DAT_180b27698;
    fVar10 = 0.0;
    break;
  case 5:
    fVar12 = 0.0;
    fVar15 = 0.0;
    fVar7 = DAT_180b27698;
    fVar11 = DAT_180b27698;
    fVar13 = DAT_180b27698;
    fVar14 = 0.0;
    fVar10 = 0.0;
    break;
  default:
    fVar7 = local_100._4_4_;
    fVar9 = fStack_f8;
    fVar11 = (float)local_100;
    fVar12 = fStack_f8;
    fVar13 = fStack_f8;
    fVar14 = local_100._4_4_;
    fVar15 = (float)local_100;
    fVar8 = (float)local_100;
    fVar10 = local_100._4_4_;
  }
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c10) = fVar8;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c14) = fVar7;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c18) = fVar9;
  *(undefined4 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c1c) = 0x3f800000;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c30) = fVar11;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c34) = fVar10;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c38) = fVar12;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c3c) = (float)local_214;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c40) = fVar15;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c44) = fVar14;
  *(float *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c48) = fVar13;
  *(undefined4 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x1c4c) = 0x3f800000;
  gpu_device_lock_buffer_4(*(longlong *)(lVar4 + 0x1cd8),*(undefined8 *)(lVar4 + 0x1c88),
                *(longlong *)(lVar4 + 0x1cd8) + 0x1c00,0x230);
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xd;
  strcpy_s(local_c0,0x40,"texture_blend");
  resource_find_shader_warn_2(DAT_180d91db8,&local_210,&local_d8);
  local_d8 = rglString_base::vftable;
  local_100 = 0;
  fStack_f8 = 0.0;
  uStack_f4._0_2_ = 4;
  local_1a8 = (longlong *)0x0;
  local_1a0 = rglVarString::vftable;
  local_188 = 0;
  local_198 = 0;
  local_190 = 0;
  local_170 = (longlong *)0x0;
  local_1c8 = local_210;
  uStack_1b8 = CONCAT26(uStack_f4._2_2_,0x400000000);
  local_1c0 = 0;
  local_1b0 = 2;
  local_180 = (undefined4)DAT_180a6f210;
  uStack_17c = DAT_180a6f210._4_4_;
  uStack_178 = (undefined4)DAT_180a6f218;
  uStack_174 = DAT_180a6f218._4_4_;
  puVar2 = local_210[0x2b7];
  local_e8 = &local_160;
  local_160 = local_210;
  local_158 = 0;
  local_148 = 2;
  local_140 = 0;
  uStack_150 = uStack_1b8;
  FUN_180722e70(local_138,&local_1a0);
  local_118 = CONCAT44(uStack_17c,local_180);
  uStack_110 = CONCAT44(uStack_174,uStack_178);
  local_108 = local_170;
  if (local_170 != (longlong *)0x0) {
    (**(code **)(*local_170 + 0x28))();
  }
  local_208 = render_find_shader_from_sack(puVar2,0,&local_160,local_218);
  local_1ff = 0x601;
  local_1fc = 0xff000000;
  local_1f8 = 0xff;
  local_1e4 = 0;
  local_1dc = 0;
  local_1d4 = 0;
  local_1d0 = 0x400;
  local_1f4 = 0x4000300;
  local_200 = 1;
  local_1fd = 1;
  local_1cc = 1;
  local_1ec = (ulonglong)*(uint *)(param_4 + 0x324);
  uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(param_2 + 0x38c) == '\0') {
    param_2 = resource_get_default_cubemap_texture();
  }
  local_228 = 0xffffffff;
  FUN_1802dfd60(uVar3,5,param_2);
  uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(param_3 + 0x38c) == '\0') {
    param_3 = resource_get_default_cubemap_texture();
  }
  local_228 = 0xffffffff;
  FUN_1802dfd60(uVar3,0x1e,param_3);
  FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_208);
  lVar4 = DAT_180d91cf8;
  _Count = strnlen("Handle Blended Envmap",0x3f);
  strncpy((char *)(lVar4 + 0x1ce0),"Handle Blended Envmap",_Count);
  *(undefined1 *)(_Count + 0x1ce0 + lVar4) = 0;
  FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  if (local_170 != (longlong *)0x0) {
    (**(code **)(*local_170 + 0x38))();
  }
  local_e8 = &local_1a0;
  local_1a0 = rglVarString::vftable;
  if (local_198 != 0) {
    FUN_18074b280();
  }
  local_198 = 0;
  local_188 = local_188 & 0xffffffff00000000;
  local_1a0 = rglString_base::vftable;
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x38))();
  }
  if (local_210 != (undefined **)0x0) {
    (**(code **)(*local_210 + 0x38))();
  }
  return;
}




/* render_log_draw_stats @ 0x1802868e0 */

void render_log_draw_stats(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int *piVar16;
  ulonglong uVar17;
  longlong lVar18;
  byte bVar19;
  ulonglong uVar20;
  longlong *plVar21;
  longlong local_res18;
  undefined ***local_res20;
  longlong *local_478;
  longlong *plStack_470;
  longlong *local_468;
  undefined4 local_460;
  undefined **local_458;
  char *local_450;
  undefined4 local_448;
  undefined8 local_440;
  undefined2 local_438;
  longlong local_430;
  undefined **local_428;
  char *local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined2 local_408;
  longlong local_400;
  undefined **local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  undefined8 local_3e0;
  byte local_3d8;
  undefined1 local_3d7;
  longlong local_3d0;
  undefined **local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  undefined8 local_3b0;
  byte local_3a8;
  undefined1 local_3a7;
  longlong local_3a0;
  undefined **local_398;
  char *local_390;
  undefined4 local_388;
  undefined8 local_380;
  byte local_378;
  undefined1 local_377;
  longlong local_370;
  undefined **local_368;
  char *local_360;
  undefined4 local_358;
  undefined8 local_350;
  undefined2 local_348;
  longlong local_340;
  undefined **local_338;
  char *local_330;
  undefined4 local_328;
  undefined8 local_320;
  undefined2 local_318;
  longlong local_310;
  undefined **local_308;
  char *local_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined2 local_2e8;
  longlong local_2e0;
  undefined **local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined2 local_2b8;
  longlong local_2b0;
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined2 local_288;
  longlong local_280;
  undefined **local_278;
  char *local_270;
  undefined4 local_268;
  undefined8 local_260;
  undefined2 local_258;
  longlong local_250;
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined2 local_228;
  longlong local_220;
  undefined **local_218;
  undefined1 *local_210;
  uint local_208;
  undefined8 local_200;
  int *local_1f8;
  int *piStack_1f0;
  int *local_1e8;
  undefined4 local_1e0;
  undefined **local_1d8;
  longlong local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  undefined4 local_1a0;
  int local_198 [2];
  undefined **local_190;
  longlong local_188;
  undefined4 local_178;
  undefined **local_170;
  longlong local_168;
  undefined4 local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_138;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  int local_110;
  int local_10c;
  int local_108;
  undefined1 local_f8 [8];
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_d8;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_b8;
  undefined **local_b0;
  longlong local_a8;
  undefined4 local_98;
  undefined **local_90;
  longlong local_88;
  undefined4 local_78;
  int local_6c;
  int local_68;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  bVar19 = 0;
  if (*(int *)(param_1 + 8) != -1) {
    bVar19 = (byte)*(undefined4 *)(param_1 + 0x18);
  }
  bVar19 = bVar19 & 1;
  local_1d8 = rglVarString::vftable;
  local_1c0 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 3;
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x8528) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_1 + 0x8528);
  }
  (*(code *)rglVarString::vftable[2])(&local_1d8,puVar12);
  local_478 = (longlong *)0x0;
  plStack_470 = (longlong *)0x0;
  local_468 = (longlong *)0x0;
  local_460 = 3;
  local_458 = rglVarString::vftable;
  local_440 = 0;
  local_450 = (char *)0x0;
  local_448 = 0;
  local_450 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_450 = '\0';
  uVar8 = FUN_18074b310(local_450);
  uVar3 = s_Deferred_Render_Meshes_180af8c78._12_4_;
  uVar2 = s_Deferred_Render_Meshes_180af8c78._8_4_;
  uVar9 = s_Deferred_Render_Meshes_180af8c78._4_4_;
  local_440 = CONCAT44(local_440._4_4_,uVar8);
  *(undefined4 *)local_450 = s_Deferred_Render_Meshes_180af8c78._0_4_;
  *(undefined4 *)(local_450 + 4) = uVar9;
  *(undefined4 *)(local_450 + 8) = uVar2;
  *(undefined4 *)(local_450 + 0xc) = uVar3;
  *(undefined4 *)(local_450 + 0x10) = s_Deferred_Render_Meshes_180af8c78._16_4_;
  *(undefined2 *)(local_450 + 0x14) = s_Deferred_Render_Meshes_180af8c78._20_2_;
  local_450[0x16] = s_Deferred_Render_Meshes_180af8c78[0x16];
  local_448 = 0x16;
  local_438 = 0x100;
  local_430 = param_1 + 0x2100;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x16;
    plStack_470[1] = (longlong)local_450;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_440._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_448 = 0;
    local_450 = (char *)0x0;
    local_440 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 1;
    plStack_470[5] = local_430;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_458);
  }
  local_458 = rglVarString::vftable;
  if (local_450 != (char *)0x0) {
    FUN_18074b280();
  }
  local_450 = (char *)0x0;
  local_440 = local_440 & 0xffffffff00000000;
  local_458 = rglString_base::vftable;
  local_428 = rglVarString::vftable;
  local_410 = 0;
  local_420 = (char *)0x0;
  local_418 = 0;
  local_420 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *local_420 = '\0';
  uVar8 = FUN_18074b310(local_420);
  uVar3 = s_Deferred_Alpha_Blended_Meshes_180ae6918._12_4_;
  uVar2 = s_Deferred_Alpha_Blended_Meshes_180ae6918._8_4_;
  uVar9 = s_Deferred_Alpha_Blended_Meshes_180ae6918._4_4_;
  local_410 = CONCAT44(local_410._4_4_,uVar8);
  *(undefined4 *)local_420 = s_Deferred_Alpha_Blended_Meshes_180ae6918._0_4_;
  *(undefined4 *)(local_420 + 4) = uVar9;
  *(undefined4 *)(local_420 + 8) = uVar2;
  *(undefined4 *)(local_420 + 0xc) = uVar3;
  *(undefined8 *)(local_420 + 0x10) = s_Deferred_Alpha_Blended_Meshes_180ae6918._16_8_;
  *(undefined4 *)(local_420 + 0x18) = s_Deferred_Alpha_Blended_Meshes_180ae6918._24_4_;
  *(undefined2 *)(local_420 + 0x1c) = s_Deferred_Alpha_Blended_Meshes_180ae6918._28_2_;
  local_418 = 0x1d;
  local_408 = 0x100;
  local_400 = param_1 + 0x37a8;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x1d;
    plStack_470[1] = (longlong)local_420;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_410._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_418 = 0;
    local_420 = (char *)0x0;
    local_410 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 1;
    plStack_470[5] = local_400;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_428);
  }
  local_428 = rglVarString::vftable;
  if (local_420 != (char *)0x0) {
    FUN_18074b280();
  }
  local_420 = (char *)0x0;
  local_410 = local_410 & 0xffffffff00000000;
  local_428 = rglString_base::vftable;
  local_3f8 = rglVarString::vftable;
  local_3e0 = 0;
  local_3f0 = (char *)0x0;
  local_3e8 = 0;
  local_3f0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *local_3f0 = '\0';
  uVar8 = FUN_18074b310(local_3f0);
  uVar3 = s_Opaque_Forward_Meshes_180ae63a0._12_4_;
  uVar2 = s_Opaque_Forward_Meshes_180ae63a0._8_4_;
  uVar9 = s_Opaque_Forward_Meshes_180ae63a0._4_4_;
  local_3e0 = CONCAT44(local_3e0._4_4_,uVar8);
  *(undefined4 *)local_3f0 = s_Opaque_Forward_Meshes_180ae63a0._0_4_;
  *(undefined4 *)(local_3f0 + 4) = uVar9;
  *(undefined4 *)(local_3f0 + 8) = uVar2;
  *(undefined4 *)(local_3f0 + 0xc) = uVar3;
  *(undefined4 *)(local_3f0 + 0x10) = s_Opaque_Forward_Meshes_180ae63a0._16_4_;
  *(undefined2 *)(local_3f0 + 0x14) = s_Opaque_Forward_Meshes_180ae63a0._20_2_;
  local_3e8 = 0x15;
  local_3d7 = 0;
  local_3d0 = param_1 + 0x2588;
  local_3d8 = bVar19;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x15;
    plStack_470[1] = (longlong)local_3f0;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_3e0._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_3e8 = 0;
    local_3f0 = (char *)0x0;
    local_3e0 = 0;
    *(byte *)(plStack_470 + 4) = bVar19;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_3d0;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_3f8);
  }
  local_3f8 = rglVarString::vftable;
  if (local_3f0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_3f0 = (char *)0x0;
  local_3e0 = local_3e0 & 0xffffffff00000000;
  local_3f8 = rglString_base::vftable;
  local_3c8 = rglVarString::vftable;
  local_3b0 = 0;
  local_3c0 = (char *)0x0;
  local_3b8 = 0;
  local_3c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
  *local_3c0 = '\0';
  uVar8 = FUN_18074b310(local_3c0);
  uVar3 = s_Shaded_Wireframe_Wire_Meshes_180af8c90._12_4_;
  uVar2 = s_Shaded_Wireframe_Wire_Meshes_180af8c90._8_4_;
  uVar9 = s_Shaded_Wireframe_Wire_Meshes_180af8c90._4_4_;
  local_3b0 = CONCAT44(local_3b0._4_4_,uVar8);
  *(undefined4 *)local_3c0 = s_Shaded_Wireframe_Wire_Meshes_180af8c90._0_4_;
  *(undefined4 *)(local_3c0 + 4) = uVar9;
  *(undefined4 *)(local_3c0 + 8) = uVar2;
  *(undefined4 *)(local_3c0 + 0xc) = uVar3;
  *(undefined8 *)(local_3c0 + 0x10) = s_Shaded_Wireframe_Wire_Meshes_180af8c90._16_8_;
  *(undefined4 *)(local_3c0 + 0x18) = s_Shaded_Wireframe_Wire_Meshes_180af8c90._24_4_;
  local_3c0[0x1c] = s_Shaded_Wireframe_Wire_Meshes_180af8c90[0x1c];
  local_3b8 = 0x1c;
  local_3a7 = 0;
  local_3a0 = param_1 + 0x5be8;
  local_3a8 = bVar19;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x1c;
    plStack_470[1] = (longlong)local_3c0;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_3b0._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_3b8 = 0;
    local_3c0 = (char *)0x0;
    local_3b0 = 0;
    *(byte *)(plStack_470 + 4) = bVar19;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_3a0;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_3c8);
  }
  local_3c8 = rglVarString::vftable;
  if (local_3c0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_3c0 = (char *)0x0;
  local_3b0 = local_3b0 & 0xffffffff00000000;
  local_3c8 = rglString_base::vftable;
  local_398 = rglVarString::vftable;
  local_380 = 0;
  local_390 = (char *)0x0;
  local_388 = 0;
  local_390 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
  *local_390 = '\0';
  uVar8 = FUN_18074b310(local_390);
  uVar3 = s_Alpha_Blended_Forward_Meshes_180ae63d8._12_4_;
  uVar2 = s_Alpha_Blended_Forward_Meshes_180ae63d8._8_4_;
  uVar9 = s_Alpha_Blended_Forward_Meshes_180ae63d8._4_4_;
  local_380 = CONCAT44(local_380._4_4_,uVar8);
  *(undefined4 *)local_390 = s_Alpha_Blended_Forward_Meshes_180ae63d8._0_4_;
  *(undefined4 *)(local_390 + 4) = uVar9;
  *(undefined4 *)(local_390 + 8) = uVar2;
  *(undefined4 *)(local_390 + 0xc) = uVar3;
  *(undefined8 *)(local_390 + 0x10) = s_Alpha_Blended_Forward_Meshes_180ae63d8._16_8_;
  *(undefined4 *)(local_390 + 0x18) = s_Alpha_Blended_Forward_Meshes_180ae63d8._24_4_;
  local_390[0x1c] = s_Alpha_Blended_Forward_Meshes_180ae63d8[0x1c];
  local_388 = 0x1c;
  local_377 = 0;
  local_370 = param_1 + 0x3320;
  local_378 = bVar19;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x1c;
    plStack_470[1] = (longlong)local_390;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_380._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_388 = 0;
    local_390 = (char *)0x0;
    local_380 = 0;
    *(byte *)(plStack_470 + 4) = bVar19;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_370;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_398);
  }
  local_398 = rglVarString::vftable;
  if (local_390 != (char *)0x0) {
    FUN_18074b280();
  }
  local_390 = (char *)0x0;
  local_380 = local_380 & 0xffffffff00000000;
  local_398 = rglString_base::vftable;
  local_368 = rglVarString::vftable;
  local_350 = 0;
  local_360 = (char *)0x0;
  local_358 = 0;
  local_360 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2b,0x13);
  *local_360 = '\0';
  uVar8 = FUN_18074b310(local_360);
  uVar4 = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._8_8_;
  local_350 = CONCAT44(local_350._4_4_,uVar8);
  *(undefined8 *)local_360 = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._0_8_;
  *(undefined8 *)(local_360 + 8) = uVar4;
  uVar3 = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._28_4_;
  uVar2 = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._24_4_;
  uVar9 = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._20_4_;
  *(undefined4 *)(local_360 + 0x10) = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._16_4_;
  *(undefined4 *)(local_360 + 0x14) = uVar9;
  *(undefined4 *)(local_360 + 0x18) = uVar2;
  *(undefined4 *)(local_360 + 0x1c) = uVar3;
  *(undefined8 *)(local_360 + 0x20) = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._32_8_;
  *(undefined2 *)(local_360 + 0x28) = s_Depth_Reading_Alpha_Blended_Forw_180ae6768._40_2_;
  local_360[0x2a] = s_Depth_Reading_Alpha_Blended_Forw_180ae6768[0x2a];
  local_358 = 0x2a;
  local_348 = 0;
  local_340 = param_1 + 0x4540;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x2a;
    plStack_470[1] = (longlong)local_360;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_350._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_358 = 0;
    local_360 = (char *)0x0;
    local_350 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_340;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_368);
  }
  local_368 = rglVarString::vftable;
  if (local_360 != (char *)0x0) {
    FUN_18074b280();
  }
  local_360 = (char *)0x0;
  local_350 = local_350 & 0xffffffff00000000;
  local_368 = rglString_base::vftable;
  local_338 = rglVarString::vftable;
  local_320 = 0;
  local_330 = (char *)0x0;
  local_328 = 0;
  local_330 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x34,0x13);
  *local_330 = '\0';
  uVar8 = FUN_18074b310(local_330);
  uVar4 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._8_8_;
  local_320 = CONCAT44(local_320._4_4_,uVar8);
  *(undefined8 *)local_330 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._0_8_;
  *(undefined8 *)(local_330 + 8) = uVar4;
  uVar3 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._28_4_;
  uVar2 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._24_4_;
  uVar9 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._20_4_;
  *(undefined4 *)(local_330 + 0x10) = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._16_4_;
  *(undefined4 *)(local_330 + 0x14) = uVar9;
  *(undefined4 *)(local_330 + 0x18) = uVar2;
  *(undefined4 *)(local_330 + 0x1c) = uVar3;
  uVar3 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._44_4_;
  uVar2 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._40_4_;
  uVar9 = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._36_4_;
  *(undefined4 *)(local_330 + 0x20) = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._32_4_;
  *(undefined4 *)(local_330 + 0x24) = uVar9;
  *(undefined4 *)(local_330 + 0x28) = uVar2;
  *(undefined4 *)(local_330 + 0x2c) = uVar3;
  *(undefined4 *)(local_330 + 0x30) = s_Depth_Reading_Half_Res_Alpha_Ble_180af8c20._48_4_;
  local_328 = 0x33;
  local_318 = 0;
  local_310 = param_1 + 0x4e50;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x33;
    plStack_470[1] = (longlong)local_330;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_320._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_328 = 0;
    local_330 = (char *)0x0;
    local_320 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_310;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_338);
  }
  local_338 = rglVarString::vftable;
  if (local_330 != (char *)0x0) {
    FUN_18074b280();
  }
  local_330 = (char *)0x0;
  local_320 = local_320 & 0xffffffff00000000;
  local_338 = rglString_base::vftable;
  local_308 = rglVarString::vftable;
  local_2f0 = 0;
  local_300 = (char *)0x0;
  local_2f8 = 0;
  local_300 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
  *local_300 = '\0';
  uVar8 = FUN_18074b310(local_300);
  uVar3 = s_Rendered_After_Postfx_Meshes_180af8c58._12_4_;
  uVar2 = s_Rendered_After_Postfx_Meshes_180af8c58._8_4_;
  uVar9 = s_Rendered_After_Postfx_Meshes_180af8c58._4_4_;
  local_2f0 = CONCAT44(local_2f0._4_4_,uVar8);
  *(undefined4 *)local_300 = s_Rendered_After_Postfx_Meshes_180af8c58._0_4_;
  *(undefined4 *)(local_300 + 4) = uVar9;
  *(undefined4 *)(local_300 + 8) = uVar2;
  *(undefined4 *)(local_300 + 0xc) = uVar3;
  *(undefined8 *)(local_300 + 0x10) = s_Rendered_After_Postfx_Meshes_180af8c58._16_8_;
  *(undefined4 *)(local_300 + 0x18) = s_Rendered_After_Postfx_Meshes_180af8c58._24_4_;
  local_300[0x1c] = s_Rendered_After_Postfx_Meshes_180af8c58[0x1c];
  local_2f8 = 0x1c;
  local_2e8 = 0;
  local_2e0 = param_1 + 0x40b8;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x1c;
    plStack_470[1] = (longlong)local_300;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_2f0._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_2f8 = 0;
    local_300 = (char *)0x0;
    local_2f0 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_2e0;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_308);
  }
  local_308 = rglVarString::vftable;
  if (local_300 != (char *)0x0) {
    FUN_18074b280();
  }
  local_300 = (char *)0x0;
  local_2f0 = local_2f0 & 0xffffffff00000000;
  local_308 = rglString_base::vftable;
  local_2d8 = rglVarString::vftable;
  local_2c0 = 0;
  local_2d0 = (char *)0x0;
  local_2c8 = 0;
  local_2d0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *local_2d0 = '\0';
  uVar8 = FUN_18074b310(local_2d0);
  uVar3 = s_Deferred_Decal_Meshes_180af8cf0._12_4_;
  uVar2 = s_Deferred_Decal_Meshes_180af8cf0._8_4_;
  uVar9 = s_Deferred_Decal_Meshes_180af8cf0._4_4_;
  local_2c0 = CONCAT44(local_2c0._4_4_,uVar8);
  *(undefined4 *)local_2d0 = s_Deferred_Decal_Meshes_180af8cf0._0_4_;
  *(undefined4 *)(local_2d0 + 4) = uVar9;
  *(undefined4 *)(local_2d0 + 8) = uVar2;
  *(undefined4 *)(local_2d0 + 0xc) = uVar3;
  *(undefined4 *)(local_2d0 + 0x10) = s_Deferred_Decal_Meshes_180af8cf0._16_4_;
  *(undefined2 *)(local_2d0 + 0x14) = s_Deferred_Decal_Meshes_180af8cf0._20_2_;
  local_2c8 = 0x15;
  local_2b8 = 0x100;
  local_2b0 = param_1 + 0x2a10;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x15;
    plStack_470[1] = (longlong)local_2d0;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_2c0._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_2c8 = 0;
    local_2d0 = (char *)0x0;
    local_2c0 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 1;
    plStack_470[5] = local_2b0;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_2d8);
  }
  local_2d8 = rglVarString::vftable;
  if (local_2d0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_2d0 = (char *)0x0;
  local_2c0 = local_2c0 & 0xffffffff00000000;
  local_2d8 = rglString_base::vftable;
  local_2a8 = rglVarString::vftable;
  local_290 = 0;
  local_2a0 = (char *)0x0;
  local_298 = 0;
  local_2a0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *local_2a0 = '\0';
  uVar8 = FUN_18074b310(local_2a0);
  uVar3 = s_Forward_Decal_Meshes_180ae6458._12_4_;
  uVar2 = s_Forward_Decal_Meshes_180ae6458._8_4_;
  uVar9 = s_Forward_Decal_Meshes_180ae6458._4_4_;
  local_290 = CONCAT44(local_290._4_4_,uVar8);
  *(undefined4 *)local_2a0 = s_Forward_Decal_Meshes_180ae6458._0_4_;
  *(undefined4 *)(local_2a0 + 4) = uVar9;
  *(undefined4 *)(local_2a0 + 8) = uVar2;
  *(undefined4 *)(local_2a0 + 0xc) = uVar3;
  *(undefined4 *)(local_2a0 + 0x10) = s_Forward_Decal_Meshes_180ae6458._16_4_;
  local_2a0[0x14] = s_Forward_Decal_Meshes_180ae6458[0x14];
  local_298 = 0x14;
  local_288 = 0;
  local_280 = param_1 + 0x2e98;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0x14;
    plStack_470[1] = (longlong)local_2a0;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_290._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar8;
    local_298 = 0;
    local_2a0 = (char *)0x0;
    local_290 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_280;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_2a8);
  }
  local_2a8 = rglVarString::vftable;
  if (local_2a0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_2a0 = (char *)0x0;
  local_290 = local_290 & 0xffffffff00000000;
  local_2a8 = rglString_base::vftable;
  local_278 = rglVarString::vftable;
  local_260 = 0;
  local_270 = (char *)0x0;
  local_268 = 0;
  local_270 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_270 = '\0';
  uVar9 = FUN_18074b310(local_270);
  local_260 = CONCAT44(local_260._4_4_,uVar9);
  *(undefined8 *)local_270 = s_Contour_Meshes_180af8d08._0_8_;
  *(undefined4 *)(local_270 + 8) = s_Contour_Meshes_180af8d08._8_4_;
  *(undefined2 *)(local_270 + 0xc) = s_Contour_Meshes_180af8d08._12_2_;
  local_270[0xe] = s_Contour_Meshes_180af8d08[0xe];
  local_268 = 0xe;
  local_258 = 0;
  local_250 = param_1 + 0x3c30;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 0xe;
    plStack_470[1] = (longlong)local_270;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_260._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar9;
    local_268 = 0;
    local_270 = (char *)0x0;
    local_260 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_250;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_278);
  }
  local_278 = rglVarString::vftable;
  if (local_270 != (char *)0x0) {
    FUN_18074b280();
  }
  local_270 = (char *)0x0;
  local_260 = local_260 & 0xffffffff00000000;
  local_278 = rglString_base::vftable;
  local_248 = rglVarString::vftable;
  local_230 = 0;
  local_240 = (char *)0x0;
  local_238 = 0;
  local_240 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_240 = '\0';
  uVar9 = FUN_18074b310(local_240);
  local_230 = CONCAT44(local_230._4_4_,uVar9);
  *(undefined8 *)local_240 = s_UI_Meshes_180ae6448._0_8_;
  *(undefined2 *)(local_240 + 8) = s_UI_Meshes_180ae6448._8_2_;
  local_238 = 9;
  local_228 = 0;
  local_220 = param_1 + 0x5760;
  if (plStack_470 < local_468) {
    *plStack_470 = (longlong)rglString_base::vftable;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *plStack_470 = (longlong)rglVarString::vftable;
    plStack_470[3] = 0;
    plStack_470[1] = 0;
    *(undefined4 *)(plStack_470 + 2) = 0;
    *(undefined4 *)(plStack_470 + 2) = 9;
    plStack_470[1] = (longlong)local_240;
    *(undefined4 *)((longlong)plStack_470 + 0x1c) = local_230._4_4_;
    *(undefined4 *)(plStack_470 + 3) = uVar9;
    local_238 = 0;
    local_240 = (char *)0x0;
    local_230 = 0;
    *(undefined1 *)(plStack_470 + 4) = 0;
    *(undefined1 *)((longlong)plStack_470 + 0x21) = 0;
    plStack_470[5] = local_220;
    plStack_470 = plStack_470 + 6;
  }
  else {
    FUN_18028bc40(&local_478,&local_248);
  }
  local_248 = rglVarString::vftable;
  if (local_240 != (char *)0x0) {
    FUN_18074b280();
  }
  plVar6 = plStack_470;
  local_240 = (char *)0x0;
  local_230 = local_230 & 0xffffffff00000000;
  local_248 = rglString_base::vftable;
  if (local_478 != plStack_470) {
    plVar21 = local_478 + 5;
    do {
      uVar15 = 0;
      uVar14 = uVar15;
      uVar17 = uVar15;
      uVar20 = uVar15;
      while( true ) {
        iVar10 = (int)uVar14;
        if ((ulonglong)*(uint *)*plVar21 <= (ulonglong)(longlong)iVar10) break;
        lVar18 = *(longlong *)(*plVar21 + 8 + (uVar14 >> 0xb) * 8);
        render_log_shader_stats(*(undefined8 *)
                       (lVar18 + 0x10 +
                       (ulonglong)(uint)(iVar10 + (int)(uVar14 >> 0xb) * -0x800) * 0x18),local_f8,
                      lVar18,*(undefined1 *)((longlong)plVar21 + -7));
        uVar20 = (ulonglong)(uint)((int)uVar20 + local_6c);
        uVar17 = (ulonglong)(uint)((int)uVar17 + local_68);
        local_90 = rglVarString::vftable;
        if (local_88 != 0) {
          FUN_18074b280();
        }
        local_88 = 0;
        local_78 = 0;
        local_90 = rglString_base::vftable;
        local_b0 = rglVarString::vftable;
        if (local_a8 != 0) {
          FUN_18074b280();
        }
        local_a8 = 0;
        local_98 = 0;
        local_b0 = rglString_base::vftable;
        local_d0 = rglVarString::vftable;
        if (local_c8 != 0) {
          FUN_18074b280();
        }
        local_c8 = 0;
        local_b8 = 0;
        local_d0 = rglString_base::vftable;
        local_f0 = rglVarString::vftable;
        if (local_e8 != 0) {
          FUN_18074b280();
        }
        local_e8 = 0;
        local_d8 = 0;
        local_f0 = rglString_base::vftable;
        uVar14 = (ulonglong)(iVar10 + 1);
      }
      FUN_180723470(plVar21 + -5," (%d mesh of %d polygon is drawn in %d draw call)",uVar20,uVar17,
                    *(undefined4 *)*plVar21);
      if (*(int *)*plVar21 != 0) {
        local_218 = rglVarString::vftable;
        local_200 = 0;
        local_210 = (undefined1 *)0x0;
        local_208 = 0;
        local_1f8 = (int *)0x0;
        piStack_1f0 = (int *)0x0;
        local_1e8 = (int *)0x0;
        local_1e0 = 3;
        uVar13 = *(uint *)(plVar21 + -3);
        if (plVar21[-4] == 0) {
LAB_180287d4b:
          if (uVar13 != 0) {
            memcpy(local_210,(void *)plVar21[-4],(ulonglong)uVar13);
          }
        }
        else if (uVar13 != 0) {
          iVar10 = uVar13 + 1;
          if (iVar10 < 0x10) {
            iVar10 = 0x10;
          }
          local_210 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
          *local_210 = 0;
          uVar9 = FUN_18074b310(local_210);
          local_200 = CONCAT44(local_200._4_4_,uVar9);
          goto LAB_180287d4b;
        }
        if (local_210 != (undefined1 *)0x0) {
          local_210[uVar13] = 0;
        }
        local_200 = CONCAT44(*(undefined4 *)((longlong)plVar21 + -0xc),(undefined4)local_200);
        uVar14 = uVar15;
        local_208 = uVar13;
        while( true ) {
          piVar11 = (int *)0x0;
          iVar10 = (int)uVar14;
          if ((ulonglong)*(uint *)*plVar21 <= (ulonglong)(longlong)iVar10) break;
          lVar18 = *(longlong *)(*plVar21 + 8 + (uVar14 >> 0xb) * 8);
          render_log_shader_stats(*(undefined8 *)
                         (lVar18 + 0x10 +
                         (ulonglong)(uint)(iVar10 + (int)(uVar14 >> 0xb) * -0x800) * 0x18),local_198
                        ,lVar18,*(undefined1 *)((longlong)plVar21 + -7));
          piVar16 = piStack_1f0;
          local_198[0] = (int)uVar15;
          uVar13 = local_198[0] + 1;
          if (piStack_1f0 < local_1e8) {
            local_res20 = (undefined ***)piStack_1f0;
            *piStack_1f0 = local_198[0];
            piVar11 = piStack_1f0 + 2;
            piStack_1f0 = piStack_1f0 + 0x26;
            FUN_180722e70(piVar11,&local_190);
            FUN_180722e70(piVar16 + 10,&local_170);
            FUN_180722e70(piVar16 + 0x12,&local_150);
            FUN_180722e70(piVar16 + 0x1a,&local_130);
            piVar16[0x22] = local_110;
            piVar16[0x23] = local_10c;
            piVar16[0x24] = local_108;
          }
          else {
            lVar18 = ((longlong)piStack_1f0 - (longlong)local_1f8) / 0x98;
            if (lVar18 == 0) {
              lVar18 = 1;
LAB_180287eb9:
              piVar11 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 * 0x98,(undefined1)local_1e0);
            }
            else {
              lVar18 = lVar18 * 2;
              if (lVar18 != 0) goto LAB_180287eb9;
            }
            FUN_18028c0f0(&local_res18,local_1f8,piStack_1f0,piVar11);
            lVar5 = local_res18;
            FUN_18028b510(local_res18,local_198);
            piVar7 = piStack_1f0;
            for (piVar16 = local_1f8; piVar16 != piVar7; piVar16 = piVar16 + 0x26) {
              render_debug_stats_record_dtor(piVar16);
            }
            if (local_1f8 != (int *)0x0) {
              FUN_18074b280(local_1f8);
            }
            local_1e8 = piVar11 + lVar18 * 0x26;
            local_1f8 = piVar11;
            piStack_1f0 = (int *)(lVar5 + 0x98);
          }
          local_res20 = &local_130;
          local_130 = rglVarString::vftable;
          if (local_128 != 0) {
            FUN_18074b280();
          }
          local_128 = 0;
          local_118 = 0;
          local_130 = rglString_base::vftable;
          local_res20 = &local_150;
          local_150 = rglVarString::vftable;
          if (local_148 != 0) {
            FUN_18074b280();
          }
          local_148 = 0;
          local_138 = 0;
          local_150 = rglString_base::vftable;
          local_res20 = &local_170;
          local_170 = rglVarString::vftable;
          if (local_168 != 0) {
            FUN_18074b280();
          }
          local_168 = 0;
          local_158 = 0;
          local_170 = rglString_base::vftable;
          local_res20 = &local_190;
          local_190 = rglVarString::vftable;
          if (local_188 != 0) {
            FUN_18074b280();
          }
          local_188 = 0;
          local_178 = 0;
          local_190 = rglString_base::vftable;
          uVar14 = (ulonglong)(iVar10 + 1);
          uVar15 = (ulonglong)uVar13;
        }
        if (uStack_1b0 < local_1a8) {
          uStack_1b0 = uStack_1b0 + 0x40;
          FUN_18028b5a0();
        }
        else {
          FUN_18028b880(&local_1b8,&local_218);
        }
        render_debug_stats_vector_clear(&local_1f8);
        local_218 = rglVarString::vftable;
        if (local_210 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_210 = (undefined1 *)0x0;
        local_200 = local_200 & 0xffffffff00000000;
        local_218 = rglString_base::vftable;
      }
      plVar1 = plVar21 + 1;
      plVar21 = plVar21 + 6;
    } while (plVar1 != plVar6);
  }
  lVar18 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  uVar15 = *(ulonglong *)(lVar18 + 0x7ff0);
  if (uVar15 < *(ulonglong *)(lVar18 + 0x7ff8)) {
    *(ulonglong *)(lVar18 + 0x7ff0) = uVar15 + 0x40;
    FUN_18028b6f0(uVar15);
  }
  else {
    FUN_18028ba60(lVar18 + 0x7fe8,&local_1d8);
  }
  FUN_18028b2a0(&local_478);
  render_profile_entry_vector_clear(&local_1b8);
  local_1d8 = rglVarString::vftable;
  if (local_1d0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802881f0 @ 0x1802881f0 */

void FUN_1802881f0(void)

{
  FUN_18028b2a0();
  return;
}




/* FUN_180288210 @ 0x180288210 */

void FUN_180288210(undefined8 *param_1)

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




/* FUN_180288260 @ 0x180288260 */

/* WARNING: Removing unreachable block (ram,0x0001802889de) */
/* WARNING: Removing unreachable block (ram,0x0001802890f5) */

undefined1
FUN_180288260(longlong param_1,longlong param_2,longlong *param_3,longlong param_4,longlong *param_5
             )

{
  longlong *plVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  uint uVar20;
  char *pcVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  uint *puVar25;
  longlong *plVar26;
  uint *puVar27;
  int iVar28;
  ulonglong uVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 uVar34;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  ulonglong in_stack_fffffffffffffe80;
  undefined4 *in_stack_fffffffffffffe88;
  longlong local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_118;
  ulonglong local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8 [2];
  undefined4 local_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined5 local_68;
  undefined1 uStack_63;
  undefined2 uStack_62;
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  if ((*(char *)(param_1 + 0x1c72) == '\0') && (*(int *)(param_1 + 8) != 2)) {
    bVar30 = false;
  }
  else {
    bVar30 = true;
    uVar9 = *(uint *)(*(longlong *)(param_2 + 0x1b8) + 0x138);
    if ((uVar9 & 0x2000010c) != 0) {
      return 0;
    }
    cVar7 = *(char *)(*(longlong *)(param_2 + 0x1b8) + 0x13c);
    if (cVar7 != '\x06') {
      if (cVar7 == '\0') goto LAB_1802882ed;
      if ((uVar9 >> 0x12 & 1) == 0) {
        return 0;
      }
    }
    if ((cVar7 != '\0') && (cVar7 != '\x06')) {
      return 0;
    }
  }
LAB_1802882ed:
  if ((((*(int *)(param_2 + 0x208) != 0) &&
       ((fVar32 = *(float *)(param_2 + 0x2d0) - *(float *)(param_2 + 0x2d4), fVar32 <= DAT_180b275dc
        || (DAT_180b26924 <= fVar32)))) ||
      (((*(byte *)(param_2 + 0xfd) & 0x20) == 0 &&
       (cVar7 = node_chain_check_range(*(undefined8 *)(param_2 + 0x1b0)), cVar7 != '\0')))) && (param_4 != 0)
     ) {
    lVar23 = 1;
    puVar25 = (uint *)(param_4 + 0x5f30);
    LOCK();
    uVar9 = *puVar25;
    *puVar25 = *puVar25 + 1;
    UNLOCK();
    uVar29 = (ulonglong)(uVar9 >> 10);
    pcVar21 = (char *)(param_4 + 0x5f78 + uVar29);
    plVar15 = (longlong *)(param_4 + 0x5f38 + (ulonglong)(uVar9 >> 10) * 8);
    uVar22 = uVar29;
    do {
      iVar28 = (int)uVar22;
      if (*plVar15 == 0) {
        lVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,0x36000,0x25);
        plVar26 = (longlong *)(param_4 + 0x5f38 + (longlong)iVar28 * 8);
        LOCK();
        bVar30 = *plVar26 == 0;
        if (bVar30) {
          *plVar26 = lVar10;
        }
        UNLOCK();
        if (bVar30) {
          FUN_18028b400(puVar25,iVar28 << 10);
          LOCK();
          *(undefined1 *)((longlong)iVar28 + 0x48 + (longlong)puVar25) = 0;
          UNLOCK();
        }
        else {
          if (lVar10 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar21 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar21 != '\0');
      }
      uVar22 = (ulonglong)(iVar28 + 1);
      plVar15 = plVar15 + 1;
      pcVar21 = pcVar21 + 1;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
    plVar15 = (longlong *)
              (*(longlong *)(param_4 + 0x5f38 + uVar29 * 8) +
              (ulonglong)(uVar9 - (uVar9 & 0xfffffc00)) * 0xd8);
    *plVar15 = param_2;
    lVar23 = param_3[1];
    plVar15[2] = *param_3;
    plVar15[3] = lVar23;
    lVar23 = param_3[3];
    plVar15[4] = param_3[2];
    plVar15[5] = lVar23;
    lVar23 = param_3[5];
    plVar15[6] = param_3[4];
    plVar15[7] = lVar23;
    lVar23 = param_3[7];
    plVar15[8] = param_3[6];
    plVar15[9] = lVar23;
    plVar15[1] = param_1;
    lVar23 = param_5[1];
    plVar15[10] = *param_5;
    plVar15[0xb] = lVar23;
    lVar23 = param_5[3];
    plVar15[0xc] = param_5[2];
    plVar15[0xd] = lVar23;
    lVar23 = param_5[5];
    plVar15[0xe] = param_5[4];
    plVar15[0xf] = lVar23;
    lVar23 = param_5[7];
    plVar15[0x10] = param_5[6];
    plVar15[0x11] = lVar23;
    lVar23 = param_5[9];
    plVar15[0x12] = param_5[8];
    plVar15[0x13] = lVar23;
    lVar23 = param_5[0xb];
    plVar15[0x14] = param_5[10];
    plVar15[0x15] = lVar23;
    lVar23 = param_5[0xd];
    plVar15[0x16] = param_5[0xc];
    plVar15[0x17] = lVar23;
    lVar23 = param_5[0xf];
    plVar15[0x18] = param_5[0xe];
    plVar15[0x19] = lVar23;
    plVar15[0x1a] = param_5[0x10];
    return 1;
  }
  local_108 = 0;
  lVar10 = slab_pool_acquire_slot_0();
  lVar23 = *(longlong *)(param_2 + 0x1b8);
  local_118 = lVar10;
  cVar7 = render_depth_prepass_needed(DAT_180d91d18,param_1);
  plVar15 = param_5;
  uVar33 = FUN_180339760(lVar10);
  lVar11 = 0;
  if (param_5[0xb] != 0) {
    LOCK();
    puVar25 = (uint *)(param_1 + 0x8028);
    uVar9 = *puVar25;
    *puVar25 = *puVar25 + 1;
    UNLOCK();
    local_110 = CONCAT44(local_110._4_4_,uVar9);
    uVar9 = uVar9 >> 0xb;
    uVar22 = (ulonglong)uVar9;
    lVar10 = 1;
    pcVar21 = (char *)(param_1 + 0x8430 + uVar22);
    plVar26 = (longlong *)(param_1 + 0x8030 + (ulonglong)uVar9 * 8);
    local_138 = uVar22;
    do {
      iVar28 = (int)uVar22;
      if (*plVar26 == 0) {
        lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa0000,0x25);
        plVar1 = (longlong *)(param_1 + 0x8030 + (longlong)iVar28 * 8);
        LOCK();
        bVar31 = *plVar1 == 0;
        if (bVar31) {
          *plVar1 = lVar11;
        }
        UNLOCK();
        if (bVar31) {
          LOCK();
          *(undefined1 *)((longlong)iVar28 + 0x8430 + param_1) = 0;
          UNLOCK();
        }
        else {
          if (lVar11 != 0) {
            FUN_18074b280(lVar11);
          }
          do {
          } while (*pcVar21 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar21 != '\0');
      }
      uVar22 = (ulonglong)(iVar28 + 1);
      plVar26 = plVar26 + 1;
      pcVar21 = pcVar21 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar16 = (undefined8 *)
              (*(longlong *)(param_1 + 0x8030 + local_138 * 8) +
              (ulonglong)((uint)local_110 - ((uint)local_110 & 0xfffff800)) * 0x140);
    lVar10 = 2;
    *(undefined8 **)(local_118 + 0x1c0) = puVar16;
    puVar19 = (undefined8 *)(param_5[0xb] + 0x10);
    do {
      puVar17 = puVar16;
      puVar12 = puVar19;
      uVar14 = puVar12[1];
      *puVar17 = *puVar12;
      puVar17[1] = uVar14;
      uVar14 = puVar12[3];
      puVar17[2] = puVar12[2];
      puVar17[3] = uVar14;
      uVar14 = puVar12[5];
      puVar17[4] = puVar12[4];
      puVar17[5] = uVar14;
      uVar14 = puVar12[7];
      puVar17[6] = puVar12[6];
      puVar17[7] = uVar14;
      uVar14 = puVar12[9];
      puVar17[8] = puVar12[8];
      puVar17[9] = uVar14;
      uVar14 = puVar12[0xb];
      puVar17[10] = puVar12[10];
      puVar17[0xb] = uVar14;
      uVar14 = puVar12[0xd];
      puVar17[0xc] = puVar12[0xc];
      puVar17[0xd] = uVar14;
      uVar14 = puVar12[0xf];
      puVar17[0xe] = puVar12[0xe];
      puVar17[0xf] = uVar14;
      lVar10 = lVar10 + -1;
      puVar19 = puVar12 + 0x10;
      puVar16 = puVar17 + 0x10;
    } while (lVar10 != 0);
    uVar14 = puVar12[0x11];
    puVar17[0x10] = puVar12[0x10];
    puVar17[0x11] = uVar14;
    uVar14 = puVar12[0x13];
    puVar17[0x12] = puVar12[0x12];
    puVar17[0x13] = uVar14;
    uVar33 = *(undefined4 *)(puVar12 + 0x14);
    uVar34 = *(undefined4 *)((longlong)puVar12 + 0xa4);
    uVar4 = *(undefined4 *)(puVar12 + 0x15);
    uVar5 = *(undefined4 *)((longlong)puVar12 + 0xac);
    *(undefined4 *)(puVar17 + 0x14) = uVar33;
    *(undefined4 *)((longlong)puVar17 + 0xa4) = uVar34;
    *(undefined4 *)(puVar17 + 0x15) = uVar4;
    *(undefined4 *)((longlong)puVar17 + 0xac) = uVar5;
    uVar14 = puVar12[0x17];
    puVar17[0x16] = puVar12[0x16];
    puVar17[0x17] = uVar14;
    lVar10 = local_118;
    lVar11 = local_108;
  }
  if ((param_5[8] != 0) && ((*(byte *)(lVar10 + 0x31c) & 2) != 0)) {
    lVar11 = slab_pool_acquire_slot_0();
    *(uint *)(lVar11 + 0x31c) = *(uint *)(lVar11 + 0x31c) | 2;
    uVar33 = extraout_XMM0_Da;
    local_108 = lVar11;
  }
  *(uint *)(lVar10 + 0x31c) = *(uint *)(lVar10 + 0x31c) & 0xfffffffd;
  if (lVar11 != 0) {
    plVar15 = param_5;
    uVar33 = FUN_180339760(lVar11,param_1,param_2,param_3,param_5);
  }
  if ((*(uint *)(*(longlong *)(lVar23 + 0x1e8) + 0x1588) & 0x4080000) != 0) {
    if (*(char *)(param_1 + 0xea49) == '\0') {
      return 1;
    }
    if ((*(uint *)(lVar23 + 0x138) >> 0x1e & 1) == 0) {
      if ((*(uint *)(lVar23 + 0x138) >> 0x13 & 1) != 0) {
        *(byte *)(lVar10 + 0xc0) = ~*(byte *)(DAT_180d91cf0 + 0x28c) & 1 | 10;
      }
      lVar11 = DAT_180d91d18;
      uStack_d0 = *(uint *)(param_1 + 0x1cc) & *(uint *)(lVar10 + 0x31c);
      uVar14 = *(undefined8 *)(param_2 + 0x1d8);
      *(uint *)(lVar10 + 0x31c) = uStack_d0;
      uStack_cc = CONCAT22(uStack_130._6_2_,(ushort)*(byte *)(lVar10 + 0xc1));
      uVar3 = *(undefined8 *)(lVar10 + 0x208);
      uStack_130 = CONCAT44(uStack_cc,uStack_d0);
      lVar23 = *(longlong *)
                (*(longlong *)(lVar23 + 0x1e8) + 0x1680 + (longlong)*(int *)(lVar11 + 0x1430) * 8);
      if ((lVar23 == 0) && (*(int *)(lVar11 + 0x1430) - 4U < 2)) {
        lVar23 = *(longlong *)(lVar11 + 0x1438);
      }
      local_138._0_4_ = (undefined4)uVar3;
      local_138._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
      local_d8 = (undefined4)local_138;
      uStack_d4 = local_138._4_4_;
      local_138 = uVar3;
      uVar14 = find_cached_shader(uStack_d0,param_1,lVar11,uVar14,lVar23,3,&local_d8);
      *(undefined8 *)(lVar10 + 0x88) = uVar14;
      if ((*(uint *)(lVar10 + 0x2e8) & 0x10000) == 0) {
        light_cull_pack_mesh_record(extraout_XMM0_Da_06,lVar10,param_1);
      }
      else {
        light_cull_pack_mesh_record_b();
      }
      local_138 = *(undefined8 *)(lVar10 + 0x1f8);
      uStack_130 = *(undefined8 *)(lVar10 + 0x200);
      LOCK();
      puVar25 = (uint *)(param_1 + 0x2a10);
      uVar9 = *puVar25;
      *puVar25 = *puVar25 + 1;
      UNLOCK();
      uVar20 = uVar9 >> 0xb;
      local_128 = lVar10;
      FUN_1800f7d70(param_1 + 0x2a10,(ulonglong)uVar20);
      lVar23 = *(longlong *)(param_1 + 0x2a18 + (ulonglong)uVar20 * 8);
      uVar22 = (ulonglong)(uVar9 + uVar20 * -0x800);
      puVar19 = (undefined8 *)(lVar23 + uVar22 * 0x18);
      *puVar19 = local_138;
      puVar19[1] = uStack_130;
      *(longlong *)(lVar23 + 0x10 + uVar22 * 0x18) = local_128;
      return 1;
    }
    uVar14 = *(undefined8 *)(param_2 + 0x1d8);
    uVar9 = *(uint *)(lVar10 + 0x31c);
    *(uint *)(lVar10 + 0x31c) = *(uint *)(param_1 + 0x1d4) & uVar9;
    cVar7 = resolve_material_shader_for_lod(uVar14,param_1,lVar10,0,lVar23,uVar14,
                          (ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
    if (cVar7 == '\0') {
      if ((*(uint *)(lVar10 + 0x2e8) & 0x10000) == 0) {
        light_cull_pack_mesh_record(extraout_XMM0_Da_05,lVar10,param_1);
      }
      else {
        light_cull_pack_mesh_record_b();
      }
      FUN_18028b340(param_1 + 0x52d8,lVar10 + 0x1f8,lVar10 + 0x200,&local_118);
      return 1;
    }
    *(uint *)(lVar10 + 0x31c) = uVar9;
    return 1;
  }
  if ((*(char *)(param_1 + 0xea49) != '\0') && ((*(uint *)(param_2 + 0x100) & 0x8000) != 0)) {
    FUN_18028b340(param_1 + 0x7290,lVar10 + 0x1f8,lVar10 + 0x200,&local_118,plVar15);
    return 1;
  }
  if (((*(uint *)(lVar23 + 0x138) & 0x40000) == 0) || (*(int *)(DAT_180d91da8 + 0x700) < 1)) {
    bVar31 = false;
  }
  else {
    bVar31 = true;
  }
  bVar2 = *(byte *)(param_1 + 7);
  if (((bVar31) && (!bVar30)) && ((int)param_5[1] == 0)) {
    lVar13 = slab_pool_acquire_slot_0();
    local_100 = lVar13;
    FUN_180339760(lVar13,param_1,param_2,param_3,param_5);
    *(undefined1 *)(lVar13 + 0xc0) = 1;
    *(uint *)(lVar13 + 0x2e8) = *(uint *)(lVar13 + 0x2e8) | 0x1000;
    *(undefined4 *)(lVar13 + 0x2e0) = *(undefined4 *)(lVar23 + 0x260);
    *(undefined4 *)(lVar13 + 0x90) = 0x1060100;
    in_stack_fffffffffffffe80 = *(ulonglong *)(param_2 + 0x1d8);
    uVar9 = *(uint *)(lVar13 + 0x31c);
    in_stack_fffffffffffffe88 =
         (undefined4 *)((ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
    *(uint *)(lVar13 + 0x31c) = *(uint *)(param_1 + 0x1d4) & uVar9;
    cVar8 = resolve_material_shader_for_lod(in_stack_fffffffffffffe80,param_1,lVar13,0,lVar23,
                          in_stack_fffffffffffffe80,in_stack_fffffffffffffe88);
    if (cVar8 == '\0') {
      if ((*(uint *)(lVar13 + 0x2e8) & 0x10000) == 0) {
        light_cull_pack_mesh_record(extraout_XMM0_Da_00,lVar13,param_1);
      }
      else {
        light_cull_pack_mesh_record_b();
      }
      uVar33 = FUN_18028b340(param_1 + 0x4540,lVar13 + 0x1f8,lVar13 + 0x200,&local_100);
    }
    else {
      *(uint *)(lVar13 + 0x31c) = uVar9;
      uVar33 = extraout_XMM0_Da_00;
    }
  }
  lVar13 = DAT_180d91d18;
  if ((*(char *)(param_1 + 0x1c71) == '\0') || ((*(byte *)(lVar23 + 0x138) & 4) != 0)) {
    bVar31 = false;
  }
  else {
    bVar31 = true;
  }
  bVar6 = false;
  if (((*(char *)(param_2 + 0xf8) != '\x03') &&
      ((*(char *)(lVar23 + 0x13c) == '\x06' || (*(char *)(lVar23 + 0x13c) == '\0')))) && (bVar31)) {
    uStack_e0 = *(uint *)(lVar10 + 0x31c) & *(uint *)(param_1 + 0x1cc);
    uVar14 = *(undefined8 *)(param_2 + 0x1d8);
    *(uint *)(lVar10 + 0x31c) = uStack_e0;
    uStack_dc = CONCAT22(uStack_130._6_2_,(ushort)*(byte *)(lVar10 + 0xc1));
    uVar22 = *(ulonglong *)(lVar10 + 0x208);
    iVar28 = *(int *)(lVar13 + 0x1430);
    lVar24 = (longlong)iVar28;
    uStack_130 = CONCAT44(uStack_dc,uStack_e0);
    lVar18 = *(longlong *)(*(longlong *)(lVar23 + 0x1e8) + 0x1680 + lVar24 * 8);
    if ((lVar18 == 0) && (iVar28 - 4U < 2)) {
      lVar18 = *(longlong *)(lVar13 + 0x1438);
    }
    local_138._0_4_ = (undefined4)uVar22;
    local_138._4_4_ = (undefined4)(uVar22 >> 0x20);
    in_stack_fffffffffffffe88 = &local_e8;
    local_e8 = (undefined4)local_138;
    uStack_e4 = local_138._4_4_;
    in_stack_fffffffffffffe80 = CONCAT44((int)(in_stack_fffffffffffffe80 >> 0x20),3);
    local_138 = uVar22;
    uVar14 = find_cached_shader(lVar24,param_1,lVar24,uVar14,lVar18,in_stack_fffffffffffffe80,
                           in_stack_fffffffffffffe88);
    *(undefined8 *)(lVar10 + 0x88) = uVar14;
    if ((*(uint *)(lVar10 + 0x2e8) & 0x10000) == 0) {
      light_cull_pack_mesh_record(extraout_XMM0_Da_01,lVar10,param_1);
    }
    else {
      light_cull_pack_mesh_record_b();
    }
    if (lVar11 != 0) {
      *(undefined2 *)(lVar10 + 0x91) = 0x201;
      *(undefined1 *)(lVar10 + 0x93) = 1;
    }
    uVar33 = FUN_18028b340(param_1 + 0x2100,lVar10 + 0x1f8,lVar10 + 0x200,&local_118);
    bVar6 = true;
    if (lVar11 != 0) {
      in_stack_fffffffffffffe88 =
           (undefined4 *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffe88 >> 8),1);
      in_stack_fffffffffffffe80 = CONCAT44((int)(in_stack_fffffffffffffe80 >> 0x20),1);
      cVar8 = apply_pass_flags_and_resolve(uVar33,param_1,lVar11,lVar23,*(undefined8 *)(param_2 + 0x1d8),
                            in_stack_fffffffffffffe80,in_stack_fffffffffffffe88);
      uVar33 = extraout_XMM0_Da_02;
      if (cVar8 != '\0') {
        uVar33 = FUN_18028b340(param_1 + 0x1c78,lVar11 + 0x1f8,lVar11 + 0x200,&local_108);
      }
    }
  }
  if (*(char *)(param_1 + 0x1c71) != '\0') {
    FUN_180289110(param_1,param_1,param_2,param_3,param_5);
    cVar7 = FUN_180269160(lVar23);
    uVar33 = extraout_XMM0_Da_03;
  }
  uVar34 = (undefined4)(in_stack_fffffffffffffe80 >> 0x20);
  if ((((!bVar30) && ((*(uint *)(lVar23 + 0x138) & 0x80000) != 0)) &&
      (*(char *)(lVar23 + 0x13c) != '\x06')) && (*(char *)(lVar23 + 0x13c) != '\0')) {
    lVar13 = slab_pool_acquire_slot_0();
    local_f8[0] = lVar13;
    FUN_180339760(lVar13,param_1,param_2,param_3,param_5);
    lVar11 = DAT_180d91cf0;
    in_stack_fffffffffffffe88 =
         (undefined4 *)((ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
    in_stack_fffffffffffffe80 = CONCAT44(uVar34,2);
    *(byte *)(lVar13 + 0xc0) = ~*(byte *)(DAT_180d91cf0 + 0x28c) & 1 | 10;
    *(uint *)(lVar13 + 0x31c) = *(uint *)(lVar13 + 0x31c) & 0xfeffffff;
    cVar7 = apply_pass_flags_and_resolve(lVar11,param_1,lVar13,lVar23,*(undefined8 *)(param_2 + 0x1d8),
                          in_stack_fffffffffffffe80,in_stack_fffffffffffffe88);
    uVar33 = extraout_XMM0_Da_04;
    if (cVar7 != '\0') {
      uVar33 = FUN_18028b340(param_1 + 0x37a8,lVar13 + 0x1f8,lVar13 + 0x200,local_f8);
    }
    cVar7 = '\x01';
  }
  if (((bVar2 & 1) != 0) || ((cVar7 == '\0' && (*(char *)(param_2 + 0xf8) != '\x03')))) {
    local_148[0] = lVar10;
    if (bVar6) {
      lVar10 = slab_pool_acquire_slot_0();
      local_148[0] = lVar10;
      uVar33 = FUN_180339760(lVar10,param_1,param_2,param_3,param_5);
      *(undefined4 *)(lVar10 + 0x90) = 0x1020100;
    }
    if ((*(char *)(lVar23 + 0x13c) != '\x06') && (*(char *)(lVar23 + 0x13c) != '\0')) {
      *(uint *)(lVar10 + 0x31c) = *(uint *)(lVar10 + 0x31c) & 0xffffffcf;
    }
    in_stack_fffffffffffffe88 =
         (undefined4 *)((ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
    in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffff00000000;
    cVar7 = apply_pass_flags_and_resolve(uVar33,param_1,lVar10,lVar23,*(undefined8 *)(param_2 + 0x1d8),
                          in_stack_fffffffffffffe80,in_stack_fffffffffffffe88);
    if (cVar7 != '\0') {
      if (param_5[0xb] == 0) {
        uVar9 = *(uint *)(*(longlong *)(lVar23 + 0x1e8) + 0x1588);
        if (((uVar9 >> 0x1c & 1) == 0) &&
           ((*(ulonglong *)(lVar23 + 0x140) & *(ulonglong *)(lVar23 + 0x3b0)) == 0)) {
          if ((char)uVar9 < '\0') {
            lVar11 = param_1 + 0x3320;
          }
          else if ((*(uint *)(lVar23 + 0x138) & 0x20000000) == 0) {
            if ((*(char *)(lVar23 + 0x13c) == '\x06') || (*(char *)(lVar23 + 0x13c) == '\0')) {
              lVar11 = param_1 + 0x2588;
            }
            else {
              lVar11 = param_1 + 0x3320;
            }
          }
          else {
            lVar11 = param_1 + 0x40b8;
          }
        }
        else {
          if (bVar30) goto LAB_180288c4e;
          lVar11 = param_1 + 0x4540;
        }
      }
      else {
        lVar11 = param_1 + 0x5760;
      }
      FUN_18028b340(lVar11,lVar10 + 0x1f8,lVar10 + 0x200,local_148);
    }
  }
LAB_180288c4e:
  if (((((*(byte *)(param_1 + 0x1be8) & 1) != 0) && (*(char *)(param_2 + 0xf8) != '\0')) &&
      ((*(char *)(param_2 + 0xf8) != '\x02' ||
       ((*(byte *)(*(longlong *)(*(longlong *)(param_2 + 0x1b8) + 0x1e8) + 0x1588) & 8) == 0)))) &&
     ((lVar10 = *(longlong *)(*(longlong *)(param_2 + 0x1b8) + 0x1e8),
      *(longlong *)(lVar10 + 0x1698) != 0 && ((*(byte *)(lVar10 + 0x1588) & 0x80) == 0)))) {
    local_138 = DAT_180d91d18 + 0xe978;
    puVar27 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xf288) * 0x488 + local_138);
    LOCK();
    uVar9 = *puVar27;
    *puVar27 = *puVar27 + 1;
    UNLOCK();
    uVar22 = (ulonglong)(uVar9 >> 9);
    lVar10 = 1;
    pcVar21 = (char *)((longlong)puVar27 + uVar22 + 0x408);
    puVar25 = puVar27 + (ulonglong)(uVar9 >> 9) * 2 + 2;
    local_110 = uVar22;
    do {
      iVar28 = (int)uVar22;
      if (*(longlong *)puVar25 == 0) {
        lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x6a000,0x25);
        LOCK();
        bVar30 = *(longlong *)(puVar27 + (longlong)iVar28 * 2 + 2) == 0;
        if (bVar30) {
          *(longlong *)(puVar27 + (longlong)iVar28 * 2 + 2) = lVar11;
        }
        UNLOCK();
        if (bVar30) {
          FUN_1800f8cb0(puVar27,iVar28 << 9);
          LOCK();
          *(undefined1 *)((longlong)puVar27 + (longlong)iVar28 + 0x408) = 0;
          UNLOCK();
        }
        else {
          if (lVar11 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar21 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar21 != '\0');
      }
      uVar33 = (undefined4)(in_stack_fffffffffffffe80 >> 0x20);
      uVar22 = (ulonglong)(iVar28 + 1);
      puVar25 = puVar25 + 2;
      pcVar21 = pcVar21 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    lVar10 = *(longlong *)
              ((longlong)*(int *)(local_138 + 0x910) * 0x488 + local_138 + 8 + local_110 * 8) +
             (ulonglong)(uVar9 - (uVar9 & 0xfffffe00)) * 0x350;
    local_c8 = *param_5;
    lStack_c0 = param_5[1];
    local_b8 = param_5[2];
    lStack_b0 = param_5[3];
    local_a8 = param_5[4];
    lStack_a0 = param_5[5];
    local_98 = param_5[6];
    lStack_90 = param_5[7];
    local_88 = param_5[8];
    lStack_80 = param_5[9];
    local_78 = param_5[10];
    lStack_70 = param_5[0xb];
    lStack_60 = param_5[0xd];
    local_58 = (undefined4)param_5[0xe];
    uStack_54 = *(undefined4 *)((longlong)param_5 + 0x74);
    uStack_50 = (undefined4)param_5[0xf];
    uStack_4c = *(undefined4 *)((longlong)param_5 + 0x7c);
    local_48 = param_5[0x10];
    uStack_62 = (undefined2)((ulonglong)param_5[0xc] >> 0x30);
    _local_68 = CONCAT15(1,(int5)param_5[0xc]);
    uVar34 = FUN_180339760(lVar10,param_1,param_2,param_3,&local_c8);
    *(undefined1 *)(lVar10 + 0x340) = *(undefined1 *)(param_2 + 0xf8);
    cVar7 = apply_pass_flags_and_resolve(uVar34,param_1,lVar10,lVar23,*(undefined8 *)(param_2 + 0x1d8),
                          CONCAT44(uVar33,3),
                          (ulonglong)in_stack_fffffffffffffe88 & 0xffffffffffffff00);
    if (cVar7 != '\0') {
      LOCK();
      puVar25 = (uint *)(param_1 + 0x3c30);
      uVar9 = *puVar25;
      *puVar25 = *puVar25 + 1;
      UNLOCK();
      uVar20 = uVar9 >> 0xb;
      FUN_1800f7d70(param_1 + 0x3c30,(ulonglong)uVar20);
      puVar19 = (undefined8 *)
                (*(longlong *)(param_1 + 0x3c38 + (ulonglong)uVar20 * 8) +
                (ulonglong)(uVar9 + uVar20 * -0x800) * 0x18);
      uVar14 = *(undefined8 *)(lVar10 + 0x200);
      *puVar19 = *(undefined8 *)(lVar10 + 0x1f8);
      puVar19[1] = uVar14;
      puVar19[2] = lVar10;
    }
  }
  return 1;
}




/* FUN_180289110 @ 0x180289110 */

/* WARNING: Removing unreachable block (ram,0x000180289341) */

void FUN_180289110(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  undefined4 extraout_XMM0_Da;
  undefined8 local_18;
  uint uStack_10;
  ushort uStack_c;
  undefined2 uStack_a;
  
  if (*(char *)(DAT_180d91d18 + 0x1555) != '\0') {
    lVar8 = slab_pool_acquire_slot_0();
    FUN_180339760(lVar8,param_2,param_3,param_4,param_5);
    *(uint *)(lVar8 + 0x2e8) = *(uint *)(lVar8 + 0x2e8) | 0x40000;
    lVar10 = DAT_180d95e50;
    *(undefined2 *)(lVar8 + 0x9a) = 1;
    *(undefined2 *)(lVar8 + 0x90) = 0;
    if (((((*(byte *)(param_1 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_1 + 0x1be9) & 2) == 0))
        || (*(int *)(lVar10 + 0xa10) == 0)) || (*(char *)(param_1 + 0x130) == '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    *(undefined2 *)(lVar8 + 0x93) = 0x700;
    *(undefined1 *)(lVar8 + 0x9d) = 0;
    uVar7 = 6;
    if (!bVar6) {
      uVar7 = 3;
    }
    *(undefined1 *)(lVar8 + 0x92) = uVar7;
    uVar9 = *(undefined8 *)(param_3 + 0x1d8);
    lVar5 = *(longlong *)(param_3 + 0x1b8);
    uStack_10 = *(uint *)(param_2 + 0x1d0) & *(uint *)(lVar8 + 0x31c);
    *(uint *)(lVar8 + 0x31c) = uStack_10;
    if (((*(int *)(lVar10 + 0x5b0) == 0) && (*(char *)(param_2 + 0x20) == '\0')) &&
       ((*(char *)(param_2 + 0x21) == '\0' &&
        (((*(uint *)(param_2 + 4) & 0x1000000) == 0 && ((*(uint *)(lVar8 + 0x2e8) & 0x800) != 0)))))
       ) {
      uStack_10 = uStack_10 | 0x40000000;
      *(uint *)(lVar8 + 0x31c) = uStack_10;
    }
    _uStack_c = CONCAT22(uStack_a,(ushort)*(byte *)(lVar8 + 0xc1));
    local_18 = *(undefined8 *)(lVar8 + 0x208);
    iVar4 = *(int *)(DAT_180d91d18 + 0x1448);
    lVar10 = *(longlong *)(*(longlong *)(lVar5 + 0x1e8) + 0x1680 + (longlong)iVar4 * 8);
    if ((lVar10 == 0) && (iVar4 - 4U < 2)) {
      lVar10 = *(longlong *)(DAT_180d91d18 + 0x1450);
    }
    uVar9 = find_cached_shader((undefined4)local_18,param_2,(longlong)iVar4,uVar9,lVar10,5,&local_18);
    *(undefined8 *)(lVar8 + 0x88) = uVar9;
    if ((*(uint *)(lVar8 + 0x2e8) & 0x10000) == 0) {
      light_cull_pack_mesh_record(extraout_XMM0_Da,lVar8,param_2);
    }
    else {
      light_cull_pack_mesh_record_b();
    }
    LOCK();
    puVar1 = (uint *)(param_1 + 0x5be8);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar11 = uVar3 >> 0xb;
    FUN_1800f7d70(param_1 + 0x5be8,(ulonglong)uVar11);
    uVar9 = *(undefined8 *)(lVar8 + 0x1f8);
    puVar2 = (undefined8 *)
             (*(longlong *)(param_1 + 0x5bf0 + (ulonglong)uVar11 * 8) +
             (ulonglong)(uVar3 + uVar11 * -0x800) * 0x18);
    puVar2[1] = *(undefined8 *)(lVar8 + 0x200);
    *puVar2 = uVar9;
    puVar2[2] = lVar8;
  }
  return;
}




/* FUN_180289370 @ 0x180289370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180289370(longlong param_1,char param_2,char param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong *plVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  int local_68;
  int local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar3 = render_create_screen_render_target();
  if (lVar3 != 0) {
    lVar4 = render_create_screen_render_target(param_1);
    lVar3 = DAT_180d91cf0;
    iVar10 = *(int *)(param_1 + 0x8578);
    if (*(longlong *)(lVar4 + 0x1d8) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar8 = (longlong *)
               ((longlong)(int)((uint)*(byte *)(lVar4 + 0x335) * iVar10) * 0x10 +
               *(longlong *)(lVar4 + 0x1d8));
      goto LAB_18028940e;
    }
  }
  plVar8 = (longlong *)0x0;
  lVar3 = DAT_180d91cf0;
LAB_18028940e:
  plVar9 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  if ((plVar8 != (longlong *)0x0) && (*plVar8 != 0)) {
    (**(code **)(*plVar9 + 0x70))(plVar9,*plVar8,1);
    lVar3 = DAT_180d91cf0;
  }
  plVar9[0x107b] = (longlong)plVar8;
  iVar10 = 0;
  lVar4 = 0;
  do {
    if ((ulonglong)(*(longlong *)(param_1 + 0xe6c0) - *(longlong *)(param_1 + 0xe6b8) >> 3) <=
        (ulonglong)(longlong)iVar10) break;
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xe6b8) + lVar4);
    plVar8 = *(longlong **)(lVar5 + 0x1d8);
    plVar9 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if (plVar8 != (longlong *)0x0) {
      if (lVar3 != 0) {
        *(longlong *)(lVar5 + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
      }
      if (*plVar8 != 0) {
        (**(code **)(*plVar9 + 0x70))(plVar9,*plVar8,1);
        lVar3 = DAT_180d91cf0;
      }
    }
    *(longlong **)((longlong)plVar9 + lVar4 + 0x83e0) = plVar8;
    iVar10 = iVar10 + 1;
    lVar4 = lVar4 + 8;
  } while (iVar10 < 4);
  lVar3 = render_create_auto_depth_stencil(param_1);
  if (((*(char *)(param_1 + 0x20) != '\0') || (*(char *)(param_1 + 0x21) != '\0')) &&
     ((lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar4 + 0x8570) != 0 ||
      ((*(int *)(lVar4 + 0x88e4) != -1 || (*(int *)(lVar4 + 0x8ae4) != 0x10)))))) {
    local_78 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),0x23,1,&local_78);
    *(undefined8 *)(lVar4 + 0x8570) = 0;
    *(undefined4 *)(lVar4 + 0x88e4) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8ae4) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  plVar9 = (longlong *)0x0;
  plVar8 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  if (lVar3 != 0) {
    iVar10 = *(int *)(param_1 + 0x857c);
    if (*(longlong *)(lVar3 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar9 = (longlong *)((longlong)(iVar10 * 2 + 1) * 0x10 + *(longlong *)(lVar3 + 0x1e0));
      if ((plVar9 != (longlong *)0x0) && (*plVar9 != 0)) {
        (**(code **)(*plVar8 + 0x70))(plVar8,*plVar9,4);
      }
    }
  }
  lVar4 = DAT_180d91cf8;
  plVar8[0x1082] = (longlong)plVar9;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),
                (int)(*(longlong *)(param_1 + 0xe6c0) - *(longlong *)(param_1 + 0xe6b8) >> 3) + 1);
  if (*(int *)(param_1 + 8) == -1) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar7 & 2) != 0) {
    local_80._0_1_ = 1;
    local_88 = 0xffffffff;
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,*(undefined8 *)(param_1 + 0xe8d8));
    local_80._0_1_ = 1;
    local_88 = 0xffffffff;
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,0,*(undefined8 *)(param_1 + 0xe8e0));
    local_80 = CONCAT31(local_80._1_3_,1);
    local_88 = 0xffffffff;
    FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,0,*(undefined8 *)(param_1 + 0xe8e8));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,0,*(undefined8 *)(param_1 + 0xe8f8));
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar4 + 0x8578) != 0) || (*(int *)(lVar4 + 0x88e8) != -1)) ||
       (lVar5 = DAT_180d91cf8, *(int *)(lVar4 + 0x8ae8) != 0x10)) {
      local_78 = 0;
      (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
                (*(longlong **)(lVar4 + 0x8420),0x24,1,&local_78);
      lVar5 = DAT_180d91cf8;
      *(undefined8 *)(lVar4 + 0x8578) = 0;
      *(undefined4 *)(lVar4 + 0x88e8) = 0xffffffff;
      *(undefined4 *)(lVar4 + 0x8ae8) = 0x10;
      *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
    }
    local_70 = 0;
    plVar8 = *(longlong **)(*(longlong *)(lVar5 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar8 + 0x40))(plVar8,0x42,1,&local_70);
  }
  local_60 = *(undefined8 *)(param_1 + 0x16c30);
  uStack_58 = *(undefined8 *)(param_1 + 0x16c38);
  local_4c = *(undefined4 *)(param_1 + 0x16c44);
  lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  fVar1 = *(float *)(param_1 + 0x16c3c);
  plVar8 = *(longlong **)(lVar4 + 0x8420);
  fVar2 = *(float *)(param_1 + 0x16c38);
  local_50 = *(undefined4 *)(param_1 + 0x16c40);
  (**(code **)(*plVar8 + 0x160))(plVar8,1,&local_60);
  plVar8 = *(longlong **)(lVar4 + 0x8420);
  uVar7 = 0;
  uVar6 = 0;
  local_70 = 0;
  local_68 = (int)fVar2;
  local_64 = (int)fVar1;
  (**(code **)(*plVar8 + 0x168))(plVar8,1,&local_70);
  if (param_3 == '\0') {
    if (((*(uint *)(param_1 + 4) & 1) != 0) || (*(char *)(param_1 + 0x1830a) != '\0')) {
      uVar6 = 1;
    }
    if ((param_2 == '\x01') && ((*(uint *)(param_1 + 4) & 2) != 0)) {
      uVar6 = uVar6 | 2;
    }
    uVar11 = DAT_180b26e1c;
    if (((((*(byte *)(param_1 + 0x1be8) & 0x20) != 0) || ((*(byte *)(param_1 + 0x1be9) & 2) != 0))
        && (*(int *)(DAT_180d95e50 + 0xa10) != 0)) && (*(char *)(param_1 + 0x130) != '\0')) {
      uVar11 = 0;
    }
    if (uVar6 != 0) {
      local_80 = 0;
      local_88 = 0x8a;
      FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),uVar6,*(undefined4 *)(param_1 + 0x16d08)
                    ,uVar11);
    }
    lVar4 = DAT_180d91cf8;
    if (((lVar3 != 0) && (*(char *)(lVar3 + 0x357) != '\0')) && (*(char *)(lVar3 + 0x358) == '\0'))
    {
      *(undefined1 *)(lVar3 + 0x358) = 1;
      local_80 = 0;
      local_88 = 0x8a;
      FUN_1802df4a0(*(undefined8 *)(lVar4 + 0x1cd8),2,*(undefined4 *)(param_1 + 0x16d08),uVar11);
    }
  }
  if (*(int *)(param_1 + 8) != -1) {
    uVar7 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar7 & 2) != 0) {
    lVar3 = *(longlong *)(param_1 + 0xe8d8);
    local_78._0_4_ = 0xffffffff;
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar4 + 0x8420);
    (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(lVar3 + 0x208),&local_78);
    lVar3 = *(longlong *)(param_1 + 0xe8e0);
    local_78 = (ulonglong)local_78._4_4_ << 0x20;
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar4 + 0x8420);
    (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(lVar3 + 0x208),&local_78);
    lVar3 = *(longlong *)(param_1 + 0xe8e8);
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar4 + 0x8420);
    (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(lVar3 + 0x208),&local_78);
    lVar3 = *(longlong *)(param_1 + 0xe8f8);
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined4 *)(lVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar4 + 0x8420);
    (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(lVar3 + 0x20),&local_78);
  }
  return;
}




/* FUN_180289a30 @ 0x180289a30 */

longlong FUN_180289a30(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  
  do {
    lVar3 = param_1;
    iVar1 = *(int *)(lVar3 + 0xea44);
    plVar5 = (longlong *)(lVar3 + 60000);
    param_1 = lVar3;
    for (iVar4 = 0; iVar4 < *(int *)(lVar3 + 0x16a60); iVar4 = iVar4 + 1) {
      lVar2 = *plVar5;
      if ((iVar1 <= *(int *)(lVar2 + 0xea44)) && ((*(uint *)(lVar2 + 4) & 0x40000) == 0)) {
        *(int *)(lVar3 + 0xea44) = *(int *)(lVar2 + 0xea44);
        param_1 = lVar2;
      }
      plVar5 = plVar5 + 1;
    }
  } while (lVar3 != param_1);
  return lVar3;
}




/* FUN_180289a90 @ 0x180289a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180289a90(longlong param_1)

{
  undefined8 *puVar1;
  double *pdVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  uint uVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_398 [32];
  undefined8 local_378;
  double dStack_370;
  float local_368 [2];
  undefined8 local_360;
  uint uStack_358;
  undefined4 uStack_354;
  undefined8 local_350;
  uint uStack_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 local_2e0 [128];
  undefined1 local_260 [128];
  undefined1 local_1e0 [136];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  uVar14 = _UNK_180ae2678;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_398;
  lVar17 = *(longlong *)(param_1 + 0x8580);
  if (lVar17 == 0) {
    *(undefined8 *)(param_1 + 0x181c0) = _DAT_180ae2670;
    *(undefined8 *)(param_1 + 0x181c8) = uVar14;
    uVar14 = _UNK_180ae2688;
    *(undefined8 *)(param_1 + 0x181d0) = _DAT_180ae2680;
    *(undefined8 *)(param_1 + 0x181d8) = uVar14;
    uVar14 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    *(ulonglong *)(param_1 + 0x181e0) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    *(undefined8 *)(param_1 + 0x181e8) = uVar14;
    uVar14 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    *(ulonglong *)(param_1 + 0x181f0) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    *(undefined8 *)(param_1 + 0x181f8) = uVar14;
    uVar14 = _UNK_180ae2678;
    *(undefined8 *)(param_1 + 0x18200) = _DAT_180ae2670;
    *(undefined8 *)(param_1 + 0x18208) = uVar14;
    uVar14 = _UNK_180ae2688;
    *(undefined8 *)(param_1 + 0x18210) = _DAT_180ae2680;
    *(undefined8 *)(param_1 + 0x18218) = uVar14;
    uVar6 = _UNK_180ae269c;
    uVar5 = _UNK_180ae2698;
    uVar4 = _UNK_180ae2694;
    *(undefined4 *)(param_1 + 0x18220) = DAT_180ae2690;
    *(undefined4 *)(param_1 + 0x18224) = uVar4;
    *(undefined4 *)(param_1 + 0x18228) = uVar5;
    *(undefined4 *)(param_1 + 0x1822c) = uVar6;
    uVar6 = _UNK_180ae26ac;
    uVar5 = _UNK_180ae26a8;
    uVar4 = _UNK_180ae26a4;
    *(undefined4 *)(param_1 + 0x18230) = _DAT_180ae26a0;
    *(undefined4 *)(param_1 + 0x18234) = uVar4;
    *(undefined4 *)(param_1 + 0x18238) = uVar5;
    *(undefined4 *)(param_1 + 0x1823c) = uVar6;
  }
  else {
    uVar14 = *(undefined8 *)(lVar17 + 0x6c0);
    *(undefined8 *)(param_1 + 0x181c0) = *(undefined8 *)(lVar17 + 0x6b8);
    *(undefined8 *)(param_1 + 0x181c8) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x6d0);
    *(undefined8 *)(param_1 + 0x181d0) = *(undefined8 *)(lVar17 + 0x6c8);
    *(undefined8 *)(param_1 + 0x181d8) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x6e0);
    *(undefined8 *)(param_1 + 0x181e0) = *(undefined8 *)(lVar17 + 0x6d8);
    *(undefined8 *)(param_1 + 0x181e8) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x6f0);
    *(undefined8 *)(param_1 + 0x181f0) = *(undefined8 *)(lVar17 + 0x6e8);
    *(undefined8 *)(param_1 + 0x181f8) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x700);
    *(undefined8 *)(param_1 + 0x18200) = *(undefined8 *)(lVar17 + 0x6f8);
    *(undefined8 *)(param_1 + 0x18208) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x710);
    *(undefined8 *)(param_1 + 0x18210) = *(undefined8 *)(lVar17 + 0x708);
    *(undefined8 *)(param_1 + 0x18218) = uVar14;
    uVar14 = *(undefined8 *)(lVar17 + 0x720);
    *(undefined8 *)(param_1 + 0x18220) = *(undefined8 *)(lVar17 + 0x718);
    *(undefined8 *)(param_1 + 0x18228) = uVar14;
    uVar4 = *(undefined4 *)(lVar17 + 0x72c);
    uVar5 = *(undefined4 *)(lVar17 + 0x730);
    uVar6 = *(undefined4 *)(lVar17 + 0x734);
    *(undefined4 *)(param_1 + 0x18230) = *(undefined4 *)(lVar17 + 0x728);
    *(undefined4 *)(param_1 + 0x18234) = uVar4;
    *(undefined4 *)(param_1 + 0x18238) = uVar5;
    *(undefined4 *)(param_1 + 0x1823c) = uVar6;
    uVar4 = *(undefined4 *)(lVar17 + 0x6ac);
    uVar5 = *(undefined4 *)(lVar17 + 0x6b0);
    uVar6 = *(undefined4 *)(lVar17 + 0x6b4);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(lVar17 + 0x6a8);
    *(undefined4 *)(param_1 + 0x16c) = uVar4;
    *(undefined4 *)(param_1 + 0x170) = uVar5;
    *(undefined4 *)(param_1 + 0x174) = uVar6;
  }
  FUN_1802c96e0(param_1 + 0xf0,&local_360);
  uStack_324 = DAT_180b26e1c;
  puVar18 = (undefined8 *)(param_1 + 0x18080);
  uStack_354 = 0;
  uStack_344 = 0;
  uStack_334 = 0;
  *puVar18 = local_360;
  *(ulonglong *)(param_1 + 0x18088) = (ulonglong)uStack_358;
  *(undefined8 *)(param_1 + 0x18090) = local_350;
  *(ulonglong *)(param_1 + 0x18098) = (ulonglong)uStack_348;
  *(undefined4 *)(param_1 + 0x180a0) = local_340;
  *(undefined4 *)(param_1 + 0x180a4) = uStack_33c;
  *(undefined4 *)(param_1 + 0x180a8) = uStack_338;
  *(undefined4 *)(param_1 + 0x180ac) = 0;
  *(undefined4 *)(param_1 + 0x180b0) = local_330;
  *(undefined4 *)(param_1 + 0x180b4) = uStack_32c;
  *(undefined4 *)(param_1 + 0x180b8) = uStack_328;
  *(undefined4 *)(param_1 + 0x180bc) = uStack_324;
  if (((((*(byte *)(param_1 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_1 + 0x1be9) & 2) == 0)) ||
      (*(int *)(DAT_180d95e50 + 0xa10) == 0)) || (*(char *)(param_1 + 0x130) == '\0')) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  puVar13 = (undefined8 *)FUN_1802c7c20(param_1 + 0x30,&local_360,uVar14);
  puVar1 = (undefined8 *)(param_1 + 0x180c0);
  uVar14 = puVar13[1];
  *puVar1 = *puVar13;
  *(undefined8 *)(param_1 + 0x180c8) = uVar14;
  uVar14 = puVar13[3];
  *(undefined8 *)(param_1 + 0x180d0) = puVar13[2];
  *(undefined8 *)(param_1 + 0x180d8) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar13 + 0x24);
  uVar5 = *(undefined4 *)(puVar13 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar13 + 0x2c);
  *(undefined4 *)(param_1 + 0x180e0) = *(undefined4 *)(puVar13 + 4);
  *(undefined4 *)(param_1 + 0x180e4) = uVar4;
  *(undefined4 *)(param_1 + 0x180e8) = uVar5;
  *(undefined4 *)(param_1 + 0x180ec) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar13 + 0x34);
  uVar5 = *(undefined4 *)(puVar13 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar13 + 0x3c);
  *(undefined4 *)(param_1 + 0x180f0) = *(undefined4 *)(puVar13 + 6);
  *(undefined4 *)(param_1 + 0x180f4) = uVar4;
  *(undefined4 *)(param_1 + 0x180f8) = uVar5;
  *(undefined4 *)(param_1 + 0x180fc) = uVar6;
  uVar14 = FUN_180276d70(&local_d8,puVar18);
  uVar15 = FUN_180276d70(&local_360,puVar1);
  uVar14 = FUN_18028c2b0(uVar14,local_260,uVar15);
  puVar13 = (undefined8 *)FUN_180741ef0(&local_158,uVar14);
  uVar14 = puVar13[1];
  *(undefined8 *)(param_1 + 0x18140) = *puVar13;
  *(undefined8 *)(param_1 + 0x18148) = uVar14;
  uVar14 = puVar13[3];
  *(undefined8 *)(param_1 + 0x18150) = puVar13[2];
  *(undefined8 *)(param_1 + 0x18158) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar13 + 0x24);
  uVar5 = *(undefined4 *)(puVar13 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar13 + 0x2c);
  *(undefined4 *)(param_1 + 0x18160) = *(undefined4 *)(puVar13 + 4);
  *(undefined4 *)(param_1 + 0x18164) = uVar4;
  *(undefined4 *)(param_1 + 0x18168) = uVar5;
  *(undefined4 *)(param_1 + 0x1816c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar13 + 0x34);
  uVar5 = *(undefined4 *)(puVar13 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar13 + 0x3c);
  *(undefined4 *)(param_1 + 0x18170) = *(undefined4 *)(puVar13 + 6);
  *(undefined4 *)(param_1 + 0x18174) = uVar4;
  *(undefined4 *)(param_1 + 0x18178) = uVar5;
  *(undefined4 *)(param_1 + 0x1817c) = uVar6;
  puVar16 = (undefined8 *)FUN_1802c8b60(param_1 + 0x30,&local_158);
  puVar13 = (undefined8 *)(param_1 + 0x18240);
  uVar14 = puVar16[1];
  *puVar13 = *puVar16;
  *(undefined8 *)(param_1 + 0x18248) = uVar14;
  uVar14 = puVar16[3];
  *(undefined8 *)(param_1 + 0x18250) = puVar16[2];
  *(undefined8 *)(param_1 + 0x18258) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x24);
  uVar5 = *(undefined4 *)(puVar16 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x2c);
  *(undefined4 *)(param_1 + 0x18260) = *(undefined4 *)(puVar16 + 4);
  *(undefined4 *)(param_1 + 0x18264) = uVar4;
  *(undefined4 *)(param_1 + 0x18268) = uVar5;
  *(undefined4 *)(param_1 + 0x1826c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x34);
  uVar5 = *(undefined4 *)(puVar16 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x3c);
  *(undefined4 *)(param_1 + 0x18270) = *(undefined4 *)(puVar16 + 6);
  *(undefined4 *)(param_1 + 0x18274) = uVar4;
  *(undefined4 *)(param_1 + 0x18278) = uVar5;
  *(undefined4 *)(param_1 + 0x1827c) = uVar6;
  uVar14 = FUN_180276d70(local_260,puVar13);
  uVar15 = FUN_180276d70(&local_360,puVar1);
  uVar14 = FUN_18028c2b0(uVar14,local_1e0,uVar15);
  puVar16 = (undefined8 *)FUN_180741ef0(local_2e0,uVar14);
  lVar17 = *(longlong *)(param_1 + 0x8580);
  uVar14 = puVar16[1];
  *(undefined8 *)(param_1 + 0x182c0) = *puVar16;
  *(undefined8 *)(param_1 + 0x182c8) = uVar14;
  uVar14 = puVar16[3];
  *(undefined8 *)(param_1 + 0x182d0) = puVar16[2];
  *(undefined8 *)(param_1 + 0x182d8) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x24);
  uVar5 = *(undefined4 *)(puVar16 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x2c);
  *(undefined4 *)(param_1 + 0x182e0) = *(undefined4 *)(puVar16 + 4);
  *(undefined4 *)(param_1 + 0x182e4) = uVar4;
  *(undefined4 *)(param_1 + 0x182e8) = uVar5;
  *(undefined4 *)(param_1 + 0x182ec) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x34);
  uVar5 = *(undefined4 *)(puVar16 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x3c);
  *(undefined4 *)(param_1 + 0x182f0) = *(undefined4 *)(puVar16 + 6);
  *(undefined4 *)(param_1 + 0x182f4) = uVar4;
  *(undefined4 *)(param_1 + 0x182f8) = uVar5;
  *(undefined4 *)(param_1 + 0x182fc) = uVar6;
  if (((lVar17 == 0) || (*(longlong *)(lVar17 + 0x550) == 0)) ||
     ((*(byte *)(param_1 + 0x1be8) & 0x20) == 0)) goto LAB_18028a0dc;
  uVar19 = *(uint *)(*(longlong *)(lVar17 + 0x550) + 0x9c);
  if ((uVar19 >> 9 & 1) == 0) {
    if (-1 < (int)uVar19) goto LAB_18028a0dc;
    local_d8 = _DAT_180b27d90;
    uStack_d0 = _UNK_180b27d98;
    local_c8 = _DAT_180b27d20;
    uStack_c0 = _UNK_180b27d28;
    local_b8 = _DAT_180b27e00;
    uStack_b0 = _UNK_180b27e08;
    local_a8 = _DAT_180b27d00;
    uStack_a0 = _UNK_180b27d08;
    local_98 = _DAT_180b27dd0;
    uStack_90 = _UNK_180b27dd8;
    local_88 = _DAT_180b27d40;
    uStack_80 = _UNK_180b27d48;
    local_78 = _DAT_180b27e30;
    uStack_70 = _UNK_180b27e38;
    local_68 = _DAT_180b27ce0;
    uStack_60 = _UNK_180b27ce8;
    local_158 = _DAT_180b27f50;
    uStack_150 = _UNK_180b27f58;
    local_148 = _DAT_180b28170;
    uStack_140 = _UNK_180b28178;
    local_138 = _DAT_180b27da0;
    uStack_130 = _UNK_180b27da8;
    local_128 = _DAT_180b28020;
    uStack_120 = _UNK_180b28028;
    local_118 = _DAT_180b28100;
    uStack_110 = _UNK_180b28108;
    local_108 = _DAT_180b27e70;
    uStack_100 = _UNK_180b27e78;
    local_f8 = _DAT_180b27ed0;
    uStack_f4 = _UNK_180b27ed4;
    uStack_f0 = _UNK_180b27ed8;
    uStack_ec = _UNK_180b27edc;
    local_e8 = _DAT_180b28130;
    uStack_e4 = _UNK_180b28134;
    uStack_e0 = _UNK_180b28138;
    uStack_dc = _UNK_180b2813c;
    uVar19 = *(int *)(lVar17 + 0x110) + 1U & 0x8000001f;
    if ((int)uVar19 < 0) {
      uVar19 = (uVar19 - 1 | 0xffffffe0) + 1;
    }
    *(uint *)(lVar17 + 0x110) = uVar19;
    lVar17 = (longlong)(int)(*(longlong **)(param_1 + 0x8580))[0x22];
    fVar21 = *(float *)((longlong)&local_d8 + lVar17 * 4) - DAT_180b26c6c;
    fVar22 = *(float *)((longlong)&local_158 + lVar17 * 4) - DAT_180b26c6c;
    lVar17 = *(longlong *)(DAT_180d91d18 + 0xf908);
    if (lVar17 == 0) {
LAB_18028a02a:
      local_378 = _DAT_180b284d0;
      dStack_370 = _UNK_180b284d8;
    }
    else {
      cVar12 = (**(code **)(**(longlong **)(param_1 + 0x8580) + 0x80))();
      if (cVar12 == '\0') goto LAB_18028a02a;
      local_378 = _DAT_180b284d0;
      dStack_370 = _UNK_180b284d8;
      if ((*(char *)(lVar17 + 0xd9) != '\0') && (*(int *)(DAT_180d91da8 + 0x4d0) - 1U < 4)) {
        pdVar2 = (double *)(lVar17 + -8 + (longlong)*(int *)(DAT_180d91da8 + 0x4d0) * 0x10);
        local_378 = *pdVar2;
        dStack_370 = pdVar2[1];
      }
    }
    dVar3 = dStack_370 * DAT_180b276e8;
    dVar20 = local_378 + local_378;
    local_378 = (double)CONCAT44(fVar22,fVar21);
    *(float *)(param_1 + 0x180e0) =
         *(float *)(param_1 + 0x180e0) -
         (float)((dVar20 * (double)fVar21) / (double)*(float *)(param_1 + 0x16c38));
    *(float *)(param_1 + 0x180e4) =
         *(float *)(param_1 + 0x180e4) -
         (float)((dVar3 * (double)fVar22) / (double)*(float *)(param_1 + 0x16c3c));
  }
  else {
    local_368[0] = -0.5;
    local_368[1] = 0.5;
    local_378 = 3.0517599839186005e-05;
    uVar19 = *(uint *)(lVar17 + 0x110) & 0x80000001;
    if ((int)uVar19 < 0) {
      uVar19 = (uVar19 - 1 | 0xfffffffe) + 1;
    }
    *(uint *)(lVar17 + 0x110) = *(uint *)(lVar17 + 0x110) + 1;
    fVar21 = *(float *)((longlong)&local_378 + (longlong)(int)uVar19 * 4);
    fVar22 = local_368[(int)uVar19];
    *(float *)(param_1 + 0x180e4) =
         fVar21 / *(float *)(param_1 + 0x16c3c) + *(float *)(param_1 + 0x180e4);
    *(float *)(param_1 + 0x180e0) =
         fVar22 / *(float *)(param_1 + 0x16c38) + *(float *)(param_1 + 0x180e0);
    local_378 = (double)CONCAT44(fVar21 + fVar21,fVar22 + fVar22);
  }
  *(double *)(param_1 + 0x18300) = local_378;
LAB_18028a0dc:
  uVar14 = FUN_1802c7c20(param_1 + 0x30,local_2e0,0);
  puVar16 = (undefined8 *)matrix4_multiply(puVar18,&local_158,uVar14);
  uVar14 = puVar16[1];
  *(undefined8 *)(param_1 + 0x18180) = *puVar16;
  *(undefined8 *)(param_1 + 0x18188) = uVar14;
  uVar14 = puVar16[3];
  *(undefined8 *)(param_1 + 0x18190) = puVar16[2];
  *(undefined8 *)(param_1 + 0x18198) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x24);
  uVar5 = *(undefined4 *)(puVar16 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x2c);
  *(undefined4 *)(param_1 + 0x181a0) = *(undefined4 *)(puVar16 + 4);
  *(undefined4 *)(param_1 + 0x181a4) = uVar4;
  *(undefined4 *)(param_1 + 0x181a8) = uVar5;
  *(undefined4 *)(param_1 + 0x181ac) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar16 + 0x34);
  uVar5 = *(undefined4 *)(puVar16 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar16 + 0x3c);
  *(undefined4 *)(param_1 + 0x181b0) = *(undefined4 *)(puVar16 + 6);
  *(undefined4 *)(param_1 + 0x181b4) = uVar4;
  *(undefined4 *)(param_1 + 0x181b8) = uVar5;
  *(undefined4 *)(param_1 + 0x181bc) = uVar6;
  uVar14 = FUN_180276d70(local_1e0,puVar18);
  uVar15 = FUN_180276d70(local_260,puVar1);
  uVar14 = FUN_18028c2b0(uVar14,local_2e0,uVar15);
  puVar18 = (undefined8 *)FUN_180741ef0(&local_360,uVar14);
  uVar14 = puVar18[1];
  *(undefined8 *)(param_1 + 0x18100) = *puVar18;
  *(undefined8 *)(param_1 + 0x18108) = uVar14;
  uVar14 = puVar18[3];
  *(undefined8 *)(param_1 + 0x18110) = puVar18[2];
  *(undefined8 *)(param_1 + 0x18118) = uVar14;
  uVar4 = *(undefined4 *)((longlong)puVar18 + 0x24);
  uVar5 = *(undefined4 *)(puVar18 + 5);
  uVar6 = *(undefined4 *)((longlong)puVar18 + 0x2c);
  *(undefined4 *)(param_1 + 0x18120) = *(undefined4 *)(puVar18 + 4);
  *(undefined4 *)(param_1 + 0x18124) = uVar4;
  *(undefined4 *)(param_1 + 0x18128) = uVar5;
  *(undefined4 *)(param_1 + 0x1812c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar18 + 0x34);
  uVar5 = *(undefined4 *)(puVar18 + 7);
  uVar6 = *(undefined4 *)((longlong)puVar18 + 0x3c);
  *(undefined4 *)(param_1 + 0x18130) = *(undefined4 *)(puVar18 + 6);
  *(undefined4 *)(param_1 + 0x18134) = uVar4;
  *(undefined4 *)(param_1 + 0x18138) = uVar5;
  *(undefined4 *)(param_1 + 0x1813c) = uVar6;
  uVar14 = FUN_180276d70(local_1e0,puVar13);
  uVar15 = FUN_180276d70(local_260,puVar1);
  uVar14 = FUN_18028c2b0(uVar14,local_2e0,uVar15);
  puVar18 = (undefined8 *)FUN_180741ef0(&local_d8,uVar14);
  uVar14 = puVar18[1];
  *(undefined8 *)(param_1 + 0x18280) = *puVar18;
  *(undefined8 *)(param_1 + 0x18288) = uVar14;
  uVar14 = puVar18[3];
  *(undefined8 *)(param_1 + 0x18290) = puVar18[2];
  *(undefined8 *)(param_1 + 0x18298) = uVar14;
  uVar14 = puVar18[5];
  *(undefined8 *)(param_1 + 0x182a0) = puVar18[4];
  *(undefined8 *)(param_1 + 0x182a8) = uVar14;
  uVar14 = puVar18[7];
  lVar17 = *(longlong *)(param_1 + 0x8580);
  *(undefined8 *)(param_1 + 0x182b0) = puVar18[6];
  *(undefined8 *)(param_1 + 99000) = uVar14;
  if (((lVar17 != 0) && ((*(byte *)(param_1 + 0x1be9) & 2) == 0)) &&
     ((*(byte *)(param_1 + 0x1be8) & 0x20) != 0)) {
    uVar14 = *(undefined8 *)(param_1 + 0x18148);
    uVar15 = *(undefined8 *)(param_1 + 0x18150);
    uVar7 = *(undefined8 *)(param_1 + 0x18158);
    uVar8 = *(undefined8 *)(param_1 + 0x18160);
    uVar9 = *(undefined8 *)(param_1 + 0x18168);
    uVar10 = *(undefined8 *)(param_1 + 0x18170);
    uVar11 = *(undefined8 *)(param_1 + 0x18178);
    *(undefined8 *)(lVar17 + 0x6b8) = *(undefined8 *)(param_1 + 0x18140);
    *(undefined8 *)(lVar17 + 0x6c0) = uVar14;
    *(undefined8 *)(lVar17 + 0x6c8) = uVar15;
    *(undefined8 *)(lVar17 + 0x6d0) = uVar7;
    *(undefined8 *)(lVar17 + 0x6d8) = uVar8;
    *(undefined8 *)(lVar17 + 0x6e0) = uVar9;
    *(undefined8 *)(lVar17 + 0x6e8) = uVar10;
    *(undefined8 *)(lVar17 + 0x6f0) = uVar11;
    lVar17 = *(longlong *)(param_1 + 0x8580);
    uVar14 = *(undefined8 *)(param_1 + 0x182c8);
    uVar15 = *(undefined8 *)(param_1 + 0x182d0);
    uVar7 = *(undefined8 *)(param_1 + 0x182d8);
    uVar8 = *(undefined8 *)(param_1 + 0x182e0);
    uVar9 = *(undefined8 *)(param_1 + 0x182e8);
    uVar10 = *(undefined8 *)(param_1 + 0x182f0);
    uVar11 = *(undefined8 *)(param_1 + 0x182f8);
    *(undefined8 *)(lVar17 + 0x6f8) = *(undefined8 *)(param_1 + 0x182c0);
    *(undefined8 *)(lVar17 + 0x700) = uVar14;
    *(undefined8 *)(lVar17 + 0x708) = uVar15;
    *(undefined8 *)(lVar17 + 0x710) = uVar7;
    *(undefined8 *)(lVar17 + 0x718) = uVar8;
    *(undefined8 *)(lVar17 + 0x720) = uVar9;
    *(undefined8 *)(lVar17 + 0x728) = uVar10;
    *(undefined8 *)(lVar17 + 0x730) = uVar11;
    lVar17 = *(longlong *)(param_1 + 0x8580);
    uVar14 = *(undefined8 *)(param_1 + 0x160);
    *(undefined8 *)(lVar17 + 0x6a8) = *(undefined8 *)(param_1 + 0x158);
    *(undefined8 *)(lVar17 + 0x6b0) = uVar14;
  }
  return;
}




/* FUN_18028a2f0 @ 0x18028a2f0 */

undefined8 FUN_18028a2f0(longlong param_1)

{
  if ((*(char *)(param_1 + 0x16d0c) != '\0') && (*(longlong *)(param_1 + 0x16d10) != 0)) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x16d10) + 600);
  }
  return 0;
}




/* FUN_18028a310 @ 0x18028a310 */

undefined8 FUN_18028a310(longlong param_1)

{
  if ((*(char *)(param_1 + 0x16d0c) != '\0') && (*(longlong *)(param_1 + 0x16d10) != 0)) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x16d10) + 0x280);
  }
  return 0;
}




/* FUN_18028a330 @ 0x18028a330 */

longlong FUN_18028a330(longlong param_1)

{
  if ((*(char *)(param_1 + 0x16d0c) != '\0') && (*(longlong *)(param_1 + 0x16d10) != 0)) {
    if (*(longlong *)(param_1 + 0x16ee8) != 0) {
      return *(longlong *)(param_1 + 0x16ee8);
    }
    return *(longlong *)(*(longlong *)(param_1 + 0x16d10) + 0x150);
  }
  return 0;
}




/* FUN_18028a360 @ 0x18028a360 */

undefined8 FUN_18028a360(longlong param_1)

{
  if ((*(char *)(param_1 + 0x16d0c) != '\0') && (*(longlong *)(param_1 + 0x16d10) != 0)) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x16d10) + 0x178);
  }
  return 0;
}




/* FUN_18028a380 @ 0x18028a380 */

ulonglong FUN_18028a380(longlong param_1)

{
  ulonglong in_RAX;
  
  if (((((*(byte *)(param_1 + 0x1be8) & 0x20) != 0) || ((*(byte *)(param_1 + 0x1be9) & 2) != 0)) &&
      (in_RAX = DAT_180d95e50, *(int *)(DAT_180d95e50 + 0xa10) != 0)) &&
     (*(char *)(param_1 + 0x130) != '\0')) {
    return CONCAT71((int7)(DAT_180d95e50 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18028a3c0 @ 0x18028a3c0 */

void FUN_18028a3c0(longlong param_1,char param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((param_2 == '\0') && ((*(uint *)(param_1 + 4) & 0x10000) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  puVar3 = (undefined8 *)(param_1 + 60000);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x16a60); iVar1 = iVar1 + 1) {
    FUN_18028a3c0(*puVar3,uVar2);
    puVar3 = puVar3 + 1;
  }
  return;
}




/* scene_get_unnamed_name @ 0x18028a430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 scene_get_unnamed_name(longlong param_1,undefined8 param_2)

{
  undefined ***pppuVar1;
  char *_Src;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_100 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_108 = 0;
  local_f8 = param_2;
  if (*(int *)(param_1 + 0x8530) < 1) {
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = 7;
    strcpy_s(local_d0,0x40,"Unnamed");
    pppuVar1 = &local_e8;
    local_108 = 2;
  }
  else {
    local_88 = rglConstString<64>::vftable;
    local_80 = local_70;
    local_70[0] = '\0';
    local_78 = *(undefined4 *)(param_1 + 0x8530);
    _Src = "";
    if (*(char **)(param_1 + 0x8528) != (char *)0x0) {
      _Src = *(char **)(param_1 + 0x8528);
    }
    strcpy_s(local_70,0x40,_Src);
    pppuVar1 = &local_88;
    local_108 = 1;
  }
  conststring64_construct_from_string(param_2,pppuVar1);
  return param_2;
}




/* FUN_18028a590 @ 0x18028a590 */

uint FUN_18028a590(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = 0;
  if ((param_2 != 0) && (lVar1 = *(longlong *)(param_2 + 0x280), lVar1 != 0)) {
    if (((*(char *)(lVar1 + 0x13c) == '\x06') && (*(float *)(param_2 + 0x154) != DAT_180b26e1c)) &&
       (*(float *)(param_2 + 0x154) != 0.0)) {
      uVar4 = 0x100000;
    }
    uVar6 = uVar4 | 0x8000;
    if ((*(uint *)(param_2 + 0x1cc) & 0x400) == 0) {
      uVar6 = uVar4;
    }
    cVar3 = material_get_shader_name(lVar1);
    if (cVar3 == '\0') {
      lVar2 = *(longlong *)(lVar1 + 200);
      if (lVar2 != 0) {
        if ((*(byte *)(lVar2 + 0x2e0) & 1) == 0) {
          if (*(int *)(lVar2 + 0x324) == 0x15) {
            uVar6 = uVar6 | 0x40000;
          }
        }
        else {
          uVar6 = uVar6 | 0x10000;
        }
      }
      lVar1 = *(longlong *)(lVar1 + 0xd0);
      if (lVar1 != 0) {
        if ((*(byte *)(lVar1 + 0x2e0) & 1) == 0) {
          if (*(int *)(lVar1 + 0x324) == 0x15) {
            uVar6 = uVar6 | 0x80000;
          }
        }
        else {
          uVar6 = uVar6 | 0x20000;
        }
      }
    }
    if (((*(uint *)(param_1 + 4) >> 0x16 & 1) != 0) &&
       ((*(uint *)(param_2 + 0x1cc) >> 0x1e & 1) == 0)) {
      uVar6 = uVar6 | 0x20;
    }
    uVar4 = *(uint *)(*(longlong *)(param_2 + 0x280) + 0x138);
    uVar5 = uVar6 | 0x400000;
    if ((uVar4 & 0x20) == 0) {
      uVar5 = uVar6;
    }
    if ((*(char *)(*(longlong *)(param_2 + 0x280) + 0x13c) == '\x01') && ((uVar4 >> 0x13 & 1) != 0))
    {
      uVar5 = uVar5 | 4;
    }
    if ((((*(char *)(param_1 + 0xea50) != '\0') && ((*(uint *)(param_2 + 0x1cc) & 0x400000) != 0))
        && (*(longlong *)(param_2 + 0x1b8) != 0)) &&
       (*(char *)(*(longlong *)(param_2 + 0x1b8) + 0x15d) != '\0')) {
      uVar5 = uVar5 | 0x100;
    }
    if ((((*(uint *)(param_2 + 0x2e8) >> 9 & 1) != 0) ||
        ((*(uint *)(param_2 + 0x2e8) >> 0x14 & 1) == 0)) &&
       ((*(float *)(param_2 + 0x1a8) != 0.0 ||
        ((*(float *)(param_2 + 0x1ac) != 0.0 || (*(float *)(param_2 + 0x1b0) != 0.0)))))) {
      uVar5 = uVar5 | 0x20000000;
    }
    return uVar5;
  }
  if ((*(uint *)(param_1 + 4) >> 0x16 & 1) != 0) {
    uVar6 = 0x20;
  }
  return uVar6;
}




/* FUN_18028a760 @ 0x18028a760 */

uint FUN_18028a760(longlong param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  uVar2 = 0;
  if (((0 < *(int *)(DAT_180d91da8 + 0xc40)) && (*(longlong *)(param_1 + 0xe7b8) != 0)) &&
     (uVar2 = 0, (*(byte *)(param_1 + 0x1be9) & 2) == 0)) {
    uVar2 = 0x80000000;
  }
  if ((((*(byte *)(param_1 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_1 + 0x1be9) & 2) == 0)) ||
     ((*(int *)(DAT_180d95e50 + 0xa10) == 0 || (*(char *)(param_1 + 0x130) == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar3 = uVar2 | 0x200000;
  if (!bVar1) {
    uVar3 = uVar2;
  }
  if ((*(char *)(param_1 + 0x16d0c) == '\0') || (*(longlong *)(param_1 + 0x16d10) == 0)) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(*(longlong *)(param_1 + 0x16d10) + 0x128);
  }
  if ((0.0 < fVar4) && ((*(uint *)(param_1 + 4) & 0x400000) == 0)) {
    uVar3 = uVar3 | 0x10;
  }
  if (*(int *)(param_1 + 0xea4c) == 2) {
    uVar3 = uVar3 | 0x400;
  }
  else if (*(int *)(param_1 + 0xea4c) == 0) {
    uVar3 = uVar3 | 0x200;
  }
  if ((*(char *)(param_1 + 0xea49) != '\0') && (*(int *)(DAT_180d91da8 + 0x540) == 1)) {
    uVar3 = uVar3 | 0x800000;
  }
  if ((((*(int *)(DAT_180d91da8 + 0xa80) == 0) && (1 < *(int *)(DAT_180d91da8 + 0x460) - 4U)) &&
      (*(int *)(DAT_180d91da8 + 0x540) != 1)) &&
     ((*(int *)(DAT_180d91da8 + 0x7e0) != 1 && (3 < *(int *)(DAT_180d91da8 + 0x4d0) - 1U)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar2 = uVar3 | 0x800000;
  if (!bVar1) {
    uVar2 = uVar3;
  }
  if ((*(int *)(DAT_180d91da8 + 0x7e0) != 0) && (*(char *)(param_1 + 0xea48) == '\0')) {
    uVar2 = uVar2 | 0x2000;
  }
  return uVar2;
}




/* FUN_18028a8a0 @ 0x18028a8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18028a8a0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6,byte param_7,float *param_8,
                  undefined4 param_9,float param_10,undefined4 param_11,undefined8 param_12)

{
  PSRWLOCK SRWLock;
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float _Y;
  undefined8 local_b8;
  
  lVar14 = param_2;
  if ((*(byte *)(param_2 + 0xfd) & 0x20) == 0) {
    lVar14 = find_ancestor_flag_0x20(*(undefined8 *)(param_2 + 0x1b0),param_2,param_3,param_4,0,
                           0xfffffffffffffffe);
  }
  plVar5 = *(longlong **)(param_2 + 0x118);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  fVar3 = DAT_180b26e1c;
  lVar14 = *(longlong *)(lVar14 + 0x2d8);
  lVar6 = *(longlong *)(param_2 + 0x268);
  fVar2 = *(float *)(plVar5 + 0x26);
  fVar20 = fVar2 * DAT_180b27244;
  _Y = *(float *)((longlong)plVar5 + 0x134) * DAT_180b27244;
  fVar16 = logf(DAT_180b26e1c - *(float *)(lVar6 + 0x68));
  fVar16 = fVar16 * DAT_180b26f10;
  fVar17 = powf(fVar3 - *(float *)(lVar6 + 0x54),fVar20);
  fVar16 = powf(DAT_180b2704c,fVar16 * fVar20);
  uVar11 = _UNK_180b28628;
  uVar10 = _DAT_180b28620;
  fVar20 = (fVar3 - fVar16) * fVar2;
  fVar16 = *(float *)(lVar6 + 0x5c);
  fVar22 = ((*(float *)((longlong)plVar5 + 0x7c) - *(float *)((longlong)plVar5 + 0x8c)) * fVar2 *
            fVar16 - *(float *)((longlong)plVar5 + 0x134) * *(float *)(lVar6 + 0x58) *
                     *(float *)((longlong)plVar5 + 0x134)) -
           *(float *)((longlong)plVar5 + 0x8c) * fVar20;
  fVar21 = (*(float *)(plVar5 + 0xf) - *(float *)(plVar5 + 0x11)) * fVar2 * fVar16 -
           *(float *)(plVar5 + 0x11) * fVar20;
  fVar19 = (*(float *)((longlong)plVar5 + 0x74) - *(float *)((longlong)plVar5 + 0x84)) * fVar2 *
           fVar16 - *(float *)((longlong)plVar5 + 0x84) * fVar20;
  fVar2 = *(float *)(plVar5 + 0x18);
  fVar16 = *(float *)((longlong)plVar5 + 0xbc);
  fVar20 = *(float *)((longlong)plVar5 + 0xc4);
  local_b8 = CONCAT44(fVar21 * *(float *)(plVar5 + 0x16) +
                      fVar19 * *(float *)((longlong)plVar5 + 0xac) +
                      fVar22 * *(float *)((longlong)plVar5 + 0xb4),
                      fVar21 * *(float *)(plVar5 + 0x14) +
                      fVar19 * *(float *)((longlong)plVar5 + 0x9c) +
                      fVar22 * *(float *)((longlong)plVar5 + 0xa4));
  puVar12 = (undefined1 *)slab_pool_acquire_slot_2();
  *(undefined8 *)(puVar12 + 0xf8) = param_12;
  fVar18 = powf(fVar3 - *(float *)(lVar6 + 0x44),_Y);
  *(float *)(puVar12 + 0x48) = fVar3 - fVar18;
  fVar18 = powf(fVar3 - *(float *)(lVar6 + 0x4c),_Y);
  *(float *)(puVar12 + 0x44) = fVar3 - fVar18;
  fVar18 = powf(fVar3 - *(float *)(lVar6 + 0x48),_Y);
  *(float *)(puVar12 + 0x4c) = fVar3 - fVar18;
  if (*(longlong *)(lVar14 + 0x60) == 0) {
    *(undefined4 *)(puVar12 + 0xe8) = 0;
  }
  else {
    fVar18 = powf(fVar3 - *(float *)(lVar6 + 0x50),_Y);
    *(float *)(puVar12 + 0xe8) = fVar3 - fVar18;
  }
  *(float *)(puVar12 + 0x7c) = param_10 * *(float *)(*(longlong *)(param_2 + 0x268) + 0x10);
  *(float *)(puVar12 + 0x80) = fVar17;
  *(int *)(puVar12 + 0x50) =
       (int)((ulonglong)(longlong)*(int *)(*(longlong *)(lVar14 + 0x10) + 0x1c) >> 5);
  *(int *)(puVar12 + 0xac) =
       (int)((ulonglong)(longlong)*(int *)(*(longlong *)(lVar14 + 0x18) + 0x1c) >> 3);
  *(undefined4 *)(puVar12 + 0x5c) = *(undefined4 *)(lVar14 + 0x70);
  *(undefined4 *)(puVar12 + 0x54) = *(undefined4 *)((longlong)plVar5 + 0x124);
  *(int *)(puVar12 + 0x58) = (int)plVar5[0x26];
  *(uint *)(puVar12 + 0x68) = (uint)param_7;
  *(undefined4 *)(puVar12 + 100) = *(undefined4 *)(lVar14 + 0x74);
  *(undefined4 *)(puVar12 + 0xb0) = *(undefined4 *)(lVar14 + 0x78);
  *(undefined4 *)(puVar12 + 0xb4) = *(undefined4 *)(lVar14 + 0x80);
  *(undefined4 *)(puVar12 + 0xb8) = *(undefined4 *)(lVar14 + 0x84);
  *(undefined4 *)(puVar12 + 0xbc) = *(undefined4 *)(lVar14 + 0x88);
  *(undefined4 *)(puVar12 + 0xc4) = *(undefined4 *)(lVar14 + 0x90);
  *(undefined4 *)(puVar12 + 200) = *(undefined4 *)(lVar14 + 0x94);
  *(undefined4 *)(puVar12 + 0xcc) = *(undefined4 *)(lVar14 + 0x98);
  *(uint *)(puVar12 + 0x70) = *(uint *)(lVar14 + 0x7c) / 3;
  *(undefined4 *)(puVar12 + 0xd0) = *(undefined4 *)((longlong)plVar5 + 0x11c);
  fVar3 = *(float *)(lVar6 + 0x6c);
  fVar17 = param_8[2];
  fVar18 = param_8[1];
  *(float *)(puVar12 + 0xd4) = fVar3 * *param_8;
  *(float *)(puVar12 + 0xd8) = fVar3 * fVar18;
  *(float *)(puVar12 + 0xdc) = fVar3 * fVar17;
  *(undefined4 *)(puVar12 + 0xe0) = 0x7f7fffff;
  *(undefined4 *)(puVar12 + 0xe0) = param_9;
  *(undefined4 *)(puVar12 + 0xe4) = *(undefined4 *)(lVar14 + 0x68);
  *(undefined4 *)(puVar12 + 0xec) = param_11;
  *(undefined8 *)(puVar12 + 0x84) = local_b8;
  *(ulonglong *)(puVar12 + 0x8c) =
       CONCAT44(0x7f7fffff,fVar21 * fVar2 + fVar19 * fVar16 + fVar22 * fVar20);
  *(undefined8 *)(puVar12 + 0x94) = uVar10;
  *(undefined8 *)(puVar12 + 0x9c) = uVar11;
  lVar6 = DAT_180d95e00;
  lVar14 = plVar5[4];
  if (((int)lVar14 == -1) || ((char)plVar5[0x29] != '\0')) {
    *(undefined4 *)(puVar12 + 0x74) = 0;
  }
  else {
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    AcquireSRWLockShared(SRWLock);
    lVar14 = (longlong)(int)lVar14 * 0x30 + *(longlong *)(lVar6 + 0x180);
    ReleaseSRWLockShared(SRWLock);
    *(int *)(puVar12 + 0x74) =
         (int)((*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8)) / 0x128);
    *(undefined4 *)(puVar12 + 0x78) = *(undefined4 *)(lVar14 + 0x28);
  }
  *(int *)(puVar12 + 0x100) = (int)plVar5[3];
  *(undefined4 *)(puVar12 + 0x104) = *(undefined4 *)((longlong)plVar5 + 0x24);
  if (*(char *)((longlong)plVar5 + 0x15c) == '\0') {
    *puVar12 = 0;
  }
  else {
    *(undefined4 *)(puVar12 + 0x6c) = param_3;
    *(undefined4 *)(puVar12 + 0xa4) = param_4;
    *(undefined4 *)(puVar12 + 0xa8) = param_5;
    *puVar12 = 1;
  }
  uVar10 = param_6[1];
  *(undefined8 *)(puVar12 + 4) = *param_6;
  *(undefined8 *)(puVar12 + 0xc) = uVar10;
  uVar10 = param_6[3];
  *(undefined8 *)(puVar12 + 0x14) = param_6[2];
  *(undefined8 *)(puVar12 + 0x1c) = uVar10;
  uVar7 = *(undefined4 *)((longlong)param_6 + 0x24);
  uVar8 = *(undefined4 *)(param_6 + 5);
  uVar9 = *(undefined4 *)((longlong)param_6 + 0x2c);
  *(undefined4 *)(puVar12 + 0x24) = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(puVar12 + 0x28) = uVar7;
  *(undefined4 *)(puVar12 + 0x2c) = uVar8;
  *(undefined4 *)(puVar12 + 0x30) = uVar9;
  uVar7 = *(undefined4 *)((longlong)param_6 + 0x34);
  uVar8 = *(undefined4 *)(param_6 + 7);
  uVar9 = *(undefined4 *)((longlong)param_6 + 0x3c);
  *(undefined4 *)(puVar12 + 0x34) = *(undefined4 *)(param_6 + 6);
  *(undefined4 *)(puVar12 + 0x38) = uVar7;
  *(undefined4 *)(puVar12 + 0x3c) = uVar8;
  *(undefined4 *)(puVar12 + 0x40) = uVar9;
  *(undefined1 *)((longlong)plVar5 + 0x15d) = 1;
  LOCK();
  puVar1 = (uint *)(param_1 + 0x7718);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar15 = uVar4 >> 0xb;
  FUN_18028b0d0(param_1 + 0x7718,(ulonglong)uVar15);
  lVar14 = *(longlong *)(param_1 + 0x7720 + (ulonglong)uVar15 * 8);
  uVar13 = (ulonglong)(uVar4 + uVar15 * -0x800);
  *(undefined4 *)(lVar14 + uVar13 * 0x10) = *(undefined4 *)((longlong)plVar5 + 0x144);
  *(undefined1 **)(lVar14 + 8 + uVar13 * 0x10) = puVar12;
  return;
}




/* FUN_18028aeb0 @ 0x18028aeb0 */

void FUN_18028aeb0(longlong param_1,longlong param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  char *pcVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong *plVar19;
  bool bVar20;
  
  puVar2 = (uint *)(param_2 + 0x7718);
  if (*puVar2 != 0) {
    uVar8 = *puVar2;
    uVar17 = 0;
    if (uVar8 == 0) {
      uVar18 = 0xffffffff;
    }
    else {
      LOCK();
      puVar3 = (uint *)(param_1 + 0x7718);
      uVar18 = *puVar3;
      *puVar3 = *puVar3 + uVar8;
      UNLOCK();
      uVar15 = (ulonglong)(uVar18 >> 0xb);
      uVar13 = (ulonglong)((uVar8 - 1) + uVar18 >> 0xb);
      if (uVar15 <= uVar13) {
        pcVar12 = (char *)(param_1 + 0x7b20 + uVar15);
        lVar14 = (uVar13 - uVar15) + 1;
        plVar19 = (longlong *)(param_1 + 0x7720 + uVar15 * 8);
        do {
          iVar16 = (int)uVar15;
          if (*plVar19 == 0) {
            lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,0x25);
            plVar6 = (longlong *)(param_1 + 0x7720 + (longlong)iVar16 * 8);
            LOCK();
            bVar20 = *plVar6 == 0;
            if (bVar20) {
              *plVar6 = lVar9;
            }
            UNLOCK();
            if (bVar20) {
              uVar8 = iVar16 * 0x800;
              iVar1 = uVar8 + 0x800;
              for (; (int)uVar8 < iVar1; uVar8 = uVar8 + 1) {
                lVar11 = (longlong)(int)(uVar8 + (uVar8 >> 0xb) * -0x800);
                lVar9 = *(longlong *)(param_1 + 0x7720 + (ulonglong)(uVar8 >> 0xb) * 8);
                *(undefined4 *)(lVar9 + lVar11 * 0x10) = 0;
                *(undefined8 *)(lVar9 + 8 + lVar11 * 0x10) = 0;
              }
              LOCK();
              *(undefined1 *)((longlong)iVar16 + 0x7b20 + param_1) = 0;
              UNLOCK();
            }
            else {
              if (lVar9 != 0) {
                FUN_18074b280();
              }
              do {
              } while (*pcVar12 != '\0');
            }
          }
          else {
            do {
            } while (*pcVar12 != '\0');
          }
          uVar15 = (ulonglong)(iVar16 + 1);
          plVar19 = plVar19 + 1;
          pcVar12 = pcVar12 + 1;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
    }
    uVar8 = *puVar2;
    uVar10 = uVar18 >> 0xb;
    if ((uVar10 == uVar8 + uVar18 >> 0xb) && (uVar8 < 0x800)) {
      memcpy((void *)(*(longlong *)(param_1 + 0x7720 + (ulonglong)uVar10 * 8) +
                     (ulonglong)(uVar18 + uVar10 * -0x800) * 0x10),*(void **)(param_2 + 0x7720),
             (longlong)(int)uVar8 << 4);
      return;
    }
    if (0 < (int)uVar8) {
      do {
        iVar16 = (int)uVar17;
        uVar15 = uVar17 >> 0xb;
        uVar17 = (ulonglong)(iVar16 + 1U);
        puVar4 = (undefined8 *)
                 (*(longlong *)(param_2 + 0x7720 + uVar15 * 8) +
                 (ulonglong)(uint)(iVar16 + (int)uVar15 * -0x800) * 0x10);
        uVar7 = puVar4[1];
        uVar10 = iVar16 + uVar18 >> 0xb;
        puVar5 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x7720 + (ulonglong)uVar10 * 8) +
                 (ulonglong)(iVar16 + uVar18 + uVar10 * -0x800) * 0x10);
        *puVar5 = *puVar4;
        puVar5[1] = uVar7;
      } while ((int)(iVar16 + 1U) < (int)uVar8);
    }
  }
  return;
}




/* FUN_18028b0d0 @ 0x18028b0d0 */

undefined1 FUN_18028b0d0(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar5 = (longlong)param_2;
  if (*(longlong *)(param_1 + 8 + lVar5 * 8) != 0) {
    do {
    } while (*(char *)(lVar5 + 0x408 + param_1) != '\0');
    return 0;
  }
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,0x25);
  plVar1 = (longlong *)(param_1 + 8 + lVar5 * 8);
  LOCK();
  bVar6 = *plVar1 == 0;
  if (bVar6) {
    *plVar1 = lVar4;
  }
  UNLOCK();
  if (bVar6) {
    FUN_18028b3c0(param_1,param_2 << 0xb);
    LOCK();
    puVar2 = (undefined1 *)(lVar5 + 0x408 + param_1);
    uVar3 = *puVar2;
    *puVar2 = 0;
    UNLOCK();
    return uVar3;
  }
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  do {
  } while (*(char *)(lVar5 + 0x408 + param_1) != '\0');
  return 0;
}




/* FUN_18028b180 @ 0x18028b180 */

void FUN_18028b180(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x18) {
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_18028b1e0 @ 0x18028b1e0 */

void FUN_18028b1e0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18028b230 @ 0x18028b230 */

void FUN_18028b230(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x380) {
    FUN_18028be70(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18028b2a0 @ 0x18028b2a0 */

void FUN_18028b2a0(longlong *param_1)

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




/* FUN_18028b340 @ 0x18028b340 */

void FUN_18028b340(uint *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  
  LOCK();
  uVar2 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  uVar5 = uVar2 >> 0xb;
  FUN_1800f7d70(param_1,(ulonglong)uVar5);
  uVar3 = *param_2;
  puVar1 = (undefined8 *)
           (*(longlong *)(param_1 + (ulonglong)uVar5 * 2 + 2) +
           (ulonglong)(uVar2 + uVar5 * -0x800) * 0x18);
  uVar4 = *param_4;
  puVar1[1] = *param_3;
  puVar1[2] = uVar4;
  *puVar1 = uVar3;
  return;
}




/* FUN_18028b3c0 @ 0x18028b3c0 */

void FUN_18028b3c0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = param_2 + 0x800;
  for (; (int)param_2 < iVar3; param_2 = param_2 + 1) {
    lVar2 = (longlong)(int)(param_2 + (param_2 >> 0xb) * -0x800);
    lVar1 = *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xb) * 8);
    *(undefined4 *)(lVar1 + lVar2 * 0x10) = 0;
    *(undefined8 *)(lVar1 + 8 + lVar2 * 0x10) = 0;
  }
  return;
}




/* FUN_18028b400 @ 0x18028b400 */

void FUN_18028b400(longlong param_1,uint param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = param_2 + 0x400;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    _Dst = (void *)(*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 10) * 8) +
                   (longlong)(int)(param_2 + (param_2 >> 10) * -0x400) * 0xd8);
    memset(_Dst,0,0xd8);
    *(undefined4 *)((longlong)_Dst + 0x54) = 0;
    *(undefined4 *)((longlong)_Dst + 0x58) = 0xffffffff;
    *(undefined2 *)((longlong)_Dst + 0x5c) = 0xff00;
    *(undefined8 *)((longlong)_Dst + 0x60) = 0;
    *(undefined8 *)((longlong)_Dst + 0x68) = 0xffffffffffffffff;
    *(undefined4 *)((longlong)_Dst + 0x70) = 0xffffffff;
    *(undefined1 *)((longlong)_Dst + 0x74) = 0xff;
    *(undefined4 *)((longlong)_Dst + 0x78) = 0xffffffff;
    *(undefined8 *)((longlong)_Dst + 0x7c) = 0;
    *(undefined8 *)((longlong)_Dst + 0x84) = 0;
    *(undefined2 *)((longlong)_Dst + 0x8c) = 0x400;
    *(undefined8 *)((longlong)_Dst + 0x90) = 0;
    *(undefined4 *)((longlong)_Dst + 0x98) = 0;
    *(undefined8 *)((longlong)_Dst + 0xa0) = 0;
    *(undefined8 *)((longlong)_Dst + 0xa8) = 0;
    *(undefined4 *)((longlong)_Dst + 0xb0) = 0;
    *(undefined2 *)((longlong)_Dst + 0xb4) = 0;
    *(undefined8 *)((longlong)_Dst + 0xb8) = 0;
    *(undefined8 *)((longlong)_Dst + 0xc0) = 0;
    *(undefined1 *)((longlong)_Dst + 200) = 0;
    *(undefined8 *)((longlong)_Dst + 0xd0) = 0;
  }
  return;
}




/* FUN_18028b510 @ 0x18028b510 */

undefined4 *
FUN_18028b510(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = *param_2;
  FUN_180722e70(param_1 + 2,param_2 + 2,param_3,param_4,0xfffffffffffffffe);
  FUN_180722e70(param_1 + 10,param_2 + 10);
  FUN_180722e70(param_1 + 0x12,param_2 + 0x12);
  FUN_180722e70(param_1 + 0x1a,param_2 + 0x1a);
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return param_1;
}




/* FUN_18028b5a0 @ 0x18028b5a0 */

longlong FUN_18028b5a0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  FUN_180722e70();
  lVar5 = *(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20);
  lVar5 = lVar5 / 0x26 + (lVar5 >> 0x3f);
  lVar5 = (lVar5 >> 2) - (lVar5 >> 0x3f);
  uVar2 = *(uint *)(param_2 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar2;
  if (lVar5 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x98,uVar2 & 0xff,param_4,uVar8);
  }
  *(longlong *)(param_1 + 0x20) = lVar4;
  *(longlong *)(param_1 + 0x28) = lVar4;
  *(longlong *)(param_1 + 0x30) = lVar5 * 0x98 + lVar4;
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  lVar5 = *(longlong *)(param_2 + 0x28);
  lVar4 = *(longlong *)(param_2 + 0x20);
  puVar6 = puVar3;
  if (lVar4 != lVar5) {
    lVar7 = lVar4 + 0x28;
    do {
      *puVar6 = *(undefined4 *)(lVar7 + -0x28);
      FUN_180722e70((longlong)puVar3 + lVar7 + (-0x20 - lVar4),lVar7 + -0x20);
      FUN_180722e70((longlong)puVar3 + (lVar7 - lVar4),lVar7);
      FUN_180722e70((longlong)puVar3 + lVar7 + (0x20 - lVar4),lVar7 + 0x20);
      FUN_180722e70((longlong)puVar3 + lVar7 + (0x40 - lVar4),lVar7 + 0x40);
      *(undefined4 *)((longlong)puVar3 + lVar7 + (0x60 - lVar4)) = *(undefined4 *)(lVar7 + 0x60);
      *(undefined4 *)((longlong)puVar3 + lVar7 + (100 - lVar4)) = *(undefined4 *)(lVar7 + 100);
      *(undefined4 *)((longlong)puVar3 + lVar7 + (0x68 - lVar4)) = *(undefined4 *)(lVar7 + 0x68);
      puVar6 = puVar6 + 0x26;
      lVar1 = lVar7 + 0x70;
      lVar7 = lVar7 + 0x98;
    } while (lVar1 != lVar5);
  }
  *(undefined4 **)(param_1 + 0x28) = puVar6;
  return param_1;
}




/* FUN_18028b6f0 @ 0x18028b6f0 */

longlong FUN_18028b6f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_res10;
  longlong *local_res18;
  
  FUN_180722e70();
  plVar1 = (longlong *)(param_1 + 0x20);
  lVar4 = *(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20) >> 6;
  uVar2 = *(uint *)(param_2 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar2;
  local_res18 = plVar1;
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 6,uVar2 & 0xff);
  }
  *plVar1 = lVar3;
  *(longlong *)(param_1 + 0x28) = lVar3;
  *(longlong *)(param_1 + 0x30) = lVar4 * 0x40 + lVar3;
  FUN_18028bf50(&local_res10,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28),*plVar1
               );
  *(undefined8 *)(param_1 + 0x28) = local_res10;
  return param_1;
}




/* FUN_18028b7a0 @ 0x18028b7a0 */

void FUN_18028b7a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  
  vector_clear_pointers();
  lVar1 = *param_1;
  *param_1 = 0;
  lVar2 = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  param_1[2] = 0;
  lVar6 = param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  plVar4 = (longlong *)*param_1;
  *param_1 = lVar1;
  plVar5 = (longlong *)param_1[1];
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  *(int *)(param_1 + 3) = (int)lVar6;
  for (plVar7 = plVar4; plVar7 != plVar5; plVar7 = plVar7 + 1) {
    if ((longlong *)*plVar7 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar7 + 0x38))();
    }
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_18074b280(plVar4);
  }
  return;
}




/* FUN_18028b880 @ 0x18028b880 */

void FUN_18028b880(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar9 = (longlong)puVar11 - (longlong)puVar5 >> 6;
  puVar4 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_18028b8f0;
  }
  puVar4 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 6,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_18028b8f0:
  puVar7 = puVar4;
  if (puVar5 != puVar11) {
    lVar10 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 0xe;
    do {
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *puVar7 = rglVarString::vftable;
      *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = puVar5[-10];
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -0xc);
      *(undefined4 *)(lVar10 + -0x1c + (longlong)puVar5) = puVar5[-7];
      *(undefined4 *)(lVar10 + -0x20 + (longlong)puVar5) = puVar5[-8];
      puVar5[-10] = 0;
      *(undefined8 *)(puVar5 + -0xc) = 0;
      *(undefined8 *)(puVar5 + -8) = 0;
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 8;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 0x10;
    } while (puVar1 != puVar11);
  }
  FUN_18028b5a0(puVar7,param_2);
  lVar10 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar10) {
    do {
      render_profile_entry_dtor(lVar8);
      lVar8 = lVar8 + 0x40;
    } while (lVar8 != lVar10);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 8);
  param_1[2] = (longlong)(puVar4 + lVar9 * 8);
  return;
}




/* FUN_18028ba60 @ 0x18028ba60 */

void FUN_18028ba60(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar9 = (longlong)puVar11 - (longlong)puVar5 >> 6;
  puVar4 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_18028bad0;
  }
  puVar4 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 6,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_18028bad0:
  puVar7 = puVar4;
  if (puVar5 != puVar11) {
    lVar10 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 0xe;
    do {
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *puVar7 = rglVarString::vftable;
      *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = puVar5[-10];
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -0xc);
      *(undefined4 *)(lVar10 + -0x1c + (longlong)puVar5) = puVar5[-7];
      *(undefined4 *)(lVar10 + -0x20 + (longlong)puVar5) = puVar5[-8];
      puVar5[-10] = 0;
      *(undefined8 *)(puVar5 + -0xc) = 0;
      *(undefined8 *)(puVar5 + -8) = 0;
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 8;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 0x10;
    } while (puVar1 != puVar11);
  }
  FUN_18028b6f0(puVar7,param_2);
  lVar10 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar10) {
    do {
      render_profile_container_dtor(lVar8);
      lVar8 = lVar8 + 0x40;
    } while (lVar8 != lVar10);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 8);
  param_1[2] = (longlong)(puVar4 + lVar9 * 8);
  return;
}




/* FUN_18028bc40 @ 0x18028bc40 */

void FUN_18028bc40(longlong *param_1,longlong param_2)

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
  lVar5 = ((longlong)puVar7 - (longlong)puVar4) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18028bcca;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x30,(char)param_1[3],puVar4,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_18028bcca:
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
      *(undefined1 *)(lVar6 + 0x18 + (longlong)puVar4) = *(undefined1 *)(puVar4 + 3);
      *(undefined1 *)(lVar6 + 0x19 + (longlong)puVar4) = *(undefined1 *)((longlong)puVar4 + 0x19);
      *(undefined8 *)(lVar6 + 0x20 + (longlong)puVar4) = puVar4[4];
      puVar3 = puVar3 + 6;
      puVar1 = puVar4 + 5;
      puVar4 = puVar4 + 6;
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
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)puVar3 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  puVar3[5] = *(undefined8 *)(param_2 + 0x28);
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
      puVar4 = puVar4 + 6;
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar3 + 6);
  param_1[2] = (longlong)(puVar2 + lVar5 * 6);
  return;
}




/* FUN_18028be70 @ 0x18028be70 */

void FUN_18028be70(longlong *param_1)

{
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x67] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x40] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x40] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 6,8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 4,8,2,refcounted_release);
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_18028bf50 @ 0x18028bf50 */

longlong * FUN_18028bf50(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    plVar9 = param_2 + 5;
    do {
      FUN_180722e70(param_4,plVar9 + -5);
      lVar6 = (*plVar9 - plVar9[-1]) / 0x26 + (*plVar9 - plVar9[-1] >> 0x3f);
      lVar6 = (lVar6 >> 2) - (lVar6 >> 0x3f);
      uVar3 = *(uint *)(plVar9 + 2);
      *(uint *)(param_4 + 0x38) = uVar3;
      if (lVar6 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x98,uVar3 & 0xff);
      }
      *(longlong *)(param_4 + 0x20) = lVar5;
      *(longlong *)(param_4 + 0x28) = lVar5;
      *(longlong *)(param_4 + 0x30) = lVar6 * 0x98 + lVar5;
      puVar4 = *(undefined4 **)(param_4 + 0x20);
      lVar6 = *plVar9;
      lVar5 = plVar9[-1];
      puVar7 = puVar4;
      if (lVar5 != lVar6) {
        lVar8 = lVar5 + 0x28;
        do {
          *puVar7 = *(undefined4 *)(lVar8 + -0x28);
          FUN_180722e70((longlong)puVar4 + ((lVar8 + -0x20) - lVar5),lVar8 + -0x20);
          FUN_180722e70((longlong)puVar4 + (lVar8 - lVar5),lVar8);
          FUN_180722e70((longlong)puVar4 + ((lVar8 + 0x20) - lVar5),lVar8 + 0x20);
          FUN_180722e70((longlong)puVar4 + ((lVar8 + 0x40) - lVar5),lVar8 + 0x40);
          *(undefined4 *)((longlong)puVar4 + lVar8 + (0x60 - lVar5)) = *(undefined4 *)(lVar8 + 0x60)
          ;
          *(undefined4 *)((longlong)puVar4 + lVar8 + (100 - lVar5)) = *(undefined4 *)(lVar8 + 100);
          *(undefined4 *)((longlong)puVar4 + lVar8 + (0x68 - lVar5)) = *(undefined4 *)(lVar8 + 0x68)
          ;
          puVar7 = puVar7 + 0x26;
          lVar1 = lVar8 + 0x70;
          lVar8 = lVar8 + 0x98;
        } while (lVar1 != lVar6);
      }
      *(undefined4 **)(param_4 + 0x28) = puVar7;
      *param_1 = *param_1 + 0x40;
      param_4 = *param_1;
      plVar2 = plVar9 + 3;
      plVar9 = plVar9 + 8;
    } while (plVar2 != param_3);
  }
  return param_1;
}




/* FUN_18028c0f0 @ 0x18028c0f0 */

longlong * FUN_18028c0f0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = param_2 + 2;
    do {
      puVar2 = (undefined4 *)*param_1;
      *puVar2 = *(undefined4 *)(puVar3 + -2);
      *(undefined ***)(puVar2 + 2) = rglString_base::vftable;
      *(undefined8 *)(puVar2 + 4) = 0;
      puVar2[6] = 0;
      *(undefined ***)(puVar2 + 2) = rglVarString::vftable;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 4) = 0;
      puVar2[6] = 0;
      puVar2[6] = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(puVar2 + 4) = *puVar3;
      puVar2[9] = *(undefined4 *)((longlong)puVar3 + 0x14);
      puVar2[8] = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined ***)(puVar2 + 10) = rglString_base::vftable;
      *(undefined8 *)(puVar2 + 0xc) = 0;
      puVar2[0xe] = 0;
      *(undefined ***)(puVar2 + 10) = rglVarString::vftable;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)(puVar2 + 0xc) = 0;
      puVar2[0xe] = 0;
      puVar2[0xe] = *(undefined4 *)(puVar3 + 5);
      *(undefined8 *)(puVar2 + 0xc) = puVar3[4];
      puVar2[0x11] = *(undefined4 *)((longlong)puVar3 + 0x34);
      puVar2[0x10] = *(undefined4 *)(puVar3 + 6);
      *(undefined4 *)(puVar3 + 5) = 0;
      puVar3[4] = 0;
      puVar3[6] = 0;
      *(undefined ***)(puVar2 + 0x12) = rglString_base::vftable;
      *(undefined8 *)(puVar2 + 0x14) = 0;
      puVar2[0x16] = 0;
      *(undefined ***)(puVar2 + 0x12) = rglVarString::vftable;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined8 *)(puVar2 + 0x14) = 0;
      puVar2[0x16] = 0;
      puVar2[0x16] = *(undefined4 *)(puVar3 + 9);
      *(undefined8 *)(puVar2 + 0x14) = puVar3[8];
      puVar2[0x19] = *(undefined4 *)((longlong)puVar3 + 0x54);
      puVar2[0x18] = *(undefined4 *)(puVar3 + 10);
      *(undefined4 *)(puVar3 + 9) = 0;
      puVar3[8] = 0;
      puVar3[10] = 0;
      *(undefined ***)(puVar2 + 0x1a) = rglString_base::vftable;
      *(undefined8 *)(puVar2 + 0x1c) = 0;
      puVar2[0x1e] = 0;
      *(undefined ***)(puVar2 + 0x1a) = rglVarString::vftable;
      *(undefined8 *)(puVar2 + 0x20) = 0;
      *(undefined8 *)(puVar2 + 0x1c) = 0;
      puVar2[0x1e] = 0;
      puVar2[0x1e] = *(undefined4 *)(puVar3 + 0xd);
      *(undefined8 *)(puVar2 + 0x1c) = puVar3[0xc];
      puVar2[0x21] = *(undefined4 *)((longlong)puVar3 + 0x74);
      puVar2[0x20] = *(undefined4 *)(puVar3 + 0xe);
      *(undefined4 *)(puVar3 + 0xd) = 0;
      puVar3[0xc] = 0;
      puVar3[0xe] = 0;
      puVar2[0x22] = *(undefined4 *)(puVar3 + 0xf);
      puVar2[0x23] = *(undefined4 *)((longlong)puVar3 + 0x7c);
      puVar2[0x24] = *(undefined4 *)(puVar3 + 0x10);
      *param_1 = (longlong)(puVar2 + 0x26);
      puVar1 = puVar3 + 0x11;
      puVar3 = puVar3 + 0x13;
    } while (puVar1 != param_3);
  }
  return param_1;
}




/* FUN_18028c2b0 @ 0x18028c2b0 */

double * FUN_18028c2b0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar1 = param_1[1];
  dVar2 = param_1[2];
  dVar3 = *param_1;
  dVar4 = param_1[3];
  dVar5 = param_1[4];
  dVar6 = param_3[3];
  dVar7 = param_3[7];
  dVar8 = param_3[9];
  dVar9 = param_3[1];
  dVar10 = param_3[6];
  dVar11 = param_3[2];
  dVar12 = param_3[5];
  dVar13 = param_3[10];
  dVar14 = param_3[0xb];
  dVar15 = param_3[0xf];
  *param_2 = dVar3 * *param_3 + dVar1 * param_3[4] + dVar2 * param_3[8] + dVar4 * param_3[0xc];
  param_2[1] = dVar9 * dVar3 + dVar12 * dVar1 + dVar8 * dVar2 + param_3[0xd] * dVar4;
  dVar8 = param_1[6];
  dVar12 = param_1[5];
  param_2[2] = dVar11 * dVar3 + dVar10 * dVar1 + dVar13 * dVar2 + param_3[0xe] * dVar4;
  dVar16 = param_1[7];
  dVar17 = param_3[8];
  dVar18 = param_3[4];
  param_2[3] = dVar6 * dVar3 + dVar7 * dVar1 + dVar14 * dVar2 + dVar15 * dVar4;
  dVar1 = param_3[9];
  dVar2 = param_3[5];
  param_2[4] = dVar5 * *param_3 + dVar12 * dVar18 + dVar8 * dVar17 + dVar16 * param_3[0xc];
  param_2[5] = dVar5 * dVar9 + dVar12 * dVar2 + dVar8 * dVar1 + dVar16 * param_3[0xd];
  dVar1 = param_1[9];
  dVar2 = param_1[10];
  dVar3 = param_3[8];
  dVar4 = param_3[4];
  dVar17 = param_1[0xb];
  param_2[6] = dVar5 * dVar11 + dVar12 * dVar10 + dVar8 * dVar13 + dVar16 * param_3[0xe];
  param_2[7] = dVar5 * dVar6 + dVar12 * dVar7 + dVar8 * dVar14 + dVar16 * dVar15;
  dVar5 = param_1[8];
  dVar8 = param_3[9];
  dVar12 = param_3[5];
  param_2[8] = dVar5 * *param_3 + dVar1 * dVar4 + dVar2 * dVar3 + dVar17 * param_3[0xc];
  param_2[9] = dVar5 * dVar9 + dVar1 * dVar12 + dVar2 * dVar8 + dVar17 * param_3[0xd];
  param_2[10] = dVar5 * dVar11 + dVar1 * dVar10 + dVar2 * dVar13 + dVar17 * param_3[0xe];
  dVar3 = param_1[0xd];
  dVar4 = param_1[0xe];
  dVar8 = param_3[4];
  dVar12 = param_3[8];
  dVar16 = param_1[0xf];
  param_2[0xb] = dVar5 * dVar6 + dVar1 * dVar7 + dVar2 * dVar14 + dVar17 * dVar15;
  dVar1 = param_1[0xc];
  dVar2 = param_3[9];
  dVar5 = param_3[5];
  param_2[0xc] = dVar1 * *param_3 + dVar3 * dVar8 + dVar4 * dVar12 + dVar16 * param_3[0xc];
  param_2[0xd] = dVar1 * dVar9 + dVar3 * dVar5 + dVar4 * dVar2 + dVar16 * param_3[0xd];
  param_2[0xe] = dVar1 * dVar11 + dVar3 * dVar10 + dVar4 * dVar13 + dVar16 * param_3[0xe];
  param_2[0xf] = dVar1 * dVar6 + dVar3 * dVar7 + dVar4 * dVar14 + dVar16 * dVar15;
  return param_2;
}




/* FUN_18028c6c0 @ 0x18028c6c0 */

void FUN_18028c6c0(longlong *param_1)

{
  if ((longlong *)param_1[0xe] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xe] + 0x38))();
  }
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  if ((longlong *)param_1[10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[10] + 0x38))();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 5,8,2,refcounted_release);
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_18028c7d0 @ 0x18028c7d0 */

undefined8 * FUN_18028c7d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  _eh_vector_constructor_iterator_(param_1 + 5,8,2,ptr_holder_init_null,refcounted_release);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  memset(param_1 + 0x10,0,0x260);
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = 0;
  *(undefined2 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 3;
  return param_1;
}




/* FUN_18028c8a0 @ 0x18028c8a0 */

undefined8 * FUN_18028c8a0(undefined8 *param_1)

{
  longlong *plVar1;
  
  param_1[9] = 0;
  *param_1 = 0;
  plVar1 = (longlong *)param_1[9];
  param_1[9] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  return param_1;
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




/* FUN_18028ca40 @ 0x18028ca40 */

void FUN_18028ca40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    *(undefined8 *)(lVar2 + 0x18) = rglVarString::vftable;
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *(undefined8 *)(lVar2 + 0x18) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18028cae0 @ 0x18028cae0 */

void FUN_18028cae0(void)

{
  FUN_18028ca40();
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




/* FUN_18028cc60 @ 0x18028cc60 */

void FUN_18028cc60(longlong param_1)

{
  FUN_18028ccf0();
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




/* FUN_18028ccf0 @ 0x18028ccf0 */

void FUN_18028ccf0(undefined4 *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 10);
  *(undefined8 *)(param_1 + 10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 6);
  *(undefined8 *)(param_1 + 6) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *param_1 = 0;
  return;
}




/* FUN_18028cdd0 @ 0x18028cdd0 */

void FUN_18028cdd0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong *plVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  undefined4 uVar25;
  ulonglong uVar10;
  
  param_1[8] = param_1[7];
  lVar1 = param_1[7];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x24;
  lVar2 = param_1[0x10];
  lVar11 = param_1[0xf];
  if (lVar11 != lVar2) {
    do {
      object_release_members(lVar11);
      lVar11 = lVar11 + 0x4c0;
    } while (lVar11 != lVar2);
    lVar11 = param_1[0xf];
  }
  param_1[0x10] = lVar11;
  lVar2 = param_1[0xf];
  param_1[0xf] = 0;
  lVar11 = param_1[0x10];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0x24;
  param_1[0x14] = param_1[0x13];
  lVar3 = param_1[0x13];
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x24;
  param_1[0x18] = param_1[0x17];
  lVar4 = param_1[0x17];
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x24;
  plVar12 = param_1 + 0x21e;
  lVar17 = 0x80;
  do {
    plVar12[-0x202] = plVar12[-0x203];
    lVar5 = plVar12[-0x203];
    plVar12[-0x203] = 0;
    lVar19 = plVar12[-0x202];
    plVar12[-0x202] = 0;
    lVar20 = plVar12[-0x201];
    plVar12[-0x201] = 0;
    uVar21 = (undefined4)plVar12[-0x200];
    *(undefined4 *)(plVar12 + -0x200) = 0x24;
    plVar12[-2] = plVar12[-3];
    lVar22 = plVar12[-3];
    plVar12[-3] = 0;
    lVar23 = plVar12[-2];
    plVar12[-2] = 0;
    lVar24 = plVar12[-1];
    plVar12[-1] = 0;
    uVar25 = (undefined4)*plVar12;
    *(undefined4 *)plVar12 = 0x24;
    lVar18 = lVar5;
    if (lVar22 != 0) {
      FUN_18074b280();
    }
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    plVar12 = plVar12 + 4;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  spatial_grid_clear(param_1 + 1);
  lVar17 = *param_1;
  if (lVar17 != 0) {
    plVar12 = *(longlong **)(lVar17 + 0x588);
    if (param_1[0x41c] - param_1[0x41b] >> 4 != 0) {
      lVar17 = 0;
      iVar16 = 0;
      do {
        pcVar6 = *(code **)(*plVar12 + 0x90);
        (*pcVar6)(plVar12,*(undefined8 *)(lVar17 + param_1[0x41b]),pcVar6,param_4,lVar18,lVar19,
                  lVar20,uVar21,lVar22,lVar23,lVar24,uVar25);
        lVar5 = *(longlong *)(lVar17 + 8 + param_1[0x41b]);
        *(undefined4 *)(lVar5 + 0x128) = 0;
        record56_container_destroy(*(undefined8 *)(lVar5 + 0xc0));
        *(undefined8 *)(lVar5 + 0xc0) = 0;
        iVar16 = iVar16 + 1;
        lVar17 = lVar17 + 0x10;
      } while ((ulonglong)(longlong)iVar16 < (ulonglong)(param_1[0x41c] - param_1[0x41b] >> 4));
      lVar17 = *param_1;
    }
    plVar12 = *(longlong **)(lVar17 + 0x590);
    uVar10 = 0;
    uVar13 = uVar10;
    if (param_1[0x420] - param_1[0x41f] >> 3 != 0) {
      do {
        (**(code **)(*plVar12 + 0x90))(plVar12,*(undefined8 *)(uVar13 + param_1[0x41f]));
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar13 = uVar13 + 8;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(param_1[0x420] - param_1[0x41f] >> 3));
    }
  }
  plVar12 = (longlong *)param_1[0x41c];
  plVar14 = (longlong *)param_1[0x41b];
  if (plVar14 != plVar12) {
    do {
      if ((longlong *)plVar14[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar14[1] + 0x38))();
      }
      if ((longlong *)*plVar14 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar14 + 0x38))();
      }
      plVar14 = plVar14 + 2;
    } while (plVar14 != plVar12);
    plVar14 = (longlong *)param_1[0x41b];
  }
  param_1[0x41c] = (longlong)plVar14;
  plVar12 = (longlong *)param_1[0x41b];
  param_1[0x41b] = 0;
  plVar14 = (longlong *)param_1[0x41c];
  param_1[0x41c] = 0;
  param_1[0x41d] = 0;
  *(undefined4 *)(param_1 + 0x41e) = 0x24;
  plVar7 = (longlong *)param_1[0x420];
  plVar15 = (longlong *)param_1[0x41f];
  if (plVar15 != plVar7) {
    do {
      if ((longlong *)*plVar15 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar15 + 0x38))();
      }
      plVar15 = plVar15 + 1;
    } while (plVar15 != plVar7);
    plVar15 = (longlong *)param_1[0x41f];
  }
  param_1[0x420] = (longlong)plVar15;
  plVar7 = (longlong *)param_1[0x41f];
  param_1[0x41f] = 0;
  plVar15 = (longlong *)param_1[0x420];
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  *(undefined4 *)(param_1 + 0x422) = 0x24;
  for (plVar8 = plVar7; plVar8 != plVar15; plVar8 = plVar8 + 1) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  plVar15 = plVar12;
  if (plVar7 != (longlong *)0x0) {
    FUN_18074b280(plVar7);
  }
  for (; plVar15 != plVar14; plVar15 = plVar15 + 2) {
    if ((longlong *)plVar15[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar15[1] + 0x38))();
    }
    if ((longlong *)*plVar15 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar15 + 0x38))();
    }
  }
  if (plVar12 != (longlong *)0x0) {
    FUN_18074b280(plVar12);
  }
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  lVar4 = lVar2;
  if (lVar3 != 0) {
    FUN_18074b280();
  }
  for (; lVar4 != lVar11; lVar4 = lVar4 + 0x4c0) {
    object_release_members(lVar4);
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  if (lVar1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18028d3e0 @ 0x18028d3e0 */

void FUN_18028d3e0(void)

{
  FUN_1801e5ae0();
  return;
}




/* FUN_18028d400 @ 0x18028d400 */

void FUN_18028d400(void)

{
  FUN_1802922a0();
  return;
}




/* FUN_18028d420 @ 0x18028d420 */

void FUN_18028d420(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = ((longlong)*(int *)(param_2 + 0x650) * 0x80 + (longlong)*(int *)(param_3 + 0xea40)) * 0x20
  ;
  FUN_180292160(DAT_180d91d48 + lVar1,
                (*(longlong *)(param_1 + 0xa0) - *(longlong *)(param_1 + 0x98)) / 0xbc);
  FUN_180292160(DAT_180d91d48 + 0x8000 + lVar1,
                (*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38)) / 0xc);
  return;
}




/* FUN_18028d4c0 @ 0x18028d4c0 */

int FUN_18028d4c0(undefined8 param_1,longlong param_2,undefined8 param_3,float *param_4,
                 longlong param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((*(uint *)(param_5 + 4) & 0x200000) == 0) {
    fVar3 = *(float *)(param_2 + 0x20) - *param_4;
    fVar4 = *(float *)(param_2 + 0x24) - param_4[1];
    fVar2 = *(float *)(param_2 + 0x28) - param_4[2];
    fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    if (DAT_180b2704c < *(float *)(param_2 + 0xb0)) {
      fVar2 = fVar2 - *(float *)(param_2 + 0xb0);
    }
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    fVar2 = (float)FUN_1803410e0(param_1,fVar2 * fVar2);
  }
  else {
    fVar2 = (float)*(int *)(param_5 + 0x17540);
  }
  iVar1 = (int)fVar2;
  if (iVar1 < 0) {
    return 1;
  }
  if (7 < iVar1) {
    iVar1 = 7;
  }
  return (int)(float)iVar1 + 1;
}




/* FUN_18028d580 @ 0x18028d580 */

void FUN_18028d580(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  byte bVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  
  uVar9 = 0;
  lVar4 = *(longlong *)(param_1 + 0xa0) - *(longlong *)(param_1 + 0x98);
  plVar6 = (longlong *)
           (((longlong)*(int *)(param_3 + 0xea40) + (longlong)*(int *)(param_2 + 0x650) * 0x80) *
            0x20 + DAT_180d91d48);
  if ((*(uint *)(param_3 + 4) & 0x100) == 0) {
    iVar2 = (int)(lVar4 / 0xbc);
    if (0 < iVar2) {
      do {
        lVar4 = *plVar6;
        bVar1 = *(byte *)(lVar4 + uVar9);
        if (((uint)(int)(char)bVar1 >> 4 & 1) != 0) {
          cVar3 = FUN_18028d4c0();
          *(byte *)(lVar4 + uVar9) = (cVar3 - 1U ^ bVar1) & 0xf ^ bVar1;
        }
        uVar9 = uVar9 + 1;
      } while ((longlong)uVar9 < (longlong)iVar2);
    }
  }
  else {
    plVar10 = (longlong *)((longlong)*(int *)(param_2 + 0x650) * 0x1000 + DAT_180d91d48);
    iVar2 = (int)(lVar4 / 0xbc);
    uVar8 = uVar9;
    if (0 < iVar2) {
      do {
        iVar7 = (int)uVar9;
        lVar4 = *plVar6;
        if (((uint)(int)(char)*(byte *)(lVar4 + uVar8) >> 4 & 1) != 0) {
          bVar5 = *(byte *)(lVar4 + uVar8) & 0xf0;
          bVar1 = *(byte *)(uVar8 + *plVar10);
          if (((uint)(int)(char)bVar1 >> 4 & 1) == 0) {
            cVar3 = FUN_18028d4c0((int)(char)bVar1,
                                  (longlong)iVar7 * 0xbc + *(longlong *)(param_1 + 0x98));
            *(byte *)(lVar4 + uVar8) = cVar3 - 1U & 0xf | bVar5;
            *(byte *)(uVar8 + *plVar6) = *(byte *)(uVar8 + *plVar6) | 0x10;
          }
          else {
            *(byte *)(lVar4 + uVar8) = bVar1 & 0xf | bVar5;
          }
        }
        uVar9 = (ulonglong)(iVar7 + 1);
        uVar8 = uVar8 + 1;
      } while ((longlong)uVar8 < (longlong)iVar2);
    }
  }
  return;
}




/* FUN_18028d730 @ 0x18028d730 */

void FUN_18028d730(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  byte param_5)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)
           (((longlong)*(int *)(param_2 + 0x650) * 0x80 + (longlong)*(int *)(param_3 + 0xea40)) *
            0x20 + DAT_180d91d48);
  iVar3 = (int)((*(longlong *)(param_1 + 0xa0) - *(longlong *)(param_1 + 0x98)) / 0xbc);
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      lVar2 = *plVar5;
      bVar1 = *(byte *)(lVar2 + lVar4);
      if (((uint)(int)(char)bVar1 >> 4 & 1) != 0) {
        *(byte *)(lVar2 + lVar4) = (bVar1 ^ param_5) & 0xf ^ bVar1;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}




/* FUN_18028d7c0 @ 0x18028d7c0 */

undefined8 * FUN_18028d7c0(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x24;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x24;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0x24;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x24;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x24;
  _eh_vector_constructor_iterator_(param_1 + 0x1b,0x20,0x80,array_slot_init_0x24,free_if_nonnull);
  _eh_vector_constructor_iterator_(param_1 + 0x21b,0x20,0x80,array_slot_init_0x24,free_if_nonnull);
  param_1[0x41b] = 0;
  param_1[0x41c] = 0;
  param_1[0x41d] = 0;
  *(undefined4 *)(param_1 + 0x41e) = 0x24;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  *(undefined4 *)(param_1 + 0x422) = 0x24;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x423) = 0;
  FUN_18028cdd0(param_1);
  return param_1;
}




/* FUN_18028d940 @ 0x18028d940 */

void FUN_18028d940(longlong param_1)

{
  FUN_18028cdd0();
  vector_release_pointers();
  FUN_1802922a0();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x10d8),0x20,0x80,free_if_nonnull);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xd8),0x20,0x80,free_if_nonnull);
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x98) != 0) {
    FUN_18074b280();
  }
  FUN_1801e5ae0();
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_18074b280();
  }
  spatial_grid_clear(param_1 + 8);
  return;
}




/* FUN_18028da40 @ 0x18028da40 */

void FUN_18028da40(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *_Dst;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  
  puVar10 = *(undefined8 **)(param_1 + 0x40);
  _Dst = (undefined8 *)0x0;
  lVar12 = 1;
  if (puVar10 < *(undefined8 **)(param_1 + 0x48)) {
    *(longlong *)(param_1 + 0x40) = (longlong)puVar10 + 0xc;
    *puVar10 = *param_2;
    *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(param_2 + 1);
  }
  else {
    puVar11 = *(undefined8 **)(param_1 + 0x38);
    lVar2 = ((longlong)puVar10 - (longlong)puVar11) / 0xc;
    lVar13 = lVar12;
    if ((lVar2 == 0) || (lVar13 = lVar2 * 2, puVar9 = _Dst, lVar13 != 0)) {
      puVar9 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,*(undefined1 *)(param_1 + 0x50));
      puVar11 = *(undefined8 **)(param_1 + 0x38);
      puVar10 = *(undefined8 **)(param_1 + 0x40);
    }
    puVar8 = puVar9;
    if (puVar11 != puVar10) {
      pvVar7 = memmove(puVar9,puVar11,(longlong)puVar10 - (longlong)puVar11);
      puVar8 = (undefined8 *)
               ((longlong)pvVar7 + (((longlong)puVar10 - (longlong)puVar11) / 0xc) * 0xc);
    }
    *puVar8 = *param_2;
    *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_2 + 1);
    if (*(longlong *)(param_1 + 0x38) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 0x38) = puVar9;
    *(longlong *)(param_1 + 0x48) = (longlong)puVar9 + lVar13 * 0xc;
    *(longlong *)(param_1 + 0x40) = (longlong)puVar8 + 0xc;
  }
  uVar1 = *(ulonglong *)(param_1 + 0x80);
  if (uVar1 < *(ulonglong *)(param_1 + 0x88)) {
    *(ulonglong *)(param_1 + 0x80) = uVar1 + 0x4c0;
    FUN_180291bc0(uVar1);
  }
  else {
    FUN_180292700(param_1 + 0x78,param_3);
  }
  puVar10 = *(undefined8 **)(param_1 + 0x60);
  if (*(undefined8 **)(param_1 + 0x68) <= puVar10) {
    puVar11 = *(undefined8 **)(param_1 + 0x58);
    lVar2 = ((longlong)puVar10 - (longlong)puVar11) / 0x34;
    if ((lVar2 == 0) || (lVar12 = lVar2 * 2, lVar12 != 0)) {
      _Dst = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x34,*(undefined1 *)(param_1 + 0x70));
      puVar11 = *(undefined8 **)(param_1 + 0x58);
      puVar10 = *(undefined8 **)(param_1 + 0x60);
    }
    puVar9 = _Dst;
    if (puVar11 != puVar10) {
      pvVar7 = memmove(_Dst,puVar11,(longlong)puVar10 - (longlong)puVar11);
      puVar9 = (undefined8 *)
               ((((longlong)puVar10 - (longlong)puVar11) / 0x34) * 0x34 + (longlong)pvVar7);
    }
    uVar6 = param_4[1];
    *puVar9 = *param_4;
    puVar9[1] = uVar6;
    uVar3 = *(undefined4 *)((longlong)param_4 + 0x14);
    uVar4 = *(undefined4 *)(param_4 + 3);
    uVar5 = *(undefined4 *)((longlong)param_4 + 0x1c);
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)((longlong)puVar9 + 0x14) = uVar3;
    *(undefined4 *)(puVar9 + 3) = uVar4;
    *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar5;
    uVar3 = *(undefined4 *)((longlong)param_4 + 0x24);
    uVar4 = *(undefined4 *)(param_4 + 5);
    uVar5 = *(undefined4 *)((longlong)param_4 + 0x2c);
    *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)((longlong)puVar9 + 0x24) = uVar3;
    *(undefined4 *)(puVar9 + 5) = uVar4;
    *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar5;
    *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(param_4 + 6);
    if (*(longlong *)(param_1 + 0x58) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 0x58) = _Dst;
    *(longlong *)(param_1 + 0x60) = (longlong)puVar9 + 0x34;
    *(longlong *)(param_1 + 0x68) = lVar12 * 0x34 + (longlong)_Dst;
    return;
  }
  *(ulonglong *)(param_1 + 0x60) = (longlong)puVar10 + 0x34;
  uVar6 = param_4[1];
  *puVar10 = *param_4;
  puVar10[1] = uVar6;
  uVar6 = param_4[3];
  puVar10[2] = param_4[2];
  puVar10[3] = uVar6;
  uVar6 = param_4[5];
  puVar10[4] = param_4[4];
  puVar10[5] = uVar6;
  *(undefined4 *)(puVar10 + 6) = *(undefined4 *)(param_4 + 6);
  return;
}




/* FUN_18028dcc0 @ 0x18028dcc0 */

void FUN_18028dcc0(longlong param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *_Dst;
  void *pvVar3;
  size_t sVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)param_2;
  pvVar3 = *(void **)(param_1 + 0x38);
  _Dst = (void *)0x0;
  if ((ulonglong)((*(longlong *)(param_1 + 0x48) - (longlong)pvVar3) / 0xc) < uVar5) {
    pvVar1 = _Dst;
    if (uVar5 != 0) {
      pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0xc,*(undefined1 *)(param_1 + 0x50));
      pvVar3 = *(void **)(param_1 + 0x38);
    }
    pvVar2 = pvVar1;
    if (pvVar3 != *(void **)(param_1 + 0x40)) {
      sVar4 = (longlong)*(void **)(param_1 + 0x40) - (longlong)pvVar3;
      pvVar2 = memmove(pvVar1,pvVar3,sVar4);
      pvVar3 = *(void **)(param_1 + 0x38);
      pvVar2 = (void *)((longlong)pvVar2 + ((longlong)sVar4 / 0xc) * 0xc);
    }
    if (pvVar3 != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(param_1 + 0x38) = pvVar1;
    *(void **)(param_1 + 0x40) = pvVar2;
    *(void **)(param_1 + 0x48) = (void *)((longlong)pvVar1 + uVar5 * 0xc);
  }
  if ((ulonglong)((*(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x78)) / 0x4c0) < uVar5)
  {
    FUN_180292490((longlong *)(param_1 + 0x78),uVar5);
  }
  pvVar3 = *(void **)(param_1 + 0x58);
  if ((ulonglong)((*(longlong *)(param_1 + 0x68) - (longlong)pvVar3) / 0x34) < uVar5) {
    if (uVar5 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x34,*(undefined1 *)(param_1 + 0x70));
      pvVar3 = *(void **)(param_1 + 0x58);
    }
    pvVar1 = _Dst;
    if (pvVar3 != *(void **)(param_1 + 0x60)) {
      sVar4 = (longlong)*(void **)(param_1 + 0x60) - (longlong)pvVar3;
      pvVar1 = memmove(_Dst,pvVar3,sVar4);
      pvVar3 = *(void **)(param_1 + 0x58);
      pvVar1 = (void *)(((longlong)sVar4 / 0x34) * 0x34 + (longlong)pvVar1);
    }
    if (pvVar3 != (void *)0x0) {
      FUN_18074b280(pvVar3);
    }
    *(void **)(param_1 + 0x58) = _Dst;
    *(void **)(param_1 + 0x60) = pvVar1;
    *(void **)(param_1 + 0x68) = (void *)(uVar5 * 0x34 + (longlong)_Dst);
  }
  return;
}




/* FUN_18028dea0 @ 0x18028dea0 */

void FUN_18028dea0(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = DAT_180d91d48;
  iVar3 = 0;
  if (*(longlong *)(DAT_180d91d48 + 0x10408) - *(longlong *)(DAT_180d91d48 + 0x10400) >> 3 != 0) {
    lVar2 = DAT_180d91d48 + 0x10002;
    do {
      *(undefined8 *)(lVar2 + -2) = 0;
      iVar3 = iVar3 + 1;
      *(undefined8 *)(lVar2 + 6) = 0;
      *(undefined8 *)(lVar2 + 0xe) = 0;
      *(undefined8 *)(lVar2 + 0x16) = 0;
      *(undefined8 *)(lVar2 + 0x1e) = 0;
      *(undefined8 *)(lVar2 + 0x26) = 0;
      *(undefined8 *)(lVar2 + 0x2e) = 0;
      *(undefined8 *)(lVar2 + 0x36) = 0;
      *(undefined8 *)(lVar2 + 0x3e) = 0;
      *(undefined8 *)(lVar2 + 0x46) = 0;
      *(undefined8 *)(lVar2 + 0x4e) = 0;
      *(undefined8 *)(lVar2 + 0x56) = 0;
      *(undefined8 *)(lVar2 + 0x5e) = 0;
      *(undefined8 *)(lVar2 + 0x66) = 0;
      *(undefined8 *)(lVar2 + 0x6e) = 0;
      *(undefined8 *)(lVar2 + 0x76) = 0;
      lVar2 = lVar2 + 0x80;
    } while ((ulonglong)(longlong)iVar3 <
             (ulonglong)(*(longlong *)(lVar1 + 0x10408) - *(longlong *)(lVar1 + 0x10400) >> 3));
    *(longlong *)(lVar1 + 0x10408) = *(longlong *)(lVar1 + 0x10400);
    return;
  }
  *(longlong *)(DAT_180d91d48 + 0x10408) = *(longlong *)(DAT_180d91d48 + 0x10400);
  return;
}




/* FUN_18028df90 @ 0x18028df90 */

void FUN_18028df90(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong local_res8;
  undefined8 *local_res10;
  undefined8 uVar7;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  code *local_48;
  
  uVar7 = 0xfffffffffffffffe;
  local_res8 = *(longlong *)(param_1 + 0xd0);
  lVar2 = *(longlong *)(local_res8 + 0x8580);
  if (lVar2 != 0) {
    lVar1 = *(longlong *)(param_1 + 200);
    uStack_58 = (longlong *)CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    if ((*(char *)(lVar1 + 0x82b) != '\0') &&
       (uStack_58 = (longlong *)CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
       0 < (int)((*(longlong *)(lVar1 + 0x878) - *(longlong *)(lVar1 + 0x870)) / 0xc))) {
      uVar3 = 0;
      uVar6 = 0;
      lVar4 = 0x138;
      if (*(int *)(lVar2 + 0x130) != 0) {
        lVar5 = 0x138;
        do {
          FUN_18028d420(lVar1 + 0x838,lVar2,*(undefined8 *)(lVar5 + lVar2));
          uVar6 = uVar6 + 1;
          lVar5 = lVar5 + 8;
          lVar2 = *(longlong *)(local_res8 + 0x8580);
        } while (uVar6 < *(uint *)(lVar2 + 0x130));
      }
      local_res10 = &local_60;
      uStack_58 = &local_res8;
      local_50 = &LAB_1801e83e0;
      local_48 = FUN_1801e8230;
      local_80 = (undefined4)lVar1;
      uStack_7c = (undefined4)((ulonglong)lVar1 >> 0x20);
      local_60._0_4_ = local_80;
      local_60._4_4_ = uStack_7c;
      FUN_1801f1f90(*(longlong *)(local_res8 + 0x8580),0,
                    *(undefined4 *)(*(longlong *)(local_res8 + 0x8580) + 0x130),1,0xffffffffffffffff
                    ,&local_60,uVar7);
      lVar2 = *(longlong *)(local_res8 + 0x8580);
      if (*(int *)(lVar2 + 0x130) != 0) {
        do {
          FUN_18028d580(lVar1 + 0x838,lVar2,*(undefined8 *)(lVar4 + lVar2));
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 8;
          lVar2 = *(longlong *)(local_res8 + 0x8580);
        } while (uVar3 < *(uint *)(lVar2 + 0x130));
      }
    }
    concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0xe0));
    lVar2 = *(longlong *)(param_1 + 200);
    local_res8 = *(longlong *)(param_1 + 0xd0);
    local_60 = (longlong *)CONCAT44(local_60._4_4_,(undefined4)local_60);
    if ((*(char *)(lVar2 + 0x82b) != '\0') &&
       (local_60 = (longlong *)CONCAT44(local_60._4_4_,(undefined4)local_60),
       0 < (int)((*(longlong *)(lVar2 + 0x878) - *(longlong *)(lVar2 + 0x870)) / 0xc))) {
      local_res10 = &local_60;
      local_60 = &local_res8;
      local_50 = &LAB_1801e81f0;
      local_48 = FUN_1801e8180;
      uStack_78 = (undefined4)lVar2;
      uStack_74 = (undefined4)((ulonglong)lVar2 >> 0x20);
      uStack_58._0_4_ = uStack_78;
      uStack_58._4_4_ = uStack_74;
      FUN_1801f1f90(*(longlong *)(local_res8 + 0x8580),0,
                    *(undefined4 *)(*(longlong *)(local_res8 + 0x8580) + 0x130),1,0xffffffffffffffff
                    ,&local_60,uVar7);
    }
    concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0xe8));
  }
  return;
}




/* FUN_18028e210 @ 0x18028e210 */

void FUN_18028e210(void *param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  char cVar5;
  longlong lVar6;
  void *_Dst;
  void *pvVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong *plVar16;
  char local_res8 [8];
  undefined1 local_res10 [8];
  longlong local_res18;
  byte local_res20 [8];
  int local_144;
  int local_140;
  int local_13c;
  void *local_138;
  void *pvStack_130;
  longlong local_128;
  undefined4 local_120;
  undefined4 local_118 [2];
  ulonglong local_110;
  void **local_108;
  void *pvStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  void ***local_d8;
  longlong local_d0 [3];
  undefined4 local_b8;
  void **local_b0;
  void *pvStack_a8;
  longlong *local_a0;
  undefined1 *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  longlong *local_70 [2];
  code *local_60;
  code *local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  uVar11 = 0;
  if (*(int *)(param_3 + 8) != -1) {
    uVar11 = *(uint *)(param_3 + 0x18);
  }
  if (((uVar11 & 1) != 0) || (local_res8[0] = '\0', *(int *)(param_3 + 8) == 2)) {
    local_res8[0] = '\x01';
  }
  local_res18 = param_3;
  cVar5 = render_depth_prepass_needed(DAT_180d91d18,param_3);
  if (cVar5 == '\0') {
    local_13c = 2 - (uint)(local_res8[0] != '\0');
  }
  else {
    local_13c = 2;
  }
  local_res20[0] = *(byte *)(local_res18 + 7) & 1;
  if ((local_res8[0] == '\0') || (local_res10[0] = 1, *(char *)(local_res18 + 0xea25) != '\0')) {
    local_res10[0] = 0;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)(param_2 + 0x8580) + 0x650);
  lVar12 = (longlong)*(int *)(local_res18 + 0xea40);
  plVar15 = (longlong *)((lVar6 * 0x80 + lVar12) * 0x20 + DAT_180d91d48);
  plVar16 = (longlong *)(((lVar6 + 8) * 0x80 + lVar12) * 0x20 + DAT_180d91d48);
  cVar5 = *(char *)((lVar6 + 0x200) * 0x80 + lVar12 + DAT_180d91d48);
  local_138 = (void *)0x0;
  pvStack_130 = (void *)0x0;
  local_128 = 0;
  local_120 = 3;
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,3);
  pvVar4 = pvStack_130;
  pvVar3 = local_138;
  pvVar7 = _Dst;
  if (local_138 != pvStack_130) {
    pvVar7 = memmove(_Dst,local_138,(longlong)pvStack_130 - (longlong)local_138);
    pvVar7 = (void *)((longlong)pvVar7 + ((longlong)pvVar4 - (longlong)pvVar3 >> 2) * 4);
  }
  if (local_138 != (void *)0x0) {
    FUN_18074b280(local_138);
  }
  local_128 = (longlong)_Dst + 0x4000;
  local_140 = 0;
  lVar6 = *(longlong *)((longlong)param_1 + 0x38);
  lVar10 = *(longlong *)((longlong)param_1 + 0x40) - lVar6;
  lVar12 = lVar10 >> 0x3f;
  local_138 = _Dst;
  pvStack_130 = pvVar7;
  if (lVar10 / 0xc + lVar12 != lVar12) {
    do {
      iVar2 = local_140;
      puVar1 = (uint *)(lVar6 + (longlong)local_140 * 0xc);
      uVar11 = (uint)*(char *)((longlong)(int)puVar1[1] + *plVar15);
      if (((uVar11 >> 4 & 1) != 0) &&
         ((cVar5 == '\0' || (((uint)(int)*(char *)((longlong)local_140 + *plVar16) >> 4 & 1) != 0)))
         ) {
        uVar11 = uVar11 & 0xf;
        if ((int)(puVar1[2] - 1) < (int)uVar11) {
          uVar11 = puVar1[2] - 1;
        }
        if ((*puVar1 & 1 << ((byte)uVar11 & 0x1f)) != 0) {
          vector_push_uint(&local_138,&local_140);
        }
      }
      local_140 = iVar2 + 1;
      lVar6 = *(longlong *)((longlong)param_1 + 0x38);
    } while ((ulonglong)(longlong)local_140 <
             (ulonglong)((*(longlong *)((longlong)param_1 + 0x40) - lVar6) / 0xc));
  }
  uVar14 = 0;
  local_110 = 0;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_b8 = 3;
  if (local_res20[0] != 0) {
    local_144 = 0;
    local_118[0] = 0xffffffff;
    vector_uint32_resize_fill(local_d0,(longlong)pvStack_130 - (longlong)local_138 >> 2,local_118);
    local_d8 = (void ***)local_70;
    local_108 = &local_138;
    local_f8 = (code *)&local_res18;
    uStack_f0 = local_res8;
    local_e8 = local_d0;
    uStack_e0 = &local_144;
    local_60 = FUN_180292d60;
    local_58 = FUN_180292c70;
    pvStack_100 = param_1;
    local_70[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
    *local_70[0] = (longlong)local_108;
    local_70[0][1] = (longlong)pvStack_100;
    *(undefined4 *)(local_70[0] + 2) = (undefined4)local_f8;
    *(undefined4 *)((longlong)local_70[0] + 0x14) = local_f8._4_4_;
    *(undefined4 *)(local_70[0] + 3) = (undefined4)uStack_f0;
    *(undefined4 *)((longlong)local_70[0] + 0x1c) = uStack_f0._4_4_;
    *(undefined4 *)(local_70[0] + 4) = (undefined4)local_e8;
    *(undefined4 *)((longlong)local_70[0] + 0x24) = local_e8._4_4_;
    *(undefined4 *)(local_70[0] + 5) = (undefined4)uStack_e0;
    *(undefined4 *)((longlong)local_70[0] + 0x2c) = uStack_e0._4_4_;
    FUN_1801f1f90(local_70,0,(longlong)pvStack_130 - (longlong)local_138 >> 2,0x80,
                  0xffffffffffffffff,local_70);
    if (0 < local_144) {
      uVar8 = (ulonglong)local_144;
      uVar9 = uVar14;
      if (local_144 != 0) {
        uVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 << 4,5);
        puVar13 = (undefined1 *)(uVar9 + 0xc);
        do {
          *(undefined8 *)(puVar13 + -0xc) = 0;
          *(undefined4 *)(puVar13 + -4) = 0;
          *puVar13 = 0;
          uVar11 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar11;
          puVar13 = puVar13 + 0x10;
        } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
      }
      *(ulonglong *)(local_res18 + 0xe9b8) = uVar9;
      *(int *)(local_res18 + 0xe9c0) = local_144;
      local_110 = uVar9;
    }
  }
  local_d8 = &local_108;
  local_b0 = &local_138;
  local_a0 = &local_res18;
  puStack_98 = local_res10;
  local_90 = &local_13c;
  uStack_88 = local_res20;
  local_80 = &local_110;
  uStack_78 = local_d0;
  local_f8 = FUN_180292b80;
  uStack_f0 = &LAB_180292b70;
  pvStack_a8 = param_1;
  local_108 = (void **)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
  *local_108 = local_b0;
  local_108[1] = pvStack_a8;
  local_108[2] = local_a0;
  local_108[3] = puStack_98;
  *(undefined4 *)(local_108 + 4) = (undefined4)local_90;
  *(undefined4 *)((longlong)local_108 + 0x24) = local_90._4_4_;
  *(undefined4 *)(local_108 + 5) = (undefined4)uStack_88;
  *(undefined4 *)((longlong)local_108 + 0x2c) = uStack_88._4_4_;
  *(undefined4 *)(local_108 + 6) = (undefined4)local_80;
  *(undefined4 *)((longlong)local_108 + 0x34) = local_80._4_4_;
  *(undefined4 *)(local_108 + 7) = (undefined4)uStack_78;
  *(undefined4 *)((longlong)local_108 + 0x3c) = uStack_78._4_4_;
  FUN_1801f1f90(&local_108,0,(longlong)pvStack_130 - (longlong)local_138 >> 2,0x80,
                0xffffffffffffffff,&local_108);
  if (local_d0[0] != 0) {
    FUN_18074b280();
  }
  if (local_138 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18028e710 @ 0x18028e710 */

/* WARNING: Removing unreachable block (ram,0x00018028ecaa) */
/* WARNING: Removing unreachable block (ram,0x00018028eddd) */

void FUN_18028e710(undefined8 *param_1,int param_2,int param_3)

{
  longlong *plVar1;
  void *_Src;
  int iVar2;
  void *pvVar3;
  void *_Src_00;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  ulonglong uVar10;
  void *pvVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  size_t sVar22;
  ulonglong uVar23;
  bool bVar24;
  undefined4 uVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  longlong in_stack_fffffffffffffef0;
  undefined4 uVar26;
  undefined4 *in_stack_fffffffffffffef8;
  undefined8 *local_e0;
  uint local_d8;
  uint *local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 local_98;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  
  local_a0 = (longlong)param_3;
  local_c0 = (longlong)param_2;
  if (local_c0 < local_a0) {
    do {
      lVar13 = param_1[1];
      lVar16 = (longlong)*(int *)(*(longlong *)*param_1 + local_c0 * 4);
      lVar21 = lVar16 * 0x4c0 + *(longlong *)(lVar13 + 0x78);
      local_b0 = *(longlong *)(lVar21 + 0x400);
      uVar20 = *(uint *)(lVar21 + 0xe4) & **(uint **)param_1[2];
      bVar24 = uVar20 != 0;
      if (*(char *)param_1[3] != '\0') {
        if (((((uint)(int)*(char *)((longlong)
                                    *(int *)(*(longlong *)(lVar13 + 0x38) + 4 + lVar16 * 0xc) +
                                   *(longlong *)(lVar13 + 0xd8)) >> 5 & 1) == 0) &&
            ((*(uint *)(local_b0 + 0x138) & 0x2000010c) == 0)) &&
           ((*(char *)(local_b0 + 0x13c) == '\x06' ||
            ((*(char *)(local_b0 + 0x13c) == '\0' ||
             ((*(uint *)(local_b0 + 0x138) >> 0x12 & 1) != 0)))))) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
        }
        if ((uVar20 == 0) || (!bVar24)) {
          bVar24 = false;
        }
        else {
          bVar24 = true;
        }
      }
      uVar20 = *(uint *)(lVar21 + 0xd8 + (longlong)*(int *)param_1[4] * 4);
      if (bVar24) {
        local_d8 = uVar20;
        puVar8 = (undefined8 *)slab_pool_acquire_slot_0();
        local_e0 = puVar8;
        FUN_18028f340(puVar8,(undefined8 *)(lVar21 + 0x180));
        local_d0 = (uint *)(puVar8 + 0x5d);
        lVar13 = *(longlong *)param_1[2];
        *(float *)(puVar8 + 0x1f) = *(float *)(puVar8 + 0x1f) - *(float *)(lVar13 + 0x158);
        *(float *)((longlong)puVar8 + 0xfc) =
             *(float *)((longlong)puVar8 + 0xfc) - *(float *)(lVar13 + 0x15c);
        *(float *)(puVar8 + 0x20) = *(float *)(puVar8 + 0x20) - *(float *)(lVar13 + 0x160);
        *local_d0 = *local_d0 | 0x88000;
        if (*(int *)(*(longlong *)param_1[2] + 8) == -1) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)(*(longlong *)param_1[2] + 0x18);
        }
        if ((uVar7 & 1) != 0) {
          puVar14 = puVar8;
          for (lVar13 = 0x10; lVar13 != 0; lVar13 = lVar13 + -1) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
          if ((((*(ulonglong *)(local_b0 + 0x140) &
                *(ulonglong *)(*(longlong *)(local_b0 + 0x1e8) + 0x1580)) != 0) &&
              (0.0 < *(float *)(local_b0 + 0x260))) ||
             ((*(char *)(local_b0 + 0x13c) != '\x06' && (*(char *)(local_b0 + 0x13c) != '\0')))) {
            if ((*(byte *)(lVar21 + 0x200) & 1) == 0) {
              uVar12 = *(undefined8 *)(lVar21 + 0x180);
            }
            else {
              uVar12 = 0;
            }
            *puVar8 = uVar12;
          }
        }
        if (*(char *)param_1[5] != '\0') {
          local_b8 = 1;
          lVar13 = *(longlong *)param_1[6] +
                   (longlong)*(int *)(*(longlong *)param_1[7] + local_c0 * 4) * 0x10;
          puVar8[0x54] = lVar13;
          *(undefined4 *)(lVar13 + 8) =
               *(undefined4 *)(*(longlong *)(param_1[1] + 0x38) + 4 + lVar16 * 0xc);
          puVar14 = (undefined8 *)puVar8[0x54];
          (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
                    (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_b8,&local_a8);
          *puVar14 = local_a8;
        }
        if ((*(char *)(*(longlong *)param_1[2] + 0x20) != '\0') ||
           (*(char *)(*(longlong *)param_1[2] + 0x21) != '\0')) {
          *local_d0 = *local_d0 | 0x40;
          plVar1 = puVar8 + 0x3b;
          plVar17 = (longlong *)(lVar16 * 0x20 + *(longlong *)(*(longlong *)param_1[2] + 0xe920));
          if (plVar1 != plVar17) {
            pvVar3 = (void *)plVar17[1];
            _Src_00 = (void *)*plVar17;
            pvVar9 = (void *)*plVar1;
            sVar22 = (longlong)pvVar3 - (longlong)_Src_00;
            uVar23 = (longlong)sVar22 >> 2;
            if ((ulonglong)(puVar8[0x3d] - (longlong)pvVar9 >> 2) < uVar23) {
              if (uVar23 == 0) {
                pvVar9 = (void *)0x0;
              }
              else {
                pvVar9 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar23 * 4,
                                               *(undefined1 *)(puVar8 + 0x3e));
              }
              if (_Src_00 != pvVar3) {
                memmove(pvVar9,_Src_00,sVar22);
              }
              if (*plVar1 != 0) {
                FUN_18074b280();
              }
              pvVar3 = (void *)((longlong)pvVar9 + uVar23 * 4);
              *plVar1 = (longlong)pvVar9;
              puVar8[0x3c] = pvVar3;
              puVar8[0x3d] = pvVar3;
              uVar20 = local_d8;
            }
            else {
              pvVar11 = (void *)puVar8[0x3c];
              uVar10 = (longlong)pvVar11 - (longlong)pvVar9 >> 2;
              if (uVar10 < uVar23) {
                sVar22 = uVar10 * 4;
                _Src = (void *)((longlong)_Src_00 + sVar22);
                if (_Src_00 != _Src) {
                  memmove(pvVar9,_Src_00,sVar22);
                  pvVar11 = (void *)puVar8[0x3c];
                }
                if (_Src != pvVar3) {
                  pvVar11 = memmove(pvVar11,_Src,(longlong)pvVar3 - (longlong)_Src);
                  pvVar11 = (void *)((longlong)pvVar11 +
                                    ((longlong)pvVar3 - (longlong)_Src >> 2) * 4);
                }
                puVar8[0x3c] = pvVar11;
                uVar20 = local_d8;
              }
              else {
                if (_Src_00 != pvVar3) {
                  pvVar9 = memmove(pvVar9,_Src_00,sVar22);
                  pvVar9 = (void *)((longlong)pvVar9 + uVar23 * 4);
                }
                puVar8[0x3c] = pvVar9;
                uVar20 = local_d8;
              }
            }
          }
          if (*DAT_180d95e60 != '\0') {
            LOCK();
            *(int *)(DAT_180d95e60 + 0x88) = *(int *)(DAT_180d95e60 + 0x88) + 1;
            UNLOCK();
            LOCK();
            *(int *)(DAT_180d95e60 + 0x84) =
                 *(int *)(DAT_180d95e60 + 0x84) +
                 (int)(puVar8[0x3c] - *plVar1 >> 2) * *(int *)(lVar21 + 0x46c);
            UNLOCK();
            LOCK();
            *(int *)(DAT_180d95e60 + 0x80) =
                 *(int *)(DAT_180d95e60 + 0x80) + (int)(puVar8[0x3c] - *plVar1 >> 2);
            UNLOCK();
            puVar8 = local_e0;
          }
        }
        lVar13 = local_b0;
        if (local_b0 != 0) {
          uVar25 = FUN_1803373c0(puVar8,*(undefined8 *)param_1[2]);
          uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
          local_c8 = puVar8;
          if ((uVar20 & 0x10) != 0) {
            if (uVar20 != 0x10) {
              local_c8 = (undefined8 *)slab_pool_acquire_slot_0();
              FUN_18028f340(local_c8,puVar8);
            }
            lVar4 = DAT_180d91d18;
            lVar16 = *(longlong *)param_1[2];
            uStack_8c = CONCAT22(uStack_8c._2_2_,(ushort)*(byte *)((longlong)puVar8 + 0xc1));
            uVar12 = puVar8[0x41];
            uStack_90 = *(uint *)(lVar16 + 0x1cc) & *(uint *)((longlong)puVar8 + 0x31c);
            *(uint *)((longlong)puVar8 + 0x31c) = uStack_90;
            iVar2 = *(int *)(lVar4 + 0x1430);
            lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0x1e8) + 0x1680 + (longlong)iVar2 * 8);
            if ((lVar15 == 0) && (iVar2 - 4U < 2)) {
              lVar15 = *(longlong *)(lVar4 + 0x1438);
            }
            local_98._0_4_ = (undefined4)uVar12;
            local_98._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
            in_stack_fffffffffffffef8 = &local_78;
            local_78 = (undefined4)local_98;
            uStack_74 = local_98._4_4_;
            uStack_6c = uStack_8c;
            in_stack_fffffffffffffef0 = CONCAT44(uVar26,3);
            local_98 = uVar12;
            uStack_70 = uStack_90;
            uVar12 = find_cached_shader(uStack_90,lVar16,(longlong)iVar2,lVar21 + 0x18,lVar15,
                                   in_stack_fffffffffffffef0,in_stack_fffffffffffffef8);
            puVar8[0x11] = uVar12;
            if ((*local_d0 & 0x10000) == 0) {
              light_cull_pack_mesh_record(extraout_XMM0_Da,puVar8,lVar16);
            }
            else {
              light_cull_pack_mesh_record_b();
            }
            lVar16 = *(longlong *)param_1[2];
            LOCK();
            puVar18 = (uint *)(lVar16 + 0x2100);
            uVar7 = *puVar18;
            *puVar18 = *puVar18 + 1;
            UNLOCK();
            uVar19 = uVar7 >> 0xb;
            uVar25 = FUN_1800f7d70(lVar16 + 0x2100,(ulonglong)uVar19);
            puVar14 = (undefined8 *)
                      (*(longlong *)(lVar16 + 0x2108 + (ulonglong)uVar19 * 8) +
                      (ulonglong)(uVar7 + uVar19 * -0x800) * 0x18);
            uVar12 = puVar8[0x40];
            *puVar14 = puVar8[0x3f];
            puVar14[1] = uVar12;
            puVar14[2] = local_e0;
            puVar8 = local_e0;
          }
          puVar14 = local_c8;
          if ((uVar20 >> 0xe & 1) != 0) {
            uStack_80 = *(uint *)((longlong)puVar8 + 0x31c) & 0xfeffffff;
            *(uint *)((longlong)puVar8 + 0x31c) = uStack_80;
            lVar4 = DAT_180d91d18;
            lVar16 = *(longlong *)param_1[2];
            uStack_7c = CONCAT22(uStack_7c._2_2_,(ushort)*(byte *)((longlong)puVar8 + 0xc1));
            uVar12 = puVar8[0x41];
            uStack_80 = *(uint *)(lVar16 + 0x1cc) & uStack_80;
            *(uint *)((longlong)puVar8 + 0x31c) = uStack_80;
            iVar2 = *(int *)(lVar4 + 0x1430);
            lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0x1e8) + 0x1680 + (longlong)iVar2 * 8);
            if ((lVar15 == 0) && (iVar2 - 4U < 2)) {
              lVar15 = *(longlong *)(lVar4 + 0x1438);
            }
            local_88._0_4_ = (undefined4)uVar12;
            local_88._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
            in_stack_fffffffffffffef8 = &local_68;
            local_68 = (undefined4)local_88;
            uStack_64 = local_88._4_4_;
            uStack_5c = uStack_7c;
            in_stack_fffffffffffffef0 =
                 CONCAT44((int)((ulonglong)in_stack_fffffffffffffef0 >> 0x20),4);
            local_88 = uVar12;
            uStack_60 = uStack_80;
            uVar12 = find_cached_shader(uStack_80,lVar16,(longlong)iVar2,lVar21 + 0x18,lVar15,
                                   in_stack_fffffffffffffef0,in_stack_fffffffffffffef8);
            puVar8[0x11] = uVar12;
            if ((*local_d0 & 0x10000) == 0) {
              light_cull_pack_mesh_record(extraout_XMM0_Da_00,puVar8,lVar16);
            }
            else {
              light_cull_pack_mesh_record_b();
            }
            *(byte *)(puVar8 + 0x18) = *(byte *)(DAT_180d91cf0 + 0x28c) & 1 | 10;
            uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x37a8,puVar8 + 0x3f,puVar8 + 0x40,
                                   &local_e0);
          }
          if ((uVar20 & 0x20) != 0) {
            uVar7 = *(uint *)((longlong)puVar14 + 0x31c);
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            lVar16 = *(longlong *)param_1[2];
            *(uint *)((longlong)puVar14 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(uVar25,lVar16,puVar14,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            if (cVar5 == '\0') {
              if ((*(uint *)(puVar14 + 0x5d) & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_01,puVar14,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x2588,puVar14 + 0x3f,puVar14 + 0x40,
                                     &local_c8);
            }
            else {
              *(uint *)((longlong)puVar14 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_01;
            }
          }
          if ((uVar20 & 0x40) != 0) {
            *(uint *)((longlong)puVar14 + 0x31c) = *(uint *)((longlong)puVar14 + 0x31c) & 0xffffffcf
            ;
            uVar7 = *(uint *)((longlong)puVar14 + 0x31c);
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            lVar16 = *(longlong *)param_1[2];
            *(uint *)((longlong)puVar14 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(uVar25,lVar16,puVar14,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            if (cVar5 == '\0') {
              if ((*(uint *)(puVar14 + 0x5d) & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_02,puVar14,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x3320,puVar14 + 0x3f,puVar14 + 0x40,
                                     &local_c8);
            }
            else {
              *(uint *)((longlong)puVar14 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_02;
            }
          }
          if ((uVar20 >> 8 & 1) != 0) {
            uVar7 = *(uint *)((longlong)puVar14 + 0x31c);
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            lVar16 = *(longlong *)param_1[2];
            *(uint *)((longlong)puVar14 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(uVar25,lVar16,puVar14,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            if (cVar5 == '\0') {
              if ((*(uint *)(puVar14 + 0x5d) & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_03,puVar14,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x4540,puVar14 + 0x3f,puVar14 + 0x40,
                                     &local_c8);
            }
            else {
              *(uint *)((longlong)puVar14 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_03;
            }
          }
          puVar18 = local_d0;
          if ((uVar20 >> 9 & 1) != 0) {
            uVar7 = *(uint *)((longlong)puVar8 + 0x31c);
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            lVar16 = *(longlong *)param_1[2];
            *(uint *)((longlong)puVar8 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(uVar25,lVar16,puVar8,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            puVar18 = local_d0;
            if (cVar5 == '\0') {
              if ((*local_d0 & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_04,puVar8,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x40b8,puVar8 + 0x3f,puVar8 + 0x40,
                                     &local_e0);
            }
            else {
              *(uint *)((longlong)puVar8 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_04;
            }
          }
          if (((uVar20 >> 10 & 1) != 0) && (*(char *)(*(longlong *)param_1[2] + 0xea49) != '\0')) {
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            in_stack_fffffffffffffef0 =
                 CONCAT44((int)((ulonglong)in_stack_fffffffffffffef0 >> 0x20),1);
            cVar5 = apply_pass_flags_and_resolve(uVar25,*(longlong *)param_1[2],puVar8,lVar13,lVar21 + 0x18,
                                  in_stack_fffffffffffffef0,in_stack_fffffffffffffef8);
            uVar25 = extraout_XMM0_Da_05;
            if (cVar5 != '\0') {
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x2a10,puVar8 + 0x3f,puVar8 + 0x40,
                                     &local_e0);
            }
          }
          if (((uVar20 >> 0xb & 1) != 0) &&
             (lVar16 = *(longlong *)param_1[2], *(char *)(lVar16 + 0xea49) != '\0')) {
            uVar7 = *(uint *)((longlong)puVar8 + 0x31c);
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            *(uint *)((longlong)puVar8 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(uVar25,lVar16,puVar8,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            if (cVar5 == '\0') {
              if ((*puVar18 & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_06,puVar8,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x52d8,puVar8 + 0x3f,puVar8 + 0x40,
                                     &local_e0);
            }
            else {
              *(uint *)((longlong)puVar8 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_06;
            }
          }
          if ((uVar20 >> 0xc & 1) != 0) {
            *(undefined1 *)(puVar8 + 0x18) = 1;
            *puVar18 = *puVar18 | 0x1000;
            *(undefined2 *)(puVar8 + 0x12) = 0x100;
            lVar16 = *(longlong *)param_1[2];
            if (((((*(byte *)(lVar16 + 0x1be8) & 0x20) == 0) &&
                 ((*(byte *)(lVar16 + 0x1be9) & 2) == 0)) || (*(int *)(DAT_180d95e50 + 0xa10) == 0))
               || (*(char *)(lVar16 + 0x130) == '\0')) {
              bVar24 = false;
            }
            else {
              bVar24 = true;
            }
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            uVar6 = 3;
            if (bVar24) {
              uVar6 = 6;
            }
            *(undefined1 *)((longlong)puVar8 + 0x92) = uVar6;
            uVar7 = *(uint *)((longlong)puVar8 + 0x31c);
            lVar16 = *(longlong *)param_1[2];
            *(uint *)((longlong)puVar8 + 0x31c) = *(uint *)(lVar16 + 0x1d4) & uVar7;
            in_stack_fffffffffffffef0 = lVar21 + 0x18;
            cVar5 = resolve_material_shader_for_lod(6,lVar16,puVar8,0,lVar13,in_stack_fffffffffffffef0,
                                  in_stack_fffffffffffffef8);
            if (cVar5 == '\0') {
              if ((*puVar18 & 0x10000) == 0) {
                light_cull_pack_mesh_record(extraout_XMM0_Da_07,puVar8,lVar16);
              }
              else {
                light_cull_pack_mesh_record_b();
              }
              uVar25 = FUN_18028b340(*(longlong *)param_1[2] + 0x4540,puVar8 + 0x3f,puVar8 + 0x40,
                                     &local_e0);
            }
            else {
              *(uint *)((longlong)puVar8 + 0x31c) = uVar7;
              uVar25 = extraout_XMM0_Da_07;
            }
          }
          if ((uVar20 >> 0xd & 1) != 0) {
            *(undefined1 *)((longlong)puVar8 + 0xc1) = 10;
            in_stack_fffffffffffffef8 =
                 (undefined4 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
            in_stack_fffffffffffffef0 =
                 CONCAT44((int)((ulonglong)in_stack_fffffffffffffef0 >> 0x20),1);
            cVar5 = apply_pass_flags_and_resolve(uVar25,*(undefined8 *)param_1[2],puVar8,lVar13,lVar21 + 0x18,
                                  in_stack_fffffffffffffef0,in_stack_fffffffffffffef8);
            if (cVar5 != '\0') {
              FUN_18028b340(*(longlong *)param_1[2] + 0x7290,puVar8 + 0x3f,puVar8 + 0x40,&local_e0);
            }
          }
        }
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 < local_a0);
  }
  return;
}




/* FUN_18028f340 @ 0x18028f340 */

undefined8 *
FUN_18028f340(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Src;
  longlong *plVar1;
  longlong *plVar2;
  void *pvVar3;
  void *_Src_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulonglong uVar10;
  void *pvVar11;
  size_t sVar12;
  ulonglong uVar13;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar8 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar8;
  uVar8 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar8;
  uVar8 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = uVar8;
  uVar8 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar8;
  uVar8 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = uVar8;
  uVar8 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = uVar8;
  uVar8 = param_2[0x1e];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = uVar8;
  uVar8 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar8;
  uVar8 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = uVar8;
  uVar8 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = uVar8;
  uVar8 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = uVar8;
  uVar8 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = uVar8;
  uVar8 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = uVar8;
  uVar8 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar8;
  uVar8 = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = uVar8;
  uVar8 = param_2[0x30];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = uVar8;
  uVar8 = param_2[0x32];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = uVar8;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x19c);
  uVar5 = *(undefined4 *)(param_2 + 0x34);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x19c) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar6;
  uVar4 = *(undefined4 *)(param_2 + 0x35);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1ac);
  uVar6 = *(undefined4 *)(param_2 + 0x36);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0x35) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar5;
  *(undefined4 *)(param_1 + 0x36) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = uVar7;
  plVar1 = (longlong *)param_2[0x37];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,uVar4,param_3,param_4,0xfffffffffffffffe);
  }
  plVar2 = (longlong *)param_1[0x37];
  param_1[0x37] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[0x38] = param_2[0x38];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  *(undefined1 *)((longlong)param_1 + 0x1d4) = *(undefined1 *)((longlong)param_2 + 0x1d4);
  plVar1 = param_1 + 0x3b;
  if (plVar1 != param_2 + 0x3b) {
    pvVar3 = (void *)param_2[0x3c];
    _Src_00 = (void *)param_2[0x3b];
    sVar12 = (longlong)pvVar3 - (longlong)_Src_00;
    uVar13 = (longlong)sVar12 >> 2;
    pvVar9 = (void *)*plVar1;
    if ((ulonglong)(param_1[0x3d] - (longlong)pvVar9 >> 2) < uVar13) {
      if (uVar13 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar9 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 * 4,*(undefined1 *)(param_1 + 0x3e));
      }
      if (_Src_00 != pvVar3) {
        memmove(pvVar9,_Src_00,sVar12);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar9;
      pvVar9 = (void *)(uVar13 * 4 + (longlong)pvVar9);
      param_1[0x3c] = pvVar9;
      param_1[0x3d] = pvVar9;
    }
    else {
      pvVar11 = (void *)param_1[0x3c];
      uVar10 = (longlong)pvVar11 - (longlong)pvVar9 >> 2;
      if (uVar10 < uVar13) {
        sVar12 = uVar10 * 4;
        _Src = (void *)(sVar12 + (longlong)_Src_00);
        if (_Src_00 != _Src) {
          memmove(pvVar9,_Src_00,sVar12);
          pvVar11 = (void *)param_1[0x3c];
        }
        if (_Src != pvVar3) {
          pvVar11 = memmove(pvVar11,_Src,(longlong)pvVar3 - (longlong)_Src);
          pvVar11 = (void *)((longlong)pvVar11 + ((longlong)pvVar3 - (longlong)_Src >> 2) * 4);
        }
        param_1[0x3c] = pvVar11;
      }
      else {
        if (_Src_00 != pvVar3) {
          pvVar9 = memmove(pvVar9,_Src_00,sVar12);
          pvVar9 = (void *)((longlong)pvVar9 + uVar13 * 4);
        }
        param_1[0x3c] = pvVar9;
      }
    }
  }
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  uVar8 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar8;
  uVar8 = param_2[0x45];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar8;
  uVar8 = param_2[0x47];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = uVar8;
  uVar8 = param_2[0x49];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar8;
  uVar8 = param_2[0x4b];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = uVar8;
  uVar8 = param_2[0x4d];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = uVar8;
  uVar8 = param_2[0x4f];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = uVar8;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  uVar8 = param_2[0x57];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = uVar8;
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  *(undefined4 *)((longlong)param_1 + 0x2dc) = *(undefined4 *)((longlong)param_2 + 0x2dc);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)((longlong)param_1 + 0x2e4) = *(undefined4 *)((longlong)param_2 + 0x2e4);
  *(undefined4 *)(param_1 + 0x5d) = *(undefined4 *)(param_2 + 0x5d);
  *(undefined4 *)((longlong)param_1 + 0x2ec) = *(undefined4 *)((longlong)param_2 + 0x2ec);
  *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x5e);
  *(undefined4 *)((longlong)param_1 + 0x2f4) = *(undefined4 *)((longlong)param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x5f);
  *(undefined4 *)((longlong)param_1 + 0x2fc) = *(undefined4 *)((longlong)param_2 + 0x2fc);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((longlong)param_1 + 0x304) = *(undefined4 *)((longlong)param_2 + 0x304);
  *(undefined4 *)(param_1 + 0x61) = *(undefined4 *)(param_2 + 0x61);
  *(undefined4 *)((longlong)param_1 + 0x30c) = *(undefined4 *)((longlong)param_2 + 0x30c);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  *(undefined4 *)((longlong)param_1 + 0x314) = *(undefined4 *)((longlong)param_2 + 0x314);
  *(undefined4 *)(param_1 + 99) = *(undefined4 *)(param_2 + 99);
  *(undefined4 *)((longlong)param_1 + 0x31c) = *(undefined4 *)((longlong)param_2 + 0x31c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)((longlong)param_1 + 0x324) = *(undefined4 *)((longlong)param_2 + 0x324);
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x329) = *(undefined1 *)((longlong)param_2 + 0x329);
  *(undefined4 *)((longlong)param_1 + 0x32a) = *(undefined4 *)((longlong)param_2 + 0x32a);
  *(undefined2 *)((longlong)param_1 + 0x32e) = *(undefined2 *)((longlong)param_2 + 0x32e);
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  return param_1;
}




/* memory_log_watermark @ 0x18028f980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memory_log_watermark(longlong *param_1,longlong param_2,longlong *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char cVar6;
  longlong *plVar7;
  longlong *plVar8;
  int **ppiVar9;
  longlong *plVar10;
  int *piVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  float *pfVar15;
  undefined1 *puVar16;
  longlong *plVar17;
  longlong lVar18;
  undefined1 *puVar19;
  void *pvVar20;
  byte bVar21;
  uint uVar22;
  int *piVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  int iVar29;
  undefined8 uVar30;
  ulonglong *puVar31;
  int iVar32;
  longlong lVar33;
  undefined1 *puVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  ulonglong uVar38;
  int iVar39;
  longlong *plVar40;
  ulonglong uVar41;
  longlong lVar42;
  size_t sVar43;
  longlong lVar44;
  bool bVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auStack_6d8 [48];
  int local_6a8;
  int local_6a4;
  int local_6a0 [2];
  longlong *local_698;
  longlong *local_690;
  longlong *plStack_688;
  longlong *local_680;
  undefined4 local_678;
  int local_670;
  ulonglong *local_668;
  uint local_660;
  int local_65c;
  int local_658;
  longlong local_650;
  longlong *local_648;
  longlong *local_640;
  longlong *local_638;
  longlong *plStack_630;
  longlong *local_628;
  undefined4 local_620;
  int **local_618;
  size_t local_610;
  longlong *local_608;
  ulonglong local_600;
  longlong local_5f8;
  undefined4 local_5f0;
  longlong *local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  float local_5b0;
  undefined8 local_5a8;
  longlong *local_5a0;
  longlong *local_598;
  longlong *local_590;
  longlong *local_588;
  longlong *local_580;
  longlong *local_578;
  longlong *plStack_570;
  longlong *local_568;
  undefined4 local_560;
  longlong *local_558;
  longlong local_550;
  float local_548;
  float fStack_544;
  float local_540;
  float fStack_53c;
  float local_538;
  float fStack_534;
  float fStack_530;
  undefined4 uStack_52c;
  undefined8 *****local_528;
  undefined8 *****local_520;
  undefined8 *local_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined4 local_500;
  longlong *local_4f8;
  longlong *local_4f0;
  longlong local_4e8;
  longlong lStack_4e0;
  longlong local_4d8;
  undefined4 local_4d0;
  int *local_4c8 [2];
  undefined1 *local_4b8;
  undefined1 *local_4b0;
  undefined8 local_4a8;
  longlong *local_4a0;
  longlong *local_498;
  longlong *local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined1 local_3c8 [8];
  undefined8 uStack_3c0;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined4 local_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined4 local_250;
  float local_248;
  float fStack_244;
  undefined8 uStack_240;
  float local_238;
  float fStack_234;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  ulonglong local_c8;
  
  local_4a8 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_6d8;
  local_660 = 0;
  *param_1 = param_2;
  fStack_544 = *(float *)(param_2 + 0x33e8) + DAT_180b273b0;
  local_548 = *(float *)(param_2 + 0x33e4) + DAT_180b273b0;
  fStack_53c = *(float *)(param_2 + 0x33e0) - DAT_180b273b0;
  local_540 = *(float *)(param_2 + 0x33dc) - DAT_180b273b0;
  local_6a4 = (int)((local_548 - local_540) * DAT_180b26b00);
  local_65c = (int)((fStack_544 - fStack_53c) * DAT_180b26b00);
  if (0x80 < local_6a4) {
    local_6a4 = 0x80;
  }
  if (0x80 < local_65c) {
    local_65c = 0x80;
  }
  local_698 = param_1;
  local_658 = param_4;
  local_648 = param_3;
  local_550 = param_2;
  cVar6 = is_module_native_check();
  local_5e8 = (longlong *)0x40000;
  if (cVar6 != '\0') {
    local_5e8 = (longlong *)0x400000;
  }
  local_600 = 0;
  local_598 = local_5e8;
  local_600 = crash_write_memory_dump_core(DAT_180d9d9a8,local_5e8,0x24);
  LOCK();
  local_5f8 = 0;
  UNLOCK();
  local_5f0 = 0;
  local_670 = 0;
  local_5a8 = *(undefined8 *)(param_2 + 0x4c0);
  local_690 = (longlong *)0x0;
  plStack_688 = (longlong *)0x0;
  local_680 = (longlong *)0x0;
  local_678 = 3;
  plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,3);
  plVar17 = plStack_688;
  plVar10 = local_690;
  plVar8 = plVar7;
  if (local_690 != plStack_688) {
    pvVar20 = memmove(plVar7,local_690,(longlong)plStack_688 - (longlong)local_690);
    plVar8 = (longlong *)((longlong)pvVar20 + ((longlong)plVar17 - (longlong)plVar10 >> 3) * 8);
  }
  if (local_690 != (longlong *)0x0) {
    FUN_18074b280(local_690);
  }
  plVar12 = local_648;
  local_680 = plVar7 + 0x400;
  local_578 = (longlong *)0x0;
  plStack_570 = (longlong *)0x0;
  local_568 = (longlong *)0x0;
  local_560 = 3;
  local_690 = plVar7;
  plStack_688 = plVar8;
  plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,3);
  plVar10 = plVar8 + 0x400;
  local_640 = (longlong *)*plVar12;
  local_668 = (ulonglong *)plVar12[1];
  plVar17 = local_690;
  plVar7 = plVar8;
  local_578 = plVar8;
  plStack_570 = plVar8;
  local_568 = plVar10;
  if ((ulonglong *)local_640 != local_668) {
    do {
      lVar28 = *local_640;
      if (plVar17 < local_680) {
        *plVar17 = lVar28;
      }
      else {
        plStack_688 = plVar17;
        plVar13 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,(undefined1)local_678);
        plVar14 = plStack_688;
        plVar12 = local_690;
        plVar17 = plVar13;
        if (local_690 != plStack_688) {
          pvVar20 = memmove(plVar13,local_690,(longlong)plStack_688 - (longlong)local_690);
          plVar17 = (longlong *)
                    ((longlong)pvVar20 + ((longlong)plVar14 - (longlong)plVar12 >> 3) * 8);
        }
        *plVar17 = lVar28;
        if (local_690 != (longlong *)0x0) {
          FUN_18074b280();
        }
        local_680 = plVar13 + 1;
        local_690 = plVar13;
      }
      plStack_688 = plVar17 + 1;
      FUN_180342fb0(lVar28,&local_690,0);
      local_6a8 = 0;
      plVar17 = local_690;
      if ((longlong)plStack_688 - (longlong)local_690 >> 3 != 0) {
        local_650 = 0;
        do {
          uVar30 = local_5a8;
          lVar28 = local_650;
          iVar29 = local_6a8;
          local_608 = *(longlong **)((longlong)plVar17 + local_650);
          if ((((*(byte *)((longlong)local_608 + 0x310) & 0xb) == 0xb) &&
              ((*(uint *)((longlong)local_608 + 0x2ec) >> 1 & 1) == 0)) &&
             (ppiVar9 = (int **)FUN_18042c130(local_5a8,local_608), plVar17 = local_690,
             local_618 = ppiVar9, ppiVar9 != (int **)0x0)) {
            plVar14 = (longlong *)ppiVar9[1];
            lVar18 = *plVar14;
            plVar12 = plVar14;
            if (lVar18 == 0) {
              plVar12 = plVar14 + 1;
              lVar18 = *plVar12;
              while (lVar18 == 0) {
                plVar12 = plVar12 + 1;
                lVar18 = *plVar12;
              }
            }
            lVar28 = local_650;
            plVar13 = plVar8;
            iVar29 = local_6a8;
            if (lVar18 != plVar14[(longlong)ppiVar9[2]]) {
              do {
                FUN_18042c3d0(uVar30,&local_558);
                plVar17 = local_558;
                local_590 = local_558;
                (**(code **)(*local_558 + 0xf0))
                          (local_558,
                           CONCAT31((uint3)(*(uint *)((longlong)local_608 + 0x2d4) >> 0x1e),
                                    ~(byte)(*(uint *)((longlong)local_608 + 0x2d4) >> 0x16)) &
                           0xffffff01);
                (**(code **)(*plVar17 + 0xd8))(plVar17,0);
                if (plVar7 < plVar10) {
                  *plVar7 = (longlong)plVar17;
                  plVar8 = plVar13;
                }
                else {
                  local_610 = (longlong)plVar7 - (longlong)plVar13;
                  lVar28 = (longlong)local_610 >> 3;
                  if (lVar28 == 0) {
                    lVar33 = 1;
LAB_18028fdc9:
                    plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar33 * 8);
                  }
                  else {
                    lVar33 = lVar28 * 2;
                    if (lVar33 != 0) goto LAB_18028fdc9;
                    plVar8 = (longlong *)0x0;
                  }
                  bVar45 = plVar13 != plVar7;
                  plVar7 = plVar8;
                  if (bVar45) {
                    pvVar20 = memmove(plVar8,plVar13,local_610);
                    plVar7 = (longlong *)((longlong)pvVar20 + lVar28 * 8);
                  }
                  *plVar7 = (longlong)local_590;
                  if (plVar13 != (longlong *)0x0) {
                    FUN_18074b280(plVar13);
                  }
                  plVar10 = plVar8 + lVar33;
                  ppiVar9 = local_618;
                  local_578 = plVar8;
                  local_568 = plVar10;
                }
                plVar7 = plVar7 + 1;
                plStack_570 = plVar7;
                if (local_558 != (longlong *)0x0) {
                  (**(code **)(*local_558 + 0x38))();
                }
                lVar18 = *(longlong *)(lVar18 + 0x10);
                while (lVar18 == 0) {
                  plVar12 = plVar12 + 1;
                  lVar18 = *plVar12;
                }
                plVar17 = local_690;
                lVar28 = local_650;
                uVar30 = local_5a8;
                plVar13 = plVar8;
                iVar29 = local_6a8;
              } while (lVar18 != *(longlong *)(ppiVar9[1] + (longlong)ppiVar9[2] * 2));
            }
          }
          local_6a8 = iVar29 + 1;
          local_650 = lVar28 + 8;
        } while ((ulonglong)(longlong)local_6a8 <
                 (ulonglong)((longlong)plStack_688 - (longlong)plVar17 >> 3));
      }
      local_640 = local_640 + 1;
      plVar12 = local_648;
    } while ((ulonglong *)local_640 != local_668);
  }
  local_500 = 3;
  local_528 = &local_528;
  local_520 = &local_528;
  local_518 = (undefined8 *)0x0;
  local_510 = 0;
  local_508 = 0;
  local_638 = (longlong *)0x0;
  plStack_630 = (longlong *)0x0;
  local_628 = (longlong *)0x0;
  local_620 = 3;
  local_6a0[0] = 0;
  iVar29 = 0;
  plVar10 = (longlong *)*plVar12;
  puVar31 = (ulonglong *)plVar12[1];
  local_668 = puVar31;
  if ((ulonglong *)plVar10 != puVar31) {
    plVar17 = (longlong *)0x0;
    do {
      lVar28 = *plVar10;
      if (plVar17 < local_628) {
        *plVar17 = lVar28;
      }
      else {
        plStack_630 = plVar17;
        plVar12 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,(undefined1)local_620);
        plVar7 = plStack_630;
        plVar8 = local_638;
        plVar17 = plVar12;
        if (local_638 != plStack_630) {
          pvVar20 = memmove(plVar12,local_638,(longlong)plStack_630 - (longlong)local_638);
          plVar17 = (longlong *)((longlong)pvVar20 + ((longlong)plVar7 - (longlong)plVar8 >> 3) * 8)
          ;
        }
        *plVar17 = lVar28;
        if (local_638 != (longlong *)0x0) {
          FUN_18074b280();
        }
        local_628 = plVar12 + 1;
        local_638 = plVar12;
      }
      plStack_630 = plVar17 + 1;
      FUN_180342fb0(lVar28,&local_638,0);
      iVar32 = 0;
      plVar17 = local_638;
      if ((longlong)plStack_630 - (longlong)local_638 >> 3 != 0) {
        lVar28 = 0;
        plVar8 = plStack_630;
        do {
          lVar18 = *(longlong *)(lVar28 + (longlong)plVar17);
          if ((((*(uint *)(lVar18 + 0x2d4) >> 0xf & 1) == 0) && (*(longlong *)(lVar18 + 0x110) != 0)
              ) && ((*(uint *)(lVar18 + 0x148) & 0x20000) == 0)) {
            iVar29 = iVar29 + 1;
            local_618 = local_4c8;
            local_4b8 = &LAB_180292b30;
            local_4b0 = &LAB_180172a60;
            local_4c8[0] = local_6a0;
            physics_shape_register(*(longlong *)(lVar18 + 0x110),local_4c8);
            plVar17 = local_638;
            plVar8 = plStack_630;
          }
          iVar32 = iVar32 + 1;
          lVar28 = lVar28 + 8;
          puVar31 = local_668;
        } while ((ulonglong)(longlong)iVar32 <
                 (ulonglong)((longlong)plVar8 - (longlong)plVar17 >> 3));
      }
      plVar10 = plVar10 + 1;
    } while ((ulonglong *)plVar10 != puVar31);
  }
  while (uVar30 = DAT_180d8dce8, iVar29 != local_6a0[0]) {
    lVar28 = find_current_thread_context(DAT_180d8dce8);
    if (lVar28 != 0) {
      plVar10 = (longlong *)find_current_thread_context(uVar30);
      (**(code **)(*plVar10 + 0x20))(plVar10,0);
    }
  }
  uVar41 = (longlong)plStack_570 - (longlong)local_578 >> 3;
  do {
    bVar45 = true;
    iVar29 = 0;
    plVar10 = local_578;
    if (uVar41 == 0) break;
    do {
      if (bVar45) {
        lVar28 = *plVar10;
        iVar32 = 0;
        lVar18 = *(longlong *)(lVar28 + 0x38);
        if (*(longlong *)(lVar28 + 0x40) - lVar18 >> 4 != 0) {
          lVar33 = 0;
          do {
            lVar18 = *(longlong *)(lVar18 + lVar33);
            lVar44 = lVar18;
            if ((*(byte *)(lVar18 + 0xfd) & 0x20) == 0) {
              lVar44 = find_ancestor_flag_0x20(*(undefined8 *)(lVar18 + 0x1b0));
            }
            lVar18 = *(longlong *)(lVar18 + 0x1b8);
            bVar21 = *(byte *)(lVar18 + 0x394);
            if (bVar21 == 9) {
              uVar22 = *(uint *)(lVar18 + 0x390);
              if ((uVar22 >> 0x1e & 1) == 0) {
                if ((uVar22 >> 0x1c & 1) == 0) {
                  bVar21 = (byte)(uVar22 >> 0x18);
                  if ((int)uVar22 < 0) {
                    if ((uVar22 >> 0x1b & 1) == 0) {
                      bVar21 = bVar21 & 1 | 0xc;
                    }
                    else {
                      bVar21 = bVar21 & 1 | 0xe;
                    }
                  }
                  else if ((uVar22 >> 0x19 & 1) == 0) {
                    bVar21 = bVar21 & 1;
                  }
                  else if ((uVar22 >> 0x1b & 1) == 0) {
                    bVar21 = bVar21 & 1 | 2;
                  }
                  else {
                    bVar21 = ((uVar22 >> 0x18 & 1) != 0) + 7;
                  }
                }
                else {
                  bVar21 = 4;
                }
              }
              else {
                bVar21 = 9;
              }
              *(byte *)(lVar18 + 0x394) = bVar21;
            }
            if (((*(byte *)(*(longlong *)(lVar28 + 0x38) + 8 + lVar33) & 1) == 0) &&
               ((*(longlong *)(lVar44 + 0x1e0) == 0 ||
                (((uVar25 = (ulonglong)bVar21,
                  *(char *)(*(longlong *)(lVar44 + 0x1e0) + 0x15 + uVar25 * 0x18) != '\x03' &&
                  (*(char *)(*(longlong *)(lVar44 + 0x1e0) + 0x15 + uVar25 * 0x18) != '\x04')) &&
                 (*(char *)(*(longlong *)(lVar44 + 0x1e0) + 0x15 + uVar25 * 0x18) != '\x02'))))))
            goto LAB_18029026a;
            iVar32 = iVar32 + 1;
            lVar33 = lVar33 + 0x10;
            lVar18 = *(longlong *)(lVar28 + 0x38);
          } while ((ulonglong)(longlong)iVar32 <
                   (ulonglong)(*(longlong *)(lVar28 + 0x40) - lVar18 >> 4));
        }
        bVar45 = true;
      }
      else {
LAB_18029026a:
        bVar45 = false;
      }
      iVar29 = iVar29 + 1;
      plVar10 = plVar10 + 1;
    } while ((ulonglong)(longlong)iVar29 < uVar41);
  } while (!bVar45);
  plVar10 = local_698;
  puVar4 = local_518;
  if (local_638 != (longlong *)0x0) {
    FUN_18074b280();
    plVar10 = local_698;
    puVar4 = local_518;
  }
  while (local_698 = plVar10, puVar4 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(&local_528,*puVar4);
    puVar3 = (undefined8 *)puVar4[1];
    FUN_18074b280(puVar4);
    plVar10 = local_698;
    puVar4 = puVar3;
  }
  FUN_18028dcc0(plVar10,local_658);
  fVar46 = DAT_180b26c6c;
  local_650 = *(undefined8 *)(*plVar10 + 0x588);
  sVar43 = *(longlong *)(*plVar10 + 0x590);
  plVar17 = (longlong *)*local_648;
  local_590 = (longlong *)local_648[1];
  local_610 = sVar43;
  local_608 = plVar17;
  if (plVar17 != local_590) {
    do {
      lVar28 = local_650;
      iVar29 = local_670;
      uVar41 = 0;
      ppiVar9 = (int **)*plVar17;
      LOCK();
      UNLOCK();
      local_5f0 = 0;
      LOCK();
      local_5f8 = 0x180;
      UNLOCK();
      uVar25 = local_600;
      if (local_5e8 < (longlong *)0x179) {
        uVar25 = uVar41;
      }
      local_658 = local_670;
      local_618 = ppiVar9;
      local_608 = plVar17;
      piVar11 = (int *)scene_node_pose_init(uVar25,ppiVar9 + 0xe);
      ppiVar9[5] = piVar11;
      *(byte *)((longlong)ppiVar9 + 0x311) = *(byte *)((longlong)ppiVar9 + 0x311) | 0x40;
      uVar25 = uVar41;
      if ((longlong)ppiVar9[0x3c] - (longlong)ppiVar9[0x3b] >> 3 != 0) {
        do {
          iVar32 = (int)uVar25;
          FUN_180292320(*(longlong *)(uVar41 + (longlong)ppiVar9[0x3b]),
                        *(longlong *)(uVar41 + (longlong)ppiVar9[0x3b]) + 0x70,&local_600);
          uVar41 = uVar41 + 8;
          uVar25 = (ulonglong)(iVar32 + 1U);
        } while ((ulonglong)(longlong)(int)(iVar32 + 1U) <
                 (ulonglong)((longlong)ppiVar9[0x3c] - (longlong)ppiVar9[0x3b] >> 3));
      }
      plStack_688 = local_690;
      if (local_690 < local_680) {
        *local_690 = (longlong)ppiVar9;
        plVar10 = local_690;
      }
      else {
        plVar12 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,(undefined1)local_678);
        plVar7 = plStack_688;
        plVar8 = local_690;
        plVar10 = plVar12;
        if (local_690 != plStack_688) {
          pvVar20 = memmove(plVar12,local_690,(longlong)plStack_688 - (longlong)local_690);
          plVar10 = (longlong *)((longlong)pvVar20 + ((longlong)plVar7 - (longlong)plVar8 >> 3) * 8)
          ;
        }
        *plVar10 = (longlong)ppiVar9;
        if (local_690 != (longlong *)0x0) {
          FUN_18074b280();
        }
        local_680 = plVar12 + 1;
        lVar28 = local_650;
        local_690 = plVar12;
      }
      plStack_688 = plVar10 + 1;
      FUN_180342fb0(ppiVar9,&local_690,0);
      local_6a8 = 0;
      local_648 = (longlong *)0x0;
      if ((longlong)plStack_688 - (longlong)local_690 >> 3 != 0) {
        do {
          lVar33 = local_550;
          iVar29 = local_6a8;
          lVar18 = local_690[(longlong)local_648];
          FUN_18034fd50(lVar18,local_550,lVar28);
          if (*(longlong *)(lVar18 + 0x110) != 0) {
            plVar10 = *(longlong **)(lVar18 + 0x278);
            local_4a0 = plVar10;
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x28))(plVar10);
            }
            plVar17 = *(longlong **)(lVar18 + 0x110);
            local_498 = plVar17;
            if (plVar17 != (longlong *)0x0) {
              (**(code **)(*plVar17 + 0x28))(plVar17);
            }
            plVar8 = local_698;
            local_588 = plVar10;
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x28))(plVar10);
            }
            local_580 = plVar17;
            if (plVar17 != (longlong *)0x0) {
              (**(code **)(*plVar17 + 0x28))(plVar17);
            }
            uVar22 = local_660;
            local_660 = local_660 | 1;
            plVar7 = (longlong *)plVar8[0x41c];
            if (plVar7 < (longlong *)plVar8[0x41d]) {
              plVar8[0x41c] = (longlong)(plVar7 + 2);
              *plVar7 = (longlong)plVar10;
              local_588 = (longlong *)0x0;
              plVar7[1] = (longlong)plVar17;
              local_580 = (longlong *)0x0;
              local_668 = (ulonglong *)plVar7;
            }
            else {
              FUN_1802929f0(plVar8 + 0x41b,&local_588);
            }
            plVar8 = local_588;
            local_660 = uVar22 & 0xfffffffe;
            if (local_580 != (longlong *)0x0) {
              (**(code **)(*local_580 + 0x38))();
            }
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x38))(plVar8);
            }
            if (sVar43 != 0) {
              FUN_18034fd50(lVar18,lVar33);
              plVar8 = *(longlong **)(lVar18 + 0x288);
              local_490 = plVar8;
              if (plVar8 != (longlong *)0x0) {
                (**(code **)(*plVar8 + 0x28))(plVar8);
              }
              plVar12 = local_698;
              plVar7 = (longlong *)local_698[0x420];
              if (plVar7 < (longlong *)local_698[0x421]) {
                local_698[0x420] = (longlong)(plVar7 + 1);
                *plVar7 = (longlong)plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 0x28))(plVar8);
                }
              }
              else {
                plVar14 = (longlong *)local_698[0x41f];
                lVar28 = (longlong)plVar7 - (longlong)plVar14 >> 3;
                if (lVar28 == 0) {
                  local_640 = (longlong *)0x1;
LAB_180290663:
                  plVar13 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_640 * 8);
                  plVar7 = (longlong *)plVar12[0x420];
                  plVar14 = (longlong *)plVar12[0x41f];
                  plVar40 = plVar13;
                }
                else {
                  local_640 = (longlong *)(lVar28 * 2);
                  if (local_640 != (longlong *)0x0) goto LAB_180290663;
                  plVar13 = (longlong *)0x0;
                  plVar40 = plVar13;
                }
                for (; plVar14 != plVar7; plVar14 = plVar14 + 1) {
                  *plVar13 = *plVar14;
                  *plVar14 = 0;
                  plVar13 = plVar13 + 1;
                }
                *plVar13 = (longlong)plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 0x28))(plVar8);
                }
                local_668 = (ulonglong *)(plVar13 + 1);
                plVar7 = (longlong *)plVar12[0x420];
                plVar12 = (longlong *)local_698[0x41f];
                if (plVar12 != plVar7) {
                  do {
                    if ((longlong *)*plVar12 != (longlong *)0x0) {
                      (**(code **)(*(longlong *)*plVar12 + 0x38))();
                    }
                    plVar12 = plVar12 + 1;
                  } while (plVar12 != plVar7);
                  plVar12 = (longlong *)local_698[0x41f];
                }
                plVar7 = local_698;
                if (plVar12 != (longlong *)0x0) {
                  FUN_18074b280(plVar12);
                }
                plVar7[0x41f] = (longlong)plVar40;
                plVar7[0x420] = (longlong)local_668;
                plVar7[0x421] = (longlong)(plVar40 + (longlong)local_640);
              }
              if (*(longlong *)(lVar18 + 0x288) != 0) {
                *(undefined8 *)(*(longlong *)(lVar18 + 0x288) + 0x10) = 0;
              }
              if (plVar8 != (longlong *)0x0) {
                (**(code **)(*plVar8 + 0x38))(plVar8);
              }
            }
            if (plVar17 != (longlong *)0x0) {
              (**(code **)(*plVar17 + 0x38))(plVar17);
            }
            iVar29 = local_6a8;
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x38))(plVar10);
              iVar29 = local_6a8;
            }
          }
          if (*(longlong *)(lVar18 + 0x278) != 0) {
            *(undefined8 *)(*(longlong *)(lVar18 + 0x278) + 0x10) = 0;
          }
          *(undefined1 *)(lVar18 + 0x280) = 0;
          local_4f0 = *(longlong **)(lVar18 + 0x278);
          *(undefined8 *)(lVar18 + 0x278) = 0;
          if (local_4f0 != (longlong *)0x0) {
            (**(code **)(*local_4f0 + 0x38))();
          }
          *(undefined1 *)(lVar18 + 0x290) = 0;
          local_4f8 = *(longlong **)(lVar18 + 0x288);
          *(undefined8 *)(lVar18 + 0x288) = 0;
          if (local_4f8 != (longlong *)0x0) {
            (**(code **)(*local_4f8 + 0x38))();
          }
          if (((*(byte *)(lVar18 + 0x310) & 0xb) == 0xb) &&
             ((*(uint *)(lVar18 + 0x2ec) >> 1 & 1) == 0)) {
            FUN_180293200(lVar18);
            FUN_180341ca0();
            if (*(short *)(lVar18 + 0x2d8) == *(short *)(lVar18 + 0x2dc)) {
              FUN_180737070(*(longlong *)(lVar18 + 0x28),*(longlong *)(lVar18 + 0x28) + 0xf8,
                            lVar18 + 0x70);
              *(undefined2 *)(lVar18 + 0x2de) = *(undefined2 *)(lVar18 + 0x2da);
            }
            else {
              FUN_180341ca0(lVar18);
            }
            if (((*(byte *)(lVar18 + 0x310) & 0x30) != 0) ||
               (cVar6 = FUN_1802931b0(lVar18), cVar6 != '\0')) {
              FUN_180347b50(lVar18,0,1,0);
            }
            uVar30 = local_5a8;
            local_308 = _DAT_180b28620;
            uStack_304 = _UNK_180b28624;
            uStack_300 = _UNK_180b28628;
            uStack_2fc = _UNK_180b2862c;
            local_2f8 = _DAT_180b28620;
            uStack_2f4 = _UNK_180b28624;
            uStack_2f0 = _UNK_180b28628;
            uStack_2ec = _UNK_180b2862c;
            local_2e8 = _DAT_180b28620;
            uStack_2e4 = _UNK_180b28624;
            uStack_2e0 = _UNK_180b28628;
            uStack_2dc = _UNK_180b2862c;
            local_258 = 0;
            local_2d8 = _DAT_180ae2660;
            uStack_2d0 = _DAT_180ae2668;
            local_2c8 = _DAT_180ae2660;
            uStack_2c0 = _DAT_180ae2668;
            local_2b8 = _DAT_180ae2660;
            uStack_2b0 = _DAT_180ae2668;
            local_2a8 = _DAT_180ae2660;
            uStack_2a0 = _DAT_180ae2668;
            local_298 = _DAT_180ae2660;
            uStack_290 = _DAT_180ae2668;
            local_288 = _DAT_180ae2660;
            uStack_280 = _DAT_180ae2668;
            local_278 = _DAT_180ae2660;
            uStack_270 = _DAT_180ae2668;
            local_268 = _DAT_180ae2660;
            uStack_260 = _DAT_180ae2668;
            lVar28 = FUN_18042c130(local_5a8,lVar18);
            if (lVar28 != 0) {
              local_5e0 = 0;
              uStack_5d8 = 0;
              local_5d0 = 0;
              uStack_5c8 = 0;
              plVar17 = *(longlong **)(lVar28 + 8);
              lVar33 = *plVar17;
              plVar10 = plVar17;
              if (lVar33 == 0) {
                plVar10 = plVar17 + 1;
                lVar33 = *plVar10;
                while (lVar33 == 0) {
                  plVar10 = plVar10 + 1;
                  lVar33 = *plVar10;
                }
              }
              uStack_5c8._0_4_ = 0.0;
              local_5d0._4_4_ = 0.0;
              local_5d0._0_4_ = 0.0;
              uStack_5d8._0_4_ = 0.0;
              local_5e0._4_4_ = 0.0;
              local_5e0._0_4_ = 0.0;
              fVar47 = (float)local_5d0;
              fVar48 = local_5d0._4_4_;
              fVar49 = (float)uStack_5c8;
              fVar50 = (float)local_5e0;
              fVar51 = (float)uStack_5d8;
              fVar52 = local_5e0._4_4_;
              if (lVar33 != plVar17[*(longlong *)(lVar28 + 0x10)]) {
                do {
                  FUN_18042c3d0(uVar30,&local_5a0,*(undefined8 *)(lVar33 + 8));
                  (**(code **)(*local_5a0 + 0xf0))
                            (local_5a0,
                             CONCAT31((uint3)(*(uint *)(lVar18 + 0x2d4) >> 0x1e),
                                      ~(byte)(*(uint *)(lVar18 + 0x2d4) >> 0x16)) & 0xffffff01);
                  pfVar15 = (float *)(**(code **)(*local_5a0 + 0x1a8))();
                  fVar1 = *pfVar15;
                  fVar2 = pfVar15[4];
                  if (fVar1 <= fVar2) {
                    if (fVar1 < fVar50) {
                      fVar50 = fVar1;
                    }
                    if (pfVar15[1] < fVar52) {
                      fVar52 = pfVar15[1];
                    }
                    if (pfVar15[2] < fVar51) {
                      fVar51 = pfVar15[2];
                    }
                    if (fVar47 < fVar2) {
                      local_5d0 = CONCAT44(local_5d0._4_4_,fVar2);
                      fVar47 = fVar2;
                    }
                    fVar1 = pfVar15[5];
                    if (fVar48 < fVar1) {
                      local_5d0 = CONCAT44(fVar1,(float)local_5d0);
                      fVar48 = fVar1;
                    }
                    fVar1 = pfVar15[6];
                    if (fVar49 < fVar1) {
                      uStack_5c8 = CONCAT44(uStack_5c8._4_4_,fVar1);
                      fVar49 = fVar1;
                    }
                  }
                  if (local_5a0 != (longlong *)0x0) {
                    (**(code **)(*local_5a0 + 0x38))();
                  }
                  lVar33 = *(longlong *)(lVar33 + 0x10);
                  while (lVar33 == 0) {
                    plVar10 = plVar10 + 1;
                    lVar33 = *plVar10;
                  }
                } while (lVar33 != *(longlong *)
                                    (*(longlong *)(lVar28 + 8) + *(longlong *)(lVar28 + 0x10) * 8));
                uStack_5d8 = CONCAT44(uStack_5d8._4_4_,fVar51);
                local_5e0 = CONCAT44(fVar52,fVar50);
              }
              if (fVar47 < fVar50) {
                local_5b0 = 0.0;
                local_5e0 = 0;
                uStack_5d8 = 0;
                local_5d0 = 0;
                uStack_5c8 = 0;
                local_5c0 = 0;
                uStack_5b8 = 0;
              }
              else {
                fStack_530 = (fVar49 + fVar51) * fVar46;
                fStack_534 = (fVar48 + fVar52) * fVar46;
                local_538 = (fVar47 + fVar50) * fVar46;
                uStack_52c = 0x7f7fffff;
                local_5c0 = CONCAT44(fStack_534,local_538);
                uStack_5b8 = CONCAT44(0x7f7fffff,fStack_530);
                local_5b0 = SQRT((fVar48 - fStack_534) * (fVar48 - fStack_534) +
                                 (fVar47 - local_538) * (fVar47 - local_538) +
                                 (fVar49 - fStack_530) * (fVar49 - fStack_530));
              }
              FUN_180737070(&local_308,&local_5e0,lVar18 + 0x70);
            }
            plVar10 = local_698;
            local_250 = 0;
            local_488 = CONCAT44(uStack_304,local_308);
            uStack_480 = CONCAT44(uStack_2fc,uStack_300);
            local_478 = CONCAT44(uStack_2f4,local_2f8);
            uStack_470 = CONCAT44(uStack_2ec,uStack_2f0);
            local_468 = CONCAT44(uStack_2e4,local_2e8);
            uStack_460 = CONCAT44(uStack_2dc,uStack_2e0);
            local_458 = local_2d8;
            uStack_450 = uStack_2d0;
            local_448 = local_2c8;
            uStack_440 = uStack_2c0;
            local_438 = local_2b8;
            uStack_430 = uStack_2b0;
            local_428 = local_2a8;
            uStack_420 = uStack_2a0;
            local_418 = local_298;
            uStack_410 = uStack_290;
            local_408 = local_288;
            uStack_400 = uStack_280;
            local_3f8 = (undefined4)local_278;
            uStack_3f4 = local_278._4_4_;
            uStack_3f0 = (undefined4)uStack_270;
            uStack_3ec = uStack_270._4_4_;
            local_3e8 = local_268;
            uStack_3e0 = uStack_260;
            local_3d8 = local_258;
            local_3d0 = 0;
            lVar28 = local_698[0x14];
            lVar33 = local_698[0x13];
            FUN_180291f50(local_698 + 0x13,&local_488);
            plVar10 = plVar10 + 0x1c;
            lVar44 = 0x80;
            do {
              puVar34 = (undefined1 *)*plVar10;
              if (puVar34 < (undefined1 *)plVar10[1]) {
                *plVar10 = (longlong)(puVar34 + 1);
                *puVar34 = 0;
              }
              else {
                puVar24 = (undefined1 *)plVar10[-1];
                if ((longlong)puVar34 - (longlong)puVar24 == 0) {
                  lVar42 = 1;
LAB_180290c30:
                  puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42,(char)plVar10[2]);
                  puVar34 = (undefined1 *)*plVar10;
                  puVar24 = (undefined1 *)plVar10[-1];
                }
                else {
                  lVar42 = ((longlong)puVar34 - (longlong)puVar24) * 2;
                  if (lVar42 != 0) goto LAB_180290c30;
                  puVar19 = (undefined1 *)0x0;
                }
                puVar16 = puVar19;
                if (puVar24 != puVar34) {
                  pvVar20 = memmove(puVar19,puVar24,(longlong)puVar34 - (longlong)puVar24);
                  puVar16 = (undefined1 *)
                            ((longlong)pvVar20 + ((longlong)puVar34 - (longlong)puVar24));
                }
                *puVar16 = 0;
                if (plVar10[-1] != 0) {
                  FUN_18074b280();
                }
                plVar10[-1] = (longlong)puVar19;
                *plVar10 = (longlong)(puVar16 + 1);
                plVar10[1] = (longlong)(puVar19 + lVar42);
              }
              plVar10 = plVar10 + 4;
              lVar44 = lVar44 + -1;
            } while (lVar44 != 0);
            FUN_1803414c0(lVar18,local_698,(lVar28 - lVar33) / 0xbc & 0xffffffff);
            iVar29 = local_6a8;
          }
          local_6a8 = iVar29 + 1;
          local_648 = (longlong *)((longlong)local_648 + 1);
          lVar28 = local_650;
          plVar17 = local_608;
          ppiVar9 = local_618;
          sVar43 = local_610;
          iVar29 = local_658;
        } while ((ulonglong)(longlong)local_6a8 <
                 (ulonglong)((longlong)plStack_688 - (longlong)local_690 >> 3));
      }
      lVar28 = 0;
      FUN_180293090(ppiVar9[5]);
      ppiVar9[5] = (int *)0x0;
      iVar32 = 0;
      if ((longlong)ppiVar9[0x3c] - (longlong)ppiVar9[0x3b] >> 3 != 0) {
        do {
          FUN_1802930f0(*(undefined8 *)(lVar28 + (longlong)ppiVar9[0x3b]));
          iVar32 = iVar32 + 1;
          lVar28 = lVar28 + 8;
        } while ((ulonglong)(longlong)iVar32 <
                 (ulonglong)((longlong)ppiVar9[0x3c] - (longlong)ppiVar9[0x3b] >> 3));
      }
      lVar28 = (longlong)local_670;
      local_670 = (int)local_5f8;
      if (local_5f8 <= lVar28) {
        local_670 = iVar29;
      }
      plVar17 = plVar17 + 1;
      plVar10 = local_698;
      local_608 = plVar17;
    } while (plVar17 != local_590);
  }
  log_message_default(DAT_180d91db0,"Oro temporary memory watermark: %.2f KB (max %d KB).\n",
                (double)((float)local_670 * DAT_180b2689c),(ulonglong)local_598 >> 10);
  puVar31 = (ulonglong *)(plVar10 + 1);
  local_668 = puVar31;
  fVar46 = logf((float)local_65c);
  iVar29 = local_6a4;
  fVar46 = fVar46 * DAT_180b26f10;
  fVar47 = logf((float)local_6a4);
  fVar47 = fVar47 * DAT_180b26f10;
  plVar10[2] = CONCAT44(fStack_53c,local_540);
  plVar10[3] = CONCAT44(fStack_544,local_548);
  *(int *)(plVar10 + 5) = 1 << ((byte)(int)fVar47 & 0x1f);
  *(int *)((longlong)plVar10 + 0x2c) = 1 << ((byte)(int)fVar46 & 0x1f);
  plVar17 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  uVar38 = 0;
  *plVar17 = 0;
  lVar28 = crash_write_memory_dump_core(DAT_180d9d9a8,0x600000,0x24);
  *plVar17 = lVar28;
  LOCK();
  plVar17[1] = 0;
  UNLOCK();
  *(undefined4 *)(plVar17 + 2) = 0;
  plVar10[6] = (longlong)plVar17;
  uVar25 = (longlong)((int)plVar17[2] + 0xf) & 0xfffffffffffffff0;
  uVar22 = (int)uVar25 + (int)plVar10[5] * *(int *)((longlong)plVar10 + 0x2c) * 0x28;
  *(uint *)(plVar17 + 2) = uVar22;
  uVar41 = uVar38;
  if (uVar22 < 0x600001) {
    uVar41 = *plVar17 + uVar25;
  }
  *puVar31 = uVar41;
  iVar32 = (int)plVar10[5];
  uVar41 = uVar38;
  if (0 < iVar32) {
    do {
      iVar37 = (int)uVar41;
      uVar41 = uVar38;
      if (0 < *(int *)((longlong)plVar10 + 0x2c)) {
        do {
          iVar32 = (int)uVar41;
          lVar18 = (longlong)(iVar37 * *(int *)((longlong)plVar10 + 0x2c) + iVar32);
          uVar41 = *puVar31;
          lVar28 = plVar10[6];
          *(undefined8 *)(uVar41 + 8 + lVar18 * 0x28) = 0;
          *(undefined8 *)(uVar41 + 0x10 + lVar18 * 0x28) = 0;
          *(undefined8 *)(uVar41 + 0x18 + lVar18 * 0x28) = 0;
          *(longlong *)(uVar41 + 0x20 + lVar18 * 0x28) = lVar28;
          *(undefined4 *)
           (*puVar31 + (longlong)(iVar37 * *(int *)((longlong)plVar10 + 0x2c) + iVar32) * 0x28) = 0;
          uVar41 = (ulonglong)(iVar32 + 1U);
        } while ((int)(iVar32 + 1U) < *(int *)((longlong)plVar10 + 0x2c));
      }
      uVar41 = (ulonglong)(iVar37 + 1U);
      iVar32 = (int)plVar10[5];
    } while ((int)(iVar37 + 1U) < iVar32);
  }
  *(float *)(plVar10 + 4) = (*(float *)(plVar10 + 3) - *(float *)(plVar10 + 2)) / (float)iVar32;
  *(float *)((longlong)plVar10 + 0x24) =
       (*(float *)((longlong)plVar10 + 0x1c) - *(float *)((longlong)plVar10 + 0x14)) /
       (float)*(int *)((longlong)plVar10 + 0x2c);
  piVar11 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10000,3);
  memset(piVar11,0,0x10000);
  fVar46 = DAT_180b267e8;
  local_6a0[0] = 0;
  lVar28 = plVar10[8] - plVar10[7] >> 0x3f;
  if ((plVar10[8] - plVar10[7]) / 0xc + lVar28 != lVar28) {
    plVar17 = plVar10 + 0x17;
    local_598 = plVar10 + 0x21c;
    do {
      plVar8 = local_598;
      FUN_180737070(&local_248,uVar38 * 0x34 + plVar10[0xb],plVar10[0xf] + uVar38 * 0x4c0 + 0x248);
      uStack_180 = uStack_240;
      uStack_170 = uStack_230;
      local_168 = local_228;
      uStack_160 = uStack_220;
      local_158 = local_218;
      uStack_150 = uStack_210;
      local_148 = local_208;
      uStack_140 = uStack_200;
      local_138 = local_1f8;
      uStack_130 = uStack_1f0;
      local_128 = local_1e8;
      uStack_120 = uStack_1e0;
      local_118 = local_1d8;
      uStack_110 = uStack_1d0;
      local_108 = local_1c8;
      uStack_100 = uStack_1c0;
      local_f8 = local_1b8;
      uVar30 = local_f8;
      uStack_f0 = uStack_1b0;
      uVar5 = uStack_f0;
      local_e8 = local_1a8;
      uStack_e0 = uStack_1a0;
      local_d8 = CONCAT44(0xbf800000,(int)local_198);
      uStack_3c0 = uStack_240;
      uStack_3b0 = uStack_230;
      local_3a8 = local_228;
      uStack_3a0 = uStack_220;
      local_398 = local_218;
      uStack_390 = uStack_210;
      local_388 = local_208;
      uStack_380 = uStack_200;
      local_378 = local_1f8;
      uStack_370 = uStack_1f0;
      local_368 = local_1e8;
      uStack_360 = uStack_1e0;
      local_358 = local_1d8;
      uStack_350 = uStack_1d0;
      local_348 = local_1c8;
      uStack_340 = uStack_1c0;
      local_f8._0_4_ = (undefined4)local_1b8;
      local_f8._4_4_ = (undefined4)((ulonglong)local_1b8 >> 0x20);
      uStack_f0._0_4_ = (undefined4)uStack_1b0;
      uStack_f0._4_4_ = (undefined4)((ulonglong)uStack_1b0 >> 0x20);
      local_338 = (undefined4)local_f8;
      uStack_334 = local_f8._4_4_;
      uStack_330 = (undefined4)uStack_f0;
      uStack_32c = uStack_f0._4_4_;
      local_328 = local_1a8;
      uStack_320 = uStack_1a0;
      local_318 = local_d8;
      local_310 = local_d0;
      local_f8 = uVar30;
      uStack_f0 = uVar5;
      FUN_180291f50(plVar17,local_3c8);
      lVar28 = 0x80;
      do {
        puVar34 = (undefined1 *)*plVar8;
        if (puVar34 < (undefined1 *)plVar8[1]) {
          *plVar8 = (longlong)(puVar34 + 1);
          *puVar34 = 0;
        }
        else {
          puVar24 = (undefined1 *)plVar8[-1];
          if ((longlong)puVar34 - (longlong)puVar24 == 0) {
            lVar18 = 1;
LAB_180291121:
            puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18,(char)plVar8[2]);
            puVar34 = (undefined1 *)*plVar8;
            puVar24 = (undefined1 *)plVar8[-1];
          }
          else {
            lVar18 = ((longlong)puVar34 - (longlong)puVar24) * 2;
            if (lVar18 != 0) goto LAB_180291121;
            puVar19 = (undefined1 *)0x0;
          }
          puVar16 = puVar19;
          if (puVar24 != puVar34) {
            pvVar20 = memmove(puVar19,puVar24,(longlong)puVar34 - (longlong)puVar24);
            puVar16 = (undefined1 *)((longlong)pvVar20 + ((longlong)puVar34 - (longlong)puVar24));
          }
          *puVar16 = 0;
          if (plVar8[-1] != 0) {
            FUN_18074b280();
          }
          plVar8[-1] = (longlong)puVar19;
          *plVar8 = (longlong)(puVar16 + 1);
          plVar8[1] = (longlong)(puVar19 + lVar18);
        }
        plVar8 = plVar8 + 4;
        lVar28 = lVar28 + -1;
      } while (lVar28 != 0);
      iVar32 = (int)local_698[5];
      iVar36 = (int)(((local_248 - *(float *)(local_698 + 2)) - fVar46) / *(float *)(local_698 + 4))
      ;
      iVar29 = 0;
      iVar37 = iVar29;
      if ((-1 < iVar36) && (iVar37 = iVar36, iVar32 <= iVar36)) {
        iVar37 = iVar32 + -1;
      }
      iVar36 = *(int *)((longlong)local_698 + 0x2c);
      iVar39 = (int)(((fStack_244 - *(float *)((longlong)local_698 + 0x14)) - fVar46) /
                    *(float *)((longlong)local_698 + 0x24));
      iVar27 = iVar29;
      if ((-1 < iVar39) && (iVar27 = iVar39, iVar36 <= iVar39)) {
        iVar27 = iVar36 + -1;
      }
      iVar26 = (int)(((local_238 - *(float *)(local_698 + 2)) - fVar46) / *(float *)(local_698 + 4))
      ;
      iVar39 = iVar29;
      if ((-1 < iVar26) && (iVar39 = iVar26, iVar32 <= iVar26)) {
        iVar39 = iVar32 + -1;
      }
      iVar32 = (int)(((fStack_234 - *(float *)((longlong)local_698 + 0x14)) - fVar46) /
                    *(float *)((longlong)local_698 + 0x24));
      if ((-1 < iVar32) && (iVar29 = iVar32, iVar36 <= iVar32)) {
        iVar29 = iVar36 + -1;
      }
      if (iVar37 <= iVar39) {
        do {
          if (iVar27 <= iVar29) {
            piVar23 = piVar11 + (iVar27 * local_6a4 + iVar37);
            uVar41 = (ulonglong)((iVar29 - iVar27) + 1);
            do {
              *piVar23 = *piVar23 + 1;
              piVar23 = piVar23 + local_6a4;
              uVar41 = uVar41 - 1;
            } while (uVar41 != 0);
          }
          iVar37 = iVar37 + 1;
        } while (iVar37 <= iVar39);
        plVar17 = local_698 + 0x17;
      }
      local_6a0[0] = local_6a0[0] + 1;
      uVar38 = (ulonglong)local_6a0[0];
      puVar31 = local_668;
      plVar10 = local_698;
      iVar29 = local_6a4;
    } while (uVar38 < (ulonglong)((local_698[8] - local_698[7]) / 0xc));
  }
  iVar32 = 0;
  if (0 < local_65c) {
    lVar28 = (longlong)iVar29;
    piVar23 = piVar11;
    iVar37 = local_65c;
    do {
      iVar27 = 0;
      piVar35 = piVar23;
      iVar36 = local_6a4;
      if (0 < iVar29) {
        do {
          if (0 < *piVar35) {
            FUN_1802923e0(*puVar31 +
                          ((longlong)(*(int *)((longlong)puVar31 + 0x24) * iVar27 + iVar32) * 5 + 1)
                          * 8);
            iVar36 = local_6a4;
          }
          iVar27 = iVar27 + 1;
          piVar35 = piVar35 + 1;
          iVar29 = local_6a4;
          iVar37 = local_65c;
        } while (iVar27 < iVar36);
      }
      iVar32 = iVar32 + 1;
      piVar23 = piVar23 + lVar28;
    } while (iVar32 < iVar37);
  }
  uVar41 = 0;
  if (piVar11 != (int *)0x0) {
    FUN_18074b280(piVar11);
  }
  plVar10 = local_698;
  iVar29 = 0;
  if ((local_698[8] - local_698[7]) / 0xc != 0) {
    do {
      lVar28 = uVar41 * 0xbc + plVar10[0x17];
      FUN_180291d10(puVar31,lVar28,lVar28 + 0x10,iVar29);
      iVar29 = iVar29 + 1;
      uVar41 = (ulonglong)iVar29;
    } while (uVar41 < (ulonglong)((plVar10[8] - plVar10[7]) / 0xc));
  }
  local_4e8 = plVar10[0xb];
  plVar10[0xb] = 0;
  lStack_4e0 = plVar10[0xc];
  plVar10[0xc] = 0;
  local_4d8 = plVar10[0xd];
  plVar10[0xd] = 0;
  local_4d0 = (undefined4)plVar10[0xe];
  *(undefined4 *)(plVar10 + 0xe) = 0x24;
  if (local_4e8 != 0) {
    FUN_18074b280();
  }
  if (local_578 != (longlong *)0x0) {
    FUN_18074b280();
  }
  if (local_690 != (longlong *)0x0) {
    FUN_18074b280();
  }
  if (local_600 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802914e0 @ 0x1802914e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1802914e0(undefined8 param_1,undefined ***param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  undefined ***pppuVar3;
  bool bVar4;
  undefined ***pppuVar5;
  char cVar6;
  byte bVar7;
  undefined ***pppuVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  undefined ***pppuVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 auStack_ae8 [32];
  undefined8 local_ac8;
  undefined ***local_ab0;
  undefined ***local_aa8;
  undefined8 local_aa0;
  undefined4 local_a98;
  undefined4 local_a94;
  undefined4 local_a90;
  undefined4 local_a88;
  undefined4 local_a84;
  undefined4 local_a80;
  longlong *local_a78;
  undefined ***local_a70;
  longlong *local_a68;
  undefined ***local_a60;
  undefined ***local_a58;
  undefined ***local_a50;
  longlong *local_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  undefined4 local_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 local_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  undefined4 uStack_a0c;
  undefined4 local_a08;
  undefined8 local_a00;
  undefined8 uStack_9f8;
  undefined4 local_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 local_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 local_9d0;
  undefined **local_9c8;
  longlong local_9c0;
  undefined ***local_9b8;
  undefined1 local_9b0 [192];
  undefined4 local_8f0;
  undefined4 local_8ec;
  uint local_8e8;
  uint local_8e4;
  undefined **local_8e0;
  undefined1 *local_8d8;
  undefined4 local_8d0;
  undefined1 local_8c8 [128];
  undefined1 local_848 [832];
  undefined **local_508;
  longlong local_500;
  undefined ***local_4f8;
  undefined8 local_430;
  undefined4 local_428;
  undefined4 local_424;
  ulonglong local_48;
  
  local_a40 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_ae8;
  local_aa8 = &local_9c8;
  uVar12 = 0;
  local_9c0 = 0;
  local_9c8 = (undefined **)0x0;
  local_9b8 = (undefined ***)0x0;
  local_aa0 = param_1;
  init_struct_array_sentinel(local_9b0);
  uVar13 = 0;
  local_8e4 = 0;
  local_aa8 = &local_8e0;
  local_8e0 = rglConstString<128>::vftable;
  local_8d8 = local_8c8;
  local_8d0 = 0;
  local_8c8[0] = 0;
  render_state_init(local_848);
  FUN_180338e80(local_848,param_2,param_4);
  local_a98 = param_5;
  local_a90 = param_6;
  ppuVar10 = param_2[0x37];
  uVar2 = *(uint *)(ppuVar10[0x3d] + 0x1588);
  if ((uVar2 >> 0x1a & 1) == 0) {
    if ((*(uint *)(ppuVar10 + 0x27) >> 0x13 & 1) != 0) {
      if (((ulonglong)param_2[0x20] & 0x8000) == 0) {
        if (((uVar2 >> 0x1c & 1) == 0) &&
           ((-1 < (char)uVar2 || (((ulonglong)ppuVar10[0x76] & (ulonglong)ppuVar10[0x28]) == 0)))) {
          if ((*(uint *)(ppuVar10 + 0x27) >> 0x1d & 1) == 0) {
            if ((*(char *)((longlong)ppuVar10 + 0x13c) == '\x06') ||
               (*(char *)((longlong)ppuVar10 + 0x13c) == '\0')) {
              uVar13 = 0x20;
            }
            else {
              uVar13 = 0x40;
            }
          }
          else {
            uVar13 = 0x200;
          }
        }
        else {
          uVar13 = 0x100;
        }
      }
      else {
        uVar13 = 0x2000;
      }
    }
  }
  else {
    uVar13 = 0x800;
    if (((ulonglong)ppuVar10[0x27] & 0x40000000) == 0) {
      uVar13 = 0x400;
    }
  }
  local_8ec = 0;
  if ((((*(uint *)(ppuVar10 + 0x27) & 0x2000000e) == 0) &&
      (uVar2 = *(uint *)(ppuVar10[0x3d] + 0x1588), (uVar2 >> 0x13 & 1) == 0)) &&
     ((*(char *)((longlong)ppuVar10 + 0x13c) == '\x06' ||
      (*(char *)((longlong)ppuVar10 + 0x13c) == '\0')))) {
    if (((ulonglong)param_2[0x20] & 0x8000) == 0) {
      if (((uVar2 >> 0x1c & 1) == 0) &&
         ((-1 < (char)uVar2 || (((ulonglong)ppuVar10[0x76] & (ulonglong)ppuVar10[0x28]) == 0)))) {
        local_8ec = 0x20;
        if ((*(uint *)(ppuVar10 + 0x27) >> 0x1d & 1) != 0) {
          local_8ec = 0x200;
        }
      }
      else {
        local_8ec = 0x100;
      }
    }
    else {
      local_8ec = 0x2000;
    }
  }
  if (((*(uint *)(ppuVar10[0x3d] + 0x1588) >> 0x1a & 1) != 0) &&
     (uVar12 = 0x400, ((ulonglong)ppuVar10[0x27] & 0x40000000) != 0)) {
    uVar12 = 0x800;
  }
  local_a94 = param_3;
  local_8f0 = uVar13;
  cVar6 = FUN_180269160();
  cVar1 = *(char *)((longlong)ppuVar10 + 0x13c);
  if ((cVar1 == '\x01') && (((ulonglong)ppuVar10[0x27] & 0x80000) != 0)) {
    uVar12 = uVar12 | 0x4000;
  }
  if (((cVar6 == '\0') && (uVar2 = *(uint *)(ppuVar10[0x3d] + 0x1588), (uVar2 >> 0x1a & 1) == 0)) &&
     ((*(uint *)(ppuVar10 + 0x27) >> 0x13 & 1) == 0)) {
    if (((ulonglong)param_2[0x20] & 0x8000) == 0) {
      if (((uVar2 >> 0x1c & 1) == 0) &&
         ((-1 < (char)uVar2 || (((ulonglong)ppuVar10[0x76] & (ulonglong)ppuVar10[0x28]) == 0)))) {
        if ((*(uint *)(ppuVar10 + 0x27) >> 0x1d & 1) == 0) {
          if ((cVar1 == '\x06') || (cVar1 == '\0')) {
            uVar12 = uVar12 | 0x20;
          }
          else {
            uVar12 = uVar12 | 0x40;
          }
        }
        else {
          uVar12 = uVar12 | 0x200;
        }
      }
      else {
        uVar12 = uVar12 | 0x100;
      }
    }
    else {
      uVar12 = uVar12 | 0x2000;
    }
  }
  if ((((((~(byte)(*(uint *)(ppuVar10 + 0x27) >> 2) & 1) == 0) ||
        ((*(uint *)(ppuVar10[0x3d] + 0x1588) >> 0x13 & 1) != 0)) ||
       ((*(uint *)(ppuVar10[0x3d] + 0x1588) >> 0x1a & 1) != 0)) ||
      (*(char *)(param_2 + 0x1f) == '\x03')) || ((cVar1 != '\x06' && (cVar1 != '\0')))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  local_8e8 = uVar12 | 0x10;
  if (!bVar4) {
    local_8e8 = uVar12;
  }
  local_ab0 = param_2;
  (*(code *)(*param_2)[5])(param_2);
  pppuVar8 = param_2;
  if ((*(byte *)((longlong)param_2 + 0xfd) & 0x20) == 0) {
    pppuVar8 = (undefined ***)find_ancestor_flag_0x20(param_2[0x36]);
  }
  ppuVar10 = param_2[0x37];
  bVar7 = *(byte *)((longlong)ppuVar10 + 0x394);
  if (bVar7 == 9) {
    bVar7 = FUN_180269780();
    *(byte *)((longlong)ppuVar10 + 0x394) = bVar7;
  }
  ppuVar10 = pppuVar8[0x3c] + (ulonglong)bVar7 * 3;
  if (local_9c8 != ppuVar10) {
    if (local_9c8 != (undefined **)0x0) {
      refcounted_destroy_deferred_wait();
    }
    if (ppuVar10 != (undefined **)0x0) {
      LOCK();
      *(int *)(ppuVar10 + 2) = *(int *)(ppuVar10 + 2) + 1;
      UNLOCK();
    }
    local_9c8 = ppuVar10;
    if (local_9c0 != 0) {
      *(byte *)(local_9c0 + 0xfe) = *(byte *)(local_9c0 + 0xfe) & 0xf7;
    }
  }
  local_9c0 = 0;
  local_ac8 = 0;
  puVar9 = (undefined8 *)resource_find_mesh_warn(DAT_180d91db8,&local_a78,pppuVar8 + 2,0);
  pppuVar3 = (undefined ***)*puVar9;
  if (local_a78 != (longlong *)0x0) {
    (**(code **)(*local_a78 + 0x38))();
  }
  pppuVar11 = local_ab0;
  pppuVar5 = local_9b8;
  if (pppuVar8 != pppuVar3) {
    puVar9 = (undefined8 *)mesh_clone(param_2,&local_a68);
    pppuVar11 = (undefined ***)*puVar9;
    *puVar9 = 0;
    local_ab0 = pppuVar11;
    local_a70 = param_2;
    (*(code *)(*param_2)[7])(param_2);
    if (local_a68 != (longlong *)0x0) {
      (**(code **)(*local_a68 + 0x38))();
    }
    if (pppuVar11 != (undefined ***)0x0) {
      local_a60 = pppuVar11;
      (*(code *)(*pppuVar11)[5])(pppuVar11);
    }
    local_a60 = local_9b8;
    pppuVar5 = pppuVar11;
    if (local_9b8 != (undefined ***)0x0) {
      ppuVar10 = *local_9b8;
      local_9b8 = pppuVar11;
      (*(code *)ppuVar10[7])();
      pppuVar5 = local_9b8;
    }
  }
  local_9b8 = pppuVar5;
  local_8e4 = *(uint *)(pppuVar11 + 0x4e) | 0x10;
  mesh_compute_bounds(pppuVar11);
  local_a38 = *(undefined8 *)((longlong)pppuVar11 + 0x274);
  uStack_a30 = *(undefined8 *)((longlong)pppuVar11 + 0x27c);
  local_a28 = *(undefined4 *)((longlong)pppuVar11 + 0x284);
  uStack_a24 = *(undefined4 *)(pppuVar11 + 0x51);
  uStack_a20 = *(undefined4 *)((longlong)pppuVar11 + 0x28c);
  uStack_a1c = *(undefined4 *)(pppuVar11 + 0x52);
  local_a18 = *(undefined4 *)((longlong)pppuVar11 + 0x294);
  uStack_a14 = *(undefined4 *)(pppuVar11 + 0x53);
  uStack_a10 = *(undefined4 *)((longlong)pppuVar11 + 0x29c);
  uStack_a0c = *(undefined4 *)(pppuVar11 + 0x54);
  local_a08 = *(undefined4 *)((longlong)pppuVar11 + 0x2a4);
  FUN_18028da40(local_aa0,&local_a98,&local_9c8,&local_a38);
  if ((*(uint *)(param_2[0x37] + 0x27) >> 0x12 & 1) != 0) {
    FUN_180291bc0(&local_508,&local_9c8);
    local_a88 = param_5;
    local_a80 = param_6;
    local_430 = 0;
    local_428 = 0x1000;
    local_a84 = param_3;
    if (param_2 != (undefined ***)0x0) {
      local_a58 = param_2;
      (*(code *)(*param_2)[5])(param_2);
    }
    local_ab0 = param_2;
    local_a58 = pppuVar11;
    if (pppuVar11 != (undefined ***)0x0) {
      (*(code *)(*pppuVar11)[7])(pppuVar11);
    }
    ppuVar10 = pppuVar8[0x3c] + (ulonglong)bVar7 * 3;
    if (local_508 != ppuVar10) {
      if (local_508 != (undefined **)0x0) {
        refcounted_destroy_deferred_wait();
      }
      if (ppuVar10 != (undefined **)0x0) {
        LOCK();
        *(int *)(ppuVar10 + 2) = *(int *)(ppuVar10 + 2) + 1;
        UNLOCK();
      }
      local_508 = ppuVar10;
      if (local_500 != 0) {
        *(byte *)(local_500 + 0xfe) = *(byte *)(local_500 + 0xfe) & 0xf7;
      }
    }
    pppuVar11 = local_ab0;
    pppuVar5 = local_4f8;
    if (pppuVar8 != pppuVar3) {
      puVar9 = (undefined8 *)mesh_clone(param_2,&local_a48);
      pppuVar11 = (undefined ***)*puVar9;
      *puVar9 = 0;
      local_ab0 = pppuVar11;
      local_a50 = param_2;
      if (param_2 != (undefined ***)0x0) {
        (*(code *)(*param_2)[7])(param_2);
      }
      if (local_a48 != (longlong *)0x0) {
        (**(code **)(*local_a48 + 0x38))();
      }
      if (pppuVar11 != (undefined ***)0x0) {
        local_aa8 = pppuVar11;
        (*(code *)(*pppuVar11)[5])(pppuVar11);
      }
      local_aa8 = local_4f8;
      pppuVar5 = pppuVar11;
      if (local_4f8 != (undefined ***)0x0) {
        ppuVar10 = *local_4f8;
        local_4f8 = pppuVar11;
        (*(code *)ppuVar10[7])();
        pppuVar5 = local_4f8;
      }
    }
    local_4f8 = pppuVar5;
    local_424 = *(undefined4 *)(pppuVar11 + 0x4e);
    mesh_compute_bounds(pppuVar11);
    local_a00 = *(undefined8 *)((longlong)pppuVar11 + 0x274);
    uStack_9f8 = *(undefined8 *)((longlong)pppuVar11 + 0x27c);
    local_9f0 = *(undefined4 *)((longlong)pppuVar11 + 0x284);
    uStack_9ec = *(undefined4 *)(pppuVar11 + 0x51);
    uStack_9e8 = *(undefined4 *)((longlong)pppuVar11 + 0x28c);
    uStack_9e4 = *(undefined4 *)(pppuVar11 + 0x52);
    local_9e0 = *(undefined4 *)((longlong)pppuVar11 + 0x294);
    uStack_9dc = *(undefined4 *)(pppuVar11 + 0x53);
    uStack_9d8 = *(undefined4 *)((longlong)pppuVar11 + 0x29c);
    uStack_9d4 = *(undefined4 *)(pppuVar11 + 0x54);
    local_9d0 = *(undefined4 *)((longlong)pppuVar11 + 0x2a4);
    FUN_18028da40(local_aa0,&local_a88,&local_508,&local_a00);
    object_release_members(&local_508);
  }
  (*(code *)(*pppuVar11)[7])(pppuVar11);
  object_release_members(&local_9c8);
  return 1;
}




/* FUN_180291bc0 @ 0x180291bc0 */

longlong * FUN_180291bc0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  byte *pbVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  *param_1 = 0;
  param_1[1] = 0;
  if (*param_2 != 0) {
    LOCK();
    piVar1 = (int *)(*param_2 + 0x10);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (*param_1 != 0) {
      refcounted_destroy_deferred_wait();
    }
    *param_1 = *param_2;
    if (param_1[1] != 0) {
      pbVar2 = (byte *)(param_1[1] + 0xfe);
      *pbVar2 = *pbVar2 & 0xf7;
    }
  }
  plVar3 = (longlong *)param_2[2];
  param_1[2] = (longlong)plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  lVar6 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = lVar6;
  lVar6 = param_2[6];
  param_1[5] = param_2[5];
  param_1[6] = lVar6;
  lVar6 = param_2[8];
  param_1[7] = param_2[7];
  param_1[8] = lVar6;
  lVar6 = param_2[10];
  param_1[9] = param_2[9];
  param_1[10] = lVar6;
  lVar6 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = lVar6;
  lVar6 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = lVar6;
  lVar6 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = lVar6;
  lVar6 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = lVar6;
  lVar6 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = lVar6;
  lVar6 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = lVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0xbc);
  lVar6 = param_2[0x18];
  uVar5 = *(undefined4 *)((longlong)param_2 + 0xc4);
  *(int *)(param_1 + 0x17) = (int)param_2[0x17];
  *(undefined4 *)((longlong)param_1 + 0xbc) = uVar4;
  *(int *)(param_1 + 0x18) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0xc4) = uVar5;
  lVar6 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = lVar6;
  param_1[0x1b] = param_2[0x1b];
  *(int *)(param_1 + 0x1c) = (int)param_2[0x1c];
  *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_2 + 0xe4);
  const_string128_init_from_string(param_1 + 0x1d,param_2 + 0x1d,param_3,param_4,uVar7);
  object_copy_construct(param_1 + 0x30,param_2 + 0x30);
  return param_1;
}




/* FUN_180291d10 @ 0x180291d10 */

void FUN_180291d10(longlong *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 *_Src;
  undefined4 *_Dst;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  
  iVar13 = (int)param_1[4];
  iVar12 = (int)(((*param_2 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  if (iVar12 < 0) {
    iVar12 = 0;
  }
  else if (iVar13 <= iVar12) {
    iVar12 = iVar13 + -1;
  }
  iVar2 = *(int *)((longlong)param_1 + 0x24);
  iVar8 = (int)(((param_2[1] - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_1 + 0x1c));
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  else if (iVar2 <= iVar8) {
    iVar8 = iVar2 + -1;
  }
  iVar10 = (int)(((*param_3 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else if (iVar13 <= iVar10) {
    iVar10 = iVar13 + -1;
  }
  iVar13 = (int)(((param_3[1] - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
                *(float *)((longlong)param_1 + 0x1c));
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  else if (iVar2 <= iVar13) {
    iVar13 = iVar2 + -1;
  }
  do {
    iVar2 = iVar8;
    if (iVar10 < iVar12) {
      return;
    }
    for (; iVar2 <= iVar13; iVar2 = iVar2 + 1) {
      lVar5 = (longlong)(iVar12 * *(int *)((longlong)param_1 + 0x24) + iVar2);
      lVar1 = *param_1 + lVar5 * 0x28;
      FUN_1802923e0(lVar1 + 8,(longlong)*(int *)(*param_1 + lVar5 * 0x28));
      puVar11 = *(undefined4 **)(lVar1 + 0x10);
      if (puVar11 < *(undefined4 **)(lVar1 + 0x18)) {
        *(undefined4 **)(lVar1 + 0x10) = puVar11 + 1;
        *puVar11 = param_4;
      }
      else {
        _Src = *(undefined4 **)(lVar1 + 8);
        lVar5 = (longlong)puVar11 - (longlong)_Src >> 2;
        if (lVar5 == 0) {
          lVar5 = 1;
LAB_180291e94:
          plVar3 = *(longlong **)(lVar1 + 0x20);
          uVar9 = (longlong)((int)plVar3[2] + 0xf) & 0xfffffffffffffff0;
          uVar4 = (int)uVar9 + (int)lVar5 * 4;
          *(uint *)(plVar3 + 2) = uVar4;
          if (uVar4 < 0x600001) {
            _Dst = (undefined4 *)(*plVar3 + uVar9);
          }
          else {
            _Dst = (undefined4 *)0x0;
          }
          puVar11 = *(undefined4 **)(lVar1 + 0x10);
          _Src = *(undefined4 **)(lVar1 + 8);
        }
        else {
          lVar5 = lVar5 * 2;
          if (lVar5 != 0) goto LAB_180291e94;
          _Dst = (undefined4 *)0x0;
        }
        puVar7 = _Dst;
        if (_Src != puVar11) {
          pvVar6 = memmove(_Dst,_Src,(longlong)puVar11 - (longlong)_Src);
          puVar7 = (undefined4 *)((longlong)pvVar6 + ((longlong)puVar11 - (longlong)_Src >> 2) * 4);
        }
        *puVar7 = param_4;
        *(undefined4 **)(lVar1 + 0x10) = puVar7 + 1;
        *(undefined4 **)(lVar1 + 0x18) = _Dst + lVar5;
        *(undefined4 **)(lVar1 + 8) = _Dst;
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}




/* FUN_180291f50 @ 0x180291f50 */

void FUN_180291f50(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *_Src;
  longlong lVar8;
  
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)puVar7 + 0xbc;
    uVar4 = param_2[1];
    *puVar7 = *param_2;
    puVar7[1] = uVar4;
    uVar4 = param_2[3];
    puVar7[2] = param_2[2];
    puVar7[3] = uVar4;
    uVar4 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar4;
    uVar4 = param_2[7];
    puVar7[6] = param_2[6];
    puVar7[7] = uVar4;
    uVar4 = param_2[9];
    puVar7[8] = param_2[8];
    puVar7[9] = uVar4;
    uVar4 = param_2[0xb];
    puVar7[10] = param_2[10];
    puVar7[0xb] = uVar4;
    uVar4 = param_2[0xd];
    puVar7[0xc] = param_2[0xc];
    puVar7[0xd] = uVar4;
    uVar4 = param_2[0xf];
    puVar7[0xe] = param_2[0xe];
    puVar7[0xf] = uVar4;
    uVar4 = param_2[0x11];
    puVar7[0x10] = param_2[0x10];
    puVar7[0x11] = uVar4;
    uVar4 = param_2[0x13];
    puVar7[0x12] = param_2[0x12];
    puVar7[0x13] = uVar4;
    uVar4 = param_2[0x15];
    puVar7[0x14] = param_2[0x14];
    puVar7[0x15] = uVar4;
    puVar7[0x16] = param_2[0x16];
    *(undefined4 *)(puVar7 + 0x17) = *(undefined4 *)(param_2 + 0x17);
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar7 - (longlong)_Src) / 0xbc;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_180292062;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0xbc,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
LAB_180292062:
  puVar6 = _Dst;
  if (_Src != puVar7) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar7 - (longlong)_Src);
    puVar6 = (undefined8 *)((((longlong)puVar7 - (longlong)_Src) / 0xbc) * 0xbc + (longlong)pvVar5);
  }
  uVar4 = param_2[1];
  *puVar6 = *param_2;
  puVar6[1] = uVar4;
  uVar4 = param_2[3];
  puVar6[2] = param_2[2];
  puVar6[3] = uVar4;
  uVar4 = param_2[5];
  puVar6[4] = param_2[4];
  puVar6[5] = uVar4;
  uVar4 = param_2[7];
  puVar6[6] = param_2[6];
  puVar6[7] = uVar4;
  uVar4 = param_2[9];
  puVar6[8] = param_2[8];
  puVar6[9] = uVar4;
  uVar4 = param_2[0xb];
  puVar6[10] = param_2[10];
  puVar6[0xb] = uVar4;
  uVar4 = param_2[0xd];
  puVar6[0xc] = param_2[0xc];
  puVar6[0xd] = uVar4;
  uVar4 = param_2[0xf];
  puVar6[0xe] = param_2[0xe];
  puVar6[0xf] = uVar4;
  uVar4 = param_2[0x11];
  puVar6[0x10] = param_2[0x10];
  puVar6[0x11] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x94);
  uVar2 = *(undefined4 *)(param_2 + 0x13);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(puVar6 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((longlong)puVar6 + 0x94) = uVar1;
  *(undefined4 *)(puVar6 + 0x13) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x9c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xa4);
  uVar2 = *(undefined4 *)(param_2 + 0x15);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(puVar6 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)puVar6 + 0xa4) = uVar1;
  *(undefined4 *)(puVar6 + 0x15) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0xac) = uVar3;
  puVar6[0x16] = param_2[0x16];
  *(undefined4 *)(puVar6 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = lVar8 * 0xbc + (longlong)_Dst;
  param_1[1] = (longlong)puVar6 + 0xbc;
  return;
}




/* FUN_180292160 @ 0x180292160 */

void FUN_180292160(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  void *_Src;
  ulonglong uVar3;
  ulonglong _Size;
  void *_Dst_00;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)_Src + param_2;
    return;
  }
  _Size = (longlong)_Src + (param_2 - (longlong)_Dst_00);
  if (_Size <= (ulonglong)(param_1[2] - (longlong)_Dst_00)) {
    if (_Size != 0) {
      memset(_Dst_00,0,_Size);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = _Size + (longlong)_Dst_00;
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < uVar2 + _Size) {
    uVar3 = uVar2 + _Size;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)(((longlong)_Dst_00 - (longlong)_Src) + (longlong)pvVar1);
  }
  if (_Size != 0) {
    memset(pvVar1,0,_Size);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)_Dst + uVar3;
  param_1[1] = _Size + (longlong)pvVar1;
  return;
}




/* FUN_1802922a0 @ 0x1802922a0 */

void FUN_1802922a0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 2) {
    if ((longlong *)plVar2[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[1] + 0x38))();
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180292320 @ 0x180292320 */

void FUN_180292320(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  LOCK();
  plVar1 = param_3 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 0x180;
  UNLOCK();
  uVar7 = 0;
  uVar4 = lVar2 + 7U & 0xfffffffffffffff8;
  uVar5 = uVar7;
  if (uVar4 + 0x178 < (ulonglong)param_3[3]) {
    uVar5 = uVar4 + *param_3;
  }
  uVar3 = scene_node_pose_init(uVar5);
  *(byte *)(param_1 + 0x311) = *(byte *)(param_1 + 0x311) | 0x40;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar5 = uVar7;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      lVar2 = *(longlong *)(uVar5 + *(longlong *)(param_1 + 0x1d8));
      FUN_180292320(lVar2,lVar2 + 0x70,param_3);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_1802923e0 @ 0x1802923e0 */

void FUN_1802923e0(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  void *_Dst;
  size_t _Size;
  
  pvVar3 = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 2) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      plVar1 = (longlong *)param_1[3];
      uVar5 = (longlong)((int)plVar1[2] + 0xf) & 0xfffffffffffffff0;
      uVar2 = (int)uVar5 + (int)param_2 * 4;
      *(uint *)(plVar1 + 2) = uVar2;
      if (uVar2 < 0x600001) {
        pvVar3 = (void *)*param_1;
        _Dst = (void *)(*plVar1 + uVar5);
      }
      else {
        pvVar3 = (void *)*param_1;
        _Dst = (void *)0x0;
      }
    }
    pvVar4 = _Dst;
    if (pvVar3 != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)pvVar3;
      pvVar3 = memmove(_Dst,pvVar3,_Size);
      pvVar4 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 2) * 4);
    }
    param_1[1] = (longlong)pvVar4;
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 4);
  }
  return;
}




/* FUN_180292490 @ 0x180292490 */

void FUN_180292490(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  byte *pbVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  char *_Src;
  
  plVar7 = (longlong *)0x0;
  if (param_2 != 0) {
    plVar7 = (longlong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0x4c0,(char)param_1[3],param_4,0xfffffffffffffffe
                          );
  }
  plVar3 = (longlong *)param_1[1];
  plVar10 = (longlong *)*param_1;
  plVar8 = plVar7;
  if (plVar10 != plVar3) {
    plVar9 = plVar7 + 0x1f;
    do {
      *plVar8 = 0;
      plVar9[-0x1e] = 0;
      if (*plVar10 != 0) {
        LOCK();
        piVar1 = (int *)(*plVar10 + 0x10);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if (*plVar8 != 0) {
          refcounted_destroy_deferred_wait();
        }
        *plVar8 = *plVar10;
        if (plVar9[-0x1e] != 0) {
          pbVar2 = (byte *)(plVar9[-0x1e] + 0xfe);
          *pbVar2 = *pbVar2 & 0xf7;
        }
      }
      plVar9[-0x1d] = plVar10[2];
      plVar10[2] = 0;
      lVar6 = plVar10[4];
      plVar9[-0x1c] = plVar10[3];
      plVar9[-0x1b] = lVar6;
      lVar6 = plVar10[6];
      plVar9[-0x1a] = plVar10[5];
      plVar9[-0x19] = lVar6;
      lVar6 = plVar10[8];
      plVar9[-0x18] = plVar10[7];
      plVar9[-0x17] = lVar6;
      lVar6 = plVar10[10];
      plVar9[-0x16] = plVar10[9];
      plVar9[-0x15] = lVar6;
      lVar6 = plVar10[0xc];
      plVar9[-0x14] = plVar10[0xb];
      plVar9[-0x13] = lVar6;
      lVar6 = plVar10[0xe];
      plVar9[-0x12] = plVar10[0xd];
      plVar9[-0x11] = lVar6;
      lVar6 = plVar10[0x10];
      plVar9[-0x10] = plVar10[0xf];
      plVar9[-0xf] = lVar6;
      lVar6 = plVar10[0x12];
      plVar9[-0xe] = plVar10[0x11];
      plVar9[-0xd] = lVar6;
      lVar6 = plVar10[0x14];
      plVar9[-0xc] = plVar10[0x13];
      plVar9[-0xb] = lVar6;
      lVar6 = plVar10[0x16];
      plVar9[-10] = plVar10[0x15];
      plVar9[-9] = lVar6;
      lVar6 = plVar10[0x18];
      plVar9[-8] = plVar10[0x17];
      plVar9[-7] = lVar6;
      uVar4 = *(undefined4 *)((longlong)plVar10 + 0xcc);
      lVar6 = plVar10[0x1a];
      uVar5 = *(undefined4 *)((longlong)plVar10 + 0xd4);
      *(int *)(plVar9 + -6) = (int)plVar10[0x19];
      *(undefined4 *)((longlong)plVar9 + -0x2c) = uVar4;
      *(int *)(plVar9 + -5) = (int)lVar6;
      *(undefined4 *)((longlong)plVar9 + -0x24) = uVar5;
      plVar9[-4] = plVar10[0x1b];
      *(int *)(plVar9 + -3) = (int)plVar10[0x1c];
      *(undefined4 *)((longlong)plVar9 + -0x14) = *(undefined4 *)((longlong)plVar10 + 0xe4);
      plVar9[-2] = (longlong)rglString_base::vftable;
      plVar9[-1] = 0;
      *(undefined4 *)plVar9 = 0;
      plVar9[-2] = (longlong)rglConstString<128>::vftable;
      plVar9[-1] = (longlong)(plVar9 + 1);
      *(undefined4 *)plVar9 = 0;
      *(undefined1 *)(plVar9 + 1) = 0;
      *(int *)plVar9 = (int)plVar10[0x1f];
      _Src = "";
      if ((char *)plVar10[0x1e] != (char *)0x0) {
        _Src = (char *)plVar10[0x1e];
      }
      strcpy_s((char *)plVar9[-1],0x80,_Src);
      object_copy_construct(plVar9 + 0x11,plVar10 + 0x30);
      plVar10 = plVar10 + 0x98;
      plVar8 = plVar8 + 0x98;
      plVar9 = plVar9 + 0x98;
    } while (plVar10 != plVar3);
    plVar3 = (longlong *)param_1[1];
    plVar10 = (longlong *)*param_1;
    if (plVar10 != plVar3) {
      do {
        object_release_members(plVar10);
        plVar10 = plVar10 + 0x98;
      } while (plVar10 != plVar3);
      plVar10 = (longlong *)*param_1;
    }
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_18074b280(plVar10);
  }
  *param_1 = (longlong)plVar7;
  param_1[1] = (longlong)plVar8;
  param_1[2] = (longlong)(plVar7 + param_2 * 0x98);
  return;
}




/* FUN_180292700 @ 0x180292700 */

void FUN_180292700(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  char *_Src;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  
  puVar13 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)*param_1;
  lVar15 = ((longlong)puVar13 - (longlong)puVar10) / 0x4c0;
  plVar7 = (longlong *)0x0;
  if (lVar15 == 0) {
    lVar15 = 1;
  }
  else {
    lVar15 = lVar15 * 2;
    if (lVar15 == 0) goto LAB_18029278f;
  }
  plVar7 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x4c0,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar13 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)*param_1;
LAB_18029278f:
  plVar11 = plVar7;
  if (puVar10 != puVar13) {
    lVar14 = (longlong)plVar7 - (longlong)puVar10;
    puVar10 = puVar10 + 2;
    do {
      *plVar11 = 0;
      *(undefined8 *)(lVar14 + -8 + (longlong)puVar10) = 0;
      if (puVar10[-2] != 0) {
        LOCK();
        piVar1 = (int *)(puVar10[-2] + 0x10);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if (*plVar11 != 0) {
          refcounted_destroy_deferred_wait();
        }
        *plVar11 = puVar10[-2];
        lVar12 = *(longlong *)(lVar14 + -8 + (longlong)puVar10);
        if (lVar12 != 0) {
          pbVar2 = (byte *)(lVar12 + 0xfe);
          *pbVar2 = *pbVar2 & 0xf7;
        }
      }
      *(undefined8 *)(lVar14 + (longlong)puVar10) = *puVar10;
      *puVar10 = 0;
      uVar6 = puVar10[2];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 8) = puVar10[1];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x10) = uVar6;
      uVar6 = puVar10[4];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x18) = puVar10[3];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x20) = uVar6;
      uVar6 = puVar10[6];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x28) = puVar10[5];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x30) = uVar6;
      uVar6 = puVar10[8];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x38) = puVar10[7];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x40) = uVar6;
      uVar6 = puVar10[10];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x48) = puVar10[9];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x50) = uVar6;
      uVar6 = puVar10[0xc];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x58) = puVar10[0xb];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x60) = uVar6;
      uVar6 = puVar10[0xe];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x68) = puVar10[0xd];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x70) = uVar6;
      uVar6 = puVar10[0x10];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x78) = puVar10[0xf];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x80) = uVar6;
      uVar6 = puVar10[0x12];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x88) = puVar10[0x11];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x90) = uVar6;
      uVar6 = puVar10[0x14];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0x98) = puVar10[0x13];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0xa0) = uVar6;
      uVar6 = puVar10[0x16];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0xa8) = puVar10[0x15];
      *(undefined8 *)((longlong)puVar10 + lVar14 + 0xb0) = uVar6;
      uVar3 = *(undefined4 *)((longlong)puVar10 + 0xbc);
      uVar4 = *(undefined4 *)(puVar10 + 0x18);
      uVar5 = *(undefined4 *)((longlong)puVar10 + 0xc4);
      *(undefined4 *)((longlong)puVar10 + lVar14 + 0xb8) = *(undefined4 *)(puVar10 + 0x17);
      *(undefined4 *)((longlong)puVar10 + lVar14 + 0xbc) = uVar3;
      *(undefined4 *)((longlong)puVar10 + lVar14 + 0xc0) = uVar4;
      *(undefined4 *)((longlong)puVar10 + lVar14 + 0xc4) = uVar5;
      *(undefined8 *)(lVar14 + 200 + (longlong)puVar10) = puVar10[0x19];
      *(undefined4 *)(lVar14 + 0xd0 + (longlong)puVar10) = *(undefined4 *)(puVar10 + 0x1a);
      *(undefined4 *)(lVar14 + 0xd4 + (longlong)puVar10) = *(undefined4 *)((longlong)puVar10 + 0xd4)
      ;
      puVar8 = (undefined8 *)((longlong)puVar10 + lVar14 + 0xd8);
      *puVar8 = rglString_base::vftable;
      *(undefined8 *)(lVar14 + 0xe0 + (longlong)puVar10) = 0;
      *(undefined4 *)(lVar14 + 0xe8 + (longlong)puVar10) = 0;
      *puVar8 = rglConstString<128>::vftable;
      puVar9 = (undefined1 *)((longlong)puVar10 + lVar14 + 0xf0);
      *(undefined1 **)(lVar14 + 0xe0 + (longlong)puVar10) = puVar9;
      *(undefined4 *)(lVar14 + 0xe8 + (longlong)puVar10) = 0;
      *puVar9 = 0;
      *(undefined4 *)(lVar14 + 0xe8 + (longlong)puVar10) = *(undefined4 *)(puVar10 + 0x1d);
      _Src = "";
      if ((char *)puVar10[0x1c] != (char *)0x0) {
        _Src = (char *)puVar10[0x1c];
      }
      strcpy_s(*(char **)(lVar14 + 0xe0 + (longlong)puVar10),0x80,_Src);
      object_copy_construct((longlong)puVar10 + lVar14 + 0x170,puVar10 + 0x2e);
      plVar11 = plVar11 + 0x98;
      puVar8 = puVar10 + 0x96;
      puVar10 = puVar10 + 0x98;
    } while (puVar8 != puVar13);
  }
  FUN_180291bc0(plVar11,param_2);
  lVar14 = param_1[1];
  lVar12 = *param_1;
  if (lVar12 != lVar14) {
    do {
      object_release_members(lVar12);
      lVar12 = lVar12 + 0x4c0;
    } while (lVar12 != lVar14);
    lVar12 = *param_1;
  }
  if (lVar12 != 0) {
    FUN_18074b280(lVar12);
  }
  *param_1 = (longlong)plVar7;
  param_1[1] = (longlong)(plVar11 + 0x98);
  param_1[2] = (longlong)(plVar7 + lVar15 * 0x98);
  return;
}




/* FUN_1802929f0 @ 0x1802929f0 */

void FUN_1802929f0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar7 = (longlong)puVar8 - (longlong)puVar3 >> 4;
  puVar2 = (undefined8 *)0x0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_180292a61;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar8 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_180292a61:
  puVar5 = puVar2;
  if (puVar3 != puVar8) {
    puVar4 = puVar3;
    do {
      *puVar5 = *puVar4;
      *puVar4 = 0;
      *(undefined8 *)((longlong)puVar2 + (8 - (longlong)puVar3) + (longlong)puVar4) = puVar4[1];
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar4 != puVar8);
  }
  *puVar5 = *param_2;
  *param_2 = 0;
  puVar5[1] = param_2[1];
  param_2[1] = 0;
  plVar1 = (longlong *)param_1[1];
  plVar6 = (longlong *)*param_1;
  if (plVar6 != plVar1) {
    do {
      if ((longlong *)plVar6[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar6[1] + 0x38))();
      }
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar6 = plVar6 + 2;
    } while (plVar6 != plVar1);
    plVar6 = (longlong *)*param_1;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 2);
  param_1[2] = (longlong)(puVar2 + lVar7 * 2);
  return;
}




/* FUN_180292b80 @ 0x180292b80 */

TypeDescriptor * FUN_180292b80(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_1a7a430282ef908dbe0623c03d507fe6>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180292c70 @ 0x180292c70 */

void FUN_180292c70(int param_1,int param_2,longlong *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  bool bVar12;
  
  puVar4 = (undefined8 *)*param_3;
  lVar10 = (longlong)param_1;
  do {
    if (param_2 <= lVar10) {
      return;
    }
    lVar5 = puVar4[1];
    lVar8 = (longlong)*(int *)(*(longlong *)*puVar4 + lVar10 * 4);
    lVar9 = lVar8 * 0x4c0 + *(longlong *)(lVar5 + 0x78);
    lVar6 = *(longlong *)(lVar9 + 0x400);
    uVar11 = *(uint *)(lVar9 + 0xe4) & **(uint **)puVar4[2];
    if (*(char *)puVar4[3] == '\0') {
      bVar12 = uVar11 == 0;
LAB_180292d24:
      if (!bVar12) {
        piVar7 = (int *)puVar4[5];
        LOCK();
        iVar1 = *piVar7;
        *piVar7 = *piVar7 + 1;
        UNLOCK();
        *(int *)(*(longlong *)puVar4[4] + lVar10 * 4) = iVar1;
      }
    }
    else {
      if (((((uint)(int)*(char *)((longlong)*(int *)(*(longlong *)(lVar5 + 0x38) + lVar8 * 0xc + 4)
                                 + *(longlong *)(lVar5 + 0xd8)) >> 5 & 1) == 0) &&
          (uVar3 = *(uint *)(lVar6 + 0x138), (uVar3 & 0x2000010c) == 0)) &&
         ((cVar2 = *(char *)(lVar6 + 0x13c), cVar2 == '\x06' ||
          ((cVar2 == '\0' || ((uVar3 >> 0x12 & 1) != 0)))))) {
        bVar12 = true;
      }
      else {
        bVar12 = false;
      }
      if (uVar11 != 0) {
        bVar12 = !bVar12;
        goto LAB_180292d24;
      }
    }
    lVar10 = lVar10 + 1;
  } while( true );
}




/* FUN_180292d60 @ 0x180292d60 */

TypeDescriptor * FUN_180292d60(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_994aa3e39c77929a9db7c00434992c93>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180292e40 @ 0x180292e40 */

void FUN_180292e40(int param_1,int param_2,longlong *param_3)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar4 = DAT_180b27598;
  param_3 = (longlong *)*param_3;
  lVar6 = (longlong)param_1;
  if (lVar6 < param_2) {
    lVar7 = lVar6 * 0xbc;
    do {
      lVar8 = *(longlong *)(*param_3 + 0x98) + lVar7;
      lVar2 = *(longlong *)param_3[1];
      if (*(int *)(lVar2 + 0x188) == 3) {
        *(byte *)(lVar6 + *(longlong *)param_3[2]) =
             *(byte *)(lVar6 + *(longlong *)param_3[2]) & 0xef;
      }
      else if ((*(float *)(lVar8 + 0xb8) == fVar4) ||
              (lVar3 = *(longlong *)(lVar2 + 0x28),
              fVar11 = *(float *)(lVar3 + 0x124) - *(float *)(lVar8 + 0x24),
              fVar10 = *(float *)(lVar3 + 0x120) - *(float *)(lVar8 + 0x20),
              fVar9 = *(float *)(lVar3 + 0x128) - *(float *)(lVar8 + 0x28),
              (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9) -
              *(float *)(lVar8 + 0xb0) * *(float *)(lVar8 + 0xb0) <= *(float *)(lVar8 + 0xb8))) {
        iVar5 = shape_visibility_test(*(longlong *)param_3[3] + 0x2c80,param_3[4],lVar8,0,0,
                              *(undefined4 *)param_3[5],1,*(byte *)(lVar2 + 0x1be8) >> 1 & 1);
        if (iVar5 < 1) {
          pbVar1 = (byte *)(*(longlong *)param_3[2] + lVar6);
          *pbVar1 = *pbVar1 & 0xef;
        }
        else {
          pbVar1 = (byte *)(*(longlong *)param_3[2] + lVar6);
          *pbVar1 = *pbVar1 | 0x10;
        }
      }
      else {
        *(byte *)(lVar6 + *(longlong *)param_3[2]) =
             *(byte *)(lVar6 + *(longlong *)param_3[2]) & 0xef;
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0xbc;
    } while (lVar6 < param_2);
  }
  return;
}




/* FUN_180292fb0 @ 0x180292fb0 */

TypeDescriptor * FUN_180292fb0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_ce9b440540caa9241fe8748e0178e07c>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180293090 @ 0x180293090 */

longlong FUN_180293090(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x150) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1802930f0 @ 0x1802930f0 */

void FUN_1802930f0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (*(longlong *)(lVar1 + 0x150) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(lVar1 + 0x130) != 0) {
    FUN_18074b280();
  }
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_1802930f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar2));
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 8;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_1802931b0 @ 0x1802931b0 */

undefined8 FUN_1802931b0(longlong param_1)

{
  char cVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if ((*(longlong **)(param_1 + 0x278) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x1f8))(), cVar1 != '\0')) break;
    param_1 = *(longlong *)(param_1 + 0x170);
  }
  return 1;
}




/* FUN_180293200 @ 0x180293200 */

void FUN_180293200(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  longlong lVar34;
  
  lVar34 = *(longlong *)(param_1 + 0x170);
  if (lVar34 != 0) {
    fVar1 = *(float *)(param_1 + 100);
    fVar2 = *(float *)(param_1 + 0x60);
    fVar3 = *(float *)(lVar34 + 0x74);
    fVar4 = *(float *)(lVar34 + 0x78);
    fVar5 = *(float *)(param_1 + 0x68);
    fVar6 = *(float *)(lVar34 + 0x70);
    fVar7 = *(float *)(lVar34 + 0x90);
    fVar8 = *(float *)(param_1 + 0x30);
    fVar9 = *(float *)(lVar34 + 0x88);
    fVar10 = *(float *)(lVar34 + 0x98);
    fVar11 = *(float *)(lVar34 + 0x84);
    fVar12 = *(float *)(lVar34 + 0x94);
    fVar13 = *(float *)(lVar34 + 0x80);
    fVar14 = *(float *)(lVar34 + 0x74);
    fVar15 = *(float *)(lVar34 + 0xa0);
    fVar16 = *(float *)(lVar34 + 0x70);
    fVar17 = *(float *)(lVar34 + 0xa4);
    fVar18 = *(float *)(param_1 + 0x38);
    fVar19 = *(float *)(lVar34 + 0xa8);
    fVar20 = *(float *)(lVar34 + 0x78);
    fVar21 = *(float *)(param_1 + 0x34);
    fVar22 = *(float *)(param_1 + 0x44);
    fVar23 = *(float *)(param_1 + 0x40);
    fVar24 = *(float *)(param_1 + 0x48);
    fVar25 = *(float *)(lVar34 + 0x90);
    fVar26 = *(float *)(lVar34 + 0x78);
    fVar27 = *(float *)(lVar34 + 0x90);
    fVar28 = *(float *)(param_1 + 0x50);
    fVar29 = *(float *)(lVar34 + 0x70);
    fVar30 = *(float *)(lVar34 + 0x74);
    fVar31 = *(float *)(param_1 + 0x54);
    fVar32 = *(float *)(param_1 + 0x58);
    fVar33 = *(float *)(lVar34 + 0x78);
    *(float *)(param_1 + 0x70) = fVar8 * fVar16 + fVar21 * fVar13 + fVar18 * fVar7;
    *(float *)(param_1 + 0x74) = fVar8 * fVar14 + fVar21 * fVar11 + fVar18 * fVar12;
    *(float *)(param_1 + 0x78) = fVar8 * fVar20 + fVar21 * fVar9 + fVar18 * fVar10;
    *(undefined4 *)(param_1 + 0x7c) = 0x7f7fffff;
    *(float *)(param_1 + 0x80) = fVar16 * fVar23 + fVar13 * fVar22 + fVar25 * fVar24;
    *(float *)(param_1 + 0x84) = fVar14 * fVar23 + fVar11 * fVar22 + fVar12 * fVar24;
    *(float *)(param_1 + 0x88) = fVar26 * fVar23 + fVar9 * fVar22 + fVar10 * fVar24;
    *(undefined4 *)(param_1 + 0x8c) = 0x7f7fffff;
    *(float *)(param_1 + 0x90) = fVar29 * fVar28 + fVar13 * fVar31 + fVar27 * fVar32;
    *(float *)(param_1 + 0x94) = fVar30 * fVar28 + fVar11 * fVar31 + fVar12 * fVar32;
    *(float *)(param_1 + 0x98) = fVar33 * fVar28 + fVar9 * fVar31 + fVar10 * fVar32;
    *(undefined4 *)(param_1 + 0x9c) = 0x7f7fffff;
    *(ulonglong *)(param_1 + 0xa0) =
         CONCAT44(fVar3 * fVar2 + fVar11 * fVar1 + fVar12 * fVar5 + fVar17,
                  fVar6 * fVar2 + fVar13 * fVar1 + fVar7 * fVar5 + fVar15);
    *(ulonglong *)(param_1 + 0xa8) =
         CONCAT44(0x7f7fffff,fVar4 * fVar2 + fVar9 * fVar1 + fVar10 * fVar5 + fVar19);
    return;
  }
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x68);
  return;
}




/* FUN_1802935a0 @ 0x1802935a0 */

undefined4 FUN_1802935a0(void)

{
  return DAT_180da0a1c;
}




/* FUN_1802935b0 @ 0x1802935b0 */

undefined8 * FUN_1802935b0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x13;
  strcpy_s((char *)param_2[1],0x80,"rglEntity_component");
  return param_2;
}




/* FUN_180293630 @ 0x180293630 */

undefined8 * FUN_180293630(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180293690 @ 0x180293690 */

void FUN_180293690(undefined8 *param_1)

{
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1802936d0 @ 0x1802936d0 */

void FUN_1802936d0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x28) = param_2;
  return;
}




/* FUN_1802936e0 @ 0x1802936e0 */

void FUN_1802936e0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar2 = (**(code **)(*param_1 + 0xa0))();
  if (iVar2 == 1) {
    FUN_18040a610(param_2 + 0x388,param_1);
    return;
  }
  if ((iVar2 == 2) && (iVar2 = (int)(param_1[7] - param_1[6] >> 3), 0 < iVar2)) {
    lVar4 = 0;
    do {
      plVar1 = *(longlong **)(param_1[6] + lVar4 * 8);
      iVar3 = (**(code **)(*plVar1 + 0xa0))(plVar1);
      if (iVar3 == 1) {
        FUN_18040a610(param_2 + 0x388,plVar1);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  return;
}




/* FUN_1802937a0 @ 0x1802937a0 */

void FUN_1802937a0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar2 = (**(code **)(*param_1 + 0xa0))();
  if (iVar2 == 1) {
    FUN_18040a700(param_2 + 0x388,param_1,param_3,param_4,uVar7);
  }
  else if (iVar2 == 2) {
    iVar2 = (int)(param_1[7] - param_1[6] >> 3);
    if (0 < iVar2) {
      lVar6 = 0;
      do {
        plVar1 = *(longlong **)(param_1[6] + lVar6 * 8);
        iVar3 = (**(code **)(*plVar1 + 0xa0))(plVar1);
        if (iVar3 == 1) {
          FUN_18040a700(param_2 + 0x388,plVar1,param_3,param_4,uVar7);
        }
        else if (iVar3 == 4) {
          lVar4 = plVar1[0x28];
          lVar5 = plVar1[0x27];
          if (lVar5 != lVar4) {
            do {
              FUN_1803078b0();
              lVar5 = lVar5 + 0x28;
            } while (lVar5 != lVar4);
            lVar5 = plVar1[0x27];
          }
          plVar1[0x28] = lVar5;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar2);
    }
  }
  else if (iVar2 == 4) {
    lVar6 = param_1[0x28];
    lVar4 = param_1[0x27];
    if (lVar4 != lVar6) {
      do {
        FUN_1803078b0();
        lVar4 = lVar4 + 0x28;
      } while (lVar4 != lVar6);
      lVar4 = param_1[0x27];
    }
    param_1[0x28] = lVar4;
  }
  return;
}




/* FUN_180293900 @ 0x180293900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180293900(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  uint *puVar12;
  undefined8 uVar13;
  float *pfVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  uint uStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  uint uStack_2c;
  ulonglong local_28;
  
  uVar13 = _UNK_180ae2678;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  iVar10 = *param_1;
  if (iVar10 == 0) {
    puVar12 = *(uint **)(param_1 + 2);
    lVar15 = *(longlong *)(*(longlong *)(param_1 + 4) + 0x10);
    do {
      LOCK();
      uVar9 = *puVar12;
      *puVar12 = *puVar12 | 1;
      UNLOCK();
    } while ((uVar9 & 1) != 0);
    local_98 = puVar12[1];
    uStack_94 = puVar12[2];
    uStack_90 = puVar12[3];
    uStack_8c = puVar12[4];
    fVar6 = (float)puVar12[5];
    fVar7 = (float)puVar12[6];
    fVar8 = (float)puVar12[7];
    uStack_7c = puVar12[8];
    *puVar12 = 0;
    local_88 = fVar6;
    fStack_84 = fVar7;
    fStack_80 = fVar8;
    local_48 = local_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    local_38 = fVar6;
    fStack_34 = fVar7;
    fStack_30 = fVar8;
    uStack_2c = uStack_7c;
    FUN_180737930(&local_78,&local_98);
    fVar16 = *(float *)(lVar15 + 0x74);
    fVar17 = *(float *)(lVar15 + 0x94);
    fVar18 = *(float *)(lVar15 + 0x78);
    fVar1 = *(float *)(lVar15 + 0x98);
    fVar2 = *(float *)(lVar15 + 0x84);
    fVar3 = *(float *)(lVar15 + 0x88);
    fVar4 = *(float *)(lVar15 + 0xa4);
    fVar5 = *(float *)(lVar15 + 0xa8);
    param_2[0xc] = fVar6 * *(float *)(lVar15 + 0x70) + fVar7 * *(float *)(lVar15 + 0x80) +
                   fVar8 * *(float *)(lVar15 + 0x90) + *(float *)(lVar15 + 0xa0);
    param_2[0xd] = fVar6 * fVar16 + fVar7 * fVar2 + fVar8 * fVar17 + fVar4;
    param_2[0xe] = fVar7 * fVar3 + fVar6 * fVar18 + fVar8 * fVar1 + fVar5;
    param_2[0xf] = 3.4028235e+38;
    fVar16 = *(float *)(lVar15 + 0x74);
    fVar17 = *(float *)(lVar15 + 0x78);
    fVar18 = *(float *)(lVar15 + 0x84);
    fVar1 = *(float *)(lVar15 + 0x88);
    fVar2 = *(float *)(lVar15 + 0x94);
    fVar3 = *(float *)(lVar15 + 0x98);
    *param_2 = local_78 * *(float *)(lVar15 + 0x70) + local_74 * *(float *)(lVar15 + 0x80) +
               local_70 * *(float *)(lVar15 + 0x90);
    param_2[1] = local_78 * fVar16 + local_74 * fVar18 + local_70 * fVar2;
    param_2[2] = local_74 * fVar1 + local_78 * fVar17 + local_70 * fVar3;
    param_2[3] = 3.4028235e+38;
    fVar16 = *(float *)(lVar15 + 0x74);
    fVar17 = *(float *)(lVar15 + 0x78);
    fVar18 = *(float *)(lVar15 + 0x88);
    fVar1 = *(float *)(lVar15 + 0x84);
    fVar2 = *(float *)(lVar15 + 0x94);
    fVar3 = *(float *)(lVar15 + 0x98);
    param_2[4] = local_68 * *(float *)(lVar15 + 0x70) + local_64 * *(float *)(lVar15 + 0x80) +
                 local_60 * *(float *)(lVar15 + 0x90);
    param_2[5] = local_68 * fVar16 + local_64 * fVar1 + local_60 * fVar2;
    param_2[6] = local_64 * fVar18 + local_68 * fVar17 + local_60 * fVar3;
    param_2[7] = 3.4028235e+38;
    fVar17 = local_58 * *(float *)(lVar15 + 0x70) + local_54 * *(float *)(lVar15 + 0x80) +
             local_50 * *(float *)(lVar15 + 0x90);
    fVar16 = local_58 * *(float *)(lVar15 + 0x74) + local_54 * *(float *)(lVar15 + 0x84) +
             local_50 * *(float *)(lVar15 + 0x94);
    fVar18 = local_54 * *(float *)(lVar15 + 0x88) + local_58 * *(float *)(lVar15 + 0x78) +
             local_50 * *(float *)(lVar15 + 0x98);
  }
  else {
    if (iVar10 == 1) {
      lVar15 = *(longlong *)(*(longlong *)(param_1 + 2) + 0x10);
      uVar13 = *(undefined8 *)(lVar15 + 0x78);
      *(undefined8 *)param_2 = *(undefined8 *)(lVar15 + 0x70);
      *(undefined8 *)(param_2 + 2) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0x88);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar15 + 0x80);
      *(undefined8 *)(param_2 + 6) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0x98);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar15 + 0x90);
      *(undefined8 *)(param_2 + 10) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0xa8);
      *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(lVar15 + 0xa0);
      *(undefined8 *)(param_2 + 0xe) = uVar13;
      return param_2;
    }
    if (iVar10 != 2) {
      if (iVar10 != 3) {
        *(undefined8 *)param_2 = _DAT_180ae2670;
        *(undefined8 *)(param_2 + 2) = uVar13;
        uVar13 = _UNK_180ae2688;
        *(undefined8 *)(param_2 + 4) = _DAT_180ae2680;
        *(undefined8 *)(param_2 + 6) = uVar13;
        uVar13 = _UNK_180ae2698;
        *(undefined8 *)(param_2 + 8) = _DAT_180ae2690;
        *(undefined8 *)(param_2 + 10) = uVar13;
        uVar13 = _UNK_180ae26a8;
        *(undefined8 *)(param_2 + 0xc) = _DAT_180ae26a0;
        *(undefined8 *)(param_2 + 0xe) = uVar13;
        return param_2;
      }
      lVar15 = *(longlong *)(param_1 + 2);
      uVar13 = *(undefined8 *)(lVar15 + 0x78);
      *(undefined8 *)param_2 = *(undefined8 *)(lVar15 + 0x70);
      *(undefined8 *)(param_2 + 2) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0x88);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar15 + 0x80);
      *(undefined8 *)(param_2 + 6) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0x98);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar15 + 0x90);
      *(undefined8 *)(param_2 + 10) = uVar13;
      uVar13 = *(undefined8 *)(lVar15 + 0xa8);
      *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(lVar15 + 0xa0);
      *(undefined8 *)(param_2 + 0xe) = uVar13;
      return param_2;
    }
    plVar11 = *(longlong **)(param_1 + 2);
    lVar15 = plVar11[5];
    if ((undefined **)*plVar11 == rglComposite_component::vftable) {
      pfVar14 = (float *)((longlong)plVar11 + 0xac);
    }
    else {
      pfVar14 = (float *)(*(code *)((undefined **)*plVar11)[0x2d])();
    }
    fVar16 = pfVar14[0xd];
    fVar17 = pfVar14[0xc];
    fVar18 = *(float *)(lVar15 + 0x78);
    fVar1 = *(float *)(lVar15 + 0x74);
    fVar2 = pfVar14[0xe];
    fVar3 = *(float *)(lVar15 + 0x84);
    fVar4 = *(float *)(lVar15 + 0x88);
    fVar5 = *(float *)(lVar15 + 0x94);
    fVar6 = *(float *)(lVar15 + 0x98);
    fVar7 = *(float *)(lVar15 + 0xa4);
    fVar8 = *(float *)(lVar15 + 0xa8);
    param_2[0xc] = fVar16 * *(float *)(lVar15 + 0x80) + fVar17 * *(float *)(lVar15 + 0x70) +
                   fVar2 * *(float *)(lVar15 + 0x90) + *(float *)(lVar15 + 0xa0);
    param_2[0xd] = fVar17 * fVar1 + fVar16 * fVar3 + fVar2 * fVar5 + fVar7;
    param_2[0xe] = fVar17 * fVar18 + fVar16 * fVar4 + fVar2 * fVar6 + fVar8;
    param_2[0xf] = 3.4028235e+38;
    fVar16 = pfVar14[1];
    fVar17 = *pfVar14;
    fVar18 = pfVar14[2];
    fVar1 = *(float *)(lVar15 + 0x78);
    fVar2 = *(float *)(lVar15 + 0x74);
    fVar3 = *(float *)(lVar15 + 0x84);
    fVar4 = *(float *)(lVar15 + 0x88);
    fVar5 = *(float *)(lVar15 + 0x94);
    fVar6 = *(float *)(lVar15 + 0x98);
    *param_2 = fVar16 * *(float *)(lVar15 + 0x80) + fVar17 * *(float *)(lVar15 + 0x70) +
               fVar18 * *(float *)(lVar15 + 0x90);
    param_2[1] = fVar17 * fVar2 + fVar16 * fVar3 + fVar18 * fVar5;
    param_2[2] = fVar17 * fVar1 + fVar16 * fVar4 + fVar18 * fVar6;
    param_2[3] = 3.4028235e+38;
    fVar16 = pfVar14[5];
    fVar17 = pfVar14[4];
    fVar18 = pfVar14[6];
    fVar1 = *(float *)(lVar15 + 0x84);
    fVar2 = *(float *)(lVar15 + 0x74);
    fVar3 = *(float *)(lVar15 + 0x78);
    fVar4 = *(float *)(lVar15 + 0x94);
    fVar5 = *(float *)(lVar15 + 0x88);
    fVar6 = *(float *)(lVar15 + 0x98);
    param_2[4] = fVar17 * *(float *)(lVar15 + 0x70) + fVar16 * *(float *)(lVar15 + 0x80) +
                 fVar18 * *(float *)(lVar15 + 0x90);
    param_2[5] = fVar17 * fVar2 + fVar16 * fVar1 + fVar18 * fVar4;
    param_2[6] = fVar17 * fVar3 + fVar16 * fVar5 + fVar18 * fVar6;
    param_2[7] = 3.4028235e+38;
    fVar18 = pfVar14[9];
    fVar1 = pfVar14[8];
    fVar2 = pfVar14[10];
    fVar17 = fVar1 * *(float *)(lVar15 + 0x70) + fVar18 * *(float *)(lVar15 + 0x80) +
             fVar2 * *(float *)(lVar15 + 0x90);
    fVar16 = fVar1 * *(float *)(lVar15 + 0x74) + fVar18 * *(float *)(lVar15 + 0x84) +
             fVar2 * *(float *)(lVar15 + 0x94);
    fVar18 = fVar1 * *(float *)(lVar15 + 0x78) + fVar18 * *(float *)(lVar15 + 0x88) +
             fVar2 * *(float *)(lVar15 + 0x98);
  }
  param_2[8] = fVar17;
  param_2[9] = fVar16;
  param_2[10] = fVar18;
  param_2[0xb] = 3.4028235e+38;
  return param_2;
}




/* FUN_180293fe0 @ 0x180293fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined *
FUN_180293fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57ac0) {
    _Init_thread_header(&DAT_180e57ac0);
    if (DAT_180e57ac0 == -1) {
      _DAT_180e57af8 = 0;
      _DAT_180e57ac8 = 0;
      uRam0000000180e57ad0 = 0;
      _DAT_180e57ad8 = 0;
      uRam0000000180e57ae0 = 0;
      _DAT_180e57ae8 = 0;
      uRam0000000180e57af0 = 0;
      _Init_thread_footer(&DAT_180e57ac0,0,param_3,param_4,uVar1);
      return &DAT_180e57ac8;
    }
  }
  return &DAT_180e57ac8;
}




/* FUN_180294070 @ 0x180294070 */

undefined * FUN_180294070(void)

{
  return &DAT_180ae2670;
}




/* FUN_180294080 @ 0x180294080 */

undefined4 * FUN_180294080(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* FUN_180294090 @ 0x180294090 */

int FUN_180294090(longlong param_1,undefined1 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  longlong *plVar21;
  longlong *plVar22;
  float fVar23;
  float fVar24;
  longlong *plVar25;
  longlong *plVar26;
  int *_Dst;
  int *piVar27;
  void *pvVar28;
  int *piVar29;
  void *_Src;
  longlong lVar30;
  longlong *plVar31;
  longlong lVar32;
  longlong lVar33;
  ulonglong uVar34;
  int *piVar35;
  uint uVar36;
  int iVar37;
  longlong lVar38;
  int iVar39;
  longlong lVar40;
  void *pvVar41;
  undefined4 local_res10 [2];
  longlong *local_res18;
  longlong local_res20;
  uint local_198;
  int iStack_194;
  void *local_190;
  longlong local_170;
  longlong local_160;
  longlong local_158;
  longlong *local_150;
  longlong *plStack_148;
  undefined8 local_140;
  undefined4 local_138;
  longlong local_130;
  void *local_128;
  undefined1 local_110;
  longlong local_108;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,param_2);
  local_e0 = 0xfffffffffffffffe;
  iVar37 = *(int *)(param_1 + 0x60);
  lVar33 = (longlong)iVar37;
  local_170 = (longlong)*(int *)(param_1 + 0x10);
  local_150 = (longlong *)0x0;
  plStack_148 = (longlong *)0x0;
  local_140 = 0;
  local_138 = 3;
  vector_resize_32byte(&local_150,local_170);
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 3;
  local_res10[0] = 0xffffffff;
  local_108 = lVar33;
  vector_uint32_resize_fill(&local_100,lVar33,local_res10);
  iStack_194 = 0;
  local_190 = (void *)0x0;
  if (0 < iVar37) {
    if (iVar37 == 0) {
      iStack_194 = 8;
      lVar32 = 0x2e0;
    }
    else {
      lVar32 = lVar33 * 0x5c;
      iStack_194 = iVar37;
    }
    local_190 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32,3);
  }
  local_198 = 0;
  iVar39 = 0;
  if (0 < iVar37) {
    lVar32 = 0;
    plVar31 = local_150;
    do {
      uVar34 = (ulonglong)*(uint *)(lVar32 + *(longlong *)(param_1 + 0x68));
      piVar35 = (int *)plVar31[uVar34 * 4 + 1];
      if (piVar35 < (int *)plVar31[uVar34 * 4 + 2]) {
        plVar31[uVar34 * 4 + 1] = (longlong)(piVar35 + 1);
        *piVar35 = iVar39;
      }
      else {
        piVar29 = (int *)plVar31[uVar34 * 4];
        lVar38 = (longlong)piVar35 - (longlong)piVar29 >> 2;
        if (lVar38 == 0) {
          lVar38 = 1;
LAB_180294213:
          _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar38 * 4,(char)plVar31[uVar34 * 4 + 3]);
          piVar35 = (int *)local_150[uVar34 * 4 + 1];
          piVar29 = (int *)local_150[uVar34 * 4];
        }
        else {
          lVar38 = lVar38 * 2;
          if (lVar38 != 0) goto LAB_180294213;
          _Dst = (int *)0x0;
        }
        piVar27 = _Dst;
        if (piVar29 != piVar35) {
          pvVar28 = memmove(_Dst,piVar29,(longlong)piVar35 - (longlong)piVar29);
          piVar27 = (int *)((longlong)pvVar28 + ((longlong)piVar35 - (longlong)piVar29 >> 2) * 4);
        }
        *piVar27 = iVar39;
        if (local_150[uVar34 * 4] != 0) {
          FUN_18074b280();
        }
        local_150[uVar34 * 4] = (longlong)_Dst;
        local_150[uVar34 * 4 + 1] = (longlong)(piVar27 + 1);
        local_150[uVar34 * 4 + 2] = (longlong)(_Dst + lVar38);
        plVar31 = local_150;
      }
      iVar39 = iVar39 + 1;
      lVar32 = lVar32 + 0x5c;
      lVar33 = lVar33 + -1;
    } while (lVar33 != 0);
  }
  lVar33 = local_100;
  uVar36 = DAT_180b28950;
  fVar24 = DAT_180b268a0;
  fVar23 = DAT_180b26854;
  plVar31 = local_150;
  if (0 < local_170) {
    do {
      lVar32 = (longlong)(int)(plVar31[1] - *plVar31 >> 2);
      if (0 < lVar32) {
        local_res20 = 1;
        local_160 = 0;
        local_res18 = plVar31;
        local_158 = lVar32;
        do {
          lVar38 = (longlong)*(int *)(local_160 + *plVar31);
          piVar35 = (int *)(lVar38 * 0x5c + *(longlong *)(param_1 + 0x68));
          if (*(int *)(lVar33 + lVar38 * 4) == -1) {
            *(uint *)(lVar33 + lVar38 * 4) = local_198;
            uVar6 = *(undefined8 *)piVar35;
            uVar7 = *(undefined8 *)(piVar35 + 2);
            uVar8 = *(undefined8 *)(piVar35 + 4);
            uVar9 = *(undefined8 *)(piVar35 + 6);
            uVar10 = *(undefined8 *)(piVar35 + 8);
            uVar11 = *(undefined8 *)(piVar35 + 10);
            uVar12 = *(undefined8 *)(piVar35 + 0xc);
            uVar13 = *(undefined8 *)(piVar35 + 0xe);
            uVar14 = *(undefined8 *)(piVar35 + 0x10);
            uVar15 = *(undefined8 *)(piVar35 + 0x12);
            uVar3 = *(undefined8 *)(piVar35 + 0x14);
            iVar37 = piVar35[0x16];
            pvVar28 = local_190;
            if (iStack_194 <= (int)local_198) {
              if (iStack_194 < 2) {
                iStack_194 = 8;
              }
              else {
                iStack_194 = iStack_194 + (iStack_194 >> 1);
                if (iStack_194 < 1) {
                  if (local_190 != (void *)0x0) {
                    FUN_18074b280(local_190);
                  }
                  local_190 = (void *)0x0;
                  pvVar28 = local_190;
                  goto LAB_18029442a;
                }
              }
              pvVar28 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iStack_194 * 0x5c,3);
              if (local_190 != (void *)0x0) {
                memcpy(pvVar28,local_190,(longlong)(int)local_198 * 0x5c);
                FUN_18074b280(local_190);
              }
            }
LAB_18029442a:
            local_190 = pvVar28;
            lVar30 = (longlong)(int)local_198 * 0x5c;
            *(undefined8 *)(lVar30 + (longlong)local_190) = uVar6;
            ((undefined8 *)(lVar30 + (longlong)local_190))[1] = uVar7;
            puVar2 = (undefined8 *)(lVar30 + 0x10 + (longlong)local_190);
            *puVar2 = uVar8;
            puVar2[1] = uVar9;
            puVar2 = (undefined8 *)(lVar30 + 0x20 + (longlong)local_190);
            *puVar2 = uVar10;
            puVar2[1] = uVar11;
            puVar2 = (undefined8 *)(lVar30 + 0x30 + (longlong)local_190);
            *puVar2 = uVar12;
            puVar2[1] = uVar13;
            puVar2 = (undefined8 *)(lVar30 + 0x40 + (longlong)local_190);
            *puVar2 = uVar14;
            puVar2[1] = uVar15;
            *(undefined8 *)(lVar30 + 0x50 + (longlong)local_190) = uVar3;
            *(int *)(lVar30 + 0x58 + (longlong)local_190) = iVar37;
            local_198 = local_198 + 1;
            for (lVar30 = local_res20; plVar31 = local_res18, lVar30 < lVar32; lVar30 = lVar30 + 1)
            {
              lVar40 = (longlong)*(int *)(*local_res18 + lVar30 * 4);
              piVar29 = (int *)(lVar40 * 0x5c + *(longlong *)(param_1 + 0x68));
              if (((fVar23 <= (float)((uint)((float)piVar35[0xd] - (float)piVar29[0xd]) & uVar36))
                  || (fVar23 <= (float)((uint)((float)piVar35[0xe] - (float)piVar29[0xe]) & uVar36))
                  ) || (fVar23 <= (float)((uint)((float)piVar35[0xf] - (float)piVar29[0xf]) & uVar36
                                         ))) {
                bVar16 = false;
              }
              else {
                bVar16 = true;
              }
              if (((fVar24 <= (float)((uint)((float)piVar35[5] - (float)piVar29[5]) & uVar36)) ||
                  (fVar24 <= (float)((uint)((float)piVar35[6] - (float)piVar29[6]) & uVar36))) ||
                 (fVar24 <= (float)((uint)((float)piVar35[7] - (float)piVar29[7]) & uVar36))) {
                bVar17 = false;
              }
              else {
                bVar17 = true;
              }
              if (((fVar24 <= (float)((uint)((float)piVar35[9] - (float)piVar29[9]) & uVar36)) ||
                  (fVar24 <= (float)((uint)((float)piVar35[10] - (float)piVar29[10]) & uVar36))) ||
                 (fVar24 <= (float)((uint)((float)piVar35[0xb] - (float)piVar29[0xb]) & uVar36))) {
                bVar18 = false;
              }
              else {
                bVar18 = true;
              }
              if ((fVar23 <= (float)((uint)((float)piVar35[0x11] - (float)piVar29[0x11]) & uVar36))
                 || (fVar23 <= (float)((uint)((float)piVar35[0x12] - (float)piVar29[0x12]) & uVar36)
                    )) {
                bVar19 = false;
              }
              else {
                bVar19 = true;
              }
              if ((fVar23 <= (float)((uint)((float)piVar35[0x13] - (float)piVar29[0x13]) & uVar36))
                 || (fVar23 <= (float)((uint)((float)piVar35[0x14] - (float)piVar29[0x14]) & uVar36)
                    )) {
                bVar20 = false;
              }
              else {
                bVar20 = true;
              }
              if (((((*piVar35 == *piVar29) && (bVar16)) && (bVar17)) && ((bVar18 && (bVar19)))) &&
                 ((bVar20 && ((piVar35[0x15] == piVar29[0x15] && (piVar35[0x16] == piVar29[0x16]))))
                 )) {
                *(undefined4 *)(lVar33 + lVar40 * 4) = *(undefined4 *)(lVar33 + lVar38 * 4);
              }
            }
          }
          local_160 = local_160 + 4;
          local_res20 = local_res20 + 1;
          local_158 = local_158 + -1;
        } while (local_158 != 0);
      }
      local_res18 = plVar31 + 4;
      local_170 = local_170 + -1;
      plVar31 = local_res18;
    } while (local_170 != 0);
  }
  if (local_198 == *(uint *)(param_1 + 0x60)) {
    iVar37 = 0;
    goto LAB_1802948a0;
  }
  lVar32 = (longlong)*(int *)(param_1 + 0x88);
  _Src = (void *)0x0;
  pvVar28 = _Src;
  if (0 < lVar32) {
    do {
      lVar38 = *(longlong *)(param_1 + 0x90);
      *(undefined4 *)((longlong)pvVar28 + lVar38) =
           *(undefined4 *)(lVar33 + (ulonglong)*(uint *)((longlong)pvVar28 + lVar38) * 4);
      *(undefined4 *)((longlong)pvVar28 + lVar38 + 4) =
           *(undefined4 *)(lVar33 + (ulonglong)*(uint *)((longlong)pvVar28 + lVar38 + 4) * 4);
      *(undefined4 *)((longlong)pvVar28 + lVar38 + 8) =
           *(undefined4 *)(lVar33 + (ulonglong)*(uint *)((longlong)pvVar28 + lVar38 + 8) * 4);
      lVar32 = lVar32 + -1;
      pvVar28 = (void *)((longlong)pvVar28 + 0xc);
    } while (lVar32 != 0);
  }
  uVar4 = *(ushort *)(param_1 + 0xc0);
  pvVar28 = _Src;
  pvVar41 = _Src;
  if ((ulonglong)uVar4 != 0) {
    do {
      uVar36 = (uint)_Src;
      local_130 = 0;
      local_110 = 3;
      if (0 < (int)local_198) {
        if (local_198 == 0) {
          uVar34 = 8;
          lVar32 = 0x80;
          uVar36 = 8;
        }
        else {
          uVar34 = (ulonglong)local_198;
          lVar32 = (longlong)(int)local_198 << 4;
          uVar36 = local_198;
        }
        local_130 = uVar34 << 0x20;
        local_128 = _Src;
        _Src = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32,3);
      }
      local_130 = CONCAT44(local_130._4_4_,local_198);
      lVar32 = *(longlong *)(param_1 + 0xb0);
      lVar38 = 0;
      if (0 < local_108) {
        lVar30 = 0;
        do {
          puVar2 = (undefined8 *)(lVar30 + *(longlong *)((longlong)pvVar28 + lVar32 + 0x30));
          uVar3 = puVar2[1];
          puVar1 = (undefined8 *)((longlong)_Src + (longlong)*(int *)(lVar33 + lVar38 * 4) * 0x10);
          *puVar1 = *puVar2;
          puVar1[1] = uVar3;
          lVar38 = lVar38 + 1;
          lVar30 = lVar30 + 0x10;
        } while (lVar38 < local_108);
      }
      *(uint *)((longlong)pvVar28 + lVar32 + 0x28) = local_198;
      *(undefined1 *)((longlong)pvVar28 + lVar32 + 0x48) = 3;
      uVar5 = local_198;
      local_128 = _Src;
      if (*(int *)((longlong)pvVar28 + lVar32 + 0x2c) < (int)uVar36) {
        *(uint *)((longlong)pvVar28 + lVar32 + 0x2c) = uVar36;
        vector_grow_16byte((longlong)pvVar28 + lVar32 + 0x28);
        uVar5 = *(uint *)((longlong)pvVar28 + lVar32 + 0x28);
      }
      memcpy(*(void **)((longlong)pvVar28 + lVar32 + 0x30),_Src,(longlong)(int)uVar5 << 4);
      if (_Src != (void *)0x0) {
        FUN_18074b280();
        _Src = (void *)0x0;
        local_128 = (void *)0x0;
      }
      pvVar41 = (void *)((longlong)pvVar41 + 1);
      pvVar28 = (void *)((longlong)pvVar28 + 0x50);
    } while ((longlong)pvVar41 < (longlong)(ulonglong)uVar4);
  }
  iVar37 = *(int *)(param_1 + 0x60) - local_198;
  *(uint *)(param_1 + 0x60) = local_198;
  *(undefined1 *)(param_1 + 0x80) = 3;
  if (iStack_194 <= *(int *)(param_1 + 100)) {
    memcpy(*(void **)(param_1 + 0x68),local_190,(longlong)(int)local_198 * 0x5c);
    goto LAB_1802948a0;
  }
  *(int *)(param_1 + 100) = iStack_194;
  if (iStack_194 < 1) {
LAB_18029484c:
    if (*(longlong *)(param_1 + 0x68) != 0) {
      FUN_18074b280();
    }
  }
  else {
    _Src = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iStack_194 * 0x5c,3);
    if (*(void **)(param_1 + 0x68) != (void *)0x0) {
      memcpy(_Src,*(void **)(param_1 + 0x68),(longlong)*(int *)(param_1 + 0x60) * 0x5c);
      goto LAB_18029484c;
    }
  }
  *(void **)(param_1 + 0x68) = _Src;
  memcpy(_Src,local_190,(longlong)*(int *)(param_1 + 0x60) * 0x5c);
LAB_1802948a0:
  if (local_190 != (void *)0x0) {
    FUN_18074b280(local_190);
  }
  plVar31 = local_150;
  plVar21 = local_150;
  plVar22 = plStack_148;
  if (lVar33 != 0) {
    FUN_18074b280(lVar33);
    plVar31 = local_150;
    plVar21 = local_150;
    plVar22 = plStack_148;
  }
  for (; plVar26 = plStack_148, plVar25 = local_150, plVar31 != plStack_148; plVar31 = plVar31 + 4)
  {
    local_150 = plVar21;
    plStack_148 = plVar22;
    if (*plVar31 != 0) {
      FUN_18074b280();
    }
    plVar21 = local_150;
    plVar22 = plStack_148;
    plStack_148 = plVar26;
    local_150 = plVar25;
  }
  if (local_150 != (longlong *)0x0) {
    local_150 = plVar21;
    plStack_148 = plVar22;
    FUN_18074b280(plVar25);
  }
  return iVar37;
}




/* rgl_mesh_vertex_buffer_gpu_holder_register @ 0x180294960 */

undefined8 * rgl_mesh_vertex_buffer_gpu_holder_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x20;
  strcpy_s((char *)param_2[1],0x80,"rglMesh_vertex_buffer_gpu_holder");
  return param_2;
}




/* FUN_1802949e0 @ 0x1802949e0 */

/* WARNING: Removing unreachable block (ram,0x000180294afc) */

void FUN_1802949e0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong ******pppppplVar3;
  int iVar4;
  longlong ******pppppplVar5;
  longlong *****local_res18;
  longlong *****local_res20;
  undefined8 uVar6;
  longlong ***local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong ***local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  uVar6 = 0xfffffffffffffffe;
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar4 = _Thrd_id();
  if (iVar4 == iVar1) {
    local_res20 = (longlong *****)&local_res18;
    local_res18 = (longlong *****)*param_2;
    if ((longlong ******)local_res18 != (longlong ******)0x0) {
      (*(code *)(*local_res18)[5])();
    }
    render_get_vertex_buffer();
  }
  else {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x48,8,3,uVar6);
    local_res18 = (longlong *****)&local_40;
    local_res20 = (longlong *****)&local_60;
    local_60 = (longlong ***)*param_2;
    if ((longlong ****)local_60 != (longlong ****)0x0) {
      (*(code *)(*local_60)[5])();
    }
    local_res20 = (longlong *****)&local_60;
    local_28 = FUN_180294fb0;
    local_30 = FUN_180295000;
    local_40 = local_60;
    local_50 = 0;
    local_60 = (longlong ***)0x0;
    local_58 = param_1;
    local_48 = param_1;
    local_38 = param_1;
    pppppplVar5 = (longlong ******)rgl_render_thread_simple_task_ctor(uVar6,&local_40);
    pppppplVar3 = pppppplVar5;
    local_res20 = (longlong *****)pppppplVar5;
    lVar2 = DAT_180d8dce8;
    if (pppppplVar5 != (longlong ******)0x0) {
      (*(code *)(*pppppplVar5)[5])(pppppplVar5);
      lVar2 = DAT_180d8dce8;
      local_res18 = (longlong *****)pppppplVar5;
      (*(code *)(*pppppplVar5)[5])(pppppplVar5);
      pppppplVar3 = (longlong ******)local_res18;
    }
    local_res18 = (longlong *****)pppppplVar3;
    dispatch_render_queue_task(lVar2,&local_res18);
    if (pppppplVar5 != (longlong ******)0x0) {
      (*(code *)(*pppppplVar5)[7])(pppppplVar5);
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_180294b90 @ 0x180294b90 */

void FUN_180294b90(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180294bc0 @ 0x180294bc0 */

void FUN_180294bc0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *local_res10;
  undefined4 uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  uVar7 = 0;
  plVar5 = (longlong *)(param_1 + 0x18);
  lVar3 = 0x10;
  plVar2 = plVar5;
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = (ulonglong)*(byte *)(param_1 + 0x14) * 0x1c0;
  lVar6 = (longlong)*(int *)(lVar3 + 0x70 + DAT_180d91cf8);
  if (0 < lVar6) {
    piVar4 = (int *)(DAT_180d91cf8 + 0xe8 + lVar3);
    do {
      plVar2 = (longlong *)
               resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_res10,*(int *)(param_1 + 0x10) * *piVar4,param_4,
                             uVar7,uVar8);
      plVar2 = (longlong *)*plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar1 = (longlong *)*plVar5;
      *plVar5 = (longlong)plVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      uVar7 = 0;
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      piVar4 = piVar4 + 1;
      plVar5 = plVar5 + 1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}




/* FUN_180294cd0 @ 0x180294cd0 */

/* WARNING: Removing unreachable block (ram,0x000180294dec) */

void FUN_180294cd0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong ******pppppplVar3;
  int iVar4;
  longlong ******pppppplVar5;
  longlong *****local_res18;
  longlong *****local_res20;
  undefined8 uVar6;
  longlong ***local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong ***local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  uVar6 = 0xfffffffffffffffe;
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar4 = _Thrd_id();
  if (iVar4 == iVar1) {
    local_res20 = (longlong *****)&local_res18;
    local_res18 = (longlong *****)*param_2;
    if ((longlong ******)local_res18 != (longlong ******)0x0) {
      (*(code *)(*local_res18)[5])();
    }
    render_get_index_buffer();
  }
  else {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x48,8,3,uVar6);
    local_res18 = (longlong *****)&local_40;
    local_res20 = (longlong *****)&local_60;
    local_60 = (longlong ***)*param_2;
    if ((longlong ****)local_60 != (longlong ****)0x0) {
      (*(code *)(*local_60)[5])();
    }
    local_res20 = (longlong *****)&local_60;
    local_28 = FUN_180294e80;
    local_30 = FUN_180294ed0;
    local_40 = local_60;
    local_50 = 0;
    local_60 = (longlong ***)0x0;
    local_58 = param_1;
    local_48 = param_1;
    local_38 = param_1;
    pppppplVar5 = (longlong ******)rgl_render_thread_simple_task_ctor(uVar6,&local_40);
    pppppplVar3 = pppppplVar5;
    local_res20 = (longlong *****)pppppplVar5;
    lVar2 = DAT_180d8dce8;
    if (pppppplVar5 != (longlong ******)0x0) {
      (*(code *)(*pppppplVar5)[5])(pppppplVar5);
      lVar2 = DAT_180d8dce8;
      local_res18 = (longlong *****)pppppplVar5;
      (*(code *)(*pppppplVar5)[5])(pppppplVar5);
      pppppplVar3 = (longlong ******)local_res18;
    }
    local_res18 = (longlong *****)pppppplVar3;
    dispatch_render_queue_task(lVar2,&local_res18);
    if (pppppplVar5 != (longlong ******)0x0) {
      (*(code *)(*pppppplVar5)[7])(pppppplVar5);
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_180294e80 @ 0x180294e80 */

void FUN_180294e80(longlong *param_1)

{
  longlong *local_res8;
  longlong **local_res10;
  
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  render_get_index_buffer();
  return;
}




/* FUN_180294ed0 @ 0x180294ed0 */

TypeDescriptor * FUN_180294ed0(TypeDescriptor *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  
  if (param_3 == 3) {
    return &<lambda_e5ad36217e894dd33871c706f5ff18f8>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return param_1;
  }
  if (param_3 == 0) {
    param_2 = param_1->pVFTable;
  }
  else {
    if (param_3 == 1) {
      plVar1 = (longlong *)*param_2;
      param_1->pVFTable = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))();
      }
      param_1->spare = (void *)param_2[1];
      return (TypeDescriptor *)0x0;
    }
    if (param_3 != 2) {
      return (TypeDescriptor *)0x0;
    }
    param_1->pVFTable = (void *)*param_2;
    *param_2 = 0;
    param_1->spare = (void *)param_2[1];
    param_2 = (longlong *)*param_2;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))();
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180294fb0 @ 0x180294fb0 */

void FUN_180294fb0(longlong *param_1)

{
  longlong *local_res8;
  longlong **local_res10;
  
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  render_get_vertex_buffer();
  return;
}




/* FUN_180295000 @ 0x180295000 */

TypeDescriptor * FUN_180295000(TypeDescriptor *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  
  if (param_3 == 3) {
    return &<lambda_0926fa25ea320d23a5db54234dbfb6b2>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return param_1;
  }
  if (param_3 == 0) {
    param_2 = param_1->pVFTable;
  }
  else {
    if (param_3 == 1) {
      plVar1 = (longlong *)*param_2;
      param_1->pVFTable = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))();
      }
      param_1->spare = (void *)param_2[1];
      return (TypeDescriptor *)0x0;
    }
    if (param_3 != 2) {
      return (TypeDescriptor *)0x0;
    }
    param_1->pVFTable = (void *)*param_2;
    *param_2 = 0;
    param_1->spare = (void *)param_2[1];
    param_2 = (longlong *)*param_2;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))();
  }
  return (TypeDescriptor *)0x0;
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




/* asset_add_dependency @ 0x180295330 */

void asset_add_dependency(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  uVar6 = 0xfffffffffffffffe;
  uVar3 = (param_1[0x13] - param_1[0x12]) / 0x30;
  lVar2 = 0;
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffffffff;
    lVar4 = lVar2;
    do {
      lVar1 = asset_find_item_by_guid(DAT_180d91d30,param_1[0x12] + lVar4);
      if (lVar1 == 0) {
        puVar5 = &DAT_180a6d643;
        if ((undefined1 *)param_1[0xe] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)param_1[0xe];
        }
        log_message_default(DAT_180d91db0,"Unable to find item to add dependency(depender %s)\n",puVar5);
      }
      else {
        FUN_1802954f0(lVar1,param_1,param_1[0x12] + 0x10 + lVar4,param_1[0x12] + 0x20 + lVar4);
      }
      lVar4 = lVar4 + 0x30;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  local_30 = 0;
  lStack_28 = 0;
  local_20 = 0;
  local_18 = 0x1a;
  (**(code **)(*param_1 + 0x88))(param_1,&local_30);
  uVar3 = (lStack_28 - local_30) / 0x30;
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffffffff;
    do {
      lVar4 = asset_find_item_by_guid(DAT_180d91d30,lVar2 + local_30);
      if (lVar4 == 0) {
        puVar5 = &DAT_180a6d643;
        if ((undefined1 *)param_1[0xe] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)param_1[0xe];
        }
        log_message_default(DAT_180d91db0,"Unable to find item to add dependency(depender %s)\n",puVar5);
      }
      else {
        FUN_1802954f0(lVar4,param_1,local_30 + 0x10 + lVar2,local_30 + 0x20 + lVar2,uVar6);
      }
      lVar2 = lVar2 + 0x30;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802954f0 @ 0x1802954f0 */

void FUN_1802954f0(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *_Dst;
  void *pvVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  longlong lVar18;
  undefined4 *_Src;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  
  puVar13 = (undefined8 *)(param_1 + 0x38);
  puVar10 = *(undefined8 **)(param_1 + 0x48);
  puVar11 = puVar13;
  while (puVar5 = puVar10, puVar5 != (undefined8 *)0x0) {
    if ((ulonglong)puVar5[4] < param_2) {
      puVar10 = (undefined8 *)*puVar5;
    }
    else {
      puVar10 = (undefined8 *)puVar5[1];
      puVar11 = puVar5;
    }
  }
  local_res10 = param_2;
  if ((puVar11 == puVar13) || (param_2 < (ulonglong)puVar11[4])) {
    puVar11 = (undefined8 *)FUN_18019d2b0(puVar13,local_res8,param_3,puVar11,&local_res10);
    puVar11 = (undefined8 *)*puVar11;
  }
  puVar17 = (undefined4 *)puVar11[6];
  _Dst = (undefined4 *)0x0;
  _Src = (undefined4 *)puVar11[5];
  lVar18 = (longlong)puVar17 - (longlong)_Src >> 5;
  puVar15 = _Dst;
  if (0 < (int)lVar18) {
    do {
      plVar14 = (longlong *)(_Src + (longlong)(int)puVar15 * 8);
      if ((((*plVar14 == *param_4) && (plVar14[1] == param_4[1])) && (plVar14[2] == *param_3)) &&
         (plVar14[3] == param_3[1])) {
        return;
      }
      uVar16 = (int)puVar15 + 1;
      puVar15 = (undefined4 *)(ulonglong)uVar16;
    } while ((int)uVar16 < (int)lVar18);
  }
  lVar6 = *param_4;
  uVar1 = *(undefined4 *)((longlong)param_4 + 4);
  lVar7 = param_4[1];
  uVar2 = *(undefined4 *)((longlong)param_4 + 0xc);
  lVar8 = *param_3;
  uVar3 = *(undefined4 *)((longlong)param_3 + 4);
  lVar9 = param_3[1];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  if (puVar17 < (undefined4 *)puVar11[7]) {
    puVar11[6] = puVar17 + 8;
    *puVar17 = (int)lVar6;
    puVar17[1] = uVar1;
    puVar17[2] = (int)lVar7;
    puVar17[3] = uVar2;
    puVar17[4] = (int)lVar8;
    puVar17[5] = uVar3;
    puVar17[6] = (int)lVar9;
    puVar17[7] = uVar4;
    return;
  }
  if (lVar18 == 0) {
    lVar18 = 1;
  }
  else {
    lVar18 = lVar18 * 2;
    if (lVar18 == 0) goto LAB_18029561a;
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 5,*(undefined1 *)(puVar11 + 8));
  _Src = (undefined4 *)puVar11[5];
  puVar17 = (undefined4 *)puVar11[6];
LAB_18029561a:
  puVar15 = _Dst;
  if (_Src != puVar17) {
    pvVar12 = memmove(_Dst,_Src,(longlong)puVar17 - (longlong)_Src);
    puVar15 = (undefined4 *)
              ((longlong)pvVar12 + ((longlong)puVar17 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  *puVar15 = (int)lVar6;
  puVar15[1] = uVar1;
  puVar15[2] = (int)lVar7;
  puVar15[3] = uVar2;
  puVar15[4] = (int)lVar8;
  puVar15[5] = uVar3;
  puVar15[6] = (int)lVar9;
  puVar15[7] = uVar4;
  if (puVar11[5] != 0) {
    FUN_18074b280();
  }
  puVar11[5] = _Dst;
  puVar11[7] = _Dst + lVar18 * 8;
  puVar11[6] = puVar15 + 8;
  return;
}




/* FUN_180295690 @ 0x180295690 */

void FUN_180295690(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  *(undefined8 *)(param_1 + 0x30) = param_4;
  *(undefined8 *)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_1 + 0x28) = param_3;
  return;
}




/* FUN_180295710 @ 0x180295710 */

undefined8 * FUN_180295710(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = rglAsset_factory_class::vftable;
  *param_1 = rglAsset_package_item::vftable;
  *(undefined4 *)(param_1 + 1) = param_3;
  uVar2 = param_2[1];
  *(undefined8 *)((longlong)param_1 + 0xc) = *param_2;
  *(undefined8 *)((longlong)param_1 + 0x14) = uVar2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffffffffffff;
  puVar1 = param_1 + 7;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x1a;
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xd] = rglString_base::vftable;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xd] = rglVarString::vftable;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x1a;
  return param_1;
}




/* FUN_1802957e0 @ 0x1802957e0 */

void * FUN_1802957e0(void *param_1,ulonglong param_2)

{
  FUN_180295820();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180295820 @ 0x180295820 */

void FUN_180295820(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = rglAsset_package_item::vftable;
  puVar1 = (undefined8 *)param_1[0x11];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0x11] = 0;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = rglVarString::vftable;
  if (param_1[0xe] != 0) {
    FUN_18074b280();
  }
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0xd] = rglString_base::vftable;
  FUN_18019da90(param_1 + 7,param_1[9]);
  *param_1 = rglAsset_factory_class::vftable;
  return;
}




/* asset_register_factory @ 0x180295910 */

undefined4 asset_register_factory(undefined8 *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_res8 [8];
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = puVar1;
  puVar6 = param_1;
  puVar5 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    do {
      iVar2 = memcmp(puVar3 + 4,param_2,0x10);
      if (iVar2 < 0) {
        puVar4 = (undefined8 *)*puVar3;
      }
      else {
        puVar4 = (undefined8 *)puVar3[1];
        puVar6 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar6 != param_1) && (iVar2 = memcmp(param_2,puVar6 + 4,0x10), -1 < iVar2)) {
      FUN_180722320("Unable to register asset factory class");
      return 0;
    }
  }
  while (puVar3 = puVar1, puVar3 != (undefined8 *)0x0) {
    iVar2 = memcmp(puVar3 + 4,param_2,0x10);
    if (iVar2 < 0) {
      puVar1 = (undefined8 *)*puVar3;
    }
    else {
      puVar1 = (undefined8 *)puVar3[1];
      puVar5 = puVar3;
    }
  }
  if ((puVar5 == param_1) || (iVar2 = memcmp(param_2,puVar5 + 4,0x10), iVar2 < 0)) {
    puVar5 = (undefined8 *)FUN_18019d430(param_1,local_res8);
    puVar5 = (undefined8 *)*puVar5;
  }
  puVar5[6] = param_4;
  puVar5[7] = param_3;
  return 1;
}




/* FUN_180295a30 @ 0x180295a30 */

void FUN_180295a30(longlong param_1)

{
  *(undefined ***)(param_1 + 0x60) = rglString_base::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  hashtable_clear(param_1);
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180295aa0 @ 0x180295aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180295aa0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [136];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  if (*(char *)(param_1 + 0x178) == '\0') {
    local_b8 = rglConstString<128>::vftable;
    local_b0 = local_a0;
    local_a8 = 0;
    local_a0[0] = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != -1) {
      if ((iVar1 < 0) ||
         (lVar2 = *(longlong *)(*DAT_180d91cf0 + 0x8a8),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x8b0) - lVar2 >> 5) <
         (ulonglong)(longlong)iVar1)) {
        lVar2 = FUN_180724280();
      }
      else {
        lVar2 = (longlong)iVar1 * 0x20 + lVar2;
      }
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar2 + 8);
      }
      (*(code *)local_b8[2])(&local_b8,puVar3);
      FUN_180497910();
    }
  }
  return;
}




/* FUN_180295bc0 @ 0x180295bc0 */

void FUN_180295bc0(longlong param_1,undefined8 param_2,void *param_3,int param_4)

{
  int iVar1;
  void *_Dst;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 8) = param_2;
  if (param_4 == iVar1) {
    if (iVar1 < 1) {
      return;
    }
    _Dst = *(void **)(param_1 + 0x18);
    _Size = (longlong)iVar1 * 0x45;
  }
  else {
    if (*(longlong *)(param_1 + 0x18) != 0) {
      FUN_18074b280();
    }
    _Dst = (void *)0x0;
    *(int *)(param_1 + 0x20) = param_4;
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (param_4 < 1) {
      return;
    }
    _Size = (longlong)param_4 * 0x45;
    if ((longlong)param_4 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,0x1a);
    }
    *(void **)(param_1 + 0x18) = _Dst;
  }
  memcpy(_Dst,param_3,_Size);
  return;
}




/* FUN_180295c50 @ 0x180295c50 */

void FUN_180295c50(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = *param_1;
  if (*(code **)(lVar3 + 0x28) == FUN_180296e80) {
    lVar2 = param_1[3];
  }
  else {
    lVar2 = (**(code **)(lVar3 + 0x28))(param_1);
    lVar3 = *param_1;
  }
  if (*(code **)(lVar3 + 0x30) == FUN_180296e90) {
    iVar1 = (int)param_1[4];
  }
  else {
    iVar1 = (**(code **)(lVar3 + 0x30))(param_1);
  }
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      lVar3 = (longlong)iVar4 * 0x45 + lVar2;
      if ((((*(longlong *)(lVar3 + 0x28) == *param_2) && (*(longlong *)(lVar3 + 0x30) == param_2[1])
           ) && (*(longlong *)(lVar3 + 0x18) == *param_3)) &&
         (*(longlong *)(lVar3 + 0x20) == param_3[1])) {
        *param_4 = lVar3;
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  *param_4 = 0;
  return;
}




/* FUN_180295d30 @ 0x180295d30 */

void FUN_180295d30(longlong *param_1,int param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (*(code **)(*param_1 + 0x30) == FUN_180296e90) {
    iVar1 = (int)param_1[4];
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x30))();
  }
  if ((param_2 < iVar1) && (-1 < param_2)) {
    if (*(code **)(*param_1 + 0x28) == FUN_180296e80) {
      *param_3 = (longlong)param_2 * 0x45 + param_1[3];
      return;
    }
    lVar2 = (**(code **)(*param_1 + 0x28))(param_1);
    *param_3 = (longlong)param_2 * 0x45 + lVar2;
    return;
  }
  *param_3 = 0;
  return;
}




/* FUN_180295de0 @ 0x180295de0 */

ulonglong FUN_180295de0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  if (*(code **)(lVar1 + 0x28) == FUN_180296e80) {
    uVar3 = param_1[3];
  }
  else {
    uVar3 = (**(code **)(lVar1 + 0x28))(param_1);
    lVar1 = *param_1;
  }
  if (*(code **)(lVar1 + 0x30) == FUN_180296e90) {
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  else {
    uVar4 = (**(code **)(lVar1 + 0x30))(param_1);
  }
  uVar2 = uVar4;
  if ((uVar3 <= param_2) && (uVar2 = (ulonglong)(int)uVar4, param_2 < uVar2 * 0x45 + uVar3)) {
    return CONCAT71((int7)(int3)(uVar4 >> 8),1);
  }
  return uVar2 & 0xffffffffffffff00;
}




/* asset_read_data_segment @ 0x180295e70 */

undefined8
asset_read_data_segment(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  char cVar1;
  undefined1 *puVar2;
  longlong local_res8;
  
  (**(code **)(*param_1 + 0x18))();
  if (local_res8 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x58))(param_1,local_res8,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1[2] + 0x70) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1[2] + 0x70);
    }
    log_message_default(DAT_180d91db0,"Unable to read data segment %s::%s",puVar2,
                  *(undefined8 *)(param_2 + 0x10));
  }
  return 0;
}




/* FUN_180295f10 @ 0x180295f10 */

undefined1 FUN_180295f10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 local_30 [2];
  code *local_20;
  undefined1 *local_18;
  
  local_20 = FUN_180296c00;
  local_18 = &LAB_180296ac0;
  local_30[0] = param_4;
  uVar1 = asset_read_file_range(param_1,*(undefined8 *)(param_1 + 8),param_2,param_3,local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(local_30,0,0);
  }
  return uVar1;
}




/* FUN_180295f90 @ 0x180295f90 */

void FUN_180295f90(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6)

{
  undefined8 local_res8;
  
  (**(code **)(*param_1 + 0x18))();
  if (local_res8 != 0) {
    (**(code **)(*param_1 + 0x68))(param_1,local_res8,param_4,param_5,param_6);
    return;
  }
  if (*(longlong *)(param_6 + 0x10) != 0) {
    (**(code **)(param_6 + 0x18))(param_6);
  }
  return;
}




/* FUN_180296000 @ 0x180296000 */

void FUN_180296000(void)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined1 *in_R9;
  undefined1 local_90 [16];
  code *local_80;
  code *local_78;
  undefined8 local_70 [2];
  code *local_60;
  undefined1 *local_58;
  undefined1 local_50 [40];
  
  local_80 = (code *)0x0;
  local_78 = _guard_check_icall;
  if (local_90 != in_R9) {
    pcVar3 = (code *)0x0;
    if (*(code **)(in_R9 + 0x10) != (code *)0x0) {
      (**(code **)(in_R9 + 0x10))(local_90,in_R9,1);
      pcVar3 = *(code **)(in_R9 + 0x10);
    }
    local_78 = *(code **)(in_R9 + 0x18);
    local_80 = pcVar3;
  }
  lVar1 = FUN_180296850(local_50,local_90);
  local_60 = FUN_180296ad0;
  local_58 = &LAB_180296ac0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  FUN_180296850(uVar2,lVar1);
  local_70[0] = uVar2;
  if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
    (**(code **)(lVar1 + 0x10))(lVar1,0,0);
  }
  if (local_80 != (code *)0x0) {
    (*local_80)(local_90,0,0);
  }
  fixed_string_assign_warn();
  if (local_60 != (code *)0x0) {
    (*local_60)(local_70,0,0);
  }
  return;
}




/* asset_find_data @ 0x180296180 */

/* WARNING: Removing unreachable block (ram,0x00018029631b) */

undefined8
asset_find_data(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined1 *param_5)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined1 local_a8 [16];
  code *local_98;
  code *local_90;
  undefined1 *local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined1 local_70 [56];
  undefined8 local_38;
  
  local_80 = 0xfffffffffffffffe;
  cVar2 = asset_read_data_segment();
  if (cVar2 == '\0') {
    local_78 = local_70;
    local_88 = local_a8;
    local_98 = (code *)0x0;
    local_90 = _guard_check_icall;
    if (local_a8 != param_5) {
      pcVar5 = (code *)0x0;
      if (*(code **)(param_5 + 0x10) != (code *)0x0) {
        (**(code **)(param_5 + 0x10))(local_a8,param_5,1);
        pcVar5 = *(code **)(param_5 + 0x10);
      }
      local_90 = *(code **)(param_5 + 0x18);
      local_98 = pcVar5;
    }
    local_88 = local_a8;
    local_38 = 0;
    local_38 = FUN_180296c40(local_a8);
    if (local_98 != (code *)0x0) {
      (*local_98)(local_a8,0,0);
    }
    puVar6 = local_70;
    cVar2 = compressed_data_decompress();
    if (cVar2 == '\0') {
      puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x10) + 0x70);
      puVar3 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar3 = puVar1;
      }
      log_message_masked(DAT_180d91db0,0,0x80000000000,9,"Unable to find data %s::%s\n",puVar3,
                    *(undefined8 *)(param_2 + 0x10),puVar6);
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}




/* FUN_180296360 @ 0x180296360 */

void FUN_180296360(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Memory;
  
  _Memory = *(void **)((longlong)param_1 + 0x38);
  if (_Memory != (void *)0x0) {
    if (*(code **)((longlong)_Memory + 0x18) != (code *)0x0) {
      (**(code **)((longlong)_Memory + 0x18))((longlong)_Memory + 8,0,0,param_4,0xfffffffffffffffe);
    }
    if (_Memory != param_1) {
      free(_Memory);
    }
    *(undefined8 *)((longlong)param_1 + 0x38) = 0;
  }
  return;
}




/* FUN_1802963e0 @ 0x1802963e0 */

void FUN_1802963e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 *param_5,undefined1 *param_6)

{
  undefined8 uVar1;
  longlong local_res8;
  undefined1 local_60 [16];
  undefined8 local_50;
  code *local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  code *local_28;
  
  (**(code **)(*param_1 + 0x18))();
  if (local_res8 == 0) {
    local_50 = 0;
    local_48 = _guard_check_icall;
    if (local_60 != param_6) {
      uVar1 = 0;
      if (*(code **)(param_6 + 0x10) != (code *)0x0) {
        (**(code **)(param_6 + 0x10))(local_60,param_6,1);
        uVar1 = *(undefined8 *)(param_6 + 0x10);
      }
      local_48 = *(code **)(param_6 + 0x18);
      local_50 = uVar1;
    }
    local_30 = 0;
    local_28 = _guard_check_icall;
    if (local_40 != param_5) {
      uVar1 = 0;
      if (*(code **)(param_5 + 0x10) != (code *)0x0) {
        (**(code **)(param_5 + 0x10))(local_40,param_5,1);
        uVar1 = *(undefined8 *)(param_5 + 0x10);
      }
      local_28 = *(code **)(param_5 + 0x18);
      local_30 = uVar1;
    }
    rdc_cache_path_validate();
  }
  else {
    FUN_180296000(param_1,local_res8,param_4,param_5,param_6);
  }
  return;
}




/* FUN_180296570 @ 0x180296570 */

void FUN_180296570(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Memory;
  
  _Memory = *(void **)((longlong)param_1 + 0x38);
  if (_Memory != (void *)0x0) {
    if (*(code **)((longlong)_Memory + 0x18) != (code *)0x0) {
      (**(code **)((longlong)_Memory + 0x18))((longlong)_Memory + 8,0,0,param_4,0xfffffffffffffffe);
    }
    if (_Memory != param_1) {
      free(_Memory);
    }
    *(undefined8 *)((longlong)param_1 + 0x38) = 0;
  }
  return;
}




/* FUN_1802965e0 @ 0x1802965e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802965e0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  undefined **local_448;
  byte *local_440;
  int local_438;
  byte local_430 [1032];
  ulonglong local_28;
  
  local_458 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  iVar7 = 0;
  local_448 = rglConstString<1024>::vftable;
  local_440 = local_430;
  local_438 = 0;
  local_430[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_448,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar8 = &PTR_s_UNKNOWN_180d02d30;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar8)[lVar4] != '\0');
    iVar6 = (int)lVar4;
    if (local_438 == iVar6) {
      if (local_438 != 0) {
        pbVar5 = local_440;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar8 - (longlong)local_440);
          iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar6 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802966de:
      if (iVar6 == 0) {
        *param_3 = (&DAT_180d02d38)[(longlong)iVar7 * 4];
        return;
      }
    }
    else if (local_438 == 0) goto LAB_1802966de;
    iVar7 = iVar7 + 1;
    ppuVar8 = ppuVar8 + 2;
    if (0x180d030bf < (longlong)ppuVar8) {
      return;
    }
  } while( true );
}




/* FUN_180296730 @ 0x180296730 */

void FUN_180296730(undefined8 param_1,int param_2,longlong *param_3)

{
  undefined *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong _Size;
  
  piVar1 = &DAT_180d02d38;
  iVar2 = 0;
  while (*piVar1 != param_2) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (0x180d030c7 < (longlong)piVar1) {
      return;
    }
  }
  uVar4 = 0xffffffffffffffff;
  _Src = (&PTR_s_UNKNOWN_180d02d30)[(longlong)iVar2 * 2];
  do {
    uVar4 = uVar4 + 1;
  } while (_Src[uVar4] != '\0');
  puVar3 = (undefined4 *)param_3[1];
  _Size = uVar4 & 0xffffffff;
  if ((ulonglong)((*param_3 - (longlong)puVar3) + param_3[2]) <= _Size + 4) {
    rgl_buffer_allocate(param_3);
    puVar3 = (undefined4 *)param_3[1];
  }
  *puVar3 = (int)uVar4;
  param_3[1] = param_3[1] + 4;
  _Dst = (void *)param_3[1];
  uVar4 = (param_3[2] - (longlong)_Dst) + *param_3;
  if (_Size == 0) goto LAB_180296831;
  if (_Dst == (void *)0x0) {
LAB_1802967e6:
    piVar1 = _errno();
    *piVar1 = 0x16;
  }
  else {
    if ((_Src != (undefined *)0x0) && (_Size <= uVar4)) {
      memcpy(_Dst,_Src,_Size);
      goto LAB_180296831;
    }
    memset(_Dst,0,uVar4);
    if (_Src == (undefined *)0x0) goto LAB_1802967e6;
    if (_Size <= uVar4) goto LAB_180296831;
    piVar1 = _errno();
    *piVar1 = 0x22;
  }
  _invalid_parameter_noinfo();
LAB_180296831:
  param_3[1] = param_3[1] + _Size;
  return;
}




/* FUN_180296850 @ 0x180296850 */

longlong FUN_180296850(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 0x18) = _guard_check_icall;
  if (param_1 != param_2) {
    uVar1 = 0;
    if (*(code **)(param_2 + 0x10) != (code *)0x0) {
      (**(code **)(param_2 + 0x10))(param_1,param_2,1,param_4,0xfffffffffffffffe);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  }
  return param_1;
}




/* FUN_1802968d0 @ 0x1802968d0 */

void FUN_1802968d0(void *param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)((longlong)param_1 + 0x18) != (code *)0x0) {
    (**(code **)((longlong)param_1 + 0x18))((longlong)param_1 + 8,0,0,param_4,0xfffffffffffffffe);
  }
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}




/* FUN_180296930 @ 0x180296930 */

TypeDescriptor * FUN_180296930(void)

{
  return &eastl::function<void___cdecl(rglBuffer*___ptr64,unsigned___int64,unsigned_int)>::
          RTTI_Type_Descriptor;
}




/* FUN_180296940 @ 0x180296940 */

void FUN_180296940(longlong param_1,undefined8 param_2)

{
  FUN_180296980(param_2,param_1 + 8);
  return;
}




/* FUN_180296950 @ 0x180296950 */

void FUN_180296950(longlong param_1)

{
  FUN_180296a20(param_1 + 8);
  return;
}




/* FUN_180296960 @ 0x180296960 */

void FUN_180296960(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00018029697c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(*param_2,*param_3,*param_4,param_1 + 8);
  return;
}




/* FUN_180296980 @ 0x180296980 */

undefined8 *
FUN_180296980(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = std::
             _Func_impl_no_alloc<eastl::function<void___cdecl(rglBuffer*___ptr64,unsigned___int64,unsigned_int)>,void,rglBuffer*___ptr64,unsigned___int64,unsigned_int>
             ::vftable;
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  if (param_1 + 1 != param_2) {
    uVar1 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(param_1 + 1,param_2,2,param_4,0xfffffffffffffffe);
      uVar1 = param_2[2];
    }
    param_1[3] = uVar1;
    param_1[4] = param_2[3];
    param_2[2] = 0;
    param_2[3] = _guard_check_icall;
  }
  return param_1;
}




/* FUN_180296a20 @ 0x180296a20 */

undefined8 *
FUN_180296a20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x28);
  *puVar1 = std::
            _Func_impl_no_alloc<eastl::function<void___cdecl(rglBuffer*___ptr64,unsigned___int64,unsigned_int)>,void,rglBuffer*___ptr64,unsigned___int64,unsigned_int>
            ::vftable;
  puVar1[3] = 0;
  puVar1[4] = _guard_check_icall;
  if (puVar1 + 1 != param_1) {
    uVar2 = 0;
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])(puVar1 + 1,param_1,1,param_4,uVar3);
      uVar2 = param_1[2];
    }
    puVar1[3] = uVar2;
    puVar1[4] = param_1[3];
  }
  return puVar1;
}




/* FUN_180296ad0 @ 0x180296ad0 */

TypeDescriptor * FUN_180296ad0(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  TypeDescriptor *pTVar3;
  undefined8 uVar4;
  
  if (param_3 == 3) {
    pTVar3 = &<lambda_80e590e2e7e92779adc1ec5a562cacc1>::RTTI_Type_Descriptor;
  }
  else if (param_3 == 4) {
    pTVar3 = (TypeDescriptor *)*param_1;
  }
  else {
    if (param_3 == 0) {
      lVar1 = *param_1;
      if (lVar1 != 0) {
        if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
          (**(code **)(lVar1 + 0x10))(lVar1,0,0,param_4,0xfffffffffffffffe);
        }
        FUN_18074b280(lVar1);
      }
    }
    else {
      if (param_3 == 1) {
        lVar2 = crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
        lVar1 = *param_2;
        *(undefined8 *)(lVar2 + 0x10) = 0;
        *(code **)(lVar2 + 0x18) = _guard_check_icall;
        if (lVar2 != lVar1) {
          uVar4 = 0;
          if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
            (**(code **)(lVar1 + 0x10))(lVar2,lVar1,1);
            uVar4 = *(undefined8 *)(lVar1 + 0x10);
          }
          *(undefined8 *)(lVar2 + 0x10) = uVar4;
          *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar1 + 0x18);
        }
        *param_1 = lVar2;
        return (TypeDescriptor *)0x0;
      }
      if (param_3 == 2) {
        *param_1 = *param_2;
        *param_2 = 0;
        return (TypeDescriptor *)0x0;
      }
    }
    pTVar3 = (TypeDescriptor *)0x0;
  }
  return pTVar3;
}




/* FUN_180296c00 @ 0x180296c00 */

TypeDescriptor * FUN_180296c00(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_5cacc9a2e6cc562287c889c92d05f196>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_180296c40 @ 0x180296c40 */

undefined8
FUN_180296c40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = FUN_1809dc4f8(0x28);
  FUN_180296980(uVar1,param_1,param_3,param_4,uVar2);
  return uVar1;
}




/* FUN_180296c90 @ 0x180296c90 */

undefined8 * FUN_180296c90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_package_link::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180296ce0 @ 0x180296ce0 */

longlong FUN_180296ce0(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x24) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = 0x1a;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x1a;
  *(undefined8 *)(param_1 + 0x60) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x60) = rglConstString<128>::vftable;
  *(undefined1 **)(param_1 + 0x68) = (undefined1 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x50) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  return param_1;
}




/* FUN_180296da0 @ 0x180296da0 */

undefined8 * FUN_180296da0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_factory_class::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180296dd0 @ 0x180296dd0 */

void FUN_180296dd0(undefined8 *param_1)

{
  *param_1 = rglAsset_factory_class::vftable;
  return;
}




/* FUN_180296de0 @ 0x180296de0 */

void FUN_180296de0(undefined8 *param_1)

{
  *param_1 = rglAsset_package_link::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[3] = 0;
  return;
}




/* FUN_180296e10 @ 0x180296e10 */

undefined8 * FUN_180296e10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_package_link_wrdc::vftable;
  *param_1 = rglAsset_package_link::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180296e80 @ 0x180296e80 */

undefined8 FUN_180296e80(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}




/* FUN_180296e90 @ 0x180296e90 */

undefined4 FUN_180296e90(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}




/* FUN_180296ea0 @ 0x180296ea0 */

void FUN_180296ea0(void)

{
  FUN_180296ec0();
  return;
}




/* FUN_180296ec0 @ 0x180296ec0 */

void FUN_180296ec0(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffffcU)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FID_conflict:_Change_array @ 0x180296f20 */

/* Library Function - Multiple Matches With Different Base Names
    private: void __cdecl std::vector<struct CHN * __ptr64,class std::allocator<struct CHN *
   __ptr64> >::_Change_array(struct CHN * __ptr64 * __ptr64 const,unsigned __int64,unsigned __int64)
   __ptr64
    private: void __cdecl std::vector<unsigned __int64,struct std::_Parallelism_allocator<unsigned
   __int64> >::_Change_array(unsigned __int64 * __ptr64 const,unsigned __int64,unsigned __int64)
   __ptr64
    private: void __cdecl std::vector<unsigned __int64,class std::allocator<unsigned __int64>
   >::_Change_array(unsigned __int64 * __ptr64 const,unsigned __int64,unsigned __int64) __ptr64
   
   Library: Visual Studio 2019 Release */

void FID_conflict__Change_array
               (longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffffcU)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 4;
  param_1[2] = param_2 + param_4 * 4;
  return;
}




/* FUN_180296fb0 @ 0x180296fb0 */

void FUN_180296fb0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xf8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x100) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0xf8) = rglString_base::vftable;
  array_delete_all_and_free();
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




/* FUN_180297060 @ 0x180297060 */

undefined8 * FUN_180297060(undefined8 *param_1,ulonglong param_2)

{
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  FUN_180299c40();
  param_1[2] = rglVarString::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180297120 @ 0x180297120 */

void FUN_180297120(void)

{
  FUN_180299c40();
  return;
}




/* FUN_180297140 @ 0x180297140 */

undefined8 * FUN_180297140(void)

{
  return &DAT_180ae3728;
}




/* meta_mesh_default_name @ 0x180297150 */

char * meta_mesh_default_name(void)

{
  return "Meta mesh";
}




/* FUN_180297160 @ 0x180297160 */

undefined8 * FUN_180297160(undefined8 *param_1,ulonglong param_2)

{
  array_delete_all_and_free();
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180297210 @ 0x180297210 */

void FUN_180297210(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  longlong *local_res8;
  longlong **local_res10;
  longlong ***local_res18;
  
  uVar8 = 0;
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x40);
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x48) - lVar7;
  lVar9 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar9),8) + lVar9;
  lVar5 = lVar9 >> 8;
  lVar9 = lVar9 >> 0x3f;
  if (lVar5 != lVar9) {
    pcVar4 = (char *)(lVar7 + 0x150);
    uVar6 = uVar8;
    do {
      if (*pcVar4 != '\0') {
        if (*(longlong *)(param_1 + 0xb0) != 0) {
          return;
        }
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71((int7)(uVar6 >> 8),0x16),0,
                              0xfffffffffffffffe);
        plVar3 = (longlong *)FUN_1802b58b0(uVar2);
        local_res8 = plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        uVar10 = *(uint *)(param_1 + 0x78);
        uVar6 = (ulonglong)uVar10;
        if (*(longlong *)(param_1 + 0x70) != 0) {
          FUN_180722b50(plVar3 + 0x3e,uVar6);
        }
        if (uVar10 != 0) {
          memcpy((void *)plVar3[0x3f],*(void **)(param_1 + 0x70),uVar6);
        }
        *(uint *)(plVar3 + 0x40) = uVar10;
        if (plVar3[0x3f] != 0) {
          *(undefined1 *)(uVar6 + plVar3[0x3f]) = 0;
        }
        *(undefined4 *)((longlong)plVar3 + 0x20c) = *(undefined4 *)(param_1 + 0x84);
        iVar1 = (int)(plVar3[8] - plVar3[7] >> 4);
        lVar7 = (longlong)iVar1;
        if (0 < iVar1) {
          do {
            *(longlong *)(*(longlong *)(uVar8 + plVar3[7]) + 0xa8) = param_1;
            uVar8 = uVar8 + 0x10;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        plVar3[6] = param_1;
        local_res8 = (longlong *)0x0;
        local_res10 = *(longlong ***)(param_1 + 0xb0);
        *(longlong **)(param_1 + 0xb0) = plVar3;
        if (local_res10 != (longlong **)0x0) {
          (*(code *)(*local_res10)[7])();
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0x322) = 1;
        local_res10 = &local_res8;
        local_res8 = *(longlong **)(param_1 + 0xb0);
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        resource_register_meta_mesh_warn();
        return;
      }
      uVar10 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar10;
      pcVar4 = pcVar4 + 0x170;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar5 - lVar9));
  }
  lVar7 = *(longlong *)(param_1 + 0xb0);
  if (lVar7 != 0) {
    iVar1 = (int)(*(longlong *)(lVar7 + 0x40) - *(longlong *)(lVar7 + 0x38) >> 4);
    lVar9 = (longlong)iVar1;
    uVar6 = uVar8;
    if (0 < iVar1) {
      do {
        *(undefined8 *)(*(longlong *)(uVar6 + *(longlong *)(lVar7 + 0x38)) + 0xa8) = 0;
        lVar9 = lVar9 + -1;
        uVar6 = uVar6 + 0x10;
      } while (lVar9 != 0);
    }
    *(undefined8 *)(lVar7 + 0x30) = 0;
    iVar1 = (int)(*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x40) -
                  *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38) >> 4);
    lVar7 = (longlong)iVar1;
    if (0 < iVar1) {
      do {
        local_res10 = &local_res8;
        local_res8 = *(longlong **)(uVar8 + *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38));
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        resource_remove_warn();
        uVar8 = uVar8 + 0x10;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    local_res18 = &local_res10;
    local_res10 = *(longlong ***)(param_1 + 0xb0);
    if (local_res10 != (longlong **)0x0) {
      (*(code *)(*local_res10)[5])();
    }
    resource_unregister_meta_mesh();
    local_res18 = *(longlong ****)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (local_res18 != (longlong ***)0x0) {
      (**(code **)((longlong)*local_res18 + 0x38))();
    }
  }
  return;
}




/* FUN_1802974e0 @ 0x1802974e0 */

undefined8 * FUN_1802974e0(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = rglAsset_package_item_metamesh::vftable;
  puVar1 = (undefined8 *)param_1[0x11];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0x11] = 0;
  if ((longlong *)param_1[0x16] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x16] + 0x38))();
  }
  FUN_180295820(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802975a0 @ 0x1802975a0 */

void FUN_1802975a0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_1802c3d60();
    iVar2 = 0;
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38);
    if (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x40) - lVar4 >> 4 != 0) {
      lVar3 = 0;
      do {
        plVar1 = (longlong *)(lVar3 + lVar4);
        lVar3 = lVar3 + 0x10;
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*plVar1 + 0xb1) = 1;
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38);
      } while ((ulonglong)(longlong)iVar2 <
               (ulonglong)(*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x40) - lVar4 >> 4));
    }
  }
  return;
}




/* thunk_FUN_180297210 @ 0x180297620 */

void thunk_FUN_180297210(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  longlong *plStackX_8;
  longlong **pplStackX_10;
  longlong ***ppplStackX_18;
  
  uVar8 = 0;
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x40);
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x48) - lVar7;
  lVar9 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar9),8) + lVar9;
  lVar5 = lVar9 >> 8;
  lVar9 = lVar9 >> 0x3f;
  if (lVar5 != lVar9) {
    pcVar4 = (char *)(lVar7 + 0x150);
    uVar6 = uVar8;
    do {
      if (*pcVar4 != '\0') {
        if (*(longlong *)(param_1 + 0xb0) != 0) {
          return;
        }
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71((int7)(uVar6 >> 8),0x16),0,
                              0xfffffffffffffffe);
        plVar3 = (longlong *)FUN_1802b58b0(uVar2);
        plStackX_8 = plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        uVar10 = *(uint *)(param_1 + 0x78);
        uVar6 = (ulonglong)uVar10;
        if (*(longlong *)(param_1 + 0x70) != 0) {
          FUN_180722b50(plVar3 + 0x3e,uVar6);
        }
        if (uVar10 != 0) {
          memcpy((void *)plVar3[0x3f],*(void **)(param_1 + 0x70),uVar6);
        }
        *(uint *)(plVar3 + 0x40) = uVar10;
        if (plVar3[0x3f] != 0) {
          *(undefined1 *)(uVar6 + plVar3[0x3f]) = 0;
        }
        *(undefined4 *)((longlong)plVar3 + 0x20c) = *(undefined4 *)(param_1 + 0x84);
        iVar1 = (int)(plVar3[8] - plVar3[7] >> 4);
        lVar7 = (longlong)iVar1;
        if (0 < iVar1) {
          do {
            *(longlong *)(*(longlong *)(uVar8 + plVar3[7]) + 0xa8) = param_1;
            uVar8 = uVar8 + 0x10;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
        plVar3[6] = param_1;
        plStackX_8 = (longlong *)0x0;
        pplStackX_10 = *(longlong ***)(param_1 + 0xb0);
        *(longlong **)(param_1 + 0xb0) = plVar3;
        if (pplStackX_10 != (longlong **)0x0) {
          (*(code *)(*pplStackX_10)[7])();
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0x322) = 1;
        pplStackX_10 = &plStackX_8;
        plStackX_8 = *(longlong **)(param_1 + 0xb0);
        if (plStackX_8 != (longlong *)0x0) {
          (**(code **)(*plStackX_8 + 0x28))();
        }
        resource_register_meta_mesh_warn();
        return;
      }
      uVar10 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar10;
      pcVar4 = pcVar4 + 0x170;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar5 - lVar9));
  }
  lVar7 = *(longlong *)(param_1 + 0xb0);
  if (lVar7 != 0) {
    iVar1 = (int)(*(longlong *)(lVar7 + 0x40) - *(longlong *)(lVar7 + 0x38) >> 4);
    lVar9 = (longlong)iVar1;
    uVar6 = uVar8;
    if (0 < iVar1) {
      do {
        *(undefined8 *)(*(longlong *)(uVar6 + *(longlong *)(lVar7 + 0x38)) + 0xa8) = 0;
        lVar9 = lVar9 + -1;
        uVar6 = uVar6 + 0x10;
      } while (lVar9 != 0);
    }
    *(undefined8 *)(lVar7 + 0x30) = 0;
    iVar1 = (int)(*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x40) -
                  *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38) >> 4);
    lVar7 = (longlong)iVar1;
    if (0 < iVar1) {
      do {
        pplStackX_10 = &plStackX_8;
        plStackX_8 = *(longlong **)(uVar8 + *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38));
        if (plStackX_8 != (longlong *)0x0) {
          (**(code **)(*plStackX_8 + 0x28))();
        }
        resource_remove_warn();
        uVar8 = uVar8 + 0x10;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    ppplStackX_18 = &pplStackX_10;
    pplStackX_10 = *(longlong ***)(param_1 + 0xb0);
    if (pplStackX_10 != (longlong **)0x0) {
      (*(code *)(*pplStackX_10)[5])();
    }
    resource_unregister_meta_mesh();
    ppplStackX_18 = *(longlong ****)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (ppplStackX_18 != (longlong ***)0x0) {
      (**(code **)((longlong)*ppplStackX_18 + 0x38))();
    }
  }
  return;
}




/* FUN_180297630 @ 0x180297630 */

void FUN_180297630(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong ***local_res18;
  
  lVar3 = *(longlong *)(param_1 + 0xb0);
  if (lVar3 != 0) {
    iVar1 = (int)(*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) >> 4);
    lVar3 = (longlong)iVar1;
    if (0 < iVar1) {
      lVar2 = 0;
      do {
        local_res10 = &local_res8;
        local_res8 = *(longlong **)(lVar2 + *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x38));
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        resource_remove_warn();
        lVar2 = lVar2 + 0x10;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    local_res18 = &local_res10;
    local_res10 = *(longlong ***)(param_1 + 0xb0);
    if (local_res10 != (longlong **)0x0) {
      (*(code *)(*local_res10)[5])();
    }
    resource_unregister_meta_mesh();
    local_res18 = *(longlong ****)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (local_res18 != (longlong ***)0x0) {
      (**(code **)((longlong)*local_res18 + 0x38))();
    }
  }
  return;
}




/* FUN_180297710 @ 0x180297710 */

void FUN_180297710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *local_res8;
  longlong local_res10;
  longlong **local_res18;
  
  lVar2 = *(longlong *)(param_1 + 0xb0);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x90) != 0) {
      local_res8 = &local_res10;
      uVar1 = cloth_body_find_by_name(param_1,&local_res10,lVar2 + 0x80,param_4,0xfffffffffffffffe);
      FUN_1802c4610(lVar2,uVar1);
      lVar2 = *(longlong *)(param_1 + 0xb0);
    }
    if (*(int *)(lVar2 + 0x128) != 0) {
      local_res18 = &local_res8;
      local_res8 = (longlong *)resource_find_meta_mesh_warn(DAT_180d91db8,lVar2 + 0x118,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      FUN_1802c4830(lVar2,&local_res8);
    }
  }
  return;
}




/* FUN_1802977d0 @ 0x1802977d0 */

void FUN_1802977d0(longlong param_1,longlong *param_2)

{
  void *_Src;
  void *pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  size_t _Size;
  
  if ((((*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x74) != DAT_180a6f210) ||
       (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x7c) != DAT_180a6f218)) &&
      (lVar3 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae3728), lVar3 != 0)) &&
     (param_2 != (longlong *)(lVar3 + 0x90))) {
    _Src = *(void **)(lVar3 + 0x90);
    pvVar1 = *(void **)(lVar3 + 0x98);
    _Size = (longlong)pvVar1 - (longlong)_Src;
    lVar3 = (longlong)_Size / 6 + ((longlong)_Size >> 0x3f);
    uVar5 = (lVar3 >> 3) - (lVar3 >> 0x3f);
    if ((ulonglong)((param_2[2] - *param_2) / 0x30) < uVar5) {
      if (uVar5 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x30,(char)param_2[3]);
      }
      if (_Src != pvVar1) {
        memmove(pvVar4,_Src,_Size);
      }
      if (*param_2 != 0) {
        FUN_18074b280();
      }
      *param_2 = (longlong)pvVar4;
      pvVar4 = (void *)(uVar5 * 0x30 + (longlong)pvVar4);
      param_2[1] = (longlong)pvVar4;
      param_2[2] = (longlong)pvVar4;
    }
    else {
      uVar2 = (param_2[1] - *param_2) / 0x30;
      if (uVar2 < uVar5) {
        pvVar4 = (void *)(uVar2 * 0x30 + (longlong)_Src);
        move_range_0x30(_Src,pvVar4);
        lVar3 = move_range_0x30(pvVar4,pvVar1,param_2[1]);
      }
      else {
        lVar3 = move_range_0x30(_Src,pvVar1);
      }
      param_2[1] = lVar3;
    }
  }
  return;
}




/* FUN_180297970 @ 0x180297970 */

void FUN_180297970(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    plVar1 = *(longlong **)(param_1 + 0xb0);
    if (plVar1 != (longlong *)0x0) {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_res8 = *(longlong **)(param_2 + 0xb0);
    *(longlong **)(param_2 + 0xb0) = plVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    resource_unregister_meta_mesh();
  }
  lVar2 = *(longlong *)(param_1 + 0xb0);
  lVar4 = 0;
  if (lVar2 != 0) {
    iVar3 = (int)(*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) >> 4);
    lVar5 = (longlong)iVar3;
    if (0 < iVar3) {
      do {
        *(longlong *)(*(longlong *)(lVar4 + *(longlong *)(lVar2 + 0x38)) + 0xa8) = param_2;
        lVar4 = lVar4 + 0x10;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    *(longlong *)(lVar2 + 0x30) = param_2;
    FUN_1802c3d60(*(undefined8 *)(param_1 + 0xb0));
  }
  local_res8 = *(longlong **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180297a90 @ 0x180297a90 */

undefined8 * FUN_180297a90(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb0,8,3,0xfffffffffffffffe);
  *puVar7 = rglAsset_metadata::vftable;
  *puVar7 = rglAsset_metadata_metamesh::vftable;
  puVar1 = puVar7 + 2;
  *puVar1 = rglString_base::vftable;
  puVar7[3] = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *puVar1 = rglVarString::vftable;
  puVar7[5] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  puVar2 = puVar7 + 8;
  *puVar2 = 0;
  puVar7[9] = 0;
  puVar7[10] = 0;
  *(undefined4 *)(puVar7 + 0xb) = 3;
  puVar7[0x11] = 0;
  puVar7[0x12] = 0;
  puVar7[0x13] = 0;
  *(undefined4 *)(puVar7 + 0x14) = 3;
  *(undefined4 *)(puVar7 + 1) = 0x7f7fffff;
  uVar6 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  puVar7[0xc] = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  puVar7[0xd] = uVar6;
  uVar6 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)((longlong)puVar7 + 0x74) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)((longlong)puVar7 + 0x7c) = uVar6;
  uVar5 = DAT_180a6f218._4_4_;
  uVar4 = (undefined4)DAT_180a6f218;
  uVar3 = DAT_180a6f210._4_4_;
  *(undefined4 *)(puVar7 + 6) = (undefined4)DAT_180a6f210;
  *(undefined4 *)((longlong)puVar7 + 0x34) = uVar3;
  *(undefined4 *)(puVar7 + 7) = uVar4;
  *(undefined4 *)((longlong)puVar7 + 0x3c) = uVar5;
  *(undefined2 *)(puVar7 + 0x15) = 0x101;
  *(undefined4 *)(puVar7 + 0xe) = 0;
  if (param_2 != 0) {
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_2 + 8);
    FUN_180722f70(puVar1,param_2 + 0x10);
    uVar3 = *(undefined4 *)(param_2 + 0x34);
    uVar4 = *(undefined4 *)(param_2 + 0x38);
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)((longlong)puVar7 + 0x34) = uVar3;
    *(undefined4 *)(puVar7 + 7) = uVar4;
    *(undefined4 *)((longlong)puVar7 + 0x3c) = uVar5;
    if (puVar2 != (undefined8 *)(param_2 + 0x40)) {
      FUN_18029a440(puVar2,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48));
    }
    uVar6 = *(undefined8 *)(param_2 + 0x68);
    puVar7[0xc] = *(undefined8 *)(param_2 + 0x60);
    puVar7[0xd] = uVar6;
    *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(param_2 + 0x70);
    uVar3 = *(undefined4 *)(param_2 + 0x78);
    uVar4 = *(undefined4 *)(param_2 + 0x7c);
    uVar5 = *(undefined4 *)(param_2 + 0x80);
    *(undefined4 *)((longlong)puVar7 + 0x74) = *(undefined4 *)(param_2 + 0x74);
    *(undefined4 *)(puVar7 + 0xf) = uVar3;
    *(undefined4 *)((longlong)puVar7 + 0x7c) = uVar4;
    *(undefined4 *)(puVar7 + 0x10) = uVar5;
    assign_vector_0x10(puVar7 + 0x11,param_2 + 0x88);
    *(undefined1 *)(puVar7 + 0x15) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined1 *)((longlong)puVar7 + 0xa9) = *(undefined1 *)(param_2 + 0xa9);
  }
  return puVar7;
}




/* FUN_180297c10 @ 0x180297c10 */

undefined8 * FUN_180297c10(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3,0xfffffffffffffffe);
  *puVar3 = rglAsset_metadata::vftable;
  *puVar3 = rglAsset_metadata_geometry_file::vftable;
  puVar1 = puVar3 + 1;
  *puVar1 = rglString_base::vftable;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  *puVar1 = rglVarString::vftable;
  puVar3[4] = 0;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  *(undefined4 *)(puVar3 + 9) = 3;
  puVar2 = puVar3 + 10;
  *puVar2 = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  *(undefined4 *)(puVar3 + 0xd) = 3;
  puVar3[5] = 0;
  if (param_2 != 0) {
    FUN_180722f70(puVar1,param_2 + 8);
    puVar3[5] = *(undefined8 *)(param_2 + 0x28);
    vector_record32_assign(puVar3 + 6,param_2 + 0x30);
    if (puVar2 != (undefined8 *)(param_2 + 0x50)) {
      vector_assign_range_32byte(puVar2,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
    }
  }
  return puVar3;
}




/* FUN_180297d20 @ 0x180297d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180297d20(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  longlong lVar13;
  byte *pbVar14;
  int *piVar15;
  undefined1 *puVar16;
  longlong lVar17;
  int iVar18;
  uint *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_498 [32];
  longlong local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  piVar15 = *(int **)(param_2 + 8);
  iVar18 = *piVar15;
  *(int **)(param_2 + 8) = piVar15 + 1;
  iVar6 = piVar15[2];
  iVar7 = piVar15[3];
  iVar8 = piVar15[4];
  *(int *)(param_1 + 0x60) = piVar15[1];
  *(int *)(param_1 + 100) = iVar6;
  *(int *)(param_1 + 0x68) = iVar7;
  *(int *)(param_1 + 0x6c) = iVar8;
  puVar12 = (undefined4 *)(*(longlong *)(param_2 + 8) + 0x10);
  *(undefined4 **)(param_2 + 8) = puVar12;
  *(undefined4 *)(param_1 + 8) = *puVar12;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar19 = (uint *)(lVar13 + 4);
  *(uint **)(param_2 + 8) = puVar19;
  uVar3 = *puVar19;
  puVar12 = (undefined4 *)(lVar13 + 8);
  *(undefined4 **)(param_2 + 8) = puVar12;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x18))((longlong *)(param_1 + 0x10),puVar12,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar12 = *(undefined4 **)(param_2 + 8);
  }
  uVar4 = puVar12[1];
  uVar9 = puVar12[2];
  uVar10 = puVar12[3];
  *(undefined4 *)(param_1 + 0x30) = *puVar12;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar9;
  *(undefined4 *)(param_1 + 0x3c) = uVar10;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar19 = (uint *)(lVar13 + 0x10);
  *(uint **)(param_2 + 8) = puVar19;
  uVar25 = 0;
  if (iVar18 != 0) {
    *(longlong *)(param_2 + 8) = lVar13 + 0x14;
    *(undefined4 *)(param_1 + 0x70) = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar19 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar19;
    if (uVar3 != 0) {
      uVar21 = (ulonglong)uVar3;
      do {
        local_468 = rglConstString<1024>::vftable;
        local_460 = local_450;
        local_458 = 0;
        local_450[0] = 0;
        uVar3 = **(uint **)(param_2 + 8);
        puVar19 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar19;
        if (uVar3 != 0) {
          (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar19,uVar3);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
        }
        ppuVar22 = &PTR_s_keep_state_180a6f410;
        uVar24 = uVar25;
        do {
          lVar13 = -1;
          do {
            lVar13 = lVar13 + 1;
          } while ((*ppuVar22)[lVar13] != '\0');
          iVar18 = (int)lVar13;
          if (local_458 == iVar18) {
            if (local_458 != 0) {
              pbVar14 = local_460;
              do {
                pbVar1 = pbVar14 + ((longlong)*ppuVar22 - (longlong)local_460);
                iVar18 = (uint)*pbVar14 - (uint)*pbVar1;
                if (iVar18 != 0) break;
                pbVar14 = pbVar14 + 1;
              } while (*pbVar1 != 0);
            }
LAB_180297ebe:
            if (iVar18 == 0) {
              *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | (&DAT_180a6f418)[uVar24 * 4];
              break;
            }
          }
          else if (local_458 == 0) goto LAB_180297ebe;
          uVar24 = uVar24 + 1;
          ppuVar22 = ppuVar22 + 2;
        } while ((longlong)ppuVar22 < 0x180a6f420);
        local_468 = rglString_base::vftable;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      puVar19 = *(uint **)(param_2 + 8);
    }
  }
  uVar21 = (ulonglong)(int)*puVar19;
  *(uint **)(param_2 + 8) = puVar19 + 1;
  lVar17 = *(longlong *)(param_1 + 0x48);
  lVar23 = *(longlong *)(param_1 + 0x40);
  lVar13 = (lVar17 - lVar23) + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar17 - lVar23),8);
  uVar24 = (lVar13 >> 8) - (lVar13 >> 0x3f);
  if (uVar24 < uVar21) {
    FUN_18029a1e0(param_1 + 0x40,uVar21 - uVar24);
  }
  else {
    lVar13 = lVar23 + uVar21 * 0x170;
    local_478 = lVar13;
    if (lVar13 != lVar17) {
      do {
        local_478 = lVar13;
        FUN_180296fb0(lVar13);
        lVar13 = lVar13 + 0x170;
      } while (lVar13 != lVar17);
      lVar23 = *(longlong *)(param_1 + 0x40);
      local_478 = lVar13;
    }
    *(ulonglong *)(param_1 + 0x48) = uVar21 * 0x170 + lVar23;
  }
  uVar24 = uVar25;
  uVar20 = uVar25;
  if (0 < (longlong)uVar21) {
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x40) + 0x150 + uVar24) =
           **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x168 + uVar24) =
           **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      uVar4 = **(undefined4 **)(param_2 + 8);
      *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x154 + uVar24) = uVar4;
      puVar5 = *(undefined4 **)(param_2 + 8);
      uVar4 = puVar5[1];
      uVar9 = puVar5[2];
      uVar10 = puVar5[3];
      puVar12 = (undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x158 + uVar24);
      *puVar12 = *puVar5;
      puVar12[1] = uVar4;
      puVar12[2] = uVar9;
      puVar12[3] = uVar10;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      FUN_180298730((longlong)(int)uVar20 * 0x170 + *(longlong *)(param_1 + 0x40),param_2);
      uVar21 = uVar21 - 1;
      uVar24 = uVar24 + 0x170;
      uVar20 = (ulonglong)((int)uVar20 + 1);
    } while (uVar21 != 0);
  }
  puVar12 = *(undefined4 **)(param_2 + 8);
  uVar4 = puVar12[1];
  uVar9 = puVar12[2];
  uVar10 = puVar12[3];
  *(undefined4 *)(param_1 + 0x74) = *puVar12;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = uVar9;
  *(undefined4 *)(param_1 + 0x80) = uVar10;
  lVar13 = *(longlong *)(param_2 + 8);
  piVar15 = (int *)(lVar13 + 0x10);
  *(int **)(param_2 + 8) = piVar15;
  lVar17 = (longlong)*piVar15;
  *(longlong *)(param_2 + 8) = lVar13 + 0x14;
  vector_resize_16byte(param_1 + 0x88,lVar17);
  if (0 < lVar17) {
    do {
      uVar11 = (*(undefined8 **)(param_2 + 8))[1];
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x88) + uVar25);
      *puVar2 = **(undefined8 **)(param_2 + 8);
      puVar2[1] = uVar11;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      uVar25 = uVar25 + 0x10;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  *(undefined1 *)(param_1 + 0xa8) = **(undefined1 **)(param_2 + 8);
  puVar16 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined1 **)(param_2 + 8) = puVar16;
  *(undefined1 *)(param_1 + 0xa9) = *puVar16;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  return;
}




/* FUN_1802980d0 @ 0x1802980d0 */

void FUN_1802980d0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = 1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar5 = *(undefined4 *)(param_1 + 0x68);
  uVar6 = *(undefined4 *)(param_1 + 0x6c);
  *puVar7 = *(undefined4 *)(param_1 + 0x60);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  puVar7 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar7;
  uVar2 = *(undefined4 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar2;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x10);
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  *puVar7 = *(undefined4 *)(param_1 + 0x30);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  puVar7 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar7;
  uVar4 = *(uint *)(param_1 + 0x70);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar12 = 0;
  *puVar7 = 0;
  lVar9 = *param_2;
  lVar8 = param_2[1] + 4;
  param_2[1] = lVar8;
  uVar14 = uVar12;
  if (lVar9 != 0) {
    uVar14 = lVar8 - lVar9;
  }
  if ((ulonglong)((lVar9 - lVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar8 - lVar9) + 4);
    lVar8 = param_2[1];
  }
  param_2[1] = lVar8 + 4;
  bVar16 = (uVar4 & 1) != 0;
  if (bVar16) {
    FUN_180735ec0(param_2,PTR_s_keep_state_180a6f410);
  }
  *(uint *)(uVar14 + *param_2) = (uint)bVar16;
  lVar9 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
  lVar9 = lVar9 + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar9),8);
  piVar10 = (int *)param_2[1];
  iVar13 = (int)((ulonglong)lVar9 >> 8) - (int)(lVar9 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = iVar13;
  param_2[1] = param_2[1] + 4;
  lVar9 = (longlong)iVar13;
  uVar14 = uVar12;
  uVar15 = uVar12;
  if (0 < iVar13) {
    do {
      puVar11 = (undefined1 *)param_2[1];
      uVar3 = *(undefined1 *)(*(longlong *)(param_1 + 0x40) + 0x150 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 2) {
        rgl_buffer_allocate(param_2,puVar11 + (1 - *param_2));
        puVar11 = (undefined1 *)param_2[1];
      }
      *puVar11 = uVar3;
      param_2[1] = param_2[1] + 1;
      puVar7 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x168 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      *puVar7 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar7 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x154 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      *puVar7 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar7 = (undefined4 *)param_2[1];
      lVar8 = *(longlong *)(param_1 + 0x40);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(lVar8 + 0x158 + uVar14);
      uVar2 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      *puVar7 = *puVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      param_2[1] = param_2[1] + 0x10;
      FUN_180298c90((longlong)(int)uVar15 * 0x170 + *(longlong *)(param_1 + 0x40),param_2);
      lVar9 = lVar9 + -1;
      uVar14 = uVar14 + 0x170;
      uVar15 = (ulonglong)((int)uVar15 + 1);
    } while (lVar9 != 0);
  }
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  *puVar7 = *(undefined4 *)(param_1 + 0x74);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  piVar10 = (int *)(param_2[1] + 0x10);
  param_2[1] = (longlong)piVar10;
  lVar9 = *(longlong *)(param_1 + 0x90);
  lVar8 = *(longlong *)(param_1 + 0x88);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar9 - lVar8 >> 4);
  *piVar10 = iVar13;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  lVar9 = (longlong)iVar13;
  param_2[1] = (longlong)puVar7;
  if (0 < lVar9) {
    do {
      lVar8 = *(longlong *)(param_1 + 0x88);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(undefined1 *)((longlong)puVar7 + (0x10 - *param_2)));
        puVar7 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(lVar8 + uVar12);
      uVar2 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      uVar12 = uVar12 + 0x10;
      *puVar7 = *puVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      puVar7 = (undefined4 *)(param_2[1] + 0x10);
      param_2[1] = (longlong)puVar7;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  uVar3 = *(undefined1 *)(param_1 + 0xa8);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,(undefined1 *)((longlong)puVar7 + (1 - *param_2)));
    puVar7 = (undefined4 *)param_2[1];
  }
  *(undefined1 *)puVar7 = uVar3;
  puVar11 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar11;
  uVar3 = *(undefined1 *)(param_1 + 0xa9);
  if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar11 + (1 - *param_2));
    *(undefined1 *)param_2[1] = uVar3;
  }
  else {
    *puVar11 = uVar3;
  }
  param_2[1] = param_2[1] + 1;
  return;
}




/* thunk_FUN_1802980d0 @ 0x180298590 */

void thunk_FUN_1802980d0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = 1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar5 = *(undefined4 *)(param_1 + 0x68);
  uVar6 = *(undefined4 *)(param_1 + 0x6c);
  *puVar7 = *(undefined4 *)(param_1 + 0x60);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  puVar7 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar7;
  uVar2 = *(undefined4 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar2;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x10);
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  *puVar7 = *(undefined4 *)(param_1 + 0x30);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  puVar7 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar7;
  uVar4 = *(uint *)(param_1 + 0x70);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar12 = 0;
  *puVar7 = 0;
  lVar9 = *param_2;
  lVar8 = param_2[1] + 4;
  param_2[1] = lVar8;
  uVar14 = uVar12;
  if (lVar9 != 0) {
    uVar14 = lVar8 - lVar9;
  }
  if ((ulonglong)((lVar9 - lVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar8 - lVar9) + 4);
    lVar8 = param_2[1];
  }
  param_2[1] = lVar8 + 4;
  bVar16 = (uVar4 & 1) != 0;
  if (bVar16) {
    FUN_180735ec0(param_2,PTR_s_keep_state_180a6f410);
  }
  *(uint *)(uVar14 + *param_2) = (uint)bVar16;
  lVar9 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
  lVar9 = lVar9 + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar9),8);
  piVar10 = (int *)param_2[1];
  iVar13 = (int)((ulonglong)lVar9 >> 8) - (int)(lVar9 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = iVar13;
  param_2[1] = param_2[1] + 4;
  lVar9 = (longlong)iVar13;
  uVar14 = uVar12;
  uVar15 = uVar12;
  if (0 < iVar13) {
    do {
      puVar11 = (undefined1 *)param_2[1];
      uVar3 = *(undefined1 *)(*(longlong *)(param_1 + 0x40) + 0x150 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 2) {
        rgl_buffer_allocate(param_2,puVar11 + (1 - *param_2));
        puVar11 = (undefined1 *)param_2[1];
      }
      *puVar11 = uVar3;
      param_2[1] = param_2[1] + 1;
      puVar7 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x168 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      *puVar7 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar7 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x154 + uVar14);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      *puVar7 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar7 = (undefined4 *)param_2[1];
      lVar8 = *(longlong *)(param_1 + 0x40);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
        puVar7 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(lVar8 + 0x158 + uVar14);
      uVar2 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      *puVar7 = *puVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      param_2[1] = param_2[1] + 0x10;
      FUN_180298c90((longlong)(int)uVar15 * 0x170 + *(longlong *)(param_1 + 0x40),param_2);
      lVar9 = lVar9 + -1;
      uVar14 = uVar14 + 0x170;
      uVar15 = (ulonglong)((int)uVar15 + 1);
    } while (lVar9 != 0);
  }
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  *puVar7 = *(undefined4 *)(param_1 + 0x74);
  puVar7[1] = uVar2;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  piVar10 = (int *)(param_2[1] + 0x10);
  param_2[1] = (longlong)piVar10;
  lVar9 = *(longlong *)(param_1 + 0x90);
  lVar8 = *(longlong *)(param_1 + 0x88);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar9 - lVar8 >> 4);
  *piVar10 = iVar13;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  lVar9 = (longlong)iVar13;
  param_2[1] = (longlong)puVar7;
  if (0 < lVar9) {
    do {
      lVar8 = *(longlong *)(param_1 + 0x88);
      if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(undefined1 *)((longlong)puVar7 + (0x10 - *param_2)));
        puVar7 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(lVar8 + uVar12);
      uVar2 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      uVar12 = uVar12 + 0x10;
      *puVar7 = *puVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar5;
      puVar7[3] = uVar6;
      puVar7 = (undefined4 *)(param_2[1] + 0x10);
      param_2[1] = (longlong)puVar7;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  uVar3 = *(undefined1 *)(param_1 + 0xa8);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,(undefined1 *)((longlong)puVar7 + (1 - *param_2)));
    puVar7 = (undefined4 *)param_2[1];
  }
  *(undefined1 *)puVar7 = uVar3;
  puVar11 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar11;
  uVar3 = *(undefined1 *)(param_1 + 0xa9);
  if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar11 + (1 - *param_2));
    *(undefined1 *)param_2[1] = uVar3;
  }
  else {
    *puVar11 = uVar3;
  }
  param_2[1] = param_2[1] + 1;
  return;
}




/* thunk_FUN_180297d20 @ 0x1802985a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_180297d20(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  longlong lVar13;
  byte *pbVar14;
  int *piVar15;
  undefined1 *puVar16;
  longlong lVar17;
  int iVar18;
  uint *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_498 [32];
  longlong lStack_478;
  undefined8 uStack_470;
  undefined **ppuStack_468;
  byte *pbStack_460;
  int iStack_458;
  byte abStack_450 [1032];
  ulonglong uStack_48;
  
  uStack_470 = 0xfffffffffffffffe;
  uStack_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  piVar15 = *(int **)(param_2 + 8);
  iVar18 = *piVar15;
  *(int **)(param_2 + 8) = piVar15 + 1;
  iVar6 = piVar15[2];
  iVar7 = piVar15[3];
  iVar8 = piVar15[4];
  *(int *)(param_1 + 0x60) = piVar15[1];
  *(int *)(param_1 + 100) = iVar6;
  *(int *)(param_1 + 0x68) = iVar7;
  *(int *)(param_1 + 0x6c) = iVar8;
  puVar12 = (undefined4 *)(*(longlong *)(param_2 + 8) + 0x10);
  *(undefined4 **)(param_2 + 8) = puVar12;
  *(undefined4 *)(param_1 + 8) = *puVar12;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar19 = (uint *)(lVar13 + 4);
  *(uint **)(param_2 + 8) = puVar19;
  uVar3 = *puVar19;
  puVar12 = (undefined4 *)(lVar13 + 8);
  *(undefined4 **)(param_2 + 8) = puVar12;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x18))((longlong *)(param_1 + 0x10),puVar12,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar12 = *(undefined4 **)(param_2 + 8);
  }
  uVar4 = puVar12[1];
  uVar9 = puVar12[2];
  uVar10 = puVar12[3];
  *(undefined4 *)(param_1 + 0x30) = *puVar12;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar9;
  *(undefined4 *)(param_1 + 0x3c) = uVar10;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar19 = (uint *)(lVar13 + 0x10);
  *(uint **)(param_2 + 8) = puVar19;
  uVar25 = 0;
  if (iVar18 != 0) {
    *(longlong *)(param_2 + 8) = lVar13 + 0x14;
    *(undefined4 *)(param_1 + 0x70) = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar19 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar19;
    if (uVar3 != 0) {
      uVar21 = (ulonglong)uVar3;
      do {
        ppuStack_468 = rglConstString<1024>::vftable;
        pbStack_460 = abStack_450;
        iStack_458 = 0;
        abStack_450[0] = 0;
        uVar3 = **(uint **)(param_2 + 8);
        puVar19 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar19;
        if (uVar3 != 0) {
          (*(code *)rglConstString<1024>::vftable[3])(&ppuStack_468,puVar19,uVar3);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
        }
        ppuVar22 = &PTR_s_keep_state_180a6f410;
        uVar24 = uVar25;
        do {
          lVar13 = -1;
          do {
            lVar13 = lVar13 + 1;
          } while ((*ppuVar22)[lVar13] != '\0');
          iVar18 = (int)lVar13;
          if (iStack_458 == iVar18) {
            if (iStack_458 != 0) {
              pbVar14 = pbStack_460;
              do {
                pbVar1 = pbVar14 + ((longlong)*ppuVar22 - (longlong)pbStack_460);
                iVar18 = (uint)*pbVar14 - (uint)*pbVar1;
                if (iVar18 != 0) break;
                pbVar14 = pbVar14 + 1;
              } while (*pbVar1 != 0);
            }
LAB_180297ebe:
            if (iVar18 == 0) {
              *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | (&DAT_180a6f418)[uVar24 * 4];
              break;
            }
          }
          else if (iStack_458 == 0) goto LAB_180297ebe;
          uVar24 = uVar24 + 1;
          ppuVar22 = ppuVar22 + 2;
        } while ((longlong)ppuVar22 < 0x180a6f420);
        ppuStack_468 = rglString_base::vftable;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      puVar19 = *(uint **)(param_2 + 8);
    }
  }
  uVar21 = (ulonglong)(int)*puVar19;
  *(uint **)(param_2 + 8) = puVar19 + 1;
  lVar17 = *(longlong *)(param_1 + 0x48);
  lVar23 = *(longlong *)(param_1 + 0x40);
  lVar13 = (lVar17 - lVar23) + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar17 - lVar23),8);
  uVar24 = (lVar13 >> 8) - (lVar13 >> 0x3f);
  if (uVar24 < uVar21) {
    FUN_18029a1e0(param_1 + 0x40,uVar21 - uVar24);
  }
  else {
    lVar13 = lVar23 + uVar21 * 0x170;
    lStack_478 = lVar13;
    if (lVar13 != lVar17) {
      do {
        lStack_478 = lVar13;
        FUN_180296fb0(lVar13);
        lVar13 = lVar13 + 0x170;
      } while (lVar13 != lVar17);
      lVar23 = *(longlong *)(param_1 + 0x40);
      lStack_478 = lVar13;
    }
    *(ulonglong *)(param_1 + 0x48) = uVar21 * 0x170 + lVar23;
  }
  uVar24 = uVar25;
  uVar20 = uVar25;
  if (0 < (longlong)uVar21) {
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x40) + 0x150 + uVar24) =
           **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x168 + uVar24) =
           **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      uVar4 = **(undefined4 **)(param_2 + 8);
      *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x154 + uVar24) = uVar4;
      puVar5 = *(undefined4 **)(param_2 + 8);
      uVar4 = puVar5[1];
      uVar9 = puVar5[2];
      uVar10 = puVar5[3];
      puVar12 = (undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x158 + uVar24);
      *puVar12 = *puVar5;
      puVar12[1] = uVar4;
      puVar12[2] = uVar9;
      puVar12[3] = uVar10;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      FUN_180298730((longlong)(int)uVar20 * 0x170 + *(longlong *)(param_1 + 0x40),param_2);
      uVar21 = uVar21 - 1;
      uVar24 = uVar24 + 0x170;
      uVar20 = (ulonglong)((int)uVar20 + 1);
    } while (uVar21 != 0);
  }
  puVar12 = *(undefined4 **)(param_2 + 8);
  uVar4 = puVar12[1];
  uVar9 = puVar12[2];
  uVar10 = puVar12[3];
  *(undefined4 *)(param_1 + 0x74) = *puVar12;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = uVar9;
  *(undefined4 *)(param_1 + 0x80) = uVar10;
  lVar13 = *(longlong *)(param_2 + 8);
  piVar15 = (int *)(lVar13 + 0x10);
  *(int **)(param_2 + 8) = piVar15;
  lVar17 = (longlong)*piVar15;
  *(longlong *)(param_2 + 8) = lVar13 + 0x14;
  vector_resize_16byte(param_1 + 0x88,lVar17);
  if (0 < lVar17) {
    do {
      uVar11 = (*(undefined8 **)(param_2 + 8))[1];
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x88) + uVar25);
      *puVar2 = **(undefined8 **)(param_2 + 8);
      puVar2[1] = uVar11;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      uVar25 = uVar25 + 0x10;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  *(undefined1 *)(param_1 + 0xa8) = **(undefined1 **)(param_2 + 8);
  puVar16 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined1 **)(param_2 + 8) = puVar16;
  *(undefined1 *)(param_1 + 0xa9) = *puVar16;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  return;
}




/* FUN_1802985b0 @ 0x1802985b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802985b0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglVarString::vftable;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x1f] = rglVarString::vftable;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x25) = 0x3f733333;
  *(undefined4 *)((longlong)param_1 + 300) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x26) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x134) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0x78;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14a) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  uVar1 = DAT_180a6f218;
  *param_1 = DAT_180a6f210;
  param_1[1] = uVar1;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)((longlong)param_1 + 0x34) = DAT_180a6f210;
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar1;
  uVar2 = _DAT_180b283f8;
  uVar1 = _DAT_180b283f0;
  *(undefined8 *)((longlong)param_1 + 0x44) = _DAT_180b283f0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x54) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar2;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0;
  return param_1;
}




/* FUN_180298730 @ 0x180298730 */

void FUN_180298730(uint *param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  puVar7 = *(uint **)(param_2 + 8);
  uVar1 = *puVar7;
  *(uint **)(param_2 + 8) = puVar7 + 1;
  uVar10 = puVar7[2];
  uVar3 = puVar7[3];
  uVar4 = puVar7[4];
  *param_1 = puVar7[1];
  param_1[1] = uVar10;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  lVar8 = *(longlong *)(param_2 + 8);
  puVar7 = (uint *)(lVar8 + 0x10);
  *(uint **)(param_2 + 8) = puVar7;
  uVar10 = *puVar7;
  lVar8 = lVar8 + 0x14;
  *(longlong *)(param_2 + 8) = lVar8;
  if (uVar10 != 0) {
    (**(code **)(*(longlong *)(param_1 + 4) + 0x18))(param_1 + 4,lVar8,uVar10);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar10;
  }
  FUN_180299930(&PTR_s_static_shadow_occluded_180a6f220,param_2,param_1 + 0xc);
  puVar7 = *(uint **)(param_2 + 8);
  uVar10 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  param_1[0xd] = *puVar7;
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar4;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 0x10);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x11] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x12] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x13] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x14] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x15] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x16] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x17] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x18] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x19] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1a] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1b] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1c] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1d] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1e] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x1f] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x20] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x21] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x22] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x23] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x24] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x25] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 8);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x26] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x27] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x28] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x29] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2a] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2b] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2c] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2d] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2e] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x2f] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x30] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x31] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x32] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x33] = *puVar7;
  lVar8 = *(longlong *)(param_2 + 8);
  puVar5 = (undefined4 *)(lVar8 + 4);
  *(undefined4 **)(param_2 + 8) = puVar5;
  uVar2 = *puVar5;
  *(longlong *)(param_2 + 8) = lVar8 + 8;
  FUN_180299ba0(param_1 + 0x34,uVar2);
  lVar8 = *(longlong *)(param_1 + 0x34);
  uVar9 = 0;
  uVar11 = uVar9;
  if (*(longlong *)(param_1 + 0x36) - lVar8 >> 5 == 0) {
    puVar7 = *(uint **)(param_2 + 8);
  }
  else {
    do {
      uVar10 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar10 != 0) {
        (**(code **)(*(longlong *)(lVar8 + uVar9) + 0x18))
                  ((longlong *)(lVar8 + uVar9),puVar7,uVar10);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar10;
        puVar7 = *(uint **)(param_2 + 8);
      }
      lVar8 = *(longlong *)(param_1 + 0x34);
      uVar10 = (int)uVar11 + 1;
      uVar9 = uVar9 + 0x20;
      uVar11 = (ulonglong)uVar10;
    } while ((ulonglong)(longlong)(int)uVar10 <
             (ulonglong)(*(longlong *)(param_1 + 0x36) - lVar8 >> 5));
  }
  param_1[0x3c] = *puVar7;
  lVar8 = *(longlong *)(param_2 + 8);
  puVar7 = (uint *)(lVar8 + 4);
  *(uint **)(param_2 + 8) = puVar7;
  uVar10 = *puVar7;
  puVar7 = (uint *)(lVar8 + 8);
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar10 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x3e) + 0x18))(param_1 + 0x3e,puVar7,uVar10);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar10;
    puVar7 = *(uint **)(param_2 + 8);
  }
  param_1[0x46] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x47] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x48] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x49] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x4a] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x4b] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x4c] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x4f] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x50] = *puVar7;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
  *(uint **)(param_2 + 8) = puVar7;
  param_1[0x51] = *puVar7;
  puVar6 = (undefined1 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined1 **)(param_2 + 8) = puVar6;
  *(undefined1 *)(param_1 + 0x52) = *puVar6;
  puVar6 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined1 **)(param_2 + 8) = puVar6;
  *(undefined1 *)((longlong)param_1 + 0x149) = *puVar6;
  puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 1);
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar1 != 0) {
    param_1[0x4d] = *puVar7;
    puVar7 = (uint *)(*(longlong *)(param_2 + 8) + 4);
    *(uint **)(param_2 + 8) = puVar7;
    param_1[0x4e] = *puVar7;
    puVar6 = (undefined1 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined1 **)(param_2 + 8) = puVar6;
    *(undefined1 *)((longlong)param_1 + 0x14a) = *puVar6;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  }
  if (uVar1 < 2) {
    param_1[0x46] = 0x3f000000;
    param_1[0x47] = 0x3f000000;
    param_1[0x48] = 0x3f000000;
  }
  return;
}




/* FUN_180298c90 @ 0x180298c90 */

void FUN_180298c90(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = 2;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar1 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *puVar7 = *param_1;
  puVar7[1] = uVar1;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  param_2[1] = param_2[1] + 0x10;
  FUN_180735fa0(param_2,param_1 + 4);
  FUN_180299ac0(&PTR_s_static_shadow_occluded_180a6f220,param_1[0xc],param_2);
  puVar7 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (0x10 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar1 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar6 = param_1[0x10];
  *puVar7 = param_1[0xd];
  puVar7[1] = uVar1;
  puVar7[2] = uVar5;
  puVar7[3] = uVar6;
  param_2[1] = param_2[1] + 0x10;
  FUN_1807360b0(param_2,param_1 + 0x11);
  FUN_1807360b0(param_2,param_1 + 0x15);
  puVar7 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x19];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1a];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1b];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1c];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1d];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1e];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x1f];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x20];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x21];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x22];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x23];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x24];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x25];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar8 = 0;
  *puVar7 = 0;
  param_2[1] = param_2[1] + 4;
  FUN_180736030(param_2,param_1 + 0x26);
  FUN_180736030(param_2,param_1 + 0x2a);
  FUN_180736030(param_2,param_1 + 0x2e);
  puVar7 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x32];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x33];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  lVar3 = *(longlong *)(param_1 + 0x36);
  lVar4 = *(longlong *)(param_1 + 0x34);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = (int)(lVar3 - lVar4 >> 5);
  param_2[1] = param_2[1] + 4;
  puVar7 = (undefined4 *)param_2[1];
  uVar11 = uVar8;
  if (*(longlong *)(param_1 + 0x36) - *(longlong *)(param_1 + 0x34) >> 5 != 0) {
    do {
      FUN_180735fa0(param_2,uVar8 * 0x20 + *(longlong *)(param_1 + 0x34));
      uVar10 = (int)uVar11 + 1;
      uVar8 = (ulonglong)(int)uVar10;
      uVar11 = (ulonglong)uVar10;
    } while (uVar8 < (ulonglong)(*(longlong *)(param_1 + 0x36) - *(longlong *)(param_1 + 0x34) >> 5)
            );
    puVar7 = (undefined4 *)param_2[1];
  }
  uVar1 = param_1[0x3c];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x3e);
  puVar7 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x46];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x47];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x48];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x49];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4a];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4b];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4c];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4f];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x50];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x51];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar9 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(undefined1 *)(param_1 + 0x52);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar9 + (1 - *param_2));
    puVar9 = (undefined1 *)param_2[1];
  }
  *puVar9 = uVar2;
  puVar9 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(undefined1 *)((longlong)param_1 + 0x149);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar9 + (1 - *param_2));
    puVar9 = (undefined1 *)param_2[1];
  }
  *puVar9 = uVar2;
  puVar7 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4d];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar7 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar7;
  uVar1 = param_1[0x4e];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar7 + (4 - *param_2));
    puVar7 = (undefined4 *)param_2[1];
  }
  *puVar7 = uVar1;
  puVar9 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(undefined1 *)((longlong)param_1 + 0x14a);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar9 + (1 - *param_2));
    *(undefined1 *)param_2[1] = uVar2;
  }
  else {
    *puVar9 = uVar2;
  }
  param_2[1] = param_2[1] + 1;
  return;
}




/* thunk_FUN_180299740 @ 0x1802995f0 */

void thunk_FUN_180299740(longlong param_1,longlong *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  
  puVar12 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (4 - *param_2));
    puVar12 = (undefined4 *)param_2[1];
  }
  *puVar12 = 1;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 8);
  puVar10 = (undefined8 *)param_2[1];
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar10 + (8 - *param_2));
    puVar10 = (undefined8 *)param_2[1];
  }
  *puVar10 = uVar3;
  piVar11 = (int *)(param_2[1] + 8);
  param_2[1] = (longlong)piVar11;
  lVar14 = *(longlong *)(param_1 + 0x38);
  lVar16 = *(longlong *)(param_1 + 0x30);
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar14 - lVar16 >> 5);
  *piVar11 = iVar13;
  lVar17 = (longlong)iVar13;
  piVar11 = (int *)(param_2[1] + 4);
  lVar16 = 0;
  param_2[1] = (longlong)piVar11;
  lVar14 = lVar16;
  if (0 < lVar17) {
    do {
      lVar4 = *(longlong *)(param_1 + 0x30);
      if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)piVar11 + (0x10 - *param_2));
        piVar11 = (int *)param_2[1];
      }
      piVar1 = (int *)(lVar4 + lVar14);
      iVar13 = piVar1[1];
      iVar5 = piVar1[2];
      iVar6 = piVar1[3];
      *piVar11 = *piVar1;
      piVar11[1] = iVar13;
      piVar11[2] = iVar5;
      piVar11[3] = iVar6;
      param_2[1] = param_2[1] + 0x10;
      puVar12 = (undefined4 *)param_2[1];
      lVar4 = *(longlong *)(param_1 + 0x30);
      if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar12 + (0x10 - *param_2));
        puVar12 = (undefined4 *)param_2[1];
      }
      puVar2 = (undefined4 *)(lVar4 + 0x10 + lVar14);
      uVar7 = puVar2[1];
      uVar8 = puVar2[2];
      uVar9 = puVar2[3];
      *puVar12 = *puVar2;
      puVar12[1] = uVar7;
      puVar12[2] = uVar8;
      puVar12[3] = uVar9;
      piVar11 = (int *)(param_2[1] + 0x10);
      param_2[1] = (longlong)piVar11;
      lVar17 = lVar17 + -1;
      lVar14 = lVar14 + 0x20;
    } while (lVar17 != 0);
  }
  uVar15 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 5;
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar13 = (int)uVar15;
  *piVar11 = iVar13;
  param_2[1] = param_2[1] + 4;
  if (0 < iVar13) {
    uVar15 = uVar15 & 0xffffffff;
    do {
      FUN_180735fa0(param_2,*(longlong *)(param_1 + 0x50) + lVar16);
      lVar16 = lVar16 + 0x20;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  return;
}




/* FUN_180299600 @ 0x180299600 */

void FUN_180299600(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int *piVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  
  piVar11 = *(int **)(param_2 + 8);
  iVar4 = *piVar11;
  *(int **)(param_2 + 8) = piVar11 + 1;
  uVar5 = piVar11[1];
  piVar11 = piVar11 + 2;
  *(int **)(param_2 + 8) = piVar11;
  if (uVar5 != 0) {
    (**(code **)(*(longlong *)(param_1 + 8) + 0x18))((longlong *)(param_1 + 8),piVar11,uVar5);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
    piVar11 = *(int **)(param_2 + 8);
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)piVar11;
  lVar13 = *(longlong *)(param_2 + 8);
  piVar11 = (int *)(lVar13 + 8);
  *(int **)(param_2 + 8) = piVar11;
  lVar12 = (longlong)*piVar11;
  *(longlong *)(param_2 + 8) = lVar13 + 0xc;
  FUN_180299cb0(param_1 + 0x30,lVar12);
  lVar15 = 0;
  lVar13 = lVar15;
  if (0 < lVar12) {
    do {
      lVar13 = lVar13 + 0x20;
      uVar10 = (*(undefined8 **)(param_2 + 8))[1];
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x30) + -0x20 + lVar13);
      *puVar2 = **(undefined8 **)(param_2 + 8);
      puVar2[1] = uVar10;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      puVar6 = *(undefined4 **)(param_2 + 8);
      uVar7 = puVar6[1];
      uVar8 = puVar6[2];
      uVar9 = puVar6[3];
      puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0x30) + -0x10 + lVar13);
      *puVar3 = *puVar6;
      puVar3[1] = uVar7;
      puVar3[2] = uVar8;
      puVar3[3] = uVar9;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  if (iVar4 != 0) {
    lVar13 = (longlong)**(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    FUN_180299ba0((longlong *)(param_1 + 0x50),lVar13);
    if (0 < lVar13) {
      do {
        plVar14 = (longlong *)(*(longlong *)(param_1 + 0x50) + lVar15);
        uVar5 = **(uint **)(param_2 + 8);
        puVar1 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar1;
        if (uVar5 != 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14,puVar1,uVar5);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
        }
        lVar15 = lVar15 + 0x20;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
  }
  return;
}




/* FUN_180299740 @ 0x180299740 */

void FUN_180299740(longlong param_1,longlong *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  
  puVar12 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (4 - *param_2));
    puVar12 = (undefined4 *)param_2[1];
  }
  *puVar12 = 1;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 8);
  puVar10 = (undefined8 *)param_2[1];
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar10 + (8 - *param_2));
    puVar10 = (undefined8 *)param_2[1];
  }
  *puVar10 = uVar3;
  piVar11 = (int *)(param_2[1] + 8);
  param_2[1] = (longlong)piVar11;
  lVar14 = *(longlong *)(param_1 + 0x38);
  lVar16 = *(longlong *)(param_1 + 0x30);
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar14 - lVar16 >> 5);
  *piVar11 = iVar13;
  lVar17 = (longlong)iVar13;
  piVar11 = (int *)(param_2[1] + 4);
  lVar16 = 0;
  param_2[1] = (longlong)piVar11;
  lVar14 = lVar16;
  if (0 < lVar17) {
    do {
      lVar4 = *(longlong *)(param_1 + 0x30);
      if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)piVar11 + (0x10 - *param_2));
        piVar11 = (int *)param_2[1];
      }
      piVar1 = (int *)(lVar4 + lVar14);
      iVar13 = piVar1[1];
      iVar5 = piVar1[2];
      iVar6 = piVar1[3];
      *piVar11 = *piVar1;
      piVar11[1] = iVar13;
      piVar11[2] = iVar5;
      piVar11[3] = iVar6;
      param_2[1] = param_2[1] + 0x10;
      puVar12 = (undefined4 *)param_2[1];
      lVar4 = *(longlong *)(param_1 + 0x30);
      if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar12 + (0x10 - *param_2));
        puVar12 = (undefined4 *)param_2[1];
      }
      puVar2 = (undefined4 *)(lVar4 + 0x10 + lVar14);
      uVar7 = puVar2[1];
      uVar8 = puVar2[2];
      uVar9 = puVar2[3];
      *puVar12 = *puVar2;
      puVar12[1] = uVar7;
      puVar12[2] = uVar8;
      puVar12[3] = uVar9;
      piVar11 = (int *)(param_2[1] + 0x10);
      param_2[1] = (longlong)piVar11;
      lVar17 = lVar17 + -1;
      lVar14 = lVar14 + 0x20;
    } while (lVar17 != 0);
  }
  uVar15 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 5;
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar13 = (int)uVar15;
  *piVar11 = iVar13;
  param_2[1] = param_2[1] + 4;
  if (0 < iVar13) {
    uVar15 = uVar15 & 0xffffffff;
    do {
      FUN_180735fa0(param_2,*(longlong *)(param_1 + 0x50) + lVar16);
      lVar16 = lVar16 + 0x20;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  return;
}




/* FUN_180299930 @ 0x180299930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180299930(longlong *param_1,longlong param_2,uint *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined1 auStack_498 [32];
  undefined8 local_478;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *param_3 = 0;
  uVar3 = **(uint **)(param_2 + 8);
  uVar7 = (ulonglong)uVar3;
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar3 != 0) {
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar3 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      lVar8 = 0;
      plVar9 = param_1;
      if (uVar3 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar3);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      }
      do {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(char *)(*plVar9 + lVar4) != '\0');
        iVar6 = (int)lVar4;
        if (local_458 == iVar6) {
          if (local_458 != 0) {
            pbVar5 = local_460;
            do {
              pbVar2 = pbVar5 + (*plVar9 - (longlong)local_460);
              iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
              if (iVar6 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar2 != 0);
          }
LAB_180299a5e:
          if (iVar6 == 0) {
            *param_3 = *param_3 | *(uint *)(param_1 + lVar8 * 2 + 1);
            break;
          }
        }
        else if (local_458 == 0) goto LAB_180299a5e;
        lVar8 = lVar8 + 1;
        plVar9 = plVar9 + 2;
      } while (lVar8 < 0x1f);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}




/* FUN_180299ac0 @ 0x180299ac0 */

void FUN_180299ac0(undefined8 *param_1,uint param_2,longlong *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  puVar1 = (undefined4 *)param_3[1];
  if ((ulonglong)((*param_3 - (longlong)puVar1) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar1 + (4 - *param_3));
    puVar1 = (undefined4 *)param_3[1];
  }
  iVar4 = 0;
  *puVar1 = 0;
  lVar3 = *param_3;
  lVar2 = param_3[1] + 4;
  param_3[1] = lVar2;
  lVar5 = 0;
  if (lVar3 != 0) {
    lVar5 = lVar2 - lVar3;
  }
  if ((ulonglong)((lVar3 - lVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(lVar2 - lVar3) + 4);
    lVar2 = param_3[1];
  }
  lVar3 = 0x1f;
  param_3[1] = lVar2 + 4;
  do {
    if ((*(uint *)(param_1 + 1) & param_2) != 0) {
      FUN_180735ec0(param_3,*param_1);
      iVar4 = iVar4 + 1;
    }
    param_1 = param_1 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(int *)(lVar5 + *param_3) = iVar4;
  return;
}




/* FUN_180299ba0 @ 0x180299ba0 */

void FUN_180299ba0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)puVar1 - lVar3 >> 5;
  if (uVar2 < param_2) {
    FUN_18029a040(param_1,param_2 - uVar2);
    return;
  }
  puVar4 = (undefined8 *)(param_2 * 0x20 + lVar3);
  if (puVar4 != puVar1) {
    do {
      (**(code **)*puVar4)(puVar4,0);
      puVar4 = puVar4 + 4;
    } while (puVar4 != puVar1);
    lVar3 = *param_1;
  }
  param_1[1] = param_2 * 0x20 + lVar3;
  return;
}




/* FUN_180299c40 @ 0x180299c40 */

void FUN_180299c40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x170) {
    FUN_180296fb0(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180299cb0 @ 0x180299cb0 */

void FUN_180299cb0(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  ulonglong uVar1;
  void *_Src;
  void *pvVar2;
  void *_Dst_00;
  ulonglong uVar3;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar1 = (longlong)_Dst_00 - (longlong)_Src >> 5;
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 5) < param_2) {
      uVar3 = uVar1 * 2;
      if (uVar1 == 0) {
        uVar3 = 1;
      }
      if (uVar3 < uVar1 + param_2) {
        uVar3 = uVar1 + param_2;
      }
      if (uVar3 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 5,(char)param_1[3]);
        _Src = (void *)*param_1;
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = _Dst;
      if (_Src != _Dst_00) {
        pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar2 = (void *)(((longlong)_Dst_00 - (longlong)_Src & 0xffffffffffffffe0U) +
                         (longlong)pvVar2);
      }
      if (param_2 != 0) {
        memset(pvVar2,0,param_2 * 0x20);
      }
      pvVar2 = (void *)(param_2 * 0x20 + (longlong)pvVar2);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)(uVar3 * 0x20 + (longlong)_Dst);
    }
    else {
      if (param_2 != 0) {
        memset(_Dst_00,0,param_2 * 0x20);
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = (void *)(param_2 * 0x20 + (longlong)_Dst_00);
    }
  }
  else {
    pvVar2 = (void *)(param_2 * 0x20 + (longlong)_Src);
  }
  param_1[1] = (longlong)pvVar2;
  return;
}




/* FUN_180299df0 @ 0x180299df0 */

undefined4 *
FUN_180299df0(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  FUN_180722e70(param_1 + 4,param_2 + 4,param_3,param_4,0xfffffffffffffffe);
  param_1[0xc] = param_2[0xc];
  uVar5 = *(undefined8 *)(param_2 + 0xf);
  *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)(param_1 + 0xf) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_2 + 0x11);
  *(undefined8 *)(param_1 + 0x13) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_2 + 0x19);
  *(undefined8 *)(param_1 + 0x1b) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1f) = uVar5;
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  uVar2 = param_2[0x2b];
  uVar3 = param_2[0x2c];
  uVar4 = param_2[0x2d];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = uVar2;
  param_1[0x2c] = uVar3;
  param_1[0x2d] = uVar4;
  uVar2 = param_2[0x2f];
  uVar3 = param_2[0x30];
  uVar4 = param_2[0x31];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = uVar2;
  param_1[0x30] = uVar3;
  param_1[0x31] = uVar4;
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  lVar7 = *(longlong *)(param_2 + 0x36) - *(longlong *)(param_2 + 0x34) >> 5;
  uVar1 = param_2[0x3a];
  param_1[0x3a] = uVar1;
  if (lVar7 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 5,uVar1 & 0xff);
  }
  *(longlong *)(param_1 + 0x34) = lVar6;
  *(longlong *)(param_1 + 0x36) = lVar6;
  *(longlong *)(param_1 + 0x38) = lVar7 * 0x20 + lVar6;
  lVar7 = *(longlong *)(param_1 + 0x34);
  lVar6 = *(longlong *)(param_2 + 0x36);
  for (lVar8 = *(longlong *)(param_2 + 0x34); lVar8 != lVar6; lVar8 = lVar8 + 0x20) {
    FUN_180722e70(lVar7,lVar8);
    lVar7 = lVar7 + 0x20;
  }
  *(longlong *)(param_1 + 0x36) = lVar7;
  param_1[0x3c] = param_2[0x3c];
  FUN_180722e70(param_1 + 0x3e,param_2 + 0x3e);
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x149) = *(undefined1 *)((longlong)param_2 + 0x149);
  *(undefined1 *)((longlong)param_1 + 0x14a) = *(undefined1 *)((longlong)param_2 + 0x14a);
  return param_1;
}




/* FUN_18029a040 @ 0x18029a040 */

void FUN_18029a040(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar3 >> 5) < param_2) {
    lVar2 = *param_1;
    lVar1 = (longlong)puVar3 - lVar2 >> 5;
    uVar5 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar1 + param_2) {
      uVar5 = lVar1 + param_2;
    }
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar3 = (undefined8 *)param_1[1];
      lVar2 = *param_1;
    }
    lVar2 = var_string_move_range(lVar2,puVar3,lVar1);
    if (param_2 != 0) {
      puVar3 = (undefined8 *)(lVar2 + 8);
      uVar6 = param_2;
      do {
        puVar3[-1] = rglString_base::vftable;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        puVar3[-1] = rglVarString::vftable;
        puVar3[2] = 0;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        puVar3 = puVar3 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
    if (puVar4 != puVar3) {
      do {
        (**(code **)*puVar4)(puVar4,0);
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar3);
      puVar4 = (undefined8 *)*param_1;
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280(puVar4);
    }
    *param_1 = lVar1;
    param_1[1] = lVar2 + param_2 * 0x20;
    param_1[2] = uVar5 * 0x20 + lVar1;
  }
  else {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        *puVar3 = rglString_base::vftable;
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
        *puVar3 = rglVarString::vftable;
        puVar3[3] = 0;
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
        puVar3 = puVar3 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar3 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar3 + param_2 * 4);
  }
  return;
}




/* FUN_18029a1e0 @ 0x18029a1e0 */

void FUN_18029a1e0(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  
  puVar9 = (undefined4 *)param_1[1];
  lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - (longlong)puVar9),8) +
          (param_1[2] - (longlong)puVar9);
  if ((ulonglong)((lVar5 >> 8) - (lVar5 >> 0x3f)) < param_2) {
    puVar10 = (undefined4 *)*param_1;
    lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816((longlong)puVar9 - (longlong)puVar10),8) +
            ((longlong)puVar9 - (longlong)puVar10);
    lVar5 = (lVar5 >> 8) - (lVar5 >> 0x3f);
    uVar11 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar11 = 1;
    }
    if (uVar11 < lVar5 + param_2) {
      uVar11 = lVar5 + param_2;
    }
    lVar5 = 0;
    if (uVar11 != 0) {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x170,(char)param_1[3],0xb21642c8590b2165,
                            0xfffffffffffffffe);
      puVar9 = (undefined4 *)param_1[1];
      puVar10 = (undefined4 *)*param_1;
    }
    lVar6 = lVar5;
    if (puVar10 != puVar9) {
      lVar12 = lVar5 - (longlong)puVar10;
      puVar10 = puVar10 + 0x55;
      do {
        FUN_18029a6a0(lVar6,puVar10 + -0x55);
        *(undefined1 *)((longlong)puVar10 + lVar12 + -4) = *(undefined1 *)(puVar10 + -1);
        *(undefined4 *)((longlong)puVar10 + lVar12) = *puVar10;
        uVar2 = puVar10[2];
        uVar3 = puVar10[3];
        uVar4 = puVar10[4];
        puVar1 = (undefined4 *)((longlong)puVar10 + lVar12 + 4);
        *puVar1 = puVar10[1];
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        *(undefined4 *)((longlong)puVar10 + lVar12 + 0x14) = puVar10[5];
        lVar6 = lVar6 + 0x170;
        puVar1 = puVar10 + 7;
        puVar10 = puVar10 + 0x5c;
      } while (puVar1 != puVar9);
    }
    if (param_2 != 0) {
      puVar9 = (undefined4 *)(lVar6 + 0x154);
      uVar8 = param_2;
      do {
        FUN_1802985b0();
        *(undefined1 *)(puVar9 + -1) = 1;
        *puVar9 = 0;
        uVar4 = DAT_180a6f218._4_4_;
        uVar3 = (undefined4)DAT_180a6f218;
        uVar2 = DAT_180a6f210._4_4_;
        puVar9[1] = (undefined4)DAT_180a6f210;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
        puVar9[4] = uVar4;
        puVar9[5] = 0;
        puVar9 = puVar9 + 0x5c;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    lVar12 = param_1[1];
    lVar7 = *param_1;
    if (lVar7 != lVar12) {
      do {
        FUN_180296fb0(lVar7);
        lVar7 = lVar7 + 0x170;
      } while (lVar7 != lVar12);
      lVar7 = *param_1;
    }
    if (lVar7 != 0) {
      FUN_18074b280(lVar7);
    }
    *param_1 = lVar5;
    param_1[1] = param_2 * 0x170 + lVar6;
    param_1[2] = uVar11 * 0x170 + lVar5;
  }
  else {
    uVar11 = param_2;
    if (param_2 != 0) {
      do {
        FUN_1802985b0(puVar9);
        *(undefined1 *)(puVar9 + 0x54) = 1;
        puVar9[0x55] = 0;
        uVar4 = DAT_180a6f218._4_4_;
        uVar3 = (undefined4)DAT_180a6f218;
        uVar2 = DAT_180a6f210._4_4_;
        puVar9[0x56] = (undefined4)DAT_180a6f210;
        puVar9[0x57] = uVar2;
        puVar9[0x58] = uVar3;
        puVar9[0x59] = uVar4;
        puVar9[0x5a] = 0;
        puVar9 = puVar9 + 0x5c;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar9 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar9 + param_2 * 0x5c);
  }
  return;
}




/* FUN_18029a440 @ 0x18029a440 */

void FUN_18029a440(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = param_3 - param_2;
  lVar1 = lVar5 + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar5),8);
  uVar4 = (lVar1 >> 8) - (lVar1 >> 0x3f);
  lVar1 = *param_1;
  lVar2 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar1),8) +
          (param_1[2] - lVar1);
  if ((ulonglong)((lVar2 >> 8) - (lVar2 >> 0x3f)) < uVar4) {
    if (uVar4 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x170,(char)param_1[3]);
    }
    FUN_18029a5f0(param_2,param_3,lVar1);
    lVar2 = param_1[1];
    lVar5 = *param_1;
    if (lVar5 != lVar2) {
      do {
        FUN_180296fb0(lVar5);
        lVar5 = lVar5 + 0x170;
      } while (lVar5 != lVar2);
      lVar5 = *param_1;
    }
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    *param_1 = lVar1;
    lVar1 = uVar4 * 0x170 + lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1;
  }
  else {
    lVar2 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[1] - lVar1),8) +
            (param_1[1] - lVar1);
    uVar3 = (lVar2 >> 8) - (lVar2 >> 0x3f);
    if (uVar3 < uVar4) {
      lVar2 = uVar3 * 0x170 + param_2;
      FUN_18029a960(param_2,lVar2,lVar1,lVar5,0xfffffffffffffffe);
      lVar1 = FUN_18029a5f0(lVar2,param_3,param_1[1]);
      param_1[1] = lVar1;
    }
    else {
      lVar5 = FUN_18029a960(param_2,param_3,lVar1,lVar5,0xfffffffffffffffe);
      lVar1 = param_1[1];
      for (lVar2 = lVar5; lVar2 != lVar1; lVar2 = lVar2 + 0x170) {
        FUN_180296fb0(lVar2);
      }
      param_1[1] = lVar5;
    }
  }
  return;
}




/* FUN_18029a5f0 @ 0x18029a5f0 */

longlong FUN_18029a5f0(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  
  if (param_1 != param_2) {
    lVar5 = param_3 - (longlong)param_1;
    puVar6 = param_1 + 0x55;
    do {
      FUN_180299df0(param_3,puVar6 + -0x55);
      *(undefined1 *)(lVar5 + -4 + (longlong)puVar6) = *(undefined1 *)(puVar6 + -1);
      *(undefined4 *)(lVar5 + (longlong)puVar6) = *puVar6;
      uVar2 = puVar6[2];
      uVar3 = puVar6[3];
      uVar4 = puVar6[4];
      puVar1 = (undefined4 *)(lVar5 + 4 + (longlong)puVar6);
      *puVar1 = puVar6[1];
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *(undefined4 *)(lVar5 + 0x14 + (longlong)puVar6) = puVar6[5];
      param_3 = param_3 + 0x170;
      puVar1 = puVar6 + 7;
      puVar6 = puVar6 + 0x5c;
    } while (puVar1 != param_2);
  }
  return param_3;
}




/* FUN_18029a6a0 @ 0x18029a6a0 */

undefined8 * FUN_18029a6a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglVarString::vftable;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  param_1[3] = param_2[3];
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[3] = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x3c);
  *(undefined8 *)((longlong)param_1 + 0x34) = *(undefined8 *)((longlong)param_2 + 0x34);
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x4c);
  *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)((longlong)param_2 + 0x44);
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x5c);
  *(undefined8 *)((longlong)param_1 + 0x54) = *(undefined8 *)((longlong)param_2 + 0x54);
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x6c);
  *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)((longlong)param_2 + 100);
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x7c);
  *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)((longlong)param_2 + 0x74);
  *(undefined8 *)((longlong)param_1 + 0x7c) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_2 + 0x94);
  uVar3 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar3;
  uVar3 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = uVar3;
  uVar3 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar3;
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)((longlong)param_2 + 0xcc);
  puVar1 = param_1 + 0x1a;
  *puVar1 = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  uVar3 = *puVar1;
  *puVar1 = param_2[0x1a];
  param_2[0x1a] = uVar3;
  uVar3 = param_1[0x1b];
  param_1[0x1b] = param_2[0x1b];
  param_2[0x1b] = uVar3;
  uVar3 = param_1[0x1c];
  param_1[0x1c] = param_2[0x1c];
  param_2[0x1c] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x1d);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)(param_2 + 0x1d) = uVar2;
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x1f] = rglVarString::vftable;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x20] = param_2[0x20];
  *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)((longlong)param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_2 + 0x21) = 0;
  param_2[0x20] = 0;
  param_2[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((longlong)param_1 + 0x124) = *(undefined4 *)((longlong)param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 300) = *(undefined4 *)((longlong)param_2 + 300);
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x134) = *(undefined4 *)((longlong)param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x13c) = *(undefined4 *)((longlong)param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x144) = *(undefined4 *)((longlong)param_2 + 0x144);
  *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 0x29);
  *(undefined1 *)((longlong)param_1 + 0x149) = *(undefined1 *)((longlong)param_2 + 0x149);
  *(undefined1 *)((longlong)param_1 + 0x14a) = *(undefined1 *)((longlong)param_2 + 0x14a);
  return param_1;
}




/* FUN_18029a960 @ 0x18029a960 */

undefined4 * FUN_18029a960(longlong param_1,longlong param_2,undefined4 *param_3)

{
  longlong *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar12 = (param_2 - param_1) + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_2 - param_1),8)
  ;
  lVar12 = (lVar12 >> 8) - (lVar12 >> 0x3f);
  if (0 < lVar12) {
    lVar13 = param_1 - (longlong)param_3;
    plVar9 = (longlong *)(param_3 + 0x40);
    plVar11 = (longlong *)(param_1 + 0x100);
    do {
      puVar2 = (undefined4 *)(lVar13 + -0x100 + (longlong)plVar9);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *param_3 = *puVar2;
      param_3[1] = uVar4;
      param_3[2] = uVar5;
      param_3[3] = uVar6;
      uVar3 = *(uint *)(plVar11 + -0x1c);
      uVar10 = (ulonglong)uVar3;
      if (plVar11[-0x1d] != 0) {
        FUN_180722b50(plVar9 + -0x1e,uVar10);
      }
      if (uVar3 != 0) {
        memcpy((void *)plVar9[-0x1d],(void *)plVar11[-0x1d],uVar10);
      }
      *(uint *)(plVar9 + -0x1c) = uVar3;
      if (plVar9[-0x1d] != 0) {
        *(undefined1 *)(uVar10 + plVar9[-0x1d]) = 0;
      }
      *(undefined4 *)((longlong)plVar9 + -0xd4) = *(undefined4 *)((longlong)plVar11 + -0xd4);
      *(int *)(plVar9 + -0x1a) = (int)plVar11[-0x1a];
      uVar7 = *(undefined8 *)((longlong)plVar11 + -0xc4);
      *(undefined8 *)((longlong)plVar9 + -0xcc) = *(undefined8 *)((longlong)plVar11 + -0xcc);
      *(undefined8 *)((longlong)plVar9 + -0xc4) = uVar7;
      uVar7 = *(undefined8 *)((longlong)plVar11 + -0xb4);
      *(undefined8 *)((longlong)plVar9 + -0xbc) = *(undefined8 *)((longlong)plVar11 + -0xbc);
      *(undefined8 *)((longlong)plVar9 + -0xb4) = uVar7;
      uVar7 = *(undefined8 *)((longlong)plVar11 + -0xa4);
      *(undefined8 *)((longlong)plVar9 + -0xac) = *(undefined8 *)((longlong)plVar11 + -0xac);
      *(undefined8 *)((longlong)plVar9 + -0xa4) = uVar7;
      uVar7 = *(undefined8 *)((longlong)plVar11 + -0x94);
      *(undefined8 *)((longlong)plVar9 + -0x9c) = *(undefined8 *)((longlong)plVar11 + -0x9c);
      *(undefined8 *)((longlong)plVar9 + -0x94) = uVar7;
      uVar7 = *(undefined8 *)((longlong)plVar11 + -0x84);
      *(undefined8 *)((longlong)plVar9 + -0x8c) = *(undefined8 *)((longlong)plVar11 + -0x8c);
      *(undefined8 *)((longlong)plVar9 + -0x84) = uVar7;
      *(undefined4 *)((longlong)plVar9 + -0x7c) = *(undefined4 *)((longlong)plVar11 + -0x7c);
      *(int *)(plVar9 + -0xf) = (int)plVar11[-0xf];
      *(undefined4 *)((longlong)plVar9 + -0x74) = *(undefined4 *)((longlong)plVar11 + -0x74);
      *(int *)(plVar9 + -0xe) = (int)plVar11[-0xe];
      *(undefined4 *)((longlong)plVar9 + -0x6c) = *(undefined4 *)((longlong)plVar11 + -0x6c);
      lVar8 = plVar11[-0xc];
      plVar9[-0xd] = plVar11[-0xd];
      plVar9[-0xc] = lVar8;
      uVar4 = *(undefined4 *)((longlong)plVar11 + -0x54);
      lVar8 = plVar11[-10];
      uVar5 = *(undefined4 *)((longlong)plVar11 + -0x4c);
      *(int *)(plVar9 + -0xb) = (int)plVar11[-0xb];
      *(undefined4 *)((longlong)plVar9 + -0x54) = uVar4;
      *(int *)(plVar9 + -10) = (int)lVar8;
      *(undefined4 *)((longlong)plVar9 + -0x4c) = uVar5;
      uVar4 = *(undefined4 *)((longlong)plVar11 + -0x44);
      lVar8 = plVar11[-8];
      uVar5 = *(undefined4 *)((longlong)plVar11 + -0x3c);
      *(int *)(plVar9 + -9) = (int)plVar11[-9];
      *(undefined4 *)((longlong)plVar9 + -0x44) = uVar4;
      *(int *)(plVar9 + -8) = (int)lVar8;
      *(undefined4 *)((longlong)plVar9 + -0x3c) = uVar5;
      *(int *)(plVar9 + -7) = (int)plVar11[-7];
      *(undefined4 *)((longlong)plVar9 + -0x34) = *(undefined4 *)((longlong)plVar11 + -0x34);
      if (plVar9 + -6 != plVar11 + -6) {
        vector_assign_range_32byte(plVar9 + -6,plVar11[-6],plVar11[-5]);
      }
      *(int *)(plVar9 + -2) = (int)plVar11[-2];
      uVar3 = *(uint *)(plVar11 + 1);
      uVar10 = (ulonglong)uVar3;
      if (*plVar11 != 0) {
        FUN_180722b50(plVar9 + -1,uVar10);
      }
      if (uVar3 != 0) {
        memcpy((void *)*plVar9,(void *)*plVar11,uVar10);
      }
      *(uint *)(plVar9 + 1) = uVar3;
      if (*plVar9 != 0) {
        *(undefined1 *)(uVar10 + *plVar9) = 0;
      }
      lVar12 = lVar12 + -1;
      *(undefined4 *)((longlong)plVar9 + 0x14) = *(undefined4 *)((longlong)plVar11 + 0x14);
      param_3 = param_3 + 0x5c;
      *(int *)(plVar9 + 3) = (int)plVar11[3];
      *(undefined4 *)((longlong)plVar9 + 0x1c) = *(undefined4 *)((longlong)plVar11 + 0x1c);
      *(int *)(plVar9 + 4) = (int)plVar11[4];
      *(undefined4 *)((longlong)plVar9 + 0x24) = *(undefined4 *)((longlong)plVar11 + 0x24);
      *(int *)(plVar9 + 5) = (int)plVar11[5];
      *(undefined4 *)((longlong)plVar9 + 0x2c) = *(undefined4 *)((longlong)plVar11 + 0x2c);
      *(int *)(plVar9 + 6) = (int)plVar11[6];
      *(undefined4 *)((longlong)plVar9 + 0x34) = *(undefined4 *)((longlong)plVar11 + 0x34);
      *(int *)(plVar9 + 7) = (int)plVar11[7];
      *(undefined4 *)((longlong)plVar9 + 0x3c) = *(undefined4 *)((longlong)plVar11 + 0x3c);
      *(int *)(plVar9 + 8) = (int)plVar11[8];
      *(undefined4 *)((longlong)plVar9 + 0x44) = *(undefined4 *)((longlong)plVar11 + 0x44);
      *(char *)(plVar9 + 9) = (char)plVar11[9];
      *(undefined1 *)((longlong)plVar9 + 0x49) = *(undefined1 *)((longlong)plVar11 + 0x49);
      *(undefined1 *)((longlong)plVar9 + 0x4a) = *(undefined1 *)((longlong)plVar11 + 0x4a);
      *(char *)(plVar9 + 10) = (char)plVar11[10];
      *(undefined4 *)((longlong)plVar9 + 0x54) = *(undefined4 *)((longlong)plVar11 + 0x54);
      lVar8 = plVar11[0xc];
      plVar9[0xb] = plVar11[0xb];
      plVar9[0xc] = lVar8;
      plVar1 = plVar11 + 0xd;
      plVar11 = plVar11 + 0x2e;
      *(int *)(plVar9 + 0xd) = (int)*plVar1;
      plVar9 = plVar9 + 0x2e;
    } while (0 < lVar12);
  }
  return param_3;
}




/* FUN_18029abd0 @ 0x18029abd0 */

undefined8 * FUN_18029abd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_metadata_texture::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18029ac80 @ 0x18029ac80 */

undefined8 * FUN_18029ac80(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb0,8,0x1a,0xfffffffffffffffe);
  *puVar6 = rglAsset_metadata::vftable;
  *puVar6 = rglAsset_metadata_texture::vftable;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  *(undefined2 *)(puVar6 + 7) = 0;
  puVar1 = puVar6 + 8;
  *puVar1 = rglString_base::vftable;
  puVar6[9] = 0;
  *(undefined4 *)(puVar6 + 10) = 0;
  *puVar1 = rglVarString::vftable;
  puVar6[0xb] = 0;
  puVar6[9] = 0;
  *(undefined4 *)(puVar6 + 10) = 0;
  puVar6[0x12] = 0;
  puVar6[0x13] = 0;
  puVar6[0x14] = 0;
  *(undefined4 *)(puVar6 + 0x15) = 3;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)((longlong)puVar6 + 0x3c) = 1;
  puVar6[0xc] = 0;
  *(undefined1 *)((longlong)puVar6 + 0x1c) = 0;
  uVar5 = DAT_180a6f218;
  puVar6[1] = DAT_180a6f210;
  puVar6[2] = uVar5;
  puVar6[0xd] = 0;
  if (param_2 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    puVar6[1] = *(undefined8 *)(param_2 + 8);
    puVar6[2] = uVar5;
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)((longlong)puVar6 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = *(undefined4 *)(param_2 + 0x28);
    uVar4 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)((longlong)puVar6 + 0x24) = uVar2;
    *(undefined4 *)(puVar6 + 5) = uVar3;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar4;
    puVar6[6] = *(undefined8 *)(param_2 + 0x30);
    *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)((longlong)puVar6 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    FUN_180722f70(puVar1,param_2 + 0x40);
    puVar6[0xc] = *(undefined8 *)(param_2 + 0x60);
    puVar6[0xd] = *(undefined8 *)(param_2 + 0x68);
    uVar5 = *(undefined8 *)(param_2 + 0x78);
    puVar6[0xe] = *(undefined8 *)(param_2 + 0x70);
    puVar6[0xf] = uVar5;
    uVar2 = *(undefined4 *)(param_2 + 0x84);
    uVar3 = *(undefined4 *)(param_2 + 0x88);
    uVar4 = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)(param_2 + 0x80);
    *(undefined4 *)((longlong)puVar6 + 0x84) = uVar2;
    *(undefined4 *)(puVar6 + 0x11) = uVar3;
    *(undefined4 *)((longlong)puVar6 + 0x8c) = uVar4;
    vector_record32_assign(puVar6 + 0x12,param_2 + 0x90);
  }
  return puVar6;
}




/* FUN_18029ade0 @ 0x18029ade0 */

void FUN_18029ade0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    plVar1 = *(longlong **)(param_1 + 0xb0);
    if (plVar1 != (longlong *)0x0) {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_res8 = *(longlong **)(param_2 + 0xb0);
    *(longlong **)(param_2 + 0xb0) = plVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    resource_remove_warn();
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_2;
    FUN_180279b00(*(undefined8 *)(param_1 + 0xb0));
  }
  local_res8 = *(longlong **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_18029aed0 @ 0x18029aed0 */

void FUN_18029aed0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,5,0,0xfffffffffffffffe);
    plVar5 = (longlong *)FUN_180277160(uVar4,0);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar5[0x15] = param_1;
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(plVar5[2] + 0x10))(plVar5 + 2,puVar6);
    plVar1 = *(longlong **)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar5;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    FUN_180279b00(*(undefined8 *)(param_1 + 0xb0));
    lVar2 = DAT_180d91db8;
    plVar5 = *(longlong **)(param_1 + 0xb0);
    iVar3 = (**(code **)(*plVar5 + 0x68))(plVar5);
    *(undefined1 *)((longlong)plVar5 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar3 * 0x98 + lVar2 + 8,plVar5);
  }
  return;
}




/* texture_create_missing @ 0x18029b000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void texture_create_missing(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStack_88 [32];
  longlong *local_68;
  longlong **local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    local_50 = rglConstString<32>::vftable;
    local_48 = local_38;
    local_38[0] = '\0';
    local_40 = 0x10;
    strcpy_s(local_38,0x20,"_missing_texture");
    uVar1 = asset_find_resource_by_path(DAT_180d91d30,&DAT_180ae3500,&local_50);
    *(undefined8 *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = uVar1;
    local_50 = rglString_base::vftable;
    FUN_180279b00(*(undefined8 *)(param_1 + 0xb0));
    local_60 = &local_68;
    local_68 = *(longlong **)(param_1 + 0xb0);
    if (local_68 != (longlong *)0x0) {
      (**(code **)(*local_68 + 0x28))();
    }
    resource_remove_warn();
    local_60 = *(longlong ***)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (local_60 != (longlong **)0x0) {
      (**(code **)((longlong)*local_60 + 0x38))();
    }
  }
  return;
}




/* asset_delete_source_file @ 0x18029b140 */

void asset_delete_source_file(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  cVar2 = FUN_18071fdd0(lVar1 + 0x40);
  if (cVar2 != '\0') {
    cVar2 = FUN_180729900(lVar1 + 0x40);
    if (cVar2 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x48) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x48);
      }
      log_message_default(DAT_180d91db0,"Unable to delete source file %s. File does not exist\n",puVar3);
      return;
    }
  }
  return;
}




/* FUN_18029b1a0 @ 0x18029b1a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029b1a0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_24;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  local_28 = 0;
  local_24 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_18029b580(&local_88,param_1,param_2);
  FUN_18029b230(&local_88,param_3);
  return;
}




/* FUN_18029b230 @ 0x18029b230 */

void FUN_18029b230(int *param_1,longlong *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  
  piVar5 = &DAT_180d02cd8;
  iVar8 = 0;
  do {
    if (*piVar5 == *param_1) {
      FUN_180735ec0(param_2,(&PTR_DAT_180d02cd0)[(longlong)iVar8 * 2]);
      break;
    }
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 4;
  } while ((longlong)piVar5 < 0x180d02d38);
  puVar7 = (undefined1 *)param_2[1];
  iVar8 = param_1[1];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = (char)iVar8;
  param_2[1] = param_2[1] + 1;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 5);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 6);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 7);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 9);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 10);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  FUN_1807360b0(param_2,param_1 + 3);
  piVar5 = (int *)param_2[1];
  iVar8 = param_1[7];
  if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
    piVar5 = (int *)param_2[1];
  }
  *piVar5 = iVar8;
  param_2[1] = param_2[1] + 4;
  puVar6 = (undefined8 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x41) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x40 - *param_2));
    puVar6 = (undefined8 *)param_2[1];
  }
  uVar4 = *(undefined8 *)(param_1 + 10);
  *puVar6 = *(undefined8 *)(param_1 + 8);
  puVar6[1] = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xe);
  puVar6[2] = *(undefined8 *)(param_1 + 0xc);
  puVar6[3] = uVar4;
  iVar8 = param_1[0x11];
  iVar2 = param_1[0x12];
  iVar3 = param_1[0x13];
  *(int *)(puVar6 + 4) = param_1[0x10];
  *(int *)((longlong)puVar6 + 0x24) = iVar8;
  *(int *)(puVar6 + 5) = iVar2;
  *(int *)((longlong)puVar6 + 0x2c) = iVar3;
  iVar8 = param_1[0x15];
  iVar2 = param_1[0x16];
  iVar3 = param_1[0x17];
  *(int *)(puVar6 + 6) = param_1[0x14];
  *(int *)((longlong)puVar6 + 0x34) = iVar8;
  *(int *)(puVar6 + 7) = iVar2;
  *(int *)((longlong)puVar6 + 0x3c) = iVar3;
  param_2[1] = param_2[1] + 0x40;
  piVar5 = (int *)param_2[1];
  iVar8 = param_1[0x18];
  if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
    piVar5 = (int *)param_2[1];
  }
  *piVar5 = iVar8;
  param_2[1] = param_2[1] + 4;
  puVar7 = (undefined1 *)param_2[1];
  iVar8 = param_1[2];
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = (char)iVar8;
  param_2[1] = param_2[1] + 1;
  piVar5 = (int *)param_2[1];
  iVar8 = param_1[0x19];
  if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
    piVar5 = (int *)param_2[1];
  }
  *piVar5 = iVar8;
  param_2[1] = param_2[1] + 4;
  piVar5 = (int *)param_2[1];
  iVar8 = param_1[0x1a];
  if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
    piVar5 = (int *)param_2[1];
  }
  *piVar5 = iVar8;
  param_2[1] = param_2[1] + 4;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 0xb);
  if ((ulonglong)((*param_2 - (longlong)puVar7) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    *(undefined1 *)param_2[1] = uVar1;
  }
  else {
    *puVar7 = uVar1;
  }
  param_2[1] = param_2[1] + 1;
  return;
}




/* FUN_18029b580 @ 0x18029b580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029b580(undefined4 *param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined1 auStack_488 [32];
  undefined8 local_468;
  undefined **local_458;
  byte *local_450;
  int local_448;
  byte local_440 [1032];
  ulonglong local_38;
  
  local_468 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  iVar10 = 0;
  local_458 = rglConstString<1024>::vftable;
  local_450 = local_440;
  local_448 = 0;
  local_440[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_458,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar11 = &PTR_DAT_180d02cd0;
  do {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((*ppuVar11)[lVar6] != '\0');
    iVar9 = (int)lVar6;
    if (local_448 == iVar9) {
      if (local_448 != 0) {
        pbVar7 = local_450;
        do {
          pbVar2 = pbVar7 + ((longlong)*ppuVar11 - (longlong)local_450);
          iVar9 = (uint)*pbVar7 - (uint)*pbVar2;
          if (iVar9 != 0) break;
          pbVar7 = pbVar7 + 1;
        } while (*pbVar2 != 0);
      }
LAB_18029b68e:
      if (iVar9 == 0) {
        *param_1 = (&DAT_180d02cd8)[(longlong)iVar10 * 4];
        goto LAB_18029b69f;
      }
    }
    else if (local_448 == 0) goto LAB_18029b68e;
    iVar10 = iVar10 + 1;
    ppuVar11 = ppuVar11 + 2;
    if (0x180d02d2f < (longlong)ppuVar11) {
LAB_18029b69f:
      *(undefined1 *)(param_1 + 1) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)((longlong)param_1 + 5) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)((longlong)param_1 + 6) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)((longlong)param_1 + 7) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)((longlong)param_1 + 9) = **(undefined1 **)(param_2 + 8);
      puVar8 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
      *(undefined4 **)(param_2 + 8) = puVar8;
      if (1 < param_3) {
        *(undefined1 *)((longlong)param_1 + 10) = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
      }
      param_1[3] = *puVar8;
      param_1[4] = puVar8[1];
      param_1[5] = puVar8[2];
      param_1[6] = puVar8[3];
      *(undefined4 **)(param_2 + 8) = puVar8 + 4;
      param_1[7] = puVar8[4];
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      puVar4 = *(undefined8 **)(param_2 + 8);
      uVar5 = puVar4[1];
      *(undefined8 *)(param_1 + 8) = *puVar4;
      *(undefined8 *)(param_1 + 10) = uVar5;
      uVar5 = puVar4[3];
      *(undefined8 *)(param_1 + 0xc) = puVar4[2];
      *(undefined8 *)(param_1 + 0xe) = uVar5;
      uVar5 = puVar4[5];
      *(undefined8 *)(param_1 + 0x10) = puVar4[4];
      *(undefined8 *)(param_1 + 0x12) = uVar5;
      uVar5 = puVar4[7];
      *(undefined8 *)(param_1 + 0x14) = puVar4[6];
      *(undefined8 *)(param_1 + 0x16) = uVar5;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x40;
      param_1[0x18] = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined1 *)(param_1 + 2) = **(undefined1 **)(param_2 + 8);
      puVar8 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
      *(undefined4 **)(param_2 + 8) = puVar8;
      if (param_3 != 0) {
        param_1[0x19] = *puVar8;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        param_1[0x1a] = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        puVar8 = *(undefined4 **)(param_2 + 8);
      }
      if (2 < param_3) {
        *(undefined1 *)((longlong)param_1 + 0xb) = *(undefined1 *)puVar8;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      }
      return;
    }
  } while( true );
}




/* FUN_18029b7f0 @ 0x18029b7f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029b7f0(longlong param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  longlong lVar8;
  byte *pbVar9;
  int iVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStack_498 [32];
  uint local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  uVar3 = **(undefined1 **)(param_2 + 8);
  *(undefined1 **)(param_2 + 8) = *(undefined1 **)(param_2 + 8) + 1;
  *(undefined1 *)(param_1 + 0x17) = uVar3;
  *(undefined4 *)(param_1 + 8) = **(undefined4 **)(param_2 + 8);
  puVar5 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar5;
  *(undefined4 *)(param_1 + 0xc) = *puVar5;
  puVar5 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar5;
  *(undefined4 *)(param_1 + 0x10) = *puVar5;
  puVar6 = (undefined1 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined1 **)(param_2 + 8) = puVar6;
  *(undefined1 *)(param_1 + 0x16) = *puVar6;
  puVar7 = (undefined2 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined2 **)(param_2 + 8) = puVar7;
  *(undefined2 *)(param_1 + 0x14) = *puVar7;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 2;
  local_478 = param_3;
  FUN_1802965e0(param_1,param_2,param_1);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar11 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar4 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar4 != 0) {
    uVar14 = (ulonglong)uVar4;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar4 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      if (uVar4 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar4);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
      }
      ppuVar12 = &PTR_s_has_alpha_180a6f420;
      uVar13 = uVar11;
      do {
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while ((*ppuVar12)[lVar8] != '\0');
        iVar10 = (int)lVar8;
        if (local_458 == iVar10) {
          if (local_458 != 0) {
            pbVar9 = local_460;
            do {
              pbVar2 = pbVar9 + ((longlong)*ppuVar12 - (longlong)local_460);
              iVar10 = (uint)*pbVar9 - (uint)*pbVar2;
              if (iVar10 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar2 != 0);
          }
LAB_18029b99e:
          if (iVar10 == 0) {
            *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (&DAT_180a6f428)[uVar13 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_18029b99e;
        uVar13 = uVar13 + 1;
        ppuVar12 = ppuVar12 + 2;
      } while ((longlong)ppuVar12 < 0x180a6f440);
      uVar14 = uVar14 - 1;
      param_3 = local_478;
    } while (uVar14 != 0);
  }
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  else {
    local_468 = rglConstString<1024>::vftable;
    local_460 = local_450;
    local_458 = 0;
    local_450[0] = 0;
    uVar4 = **(uint **)(param_2 + 8);
    puVar1 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar1;
    if (uVar4 != 0) {
      (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar4);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
    }
    ppuVar12 = &PTR_DAT_180d02c80;
    do {
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while ((*ppuVar12)[lVar8] != '\0');
      iVar10 = (int)lVar8;
      if (local_458 == iVar10) {
        if (local_458 != 0) {
          pbVar9 = local_460;
          do {
            pbVar2 = pbVar9 + ((longlong)*ppuVar12 - (longlong)local_460);
            iVar10 = (uint)*pbVar9 - (uint)*pbVar2;
            if (iVar10 != 0) break;
            pbVar9 = pbVar9 + 1;
          } while (*pbVar2 != 0);
        }
LAB_18029baae:
        if (iVar10 == 0) {
          *(char *)(param_1 + 0x18) = (char)(&DAT_180d02c88)[(longlong)(int)uVar11 * 4];
          goto LAB_18029baf3;
        }
      }
      else if (local_458 == 0) goto LAB_18029baae;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      ppuVar12 = ppuVar12 + 2;
    } while ((longlong)ppuVar12 < 0x180d02cd0);
    *(char *)(param_1 + 0x18) = (char)local_478;
  }
LAB_18029baf3:
  if (param_3 < 2) {
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = **(undefined1 **)(param_2 + 8);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  }
  return;
}




/* FUN_18029bb40 @ 0x18029bb40 */

void FUN_18029bb40(undefined4 *param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  undefined **ppuVar13;
  longlong lVar14;
  
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x17);
  puVar7 = (undefined1 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar7) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar9 = (undefined4 *)param_2[1];
  uVar3 = param_1[2];
  if ((ulonglong)((param_2[2] - (longlong)puVar9) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar3;
  param_2[1] = param_2[1] + 4;
  puVar9 = (undefined4 *)param_2[1];
  uVar3 = param_1[3];
  if ((ulonglong)((param_2[2] - (longlong)puVar9) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar3;
  param_2[1] = param_2[1] + 4;
  puVar9 = (undefined4 *)param_2[1];
  uVar3 = param_1[4];
  if ((ulonglong)((param_2[2] - (longlong)puVar9) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar3;
  param_2[1] = param_2[1] + 4;
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x16);
  if ((ulonglong)((param_2[2] - (longlong)puVar7) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    puVar7 = (undefined1 *)param_2[1];
  }
  *puVar7 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar8 = (undefined2 *)param_2[1];
  uVar2 = *(undefined2 *)(param_1 + 5);
  if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 3) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (2 - *param_2));
    puVar8 = (undefined2 *)param_2[1];
  }
  *puVar8 = uVar2;
  param_2[1] = param_2[1] + 2;
  FUN_180296730(puVar8,*param_1,param_2);
  puVar9 = (undefined4 *)param_2[1];
  uVar4 = param_1[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar9) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  iVar12 = 0;
  *puVar9 = 0;
  lVar5 = *param_2;
  lVar10 = param_2[1] + 4;
  param_2[1] = lVar10;
  lVar14 = 0;
  if (lVar5 != 0) {
    lVar14 = lVar10 - lVar5;
  }
  if ((ulonglong)((param_2[2] - lVar10) + lVar5) < 5) {
    rgl_buffer_allocate(param_2,(lVar10 - lVar5) + 4);
    lVar10 = param_2[1];
  }
  iVar11 = 0;
  param_2[1] = lVar10 + 4;
  ppuVar13 = &PTR_s_has_alpha_180a6f420;
  do {
    if ((*(uint *)(ppuVar13 + 1) & uVar4) != 0) {
      FUN_180735ec0(param_2,*ppuVar13);
      iVar11 = iVar11 + 1;
    }
    ppuVar13 = ppuVar13 + 2;
  } while ((longlong)ppuVar13 < 0x180a6f440);
  *(int *)(lVar14 + *param_2) = iVar11;
  puVar6 = &DAT_180d02c88;
  do {
    if (*puVar6 == (uint)*(byte *)(param_1 + 6)) {
      FUN_180735ec0(param_2,(&PTR_DAT_180d02c80)[(longlong)iVar12 * 2]);
      break;
    }
    iVar12 = iVar12 + 1;
    puVar6 = puVar6 + 4;
  } while ((longlong)puVar6 < 0x180d02cd8);
  puVar7 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x19);
  if ((ulonglong)((param_2[2] - (longlong)puVar7) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
    *(undefined1 *)param_2[1] = uVar1;
  }
  else {
    *puVar7 = uVar1;
  }
  param_2[1] = param_2[1] + 1;
  return;
}




/* FUN_18029be00 @ 0x18029be00 */

void FUN_18029be00(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined2 local_10;
  
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_18029b7f0(&local_28,param_1,param_2);
  FUN_18029bb40(&local_28,param_3);
  return;
}




/* thunk_FUN_18029be70 @ 0x18029be50 */

void thunk_FUN_18029be70(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int *piVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  int iVar14;
  undefined **ppuVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 3;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  *puVar8 = *(undefined4 *)(param_1 + 8);
  puVar8[1] = uVar3;
  puVar8[2] = uVar6;
  puVar8[3] = uVar7;
  puVar8 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar8;
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar3;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x40);
  puVar12 = (undefined8 *)param_2[1];
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (8 - *param_2));
    puVar12 = (undefined8 *)param_2[1];
  }
  *puVar12 = uVar5;
  puVar9 = (undefined1 *)(param_2[1] + 8);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar9 + (1 - *param_2));
    puVar9 = (undefined1 *)param_2[1];
  }
  *puVar9 = uVar2;
  puVar8 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar8;
  uVar4 = *(uint *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar18 = 0;
  *puVar8 = 0;
  lVar16 = *param_2;
  lVar10 = param_2[1] + 4;
  param_2[1] = lVar10;
  uVar17 = uVar18;
  if (lVar16 != 0) {
    uVar17 = lVar10 - lVar16;
  }
  if ((ulonglong)((lVar16 - lVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar10 - lVar16) + 4);
    lVar10 = param_2[1];
  }
  param_2[1] = lVar10 + 4;
  ppuVar15 = &PTR_s_dont_degrade_180a6f440;
  uVar13 = uVar18;
  do {
    if ((*(uint *)(ppuVar15 + 1) & uVar4) != 0) {
      FUN_180735ec0(param_2,*ppuVar15);
      uVar13 = (ulonglong)((int)uVar13 + 1);
    }
    ppuVar15 = ppuVar15 + 2;
  } while ((longlong)ppuVar15 < 0x180a6f510);
  *(int *)(uVar17 + *param_2) = (int)uVar13;
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 2;
  param_2[1] = param_2[1] + 4;
  FUN_18029bb40(param_1 + 0x20,param_2);
  lVar16 = *(longlong *)(param_1 + 0x98);
  lVar10 = *(longlong *)(param_1 + 0x90);
  piVar11 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar14 = (int)(lVar16 - lVar10 >> 5);
  *piVar11 = iVar14;
  puVar12 = (undefined8 *)(param_2[1] + 4);
  lVar16 = (longlong)iVar14;
  param_2[1] = (longlong)puVar12;
  if (0 < lVar16) {
    do {
      lVar10 = *(longlong *)(param_1 + 0x90);
      if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar12 + (0x10 - *param_2));
        puVar12 = (undefined8 *)param_2[1];
      }
      puVar8 = (undefined4 *)(uVar18 + lVar10);
      uVar3 = puVar8[1];
      uVar6 = puVar8[2];
      uVar7 = puVar8[3];
      *(undefined4 *)puVar12 = *puVar8;
      *(undefined4 *)((longlong)puVar12 + 4) = uVar3;
      *(undefined4 *)(puVar12 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar12 + 0xc) = uVar7;
      param_2[1] = param_2[1] + 0x10;
      puVar8 = (undefined4 *)param_2[1];
      lVar10 = *(longlong *)(param_1 + 0x90);
      if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(uVar18 + 0x10 + lVar10);
      uVar3 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      uVar18 = uVar18 + 0x20;
      *puVar8 = *puVar1;
      puVar8[1] = uVar3;
      puVar8[2] = uVar6;
      puVar8[3] = uVar7;
      puVar12 = (undefined8 *)(param_2[1] + 0x10);
      param_2[1] = (longlong)puVar12;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (8 - *param_2));
    puVar12 = (undefined8 *)param_2[1];
  }
  *puVar12 = uVar5;
  puVar8 = (undefined4 *)(param_2[1] + 8);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = *(undefined4 *)(param_1 + 0x70);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x74);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x78);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = 0x3f800000;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = *(undefined4 *)(param_1 + 0x80);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x84);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x88);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  return;
}




/* thunk_FUN_18029c2c0 @ 0x18029be60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_18029c2c0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 auStack_498 [32];
  uint uStack_478;
  undefined8 uStack_470;
  undefined **ppuStack_468;
  byte *pbStack_460;
  int iStack_458;
  byte abStack_450 [1032];
  ulonglong uStack_48;
  
  uStack_470 = 0xfffffffffffffffe;
  uStack_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  puVar12 = *(uint **)(param_2 + 8);
  uVar18 = *puVar12;
  *(uint **)(param_2 + 8) = puVar12 + 1;
  uVar4 = puVar12[2];
  uVar6 = puVar12[3];
  uVar7 = puVar12[4];
  *(uint *)(param_1 + 8) = puVar12[1];
  *(uint *)(param_1 + 0xc) = uVar4;
  *(uint *)(param_1 + 0x10) = uVar6;
  *(uint *)(param_1 + 0x14) = uVar7;
  lVar14 = *(longlong *)(param_2 + 8);
  puVar8 = (undefined4 *)(lVar14 + 0x10);
  *(undefined4 **)(param_2 + 8) = puVar8;
  uVar3 = *puVar8;
  *(longlong *)(param_2 + 8) = lVar14 + 0x14;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar4 = **(uint **)(param_2 + 8);
  puVar12 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar12;
  uStack_478 = uVar18;
  if (uVar4 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x40) + 0x18))((longlong *)(param_1 + 0x40),puVar12,uVar4);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
    puVar12 = *(uint **)(param_2 + 8);
  }
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)puVar12;
  puVar9 = (undefined1 *)(*(longlong *)(param_2 + 8) + 8);
  *(undefined1 **)(param_2 + 8) = puVar9;
  *(undefined1 *)(param_1 + 0x1c) = *puVar9;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 5;
  lVar14 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar4 = **(uint **)(param_2 + 8);
  puVar12 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar12;
  if (uVar4 != 0) {
    uVar15 = (ulonglong)uVar4;
    do {
      ppuStack_468 = rglConstString<1024>::vftable;
      pbStack_460 = abStack_450;
      iStack_458 = 0;
      abStack_450[0] = 0;
      uVar18 = **(uint **)(param_2 + 8);
      puVar12 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar12;
      if (uVar18 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&ppuStack_468,puVar12,uVar18);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar18;
      }
      ppuVar16 = &PTR_s_dont_degrade_180a6f440;
      lVar17 = lVar14;
      do {
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while ((*ppuVar16)[lVar10] != '\0');
        iVar13 = (int)lVar10;
        if (iStack_458 == iVar13) {
          if (iStack_458 != 0) {
            pbVar11 = pbStack_460;
            do {
              pbVar1 = pbVar11 + ((longlong)*ppuVar16 - (longlong)pbStack_460);
              iVar13 = (uint)*pbVar11 - (uint)*pbVar1;
              if (iVar13 != 0) break;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18029c45e:
          if (iVar13 == 0) {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (&DAT_180a6f448)[lVar17 * 4];
            break;
          }
        }
        else if (iStack_458 == 0) goto LAB_18029c45e;
        lVar17 = lVar17 + 1;
        ppuVar16 = ppuVar16 + 2;
      } while ((longlong)ppuVar16 < 0x180a6f510);
      ppuStack_468 = rglString_base::vftable;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    puVar12 = *(uint **)(param_2 + 8);
    uVar18 = uStack_478;
  }
  uVar4 = *puVar12;
  *(uint **)(param_2 + 8) = puVar12 + 1;
  FUN_18029b7f0(param_1 + 0x20,param_2,uVar4);
  if (uVar18 != 0) {
    lVar17 = (longlong)**(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    FUN_180299cb0(param_1 + 0x90,lVar17);
    if (0 < lVar17) {
      do {
        uVar5 = (*(undefined8 **)(param_2 + 8))[1];
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x90) + lVar14);
        *puVar2 = **(undefined8 **)(param_2 + 8);
        puVar2[1] = uVar5;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
        uVar5 = (*(undefined8 **)(param_2 + 8))[1];
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x10 + lVar14);
        *puVar2 = **(undefined8 **)(param_2 + 8);
        puVar2[1] = uVar5;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
        lVar14 = lVar14 + 0x20;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
  }
  if (1 < uVar18) {
    uVar5 = **(undefined8 **)(param_2 + 8);
    *(undefined8 **)(param_2 + 8) = *(undefined8 **)(param_2 + 8) + 1;
    *(undefined8 *)(param_1 + 0x68) = uVar5;
  }
  if (2 < uVar18) {
    puVar8 = *(undefined4 **)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x70) = *puVar8;
    *(undefined4 *)(param_1 + 0x74) = puVar8[1];
    *(undefined4 *)(param_1 + 0x78) = puVar8[2];
    *(undefined4 *)(param_1 + 0x7c) = puVar8[3];
    *(undefined4 *)(param_1 + 0x80) = puVar8[4];
    *(undefined4 *)(param_1 + 0x84) = puVar8[5];
    *(undefined4 *)(param_1 + 0x88) = puVar8[6];
    *(undefined4 *)(param_1 + 0x8c) = puVar8[7];
    *(undefined4 **)(param_2 + 8) = puVar8 + 8;
  }
  return;
}




/* FUN_18029be70 @ 0x18029be70 */

void FUN_18029be70(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int *piVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  int iVar14;
  undefined **ppuVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 3;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  *puVar8 = *(undefined4 *)(param_1 + 8);
  puVar8[1] = uVar3;
  puVar8[2] = uVar6;
  puVar8[3] = uVar7;
  puVar8 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar8;
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar3;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x40);
  puVar12 = (undefined8 *)param_2[1];
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (8 - *param_2));
    puVar12 = (undefined8 *)param_2[1];
  }
  *puVar12 = uVar5;
  puVar9 = (undefined1 *)(param_2[1] + 8);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar9 + (1 - *param_2));
    puVar9 = (undefined1 *)param_2[1];
  }
  *puVar9 = uVar2;
  puVar8 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar8;
  uVar4 = *(uint *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar18 = 0;
  *puVar8 = 0;
  lVar16 = *param_2;
  lVar10 = param_2[1] + 4;
  param_2[1] = lVar10;
  uVar17 = uVar18;
  if (lVar16 != 0) {
    uVar17 = lVar10 - lVar16;
  }
  if ((ulonglong)((lVar16 - lVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar10 - lVar16) + 4);
    lVar10 = param_2[1];
  }
  param_2[1] = lVar10 + 4;
  ppuVar15 = &PTR_s_dont_degrade_180a6f440;
  uVar13 = uVar18;
  do {
    if ((*(uint *)(ppuVar15 + 1) & uVar4) != 0) {
      FUN_180735ec0(param_2,*ppuVar15);
      uVar13 = (ulonglong)((int)uVar13 + 1);
    }
    ppuVar15 = ppuVar15 + 2;
  } while ((longlong)ppuVar15 < 0x180a6f510);
  *(int *)(uVar17 + *param_2) = (int)uVar13;
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 2;
  param_2[1] = param_2[1] + 4;
  FUN_18029bb40(param_1 + 0x20,param_2);
  lVar16 = *(longlong *)(param_1 + 0x98);
  lVar10 = *(longlong *)(param_1 + 0x90);
  piVar11 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar11 + (4 - *param_2));
    piVar11 = (int *)param_2[1];
  }
  iVar14 = (int)(lVar16 - lVar10 >> 5);
  *piVar11 = iVar14;
  puVar12 = (undefined8 *)(param_2[1] + 4);
  lVar16 = (longlong)iVar14;
  param_2[1] = (longlong)puVar12;
  if (0 < lVar16) {
    do {
      lVar10 = *(longlong *)(param_1 + 0x90);
      if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar12 + (0x10 - *param_2));
        puVar12 = (undefined8 *)param_2[1];
      }
      puVar8 = (undefined4 *)(uVar18 + lVar10);
      uVar3 = puVar8[1];
      uVar6 = puVar8[2];
      uVar7 = puVar8[3];
      *(undefined4 *)puVar12 = *puVar8;
      *(undefined4 *)((longlong)puVar12 + 4) = uVar3;
      *(undefined4 *)(puVar12 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar12 + 0xc) = uVar7;
      param_2[1] = param_2[1] + 0x10;
      puVar8 = (undefined4 *)param_2[1];
      lVar10 = *(longlong *)(param_1 + 0x90);
      if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      puVar1 = (undefined4 *)(uVar18 + 0x10 + lVar10);
      uVar3 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      uVar18 = uVar18 + 0x20;
      *puVar8 = *puVar1;
      puVar8[1] = uVar3;
      puVar8[2] = uVar6;
      puVar8[3] = uVar7;
      puVar12 = (undefined8 *)(param_2[1] + 0x10);
      param_2[1] = (longlong)puVar12;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  if ((ulonglong)((*param_2 - (longlong)puVar12) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar12 + (8 - *param_2));
    puVar12 = (undefined8 *)param_2[1];
  }
  *puVar12 = uVar5;
  puVar8 = (undefined4 *)(param_2[1] + 8);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = *(undefined4 *)(param_1 + 0x70);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x74);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x78);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = 0x3f800000;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = *(undefined4 *)(param_1 + 0x80);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x84);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = *(undefined4 *)(param_1 + 0x88);
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  *(undefined4 *)(lVar16 + 4) = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18029c2c0 @ 0x18029c2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029c2c0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 auStack_498 [32];
  uint local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  puVar12 = *(uint **)(param_2 + 8);
  uVar18 = *puVar12;
  *(uint **)(param_2 + 8) = puVar12 + 1;
  uVar4 = puVar12[2];
  uVar6 = puVar12[3];
  uVar7 = puVar12[4];
  *(uint *)(param_1 + 8) = puVar12[1];
  *(uint *)(param_1 + 0xc) = uVar4;
  *(uint *)(param_1 + 0x10) = uVar6;
  *(uint *)(param_1 + 0x14) = uVar7;
  lVar14 = *(longlong *)(param_2 + 8);
  puVar8 = (undefined4 *)(lVar14 + 0x10);
  *(undefined4 **)(param_2 + 8) = puVar8;
  uVar3 = *puVar8;
  *(longlong *)(param_2 + 8) = lVar14 + 0x14;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar4 = **(uint **)(param_2 + 8);
  puVar12 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar12;
  local_478 = uVar18;
  if (uVar4 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x40) + 0x18))((longlong *)(param_1 + 0x40),puVar12,uVar4);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
    puVar12 = *(uint **)(param_2 + 8);
  }
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)puVar12;
  puVar9 = (undefined1 *)(*(longlong *)(param_2 + 8) + 8);
  *(undefined1 **)(param_2 + 8) = puVar9;
  *(undefined1 *)(param_1 + 0x1c) = *puVar9;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 5;
  lVar14 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar4 = **(uint **)(param_2 + 8);
  puVar12 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar12;
  if (uVar4 != 0) {
    uVar15 = (ulonglong)uVar4;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar18 = **(uint **)(param_2 + 8);
      puVar12 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar12;
      if (uVar18 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar12,uVar18);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar18;
      }
      ppuVar16 = &PTR_s_dont_degrade_180a6f440;
      lVar17 = lVar14;
      do {
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while ((*ppuVar16)[lVar10] != '\0');
        iVar13 = (int)lVar10;
        if (local_458 == iVar13) {
          if (local_458 != 0) {
            pbVar11 = local_460;
            do {
              pbVar1 = pbVar11 + ((longlong)*ppuVar16 - (longlong)local_460);
              iVar13 = (uint)*pbVar11 - (uint)*pbVar1;
              if (iVar13 != 0) break;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18029c45e:
          if (iVar13 == 0) {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | (&DAT_180a6f448)[lVar17 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_18029c45e;
        lVar17 = lVar17 + 1;
        ppuVar16 = ppuVar16 + 2;
      } while ((longlong)ppuVar16 < 0x180a6f510);
      local_468 = rglString_base::vftable;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    puVar12 = *(uint **)(param_2 + 8);
    uVar18 = local_478;
  }
  uVar4 = *puVar12;
  *(uint **)(param_2 + 8) = puVar12 + 1;
  FUN_18029b7f0(param_1 + 0x20,param_2,uVar4);
  if (uVar18 != 0) {
    lVar17 = (longlong)**(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    FUN_180299cb0(param_1 + 0x90,lVar17);
    if (0 < lVar17) {
      do {
        uVar5 = (*(undefined8 **)(param_2 + 8))[1];
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x90) + lVar14);
        *puVar2 = **(undefined8 **)(param_2 + 8);
        puVar2[1] = uVar5;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
        uVar5 = (*(undefined8 **)(param_2 + 8))[1];
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x10 + lVar14);
        *puVar2 = **(undefined8 **)(param_2 + 8);
        puVar2[1] = uVar5;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
        lVar14 = lVar14 + 0x20;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
  }
  if (1 < uVar18) {
    uVar5 = **(undefined8 **)(param_2 + 8);
    *(undefined8 **)(param_2 + 8) = *(undefined8 **)(param_2 + 8) + 1;
    *(undefined8 *)(param_1 + 0x68) = uVar5;
  }
  if (2 < uVar18) {
    puVar8 = *(undefined4 **)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x70) = *puVar8;
    *(undefined4 *)(param_1 + 0x74) = puVar8[1];
    *(undefined4 *)(param_1 + 0x78) = puVar8[2];
    *(undefined4 *)(param_1 + 0x7c) = puVar8[3];
    *(undefined4 *)(param_1 + 0x80) = puVar8[4];
    *(undefined4 *)(param_1 + 0x84) = puVar8[5];
    *(undefined4 *)(param_1 + 0x88) = puVar8[6];
    *(undefined4 *)(param_1 + 0x8c) = puVar8[7];
    *(undefined4 **)(param_2 + 8) = puVar8 + 8;
  }
  return;
}




/* FUN_18029c5c0 @ 0x18029c5c0 */

void FUN_18029c5c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_14 = 0;
  local_10 = 0;
  local_28 = *puVar1;
  *(undefined4 **)(param_1 + 8) = puVar1 + 1;
  local_24 = puVar1[1];
  *(undefined4 **)(param_1 + 8) = puVar1 + 2;
  local_20 = puVar1[2];
  *(undefined4 **)(param_1 + 8) = puVar1 + 3;
  local_1c = puVar1[3];
  puVar2 = puVar1 + 4;
  *(undefined4 **)(param_1 + 8) = puVar2;
  local_18 = *puVar2;
  *(undefined4 **)(param_1 + 8) = puVar1 + 5;
  FUN_1802965e0(puVar2,param_1,&local_14);
  local_10 = **(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
  FUN_18029c660(&local_28,param_3);
  return;
}




/* FUN_18029c660 @ 0x18029c660 */

void FUN_18029c660(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_1;
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = param_1[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = param_1[2];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = param_1[3];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = param_1[4];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180296730(puVar4,param_1[5],param_2);
  puVar2 = (undefined8 *)param_2[1];
  uVar3 = *(undefined8 *)(param_1 + 6);
  if ((ulonglong)((param_2[2] - (longlong)puVar2) + *param_2) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (8 - *param_2));
    *(undefined8 *)param_2[1] = uVar3;
  }
  else {
    *puVar2 = uVar3;
  }
  param_2[1] = param_2[1] + 8;
  return;
}




/* FUN_18029c7d0 @ 0x18029c7d0 */

void FUN_18029c7d0(undefined4 *param_1,longlong param_2)

{
  undefined4 uVar1;
  
  *param_1 = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  param_1[1] = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  param_1[2] = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  param_1[3] = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar1 = **(undefined4 **)(param_2 + 8);
  param_1[4] = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  FUN_1802965e0(uVar1,param_2,param_1 + 5);
  *(undefined8 *)(param_1 + 6) = **(undefined8 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 8;
  return;
}




/* FUN_18029c850 @ 0x18029c850 */

undefined8 * FUN_18029c850(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_18029c860 @ 0x18029c860 */

void FUN_18029c860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_48;
  longlong local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 3;
  FUN_18029c9a0(&local_48,param_1,param_3,param_4,0xfffffffffffffffe,&local_28);
  FUN_18029cbb0(&local_48,param_3);
  pool_release_all_entries(&local_28);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18029c940 @ 0x18029c940 */

void FUN_18029c940(undefined8 *param_1)

{
  pool_release_all_entries();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_18029c9a0 @ 0x18029c9a0 */

void FUN_18029c9a0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Dst;
  void *pvVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  void *_Src;
  size_t _Size;
  ulonglong uVar9;
  longlong lVar10;
  void *_Dst_00;
  longlong lVar11;
  
  uVar1 = **(uint **)(param_2 + 8);
  puVar8 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar8;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,puVar8,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
    puVar8 = *(uint **)(param_2 + 8);
  }
  lVar5 = (longlong)(int)*puVar8;
  param_1 = param_1 + 4;
  *(uint **)(param_2 + 8) = puVar8 + 1;
  vector_resize_0x28_elements(param_1,lVar5);
  if (0 < lVar5) {
    puVar3 = *(undefined4 **)(param_2 + 8);
    lVar11 = 0;
    do {
      *(undefined4 *)(*param_1 + lVar11) = *puVar3;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      iVar2 = **(int **)(param_2 + 8);
      uVar6 = (ulonglong)iVar2;
      *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
      lVar10 = *param_1 + lVar11;
      _Dst_00 = *(void **)(lVar10 + 0x10);
      _Src = *(void **)(lVar10 + 8);
      uVar7 = (longlong)_Dst_00 - (longlong)_Src >> 3;
      if (uVar7 < uVar6) {
        uVar6 = uVar6 - uVar7;
        if ((ulonglong)(*(longlong *)(lVar10 + 0x18) - (longlong)_Dst_00 >> 3) < uVar6) {
          uVar9 = uVar7 * 2;
          if (uVar7 == 0) {
            uVar9 = 1;
          }
          if (uVar9 < uVar7 + uVar6) {
            uVar9 = uVar7 + uVar6;
          }
          if (uVar9 == 0) {
            _Dst = (void *)0x0;
          }
          else {
            _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,*(undefined1 *)(lVar10 + 0x20));
            _Src = *(void **)(lVar10 + 8);
            _Dst_00 = *(void **)(lVar10 + 0x10);
          }
          pvVar4 = _Dst;
          if (_Src != _Dst_00) {
            pvVar4 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
            pvVar4 = (void *)((longlong)pvVar4 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8);
          }
          if (uVar6 != 0) {
            memset(pvVar4,0,uVar6 * 8);
          }
          pvVar4 = (void *)((longlong)pvVar4 + uVar6 * 8);
          if (*(longlong *)(lVar10 + 8) != 0) {
            FUN_18074b280();
          }
          *(void **)(lVar10 + 8) = _Dst;
          *(void **)(lVar10 + 0x18) = (void *)((longlong)_Dst + uVar9 * 8);
        }
        else {
          if (uVar6 != 0) {
            memset(_Dst_00,0,uVar6 * 8);
            _Dst_00 = *(void **)(lVar10 + 0x10);
          }
          pvVar4 = (void *)((longlong)_Dst_00 + uVar6 * 8);
        }
      }
      else {
        pvVar4 = (void *)((longlong)_Src + uVar6 * 8);
      }
      *(void **)(lVar10 + 0x10) = pvVar4;
      _Size = (size_t)(iVar2 * 8);
      memcpy(*(void **)(*param_1 + 8 + lVar11),*(void **)(param_2 + 8),_Size);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
      lVar11 = lVar11 + 0x28;
      puVar3 = *(undefined4 **)(param_2 + 8);
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_18029cbb0 @ 0x18029cbb0 */

void FUN_18029cbb0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  void *_Src;
  undefined4 *puVar4;
  int *piVar5;
  void *_Dst;
  longlong lVar6;
  int iVar7;
  ulonglong _Size;
  longlong lVar8;
  
  FUN_180735fa0(param_2,param_1);
  piVar5 = (int *)param_2[1];
  iVar7 = (int)((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20)) / 0x28);
  if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
    piVar5 = (int *)param_2[1];
  }
  *piVar5 = iVar7;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  lVar8 = (longlong)iVar7;
  param_2[1] = (longlong)puVar4;
  if (0 < iVar7) {
    lVar6 = 0;
    do {
      uVar1 = *(undefined4 *)(lVar6 + *(longlong *)(param_1 + 0x20));
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar1;
      param_2[1] = param_2[1] + 4;
      piVar5 = (int *)param_2[1];
      lVar2 = *(longlong *)(lVar6 + 0x10 + *(longlong *)(param_1 + 0x20));
      lVar3 = *(longlong *)(lVar6 + 8 + *(longlong *)(param_1 + 0x20));
      if ((ulonglong)((*param_2 - (longlong)piVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)piVar5 + (4 - *param_2));
        piVar5 = (int *)param_2[1];
      }
      iVar7 = (int)(lVar2 - lVar3 >> 3);
      *piVar5 = iVar7;
      param_2[1] = param_2[1] + 4;
      _Dst = (void *)param_2[1];
      _Src = *(void **)(lVar6 + 8 + *(longlong *)(param_1 + 0x20));
      _Size = (longlong)iVar7 * 8;
      if ((ulonglong)((*param_2 - (longlong)_Dst) + param_2[2]) <= _Size) {
        rgl_buffer_allocate(param_2,(longlong)_Dst + (_Size - *param_2));
        _Dst = (void *)param_2[1];
      }
      memcpy(_Dst,_Src,_Size);
      param_2[1] = param_2[1] + _Size;
      lVar6 = lVar6 + 0x28;
      puVar4 = (undefined4 *)param_2[1];
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}



