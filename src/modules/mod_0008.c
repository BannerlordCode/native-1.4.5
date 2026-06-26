/*
 * Module: mod_0008
 * Purpose: Fixed/string helpers, std::function control-block copy thunks,
 *          particle/skeleton asset metadata, and 4x4 matrix math.
 *
 * Context: Address range 0x1800957d0 .. 0x1800ae910 of TaleWorlds.Native.dll,
 *          split from the original Ghidra decompilation.
 *
 * Notes: Two small std::function control-block copy routines differ only by
 *        the lambda RTTI descriptor they return. The matrix inverse at
 *        0x18009e080 is an alternate implementation to the one earlier in the
 *        address space.
 */
#include "../TaleWorlds.Native.h"

/* fixed_string_assign_warn @ 0x1800957d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: fixed_string_assign_warn
// Purpose: Performs fixed string assign warn.
// Description: Implementation of fixed_string_assign_warn; see body for parameter and behavior details.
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




/* resource_dispatch_destruct @ 0x180095bd0 */

// Function: resource_dispatch_destruct
// Purpose: Performs resource dispatch destruct.
// Description: Implementation of resource_dispatch_destruct; see body for parameter and behavior details.
void resource_dispatch_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_1 + 8,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




/* asset_read_file_range @ 0x180095c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
// Function: asset_read_file_range
// Purpose: Performs asset read file range.
// Description: Implementation of asset_read_file_range; see body for parameter and behavior details.
asset_read_file_range(undefined8 param_1,undefined ***param_2,LARGE_INTEGER *param_3,longlong *param_4,
             longlong param_5)

{
  char cVar1;
  BOOL BVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 uVar7;
  LARGE_INTEGER liDistanceToMove;
  DWORD DVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  HANDLE hFile;
  undefined1 auStackY_328 [32];
  DWORD local_2f8 [2];
  HANDLE local_2f0 [2];
  undefined ***local_2e0;
  undefined **local_2d8;
  undefined1 local_2d0;
  longlong *local_2c0;
  undefined8 local_2b8;
  LARGE_INTEGER local_2b0;
  undefined1 local_2a8 [24];
  char local_290;
  undefined **local_288;
  longlong local_280;
  undefined4 local_270;
  undefined **local_268;
  undefined1 *local_260;
  ulonglong local_48;
  
  local_2b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_328;
  local_2f0[0] = (HANDLE)0xffffffffffffffff;
  ppuVar5 = (undefined **)&DAT_180a6d643;
  if (param_2[0xc] != (undefined **)0x0) {
    ppuVar5 = param_2[0xc];
  }
  local_2e0 = param_2;
  cVar1 = FUN_180737e80(local_2f0,ppuVar5,5,0x105);
  hFile = local_2f0[0];
  if (cVar1 == '\0') {
    uVar7 = 0;
  }
  else {
    liDistanceToMove = *param_3;
    DVar8 = param_3[2].s.LowPart;
    if ((param_4 != (longlong *)0x0) &&
       ((*(char *)((longlong)param_3 + 0x44) == '\0' ||
        (log_message_masked(DAT_180d91db0,0,0x80000000000,9), *(char *)((longlong)param_3 + 0x44) == '\0'
        )))) {
      liDistanceToMove.QuadPart = liDistanceToMove.QuadPart + *param_4;
      DVar8 = (DWORD)param_4[1];
    }
    SetFilePointerEx(hFile,liDistanceToMove,&local_2b0,0);
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[2] = 0;
    *(undefined2 *)(plVar3 + 3) = 0;
    *(undefined1 *)((longlong)plVar3 + 0x1a) = 3;
    if (DVar8 != 0) {
      uVar11 = (ulonglong)DVar8;
      rgl_buffer_allocate(plVar3,DVar8);
      lVar6 = plVar3[1];
      uVar9 = 0;
      hFile = local_2f0[0];
      if (uVar11 != 0) {
        do {
          DVar8 = 0x1000000;
          if (uVar11 - uVar9 < 0x1000000) {
            DVar8 = (DWORD)(uVar11 - uVar9);
          }
          local_2f8[0] = 0;
          BVar2 = ReadFile(local_2f0[0],(LPVOID)(lVar6 + uVar9),DVar8,local_2f8,(LPOVERLAPPED)0x0);
          hFile = local_2f0[0];
        } while (((BVar2 != 0) && (local_2f8[0] != 0)) &&
                (uVar9 = uVar9 + local_2f8[0], uVar9 < uVar11));
      }
    }
    if (*(char *)((longlong)param_3 + 0x44) == '\0') {
      if (param_4 == (longlong *)0x0) {
        lVar6 = param_3[1].QuadPart;
      }
      else {
        lVar6 = param_4[1];
      }
      (**(code **)(param_5 + 0x18))(plVar3,lVar6,param_3[8].s.LowPart,param_5);
      if (((char)plVar3[3] == '\0') && (*plVar3 != 0)) {
        FUN_18074b280();
        *plVar3 = 0;
        plVar3[2] = 0;
        plVar3[1] = 0;
      }
      FUN_18074b280(plVar3);
    }
    else {
      plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4[2] = 0;
      *(undefined2 *)(plVar4 + 3) = 0;
      *(undefined1 *)((longlong)plVar4 + 0x1a) = 10;
      local_2c0 = plVar4;
      if ((ulonglong)((plVar4[2] - plVar4[1]) + *plVar4) <= param_3[1].QuadPart + 1U) {
        rgl_buffer_allocate(plVar4,(plVar4[1] - *plVar4) + param_3[1].QuadPart + 1U);
      }
      local_2d8 = rglData_compressor_lz4hc::vftable;
      local_2d0 = 1;
      FUN_18025b880(&local_2d8,local_2a8,*plVar3,param_3[2].QuadPart);
      if (((char)plVar3[3] == '\0') && (*plVar3 != 0)) {
        FUN_18074b280();
        *plVar3 = 0;
        plVar3[2] = 0;
        plVar3[1] = 0;
      }
      FUN_18074b280(plVar3);
      if (local_290 == '\x01') {
        path_expand_base(&local_268,local_2e0 + 0xb);
        puVar10 = &DAT_180a6d643;
        if (local_260 != (undefined1 *)0x0) {
          puVar10 = local_260;
        }
        FUN_180722460("Application crashed because a fatal error occurred while reading a file.\n\nCommon cause of this is a corrupted game file.\n\nRe-validating game files may solve this issue.\t\t\t\t\t\t\t\t\t\n-File : %s\n-Error : Decompression failure"
                      ,puVar10);
        local_268 = rglString_base::vftable;
      }
      if (param_4 != (longlong *)0x0) {
        FUN_180735e60(plVar4,*param_4);
      }
      if (param_4 == (longlong *)0x0) {
        lVar6 = param_3[1].QuadPart;
      }
      else {
        lVar6 = param_4[1];
      }
      (**(code **)(param_5 + 0x18))(plVar4,lVar6,param_3[8].s.LowPart,param_5);
      local_2e0 = &local_288;
      local_288 = rglVarString::vftable;
      if (local_280 != 0) {
        FUN_18074b280();
      }
      local_280 = 0;
      local_270 = 0;
      local_288 = rglString_base::vftable;
      local_2d8 = rglCompressor_interface::vftable;
      if (((char)plVar4[3] == '\0') && (*plVar4 != 0)) {
        FUN_18074b280();
        *plVar4 = 0;
        plVar4[2] = 0;
        plVar4[1] = 0;
      }
      FUN_18074b280(plVar4);
      local_2c0 = (longlong *)0x0;
    }
    uVar7 = 1;
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_2f0[0]);
  }
  return uVar7;
}




/* asset_add_package_item @ 0x180096000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: asset_add_package_item
// Purpose: Performs asset add package item.
// Description: Implementation of asset_add_package_item; see body for parameter and behavior details.
void asset_add_package_item(longlong param_1,longlong *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  undefined4 *_Dst;
  undefined4 *puVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined1 *puVar17;
  longlong *plVar18;
  uint uVar19;
  ulonglong uVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined8 *puVar26;
  bool bVar27;
  undefined4 uVar28;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_8e8 [32];
  undefined1 *local_8c8;
  undefined4 local_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  longlong *local_8a0;
  undefined8 local_898;
  undefined1 local_890 [8];
  undefined **local_888;
  char *local_880;
  uint local_878;
  char local_870 [1032];
  undefined **local_468;
  char *local_460;
  uint local_458;
  char local_450 [1024];
  longlong *local_50;
  ulonglong local_48;
  
  local_898 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_8e8;
  uVar15 = 0;
  local_8b8 = 0;
  local_8a0 = param_2;
  pvVar8 = (void *)(**(code **)(*param_2 + 8))(param_2);
  local_888 = rglConstString<1024>::vftable;
  local_880 = local_870;
  local_870[0] = '\0';
  local_878 = *(uint *)(param_2 + 0xf);
  pcVar21 = "";
  if ((char *)param_2[0xe] != (char *)0x0) {
    pcVar21 = (char *)param_2[0xe];
  }
  strcpy_s(local_870,0x400,pcVar21);
  uVar20 = uVar15;
  if (local_878 != 0) {
    do {
      if ((byte)(local_880[uVar15] + 0xbfU) < 0x1a) {
        local_880[uVar15] = local_880[uVar15] + ' ';
      }
      uVar19 = (int)uVar20 + 1;
      uVar15 = uVar15 + 1;
      uVar20 = (ulonglong)uVar19;
    } while (uVar19 < local_878);
  }
  puVar26 = (undefined8 *)(param_1 + 0x78);
  puVar9 = puVar26;
  puVar3 = *(undefined8 **)(param_1 + 0x88);
  while (puVar3 != (undefined8 *)0x0) {
    iVar7 = memcmp(puVar3 + 4,pvVar8,0x10);
    if (iVar7 < 0) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar9 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar9 == puVar26) || (iVar7 = memcmp(pvVar8,puVar9 + 4,0x10), iVar7 < 0)) {
    local_8c8 = pvVar8;
    puVar9 = (undefined8 *)map_find_or_insert_large(puVar26,local_890);
    puVar9 = (undefined8 *)*puVar9;
  }
  puVar26 = puVar9 + 6;
  local_8b0 = *(undefined ****)((longlong)param_2 + 0xc);
  uStack_8a8 = *(longlong **)((longlong)param_2 + 0x14);
  lVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(puVar9 + 0xb));
  plVar16 = local_8a0;
  *(undefined ****)(lVar10 + 0x20) = local_8b0;
  *(longlong **)(lVar10 + 0x28) = uStack_8a8;
  *(longlong **)(lVar10 + 0x30) = local_8a0;
  bVar27 = true;
  puVar3 = puVar26;
  puVar11 = (undefined8 *)puVar9[8];
  while (puVar11 != (undefined8 *)0x0) {
    iVar7 = memcmp((void *)(lVar10 + 0x20),puVar11 + 4,0x10);
    bVar27 = iVar7 < 0;
    puVar3 = puVar11;
    if (bVar27) {
      puVar11 = (undefined8 *)puVar11[1];
    }
    else {
      puVar11 = (undefined8 *)*puVar11;
    }
  }
  puVar11 = puVar3;
  if (bVar27) {
    if (puVar3 != (undefined8 *)puVar9[7]) {
      puVar11 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1800961f6;
    }
  }
  else {
LAB_1800961f6:
    iVar7 = memcmp(puVar11 + 4,(void *)(lVar10 + 0x20),0x10);
    if (-1 < iVar7) {
      FUN_18074b280(lVar10);
      puVar4 = *(undefined1 **)(*(longlong *)(*(longlong *)(puVar11[6] + 0x88) + 8) + 0x60);
      puVar22 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar22 = puVar4;
      }
      puVar4 = *(undefined1 **)(*(longlong *)(plVar16[0x11] + 8) + 0x60);
      puVar23 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar23 = puVar4;
      }
      puVar4 = *(undefined1 **)(puVar11[6] + 0x70);
      puVar17 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar17 = puVar4;
      }
      FUN_1807223c0("Package item %s in %s already added from package %s.",puVar17,puVar23,puVar22);
      return;
    }
  }
  lVar25 = 1;
  if ((puVar3 == puVar26) || (iVar7 = memcmp((void *)(lVar10 + 0x20),puVar3 + 4,0x10), iVar7 < 0)) {
    uVar24 = 0;
  }
  else {
    uVar24 = 1;
  }
  FUN_1807727b0(lVar10,puVar3,puVar26,uVar24);
  plVar16 = local_8a0;
  puVar9[10] = puVar9[10] + 1;
  cVar6 = (**(code **)(*local_8a0 + 0x80))(local_8a0);
  if (cVar6 == '\0') {
    return;
  }
  puVar26 = puVar9 + 0xc;
  local_8b0 = &local_468;
  _Dst = (undefined4 *)0x0;
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_450[0] = '\0';
  local_458 = local_878;
  pcVar21 = "";
  if (local_880 != (char *)0x0) {
    pcVar21 = local_880;
  }
  strcpy_s(local_450,0x400,pcVar21);
  local_50 = plVar16;
  local_8b8 = 1;
  puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(puVar9 + 0x11));
  local_8b0 = (undefined ***)(puVar12 + 4);
  uVar28 = FUN_180722d50(local_8b0,&local_468);
  puVar12[8] = local_50;
  bVar27 = true;
  puVar3 = puVar26;
  puVar11 = (undefined8 *)puVar9[0xe];
  while (puVar11 != (undefined8 *)0x0) {
    puVar3 = puVar11;
    if (*(int *)(puVar11 + 6) == 0) {
      bVar27 = false;
LAB_180096360:
      puVar11 = (undefined8 *)*puVar11;
    }
    else {
      if (*(int *)(puVar12 + 6) == 0) {
        bVar27 = true;
      }
      else {
        pbVar13 = (byte *)puVar11[5];
        lVar10 = puVar12[5] - (longlong)pbVar13;
        do {
          bVar1 = *pbVar13;
          uVar19 = (uint)pbVar13[lVar10];
          if (bVar1 != uVar19) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar19 != 0);
        bVar27 = 0 < (int)(bVar1 - uVar19);
      }
      if (!bVar27) goto LAB_180096360;
      puVar11 = (undefined8 *)puVar11[1];
    }
  }
  puVar11 = puVar3;
  if (bVar27) {
    if (puVar3 != (undefined8 *)puVar9[0xd]) {
      puVar11 = (undefined8 *)FUN_180772390();
      uVar28 = extraout_XMM0_Da;
      goto LAB_180096380;
    }
  }
  else {
LAB_180096380:
    if (*(int *)(puVar12 + 6) == 0) {
LAB_180096456:
      var_string_destroy(uVar28,puVar12);
      bVar27 = false;
      goto LAB_180096463;
    }
    if (*(int *)(puVar11 + 6) != 0) {
      pbVar13 = (byte *)puVar12[5];
      lVar10 = puVar11[5] - (longlong)pbVar13;
      do {
        bVar1 = *pbVar13;
        uVar19 = (uint)pbVar13[lVar10];
        if (bVar1 != uVar19) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_180096456;
    }
  }
  puVar14 = _Dst;
  if (puVar3 != puVar26) {
    if (*(int *)(puVar3 + 6) == 0) {
LAB_1800963f7:
      puVar14 = (undefined4 *)0x1;
    }
    else if (*(int *)(puVar12 + 6) != 0) {
      pbVar13 = (byte *)puVar3[5];
      lVar10 = puVar12[5] - (longlong)pbVar13;
      do {
        bVar1 = *pbVar13;
        uVar19 = (uint)pbVar13[lVar10];
        if (bVar1 != uVar19) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_1800963f7;
    }
  }
  FUN_1807727b0(puVar12,puVar3,puVar26,puVar14);
  puVar9[0x10] = puVar9[0x10] + 1;
  bVar27 = true;
  puVar11 = puVar12;
LAB_180096463:
  plVar16 = local_8a0;
  local_8b8 = 0;
  local_8b0 = &local_468;
  local_468 = rglString_base::vftable;
  if (!bVar27) {
    lVar10 = *(longlong *)(*(longlong *)(puVar11[8] + 0x88) + 8);
    iVar2 = *(int *)(*(longlong *)(local_8a0[0x11] + 8) + 4);
    iVar7 = *(int *)(lVar10 + 4);
    if (iVar2 == iVar7) {
      puVar4 = (undefined1 *)local_8a0[0xe];
      local_8c8 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        local_8c8 = puVar4;
      }
      puVar22 = *(undefined1 **)(lVar10 + 0x60);
      puVar23 = &DAT_180a6d643;
      if (puVar22 != (undefined1 *)0x0) {
        puVar23 = puVar22;
      }
      puVar22 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar22 = puVar4;
      }
      puVar4 = *(undefined1 **)(*(longlong *)(local_8a0[0x11] + 8) + 0x60);
      puVar17 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar17 = puVar4;
      }
      FUN_1807223c0("Unable to register item by name : %s(%s).\nPackage item with same name and type already exist in %s(%s)"
                    ,puVar17,puVar22,puVar23);
    }
    else if (iVar7 < iVar2) {
      puVar4 = *(undefined1 **)(puVar11[8] + 0x70);
      puVar22 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar22 = puVar4;
      }
      log_message_default(DAT_180d91db0,"Overriding item %s\n",puVar22);
      plVar5 = (longlong *)puVar11[8];
      puVar11[8] = plVar16;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x18))(plVar5,plVar16);
        uStack_8a8 = plVar16;
        plVar18 = *(longlong **)(param_1 + 0x118);
        if (plVar18 < *(longlong **)(param_1 + 0x120)) {
          *(longlong **)(param_1 + 0x118) = plVar18 + 2;
          *plVar18 = (longlong)plVar5;
          plVar18[1] = (longlong)plVar16;
        }
        else {
          plVar16 = *(longlong **)(param_1 + 0x110);
          lVar10 = (longlong)plVar18 - (longlong)plVar16 >> 4;
          local_8b0 = (undefined ***)plVar5;
          if ((lVar10 == 0) || (lVar25 = lVar10 * 2, lVar25 != 0)) {
            _Dst = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 << 4,*(undefined1 *)(param_1 + 0x128));
            plVar18 = *(longlong **)(param_1 + 0x118);
            plVar16 = *(longlong **)(param_1 + 0x110);
          }
          puVar14 = _Dst;
          if (plVar16 != plVar18) {
            pvVar8 = memmove(_Dst,plVar16,(longlong)plVar18 - (longlong)plVar16);
            puVar14 = (undefined4 *)
                      ((longlong)pvVar8 +
                      ((longlong)plVar18 - (longlong)plVar16 & 0xfffffffffffffff0U));
          }
          *puVar14 = (undefined4)local_8b0;
          puVar14[1] = local_8b0._4_4_;
          puVar14[2] = (undefined4)uStack_8a8;
          puVar14[3] = uStack_8a8._4_4_;
          if (*(longlong *)(param_1 + 0x110) != 0) {
            FUN_18074b280();
          }
          *(undefined4 **)(param_1 + 0x110) = _Dst;
          *(undefined4 **)(param_1 + 0x118) = puVar14 + 4;
          *(undefined4 **)(param_1 + 0x120) = _Dst + lVar25 * 4;
        }
      }
    }
  }
  return;
}




/* asset_collect_sort_dependencies @ 0x1800966d0 */

// Function: asset_collect_sort_dependencies
// Purpose: Performs asset collect sort dependencies.
// Description: Implementation of asset_collect_sort_dependencies; see body for parameter and behavior details.
void asset_collect_sort_dependencies(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 ***pppuVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 ***pppuVar12;
  byte *pbVar13;
  longlong *plVar14;
  uint uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong *plVar25;
  bool bVar26;
  undefined8 ***local_res10;
  undefined8 ***local_res18;
  longlong local_res20;
  int iStack_98;
  longlong *local_90;
  longlong *plStack_88;
  longlong *local_80;
  undefined4 local_78;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 ***local_60;
  undefined8 local_58;
  longlong local_50;
  undefined4 local_48;
  
  local_48 = 3;
  local_70 = &local_70;
  local_68 = &local_70;
  local_60 = (undefined8 ****)0x0;
  local_58 = 0;
  local_50 = 0;
  local_res10 = (undefined8 ***)((ulonglong)local_res10 & 0xffffffff00000000);
  lVar9 = param_2[1];
  lVar24 = *param_2;
  if (lVar9 - lVar24 >> 3 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0xe0);
    lVar23 = 0;
    do {
      iVar7 = 0;
      pvVar8 = (void *)(**(code **)(**(longlong **)(lVar24 + lVar23) + 8))();
      puVar18 = puVar1;
      puVar20 = *(undefined8 **)(param_1 + 0xf0);
      if (*(undefined8 **)(param_1 + 0xf0) == (undefined8 *)0x0) {
LAB_1800967d0:
        puVar18 = puVar1;
      }
      else {
        do {
          iVar6 = memcmp(puVar20 + 4,pvVar8,0x10);
          if (iVar6 < 0) {
            puVar21 = (undefined8 *)*puVar20;
          }
          else {
            puVar21 = (undefined8 *)puVar20[1];
            puVar18 = puVar20;
          }
          puVar20 = puVar21;
        } while (puVar21 != (undefined8 *)0x0);
        if ((puVar18 == puVar1) || (iVar6 = memcmp(pvVar8,puVar18 + 4,0x10), iVar6 < 0))
        goto LAB_1800967d0;
      }
      if (puVar18 != puVar1) {
        iVar7 = *(int *)(puVar18 + 6);
      }
      pppuVar4 = *(undefined8 ****)(*param_2 + lVar23);
      lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(undefined1)local_48);
      *(undefined8 ****)(lVar9 + 0x20) = pppuVar4;
      *(int *)(lVar9 + 0x28) = iVar7 << 0x10;
      bVar26 = true;
      ppppuVar11 = &local_70;
      ppppuVar10 = (undefined8 ****)local_60;
      while (ppppuVar10 != (undefined8 ****)0x0) {
        bVar26 = pppuVar4 < ppppuVar10[4];
        ppppuVar11 = ppppuVar10;
        if (bVar26) {
          ppppuVar10 = (undefined8 ****)ppppuVar10[1];
        }
        else {
          ppppuVar10 = (undefined8 ****)*ppppuVar10;
        }
      }
      ppppuVar10 = ppppuVar11;
      if (bVar26) {
        if (ppppuVar11 != (undefined8 ****)local_68) {
          ppppuVar10 = (undefined8 ****)FUN_180772390(ppppuVar11);
          goto LAB_180096854;
        }
LAB_18009685e:
        if ((ppppuVar11 == &local_70) || (*(undefined8 ****)(lVar9 + 0x20) < ppppuVar11[4])) {
          uVar22 = 0;
        }
        else {
          uVar22 = 1;
        }
        FUN_1807727b0(lVar9,ppppuVar11,&local_70,uVar22);
        local_50 = local_50 + 1;
      }
      else {
LAB_180096854:
        if (ppppuVar10[4] < *(undefined8 ****)(lVar9 + 0x20)) goto LAB_18009685e;
        FUN_18074b280(lVar9);
      }
      iVar7 = (int)local_res10 + 1;
      local_res10 = (undefined8 ***)CONCAT44(local_res10._4_4_,iVar7);
      lVar23 = lVar23 + 8;
      lVar9 = param_2[1];
      lVar24 = *param_2;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(lVar9 - lVar24 >> 3));
  }
  iVar7 = (int)(lVar9 - lVar24 >> 3);
  lVar9 = (longlong)iVar7;
  local_res20 = lVar9;
  if (0 < iVar7) {
    lVar24 = 0;
    do {
      pppuVar4 = *(undefined8 ****)(*param_2 + lVar24 * 8);
      ppppuVar11 = &local_70;
      ppppuVar10 = (undefined8 ****)local_60;
      if ((undefined8 ****)local_60 == (undefined8 ****)0x0) {
LAB_180096922:
        ppppuVar11 = &local_70;
      }
      else {
        do {
          if (ppppuVar10[4] < pppuVar4) {
            ppppuVar10 = (undefined8 ****)*ppppuVar10;
          }
          else {
            ppppuVar11 = ppppuVar10;
            ppppuVar10 = (undefined8 ****)ppppuVar10[1];
          }
        } while (ppppuVar10 != (undefined8 ****)0x0);
        if ((ppppuVar11 == &local_70) || (pppuVar4 < ppppuVar11[4])) goto LAB_180096922;
      }
      uVar3 = *(undefined4 *)(ppppuVar11 + 5);
      for (pppuVar12 = (undefined8 ***)pppuVar4[8]; pppuVar12 != pppuVar4 + 7;
          pppuVar12 = (undefined8 ***)FUN_180772760(pppuVar12)) {
        asset_propagate_load_priority(pppuVar12[4],uVar3,&local_70);
      }
      lVar24 = lVar24 + 1;
    } while (lVar24 < lVar9);
  }
  lVar9 = local_50;
  local_90 = (longlong *)0x0;
  plStack_88 = (longlong *)0x0;
  local_80 = (longlong *)0x0;
  local_78 = 3;
  if (local_50 != 0) {
    plStack_88 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_50 * 0x10,3);
    local_80 = plStack_88 + lVar9 * 2;
  }
  local_res10 = &local_70;
  local_res18 = local_68;
  local_90 = plStack_88;
  vector_insert_tree_range(&local_90,plStack_88,&local_res18,&local_res10);
  plVar25 = plStack_88;
  plVar5 = local_90;
  if (local_90 != plStack_88) {
    iVar7 = 0;
    lVar24 = (longlong)plStack_88 - (longlong)local_90 >> 4;
    for (lVar9 = lVar24; lVar9 != 0; lVar9 = lVar9 >> 1) {
      iVar7 = iVar7 + 1;
    }
    introsort_pairs(local_90,plStack_88,(longlong)(iVar7 + -1) * 2,0);
    if (lVar24 < 0x1d) {
      insertion_sort_pairs(plVar5,plVar25);
    }
    else {
      plVar19 = plVar5 + 0x38;
      insertion_sort_pairs(plVar5,plVar19);
      if (plVar19 != plVar25) {
        plVar17 = plVar5 + 0x36;
LAB_180096a50:
        lVar9 = *plVar19;
        iStack_98 = (int)plVar19[1];
        plVar14 = plVar17;
        plVar16 = plVar19;
        do {
          if (iStack_98 == (int)plVar14[1]) {
            if (*(int *)(*plVar14 + 0x78) == 0) {
              bVar26 = false;
            }
            else if (*(int *)(lVar9 + 0x78) == 0) {
              bVar26 = true;
            }
            else {
              pbVar13 = *(byte **)(*plVar14 + 0x70);
              lVar24 = *(longlong *)(lVar9 + 0x70) - (longlong)pbVar13;
              do {
                bVar2 = *pbVar13;
                uVar15 = (uint)pbVar13[lVar24];
                if (bVar2 != uVar15) break;
                pbVar13 = pbVar13 + 1;
              } while (uVar15 != 0);
              bVar26 = 0 < (int)(bVar2 - uVar15);
            }
          }
          else {
            bVar26 = iStack_98 < (int)plVar14[1];
          }
          if (!bVar26) goto LAB_180096ade;
          *plVar16 = *plVar14;
          *(int *)((longlong)plVar19 + (8 - (longlong)plVar17) + (longlong)plVar14) =
               (int)plVar14[1];
          plVar16 = plVar16 + -2;
          plVar14 = plVar14 + -2;
        } while( true );
      }
    }
  }
LAB_180096b00:
  param_2[1] = *param_2;
  plVar25 = plVar5;
  lVar9 = local_res20;
  if (0 < local_res20) {
    do {
      plVar19 = (longlong *)param_2[1];
      if (plVar19 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar19 + 1);
        *plVar19 = *plVar25;
      }
      else {
        plVar17 = (longlong *)*param_2;
        lVar24 = (longlong)plVar19 - (longlong)plVar17 >> 3;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180096b65:
          plVar14 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 8,(char)param_2[3]);
          plVar19 = (longlong *)param_2[1];
          plVar17 = (longlong *)*param_2;
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180096b65;
          plVar14 = (longlong *)0x0;
        }
        plVar16 = plVar14;
        if (plVar17 != plVar19) {
          pvVar8 = memmove(plVar14,plVar17,(longlong)plVar19 - (longlong)plVar17);
          plVar16 = (longlong *)
                    ((longlong)pvVar8 + ((longlong)plVar19 - (longlong)plVar17 >> 3) * 8);
        }
        *plVar16 = *plVar25;
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)plVar14;
        param_2[1] = (longlong)(plVar16 + 1);
        param_2[2] = (longlong)(plVar14 + lVar24);
      }
      lVar9 = lVar9 + -1;
      plVar25 = plVar25 + 2;
    } while (lVar9 != 0);
  }
  ppppuVar11 = (undefined8 ****)local_60;
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
    ppppuVar11 = (undefined8 ****)local_60;
  }
  while (ppppuVar11 != (undefined8 ****)0x0) {
    physx_callback_node_destroy_recursive(&local_70,*ppppuVar11);
    ppppuVar10 = (undefined8 ****)ppppuVar11[1];
    FUN_18074b280(ppppuVar11);
    ppppuVar11 = ppppuVar10;
  }
  return;
LAB_180096ade:
  *plVar16 = lVar9;
  *(int *)(plVar16 + 1) = iStack_98;
  plVar19 = plVar19 + 2;
  plVar17 = plVar17 + 2;
  if (plVar19 == plVar25) goto LAB_180096b00;
  goto LAB_180096a50;
}




/* asset_sort_items_by_name @ 0x180096c40 */

// Function: asset_sort_items_by_name
// Purpose: Performs asset sort items by name.
// Description: Implementation of asset_sort_items_by_name; see body for parameter and behavior details.
void asset_sort_items_by_name(undefined8 param_1,longlong *param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  
  plVar2 = (longlong *)param_2[1];
  param_2 = (longlong *)*param_2;
  if (param_2 != plVar2) {
    iVar6 = 0;
    lVar7 = (longlong)plVar2 - (longlong)param_2 >> 3;
    for (lVar3 = lVar7; lVar3 != 0; lVar3 = lVar3 >> 1) {
      iVar6 = iVar6 + 1;
    }
    introsort_ptrs(param_2,plVar2,(longlong)(iVar6 + -1) * 2,0);
    if (lVar7 < 0x1d) {
      insertion_sort_ptrs(param_2,plVar2);
    }
    else {
      plVar8 = param_2 + 0x1c;
      insertion_sort_ptrs(param_2,plVar8);
      if (plVar8 != plVar2) {
        do {
          lVar3 = *plVar8;
          plVar10 = plVar8;
          while (lVar7 = plVar10[-1], *(int *)(lVar7 + 0x78) != 0) {
            if (*(int *)(lVar3 + 0x78) != 0) {
              pbVar4 = *(byte **)(lVar7 + 0x70);
              lVar9 = *(longlong *)(lVar3 + 0x70) - (longlong)pbVar4;
              do {
                bVar1 = *pbVar4;
                uVar5 = (uint)pbVar4[lVar9];
                if (bVar1 != uVar5) break;
                pbVar4 = pbVar4 + 1;
              } while (uVar5 != 0);
              if ((int)(bVar1 - uVar5) < 1) break;
            }
            *plVar10 = lVar7;
            plVar10 = plVar10 + -1;
          }
          plVar8 = plVar8 + 1;
          *plVar10 = lVar3;
          if (plVar8 == plVar2) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}




/* singleton_get_instance @ 0x180096d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: singleton_get_instance
// Purpose: Performs singleton get instance.
// Description: Implementation of singleton_get_instance; see body for parameter and behavior details.
undefined8 * singleton_get_instance(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58068) {
    _Init_thread_header(&DAT_180e58068);
    if (DAT_180e58068 == -1) {
      DAT_180e58070 = 0;
      _DAT_180e58078 = 0;
      DAT_180e58070 = singleton_node_construct();
      atexit(FUN_180a271e0);
      _Init_thread_footer(&DAT_180e58068);
      return &DAT_180e58070;
    }
  }
  return &DAT_180e58070;
}




/* singleton_list_reset @ 0x180096de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: singleton_list_reset
// Purpose: Performs singleton list reset.
// Description: Implementation of singleton_list_reset; see body for parameter and behavior details.
void singleton_list_reset(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = DAT_180e58070;
  singleton_list_clear(param_1,DAT_180e58070[1],param_3,param_4,0xfffffffffffffffe);
  DAT_180e58070[1] = (longlong)plVar1;
  *DAT_180e58070 = (longlong)plVar1;
  DAT_180e58070[2] = (longlong)plVar1;
  _DAT_180e58078 = 0;
  free(DAT_180e58070);
  return;
}




/* fixed_string_assign_warn_2 @ 0x180096e60 */

// Function: fixed_string_assign_warn_2
// Purpose: Performs fixed string assign warn 2.
// Description: Implementation of fixed_string_assign_warn_2; see body for parameter and behavior details.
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




/* singleton_free @ 0x180096f00 */

// Function: singleton_free
// Purpose: Performs singleton free.
// Description: Implementation of singleton_free; see body for parameter and behavior details.
void singleton_free(void)

{
  free(DAT_180e58070);
  return;
}




/* singleton_node_construct @ 0x180096f30 */

// Function: singleton_node_construct
// Purpose: Performs singleton node construct.
// Description: Implementation of singleton_node_construct; see body for parameter and behavior details.
void singleton_node_construct(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x58);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}




/* singleton_list_clear @ 0x180096f70 */

// Function: singleton_list_clear
// Purpose: Performs singleton list clear.
// Description: Implementation of singleton_list_clear; see body for parameter and behavior details.
void singleton_list_clear(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    singleton_list_clear(&DAT_180e58070,param_2[2]);
    plVar2 = (longlong *)*param_2;
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}




/* linked_list_node_splice @ 0x180096fd0 */

// Function: linked_list_node_splice
// Purpose: Performs linked list node splice.
// Description: Implementation of linked_list_node_splice; see body for parameter and behavior details.
void linked_list_node_splice(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x19) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*param_1 + 8)) {
    *(longlong *)(*param_1 + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}




/* linked_list_node_splice_2 @ 0x180097030 */

// Function: linked_list_node_splice_2
// Purpose: Performs linked list node splice 2.
// Description: Implementation of linked_list_node_splice_2; see body for parameter and behavior details.
void linked_list_node_splice_2(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x19) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*param_1 + 8)) {
    *(longlong **)(*param_1 + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}




/* memory_free @ 0x180097090 */

// Function: memory_free
// Purpose: Performs memory free.
// Description: Implementation of memory_free; see body for parameter and behavior details.
void memory_free(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}




/* const_string_512_init_from_string @ 0x1800970a0 */

// Function: const_string_512_init_from_string
// Purpose: Performs const string 512 init from string.
// Description: Implementation of const_string_512_init_from_string; see body for parameter and behavior details.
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

// Function: rglstring_array_clear
// Purpose: Performs rglstring array clear.
// Description: Implementation of rglstring_array_clear; see body for parameter and behavior details.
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




/* guid_tree_find @ 0x180097180 */

// Function: guid_tree_find
// Purpose: Performs guid tree find.
// Description: Implementation of guid_tree_find; see body for parameter and behavior details.
undefined8 * guid_tree_find(undefined8 *param_1,undefined8 *param_2,void *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar2 = param_1;
  puVar3 = (undefined8 *)param_1[2];
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    do {
      iVar1 = memcmp(puVar3 + 4,param_3,0x10);
      if (iVar1 < 0) {
        puVar4 = (undefined8 *)*puVar3;
      }
      else {
        puVar4 = (undefined8 *)puVar3[1];
        puVar2 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar2 != param_1) && (iVar1 = memcmp(param_3,puVar2 + 4,0x10), -1 < iVar1)) {
      *param_2 = puVar2;
      return param_2;
    }
  }
  *param_2 = param_1;
  return param_2;
}




/* string_tree_find @ 0x180097220 */

// Function: string_tree_find
// Purpose: Performs string tree find.
// Description: Implementation of string_tree_find; see body for parameter and behavior details.
undefined8 * string_tree_find(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = param_1;
    puVar7 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = *(byte **)(param_3 + 8);
          lVar9 = puVar7[5] - (longlong)pbVar4;
          do {
            uVar5 = (uint)pbVar4[lVar9];
            iVar6 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_18009729d;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_18009729d:
      if (bVar2) {
        puVar7 = puVar3;
      }
      puVar3 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
    if (puVar3 != param_1) {
      if (*(int *)(puVar3 + 6) == 0) {
LAB_1800972eb:
        *param_2 = puVar3;
        return param_2;
      }
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar4 = (byte *)puVar3[5];
        lVar9 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar9];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) goto LAB_1800972eb;
      }
    }
  }
  *param_2 = param_1;
  return param_2;
}




/* guid_tree_insert_wrapper @ 0x180097320 */

// Function: guid_tree_insert_wrapper
// Purpose: Performs guid tree insert wrapper.
// Description: Implementation of guid_tree_insert_wrapper; see body for parameter and behavior details.
void guid_tree_insert_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* guid_tree_find_2 @ 0x180097340 */

// Function: guid_tree_find_2
// Purpose: Performs guid tree find 2.
// Description: Implementation of guid_tree_find_2; see body for parameter and behavior details.
undefined8 * guid_tree_find_2(undefined8 *param_1,undefined8 *param_2,void *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar2 = (undefined8 *)param_1[2];
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    do {
      iVar1 = memcmp(puVar2 + 4,param_3,0x10);
      if (iVar1 < 0) {
        puVar3 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = (undefined8 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar4 != param_1) && (iVar1 = memcmp(param_3,puVar4 + 4,0x10), -1 < iVar1)) {
      *param_2 = puVar4;
      return param_2;
    }
  }
  *param_2 = param_1;
  return param_2;
}




/* guid_tree_find_or_insert @ 0x1800973e0 */

// Function: guid_tree_find_or_insert
// Purpose: Performs guid tree find or insert.
// Description: Implementation of guid_tree_find_or_insert; see body for parameter and behavior details.
undefined8 * guid_tree_find_or_insert(undefined8 *param_1,void *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [8];
  
  puVar2 = (undefined8 *)param_1[2];
  puVar4 = param_1;
  while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
    iVar3 = memcmp(puVar1 + 4,param_2,0x10);
    if (iVar3 < 0) {
      puVar2 = (undefined8 *)*puVar1;
    }
    else {
      puVar2 = (undefined8 *)puVar1[1];
      puVar4 = puVar1;
    }
  }
  if ((puVar4 == param_1) || (iVar3 = memcmp(param_2,puVar4 + 4,0x10), iVar3 < 0)) {
    puVar4 = (undefined8 *)map_find_or_insert_small(param_1,local_res8);
    puVar4 = (undefined8 *)*puVar4;
  }
  return puVar4 + 6;
}




/* guid_tree_insert @ 0x180097490 */

// Function: guid_tree_insert
// Purpose: Performs guid tree insert.
// Description: Implementation of guid_tree_insert; see body for parameter and behavior details.
undefined8 * guid_tree_insert(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 5));
  uVar1 = *param_3;
  bVar7 = true;
  puVar4[4] = uVar1;
  puVar5 = (undefined8 *)param_1[2];
  puVar2 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    bVar7 = uVar1 < (ulonglong)puVar5[4];
    puVar2 = puVar5;
    if (bVar7) {
      puVar5 = (undefined8 *)puVar5[1];
    }
    else {
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  puVar5 = puVar2;
  if (bVar7) {
    if (puVar2 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar2);
      goto LAB_180097516;
    }
  }
  else {
LAB_180097516:
    if ((ulonglong)puVar4[4] <= (ulonglong)puVar5[4]) {
      FUN_18074b280(puVar4);
      uVar3 = 0;
      goto LAB_18009755d;
    }
  }
  if ((puVar2 == param_1) || ((ulonglong)puVar4[4] < (ulonglong)puVar2[4])) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  FUN_1807727b0(puVar4,puVar2,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
  uVar3 = 1;
  puVar5 = puVar4;
LAB_18009755d:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = uVar3;
  return param_2;
}




/* map_tree_destroy_nodes @ 0x180097590 */

// Function: map_tree_destroy_nodes
// Purpose: Performs map tree destroy nodes.
// Description: Implementation of map_tree_destroy_nodes; see body for parameter and behavior details.
void map_tree_destroy_nodes(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      map_tree_destroy_nodes(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      physx_callback_tree_destroy();
      var_string_list_destroy_b(param_2 + 0xc,param_2[0xe]);
      physx_callback_tree_destroy(param_2 + 6);
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* map_find_or_insert_large @ 0x180097640 */

undefined8 *
// Function: map_find_or_insert_large
// Purpose: Performs map find or insert large.
// Description: Implementation of map_find_or_insert_large; see body for parameter and behavior details.
map_find_or_insert_large(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             void *param_5)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  longlong *local_res8;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (iVar2 = memcmp(plVar3 + 4,param_5,0x10), param_4 = plVar3, iVar2 < 0))
    {
LAB_1800976d1:
      uVar4 = 0;
      goto LAB_1800976d4;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    iVar2 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar2 < 0) && (iVar2 = memcmp(param_5,plVar3 + 4,0x10), iVar2 < 0)) {
      if (*param_4 == 0) goto LAB_1800976d1;
      uVar4 = 1;
      param_4 = plVar3;
LAB_1800976d4:
      if (param_4 != (longlong *)0x0) {
        map_node_create_large(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar3 = (longlong *)param_1[2];
  plVar1 = param_1;
  while (plVar3 != (longlong *)0x0) {
    iVar2 = memcmp(param_5,plVar3 + 4,0x10);
    bVar5 = iVar2 < 0;
    plVar1 = plVar3;
    if (bVar5) {
      plVar3 = (longlong *)plVar3[1];
    }
    else {
      plVar3 = (longlong *)*plVar3;
    }
  }
  plVar3 = plVar1;
  if (bVar5) {
    if (plVar1 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar1);
      goto LAB_180097744;
    }
  }
  else {
LAB_180097744:
    iVar2 = memcmp(plVar3 + 4,param_5,0x10);
    if (-1 < iVar2) goto LAB_180097777;
  }
  map_node_create_large(param_1,&local_res8,plVar1,0,param_5);
  plVar3 = local_res8;
LAB_180097777:
  *param_2 = plVar3;
  return param_2;
}




/* map_find_or_insert_small @ 0x180097790 */

undefined8 *
// Function: map_find_or_insert_small
// Purpose: Performs map find or insert small.
// Description: Implementation of map_find_or_insert_small; see body for parameter and behavior details.
map_find_or_insert_small(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  bool bVar8;
  
  plVar6 = (longlong *)*param_1;
  if ((param_4 == plVar6) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (iVar5 = memcmp(plVar6 + 4,param_5,0x10), param_4 = plVar6, iVar5 < 0))
    {
LAB_180097821:
      uVar7 = 0;
      goto LAB_180097824;
    }
  }
  else {
    plVar6 = (longlong *)FUN_180772760(param_4);
    iVar5 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar5 < 0) && (iVar5 = memcmp(param_5,plVar6 + 4,0x10), iVar5 < 0)) {
      if (*param_4 == 0) goto LAB_180097821;
      uVar7 = 1;
      param_4 = plVar6;
LAB_180097824:
      if (param_4 != (longlong *)0x0) {
        map_node_create_small(param_1,param_2,param_4,uVar7,param_5);
        return param_2;
      }
    }
  }
  bVar8 = true;
  plVar6 = (longlong *)param_1[2];
  plVar4 = param_1;
  while (plVar6 != (longlong *)0x0) {
    iVar5 = memcmp(param_5,plVar6 + 4,0x10);
    bVar8 = iVar5 < 0;
    plVar4 = plVar6;
    if (bVar8) {
      plVar6 = (longlong *)plVar6[1];
    }
    else {
      plVar6 = (longlong *)*plVar6;
    }
  }
  plVar6 = plVar4;
  if (bVar8) {
    if (plVar4 != (longlong *)param_1[1]) {
      plVar6 = (longlong *)FUN_180772390(plVar4);
      goto LAB_180097894;
    }
  }
  else {
LAB_180097894:
    iVar5 = memcmp(plVar6 + 4,param_5,0x10);
    if (-1 < iVar5) goto LAB_180097917;
  }
  if ((plVar4 == param_1) || (iVar5 = memcmp(param_5,plVar4 + 4,0x10), iVar5 < 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x38,(char)param_1[5]);
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(plVar6 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar6 + 0x24) = uVar1;
  *(undefined4 *)(plVar6 + 5) = uVar2;
  *(undefined4 *)((longlong)plVar6 + 0x2c) = uVar3;
  *(undefined4 *)(plVar6 + 6) = 0;
  FUN_1807727b0(plVar6,plVar4,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
LAB_180097917:
  *param_2 = plVar6;
  return param_2;
}




/* vector_resize_elems @ 0x180097930 */

// Function: vector_resize_elems
// Purpose: Performs vector resize elems.
// Description: Implementation of vector_resize_elems; see body for parameter and behavior details.
void vector_resize_elems(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  void *_Dst_00;
  ulonglong uVar3;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x30)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 0x30);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x30 + (longlong)_Dst_00);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)_Dst_00 - (longlong)_Src) / 0x30;
  uVar3 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < lVar1 + param_2) {
    uVar3 = lVar1 + param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x30,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != _Dst_00) {
    pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar2 = (void *)((((longlong)_Dst_00 - (longlong)_Src) / 0x30) * 0x30 + (longlong)pvVar2);
  }
  if (param_2 != 0) {
    memset(pvVar2,0,param_2 * 0x30);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar3 * 0x30 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar2);
  return;
}




/* vector_realloc_string_elems @ 0x180097ac0 */

// Function: vector_realloc_string_elems
// Purpose: Performs vector realloc string elems.
// Description: Implementation of vector_realloc_string_elems; see body for parameter and behavior details.
void vector_realloc_string_elems(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  char *_Src;
  undefined8 *puVar7;
  longlong lVar8;
  longlong local_res18;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  local_res18 = ((longlong)puVar7 - (longlong)puVar4) / 0x60;
  puVar1 = (undefined8 *)0x0;
  if (local_res18 == 0) {
    local_res18 = 1;
  }
  else {
    local_res18 = local_res18 * 2;
    if (local_res18 == 0) goto LAB_180097b60;
  }
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 0x60,(char)param_1[3],param_4,
                         0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_180097b60:
  puVar5 = puVar1;
  if (puVar4 != puVar7) {
    lVar8 = (longlong)puVar1 - (longlong)puVar4;
    puVar4 = puVar4 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar8 + 8 + (longlong)puVar4) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar8 + 0x10 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar8 + 8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar8 + 8 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 1);
      *(undefined8 *)(lVar8 + (longlong)puVar4) = *puVar4;
      *(undefined4 *)(lVar8 + 0x14 + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x14);
      *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      puVar2 = (undefined8 *)((longlong)puVar4 + lVar8 + 0x18);
      *puVar2 = rglString_base::vftable;
      *(undefined8 *)(lVar8 + 0x20 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar8 + 0x28 + (longlong)puVar4) = 0;
      *puVar2 = rglConstString<32>::vftable;
      puVar3 = (undefined1 *)((longlong)puVar4 + lVar8 + 0x30);
      *(undefined1 **)(lVar8 + 0x20 + (longlong)puVar4) = puVar3;
      *(undefined4 *)(lVar8 + 0x28 + (longlong)puVar4) = 0;
      *puVar3 = 0;
      *(undefined4 *)(lVar8 + 0x28 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 5);
      _Src = "";
      if ((char *)puVar4[4] != (char *)0x0) {
        _Src = (char *)puVar4[4];
      }
      strcpy_s(*(char **)(lVar8 + 0x20 + (longlong)puVar4),0x20,_Src);
      *(undefined1 *)(lVar8 + 0x50 + (longlong)puVar4) = *(undefined1 *)(puVar4 + 10);
      *(undefined4 *)(lVar8 + 0x54 + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x54);
      puVar5 = puVar5 + 0xc;
      puVar2 = puVar4 + 0xb;
      puVar4 = puVar4 + 0xc;
    } while (puVar2 != puVar7);
  }
  FUN_180722e70(puVar5,param_2);
  const_string32_init_from_string(puVar5 + 4,param_2 + 0x20);
  *(undefined1 *)(puVar5 + 0xb) = *(undefined1 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)puVar5 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  lVar8 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar8) {
    do {
      rglstring_clear(lVar6);
      lVar6 = lVar6 + 0x60;
    } while (lVar6 != lVar8);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar5 + 0xc);
  param_1[2] = (longlong)(puVar1 + local_res18 * 0xc);
  return;
}




/* map_node_create_large @ 0x180097d20 */

longlong *
// Function: map_node_create_large
// Purpose: Performs map node create large.
// Description: Implementation of map_node_create_large; see body for parameter and behavior details.
map_node_create_large(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined8 *param_5)

{
  void *_Dst;
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((param_4 == '\0') && (param_3 != param_1)) {
    iVar3 = memcmp(param_5,(void *)(param_3 + 0x20),0x10);
    uVar5 = 1;
    if (-1 < iVar3) goto LAB_180097d7b;
  }
  uVar5 = 0;
LAB_180097d7b:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28));
  uVar2 = param_5[1];
  *(undefined8 *)(lVar4 + 0x20) = *param_5;
  *(undefined8 *)(lVar4 + 0x28) = uVar2;
  _Dst = (void *)(lVar4 + 0x30);
  memset(_Dst,0,0x90);
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x58) = 0x1a;
  *(void **)_Dst = _Dst;
  *(void **)(lVar4 + 0x38) = _Dst;
  *(undefined8 *)(lVar4 + 0x40) = 0;
  *(undefined1 *)(lVar4 + 0x48) = 0;
  *(undefined8 *)(lVar4 + 0x50) = 0;
  lVar1 = lVar4 + 0x60;
  *(undefined8 *)(lVar4 + 0x78) = 0;
  *(undefined4 *)(lVar4 + 0x88) = 0x1a;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar4 + 0x68) = lVar1;
  *(undefined8 *)(lVar4 + 0x70) = 0;
  *(undefined1 *)(lVar4 + 0x78) = 0;
  *(undefined8 *)(lVar4 + 0x80) = 0;
  lVar1 = lVar4 + 0x90;
  *(undefined8 *)(lVar4 + 0xa8) = 0;
  *(undefined4 *)(lVar4 + 0xb8) = 0x1a;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar4 + 0x98) = lVar1;
  *(undefined8 *)(lVar4 + 0xa0) = 0;
  *(undefined1 *)(lVar4 + 0xa8) = 0;
  *(undefined8 *)(lVar4 + 0xb0) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5,uVar6);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* map_node_create_small @ 0x180097e70 */

longlong *
// Function: map_node_create_small
// Purpose: Performs map node create small.
// Description: Implementation of map_node_create_small; see body for parameter and behavior details.
map_node_create_small(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    iVar4 = memcmp(param_5,(void *)(param_3 + 0x20),0x10);
    if (-1 < iVar4) {
      uVar6 = 1;
      goto LAB_180097ebf;
    }
  }
  uVar6 = 0;
LAB_180097ebf:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(lVar5 + 0x20) = *param_5;
  *(undefined4 *)(lVar5 + 0x24) = uVar1;
  *(undefined4 *)(lVar5 + 0x28) = uVar2;
  *(undefined4 *)(lVar5 + 0x2c) = uVar3;
  *(undefined4 *)(lVar5 + 0x30) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* vector_insert_tree_range @ 0x180097f20 */

// Function: vector_insert_tree_range
// Purpose: Performs vector insert tree range.
// Description: Implementation of vector_insert_tree_range; see body for parameter and behavior details.
void vector_insert_tree_range(longlong *param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  longlong local_res10;
  longlong local_res18 [2];
  
  lVar6 = *param_3;
  lVar7 = *param_4;
  if (lVar6 != lVar7) {
    puVar13 = (undefined4 *)0x0;
    puVar14 = puVar13;
    while (lVar6 != lVar7) {
      lVar6 = FUN_180772760(lVar6);
      puVar14 = (undefined4 *)((longlong)puVar14 + 1);
    }
    puVar10 = (undefined4 *)param_1[1];
    if ((undefined4 *)(param_1[2] - (longlong)puVar10 >> 4) < puVar14) {
      puVar9 = (undefined8 *)*param_1;
      lVar6 = (longlong)puVar10 - (longlong)puVar9 >> 4;
      uVar12 = lVar6 * 2;
      if (lVar6 == 0) {
        uVar12 = 1;
      }
      if (uVar12 <= (ulonglong)((longlong)puVar14 + lVar6)) {
        uVar12 = (longlong)puVar14 + lVar6;
      }
      puVar14 = puVar13;
      if (uVar12 != 0) {
        puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 << 4,(char)param_1[3]);
        puVar9 = (undefined8 *)*param_1;
        puVar14 = puVar13;
      }
      for (; puVar9 != param_2; puVar9 = puVar9 + 2) {
        uVar1 = *(undefined4 *)((longlong)puVar9 + 4);
        uVar2 = *(undefined4 *)(puVar9 + 1);
        uVar3 = *(undefined4 *)((longlong)puVar9 + 0xc);
        *puVar13 = *(undefined4 *)puVar9;
        puVar13[1] = uVar1;
        puVar13[2] = uVar2;
        puVar13[3] = uVar3;
        puVar13 = puVar13 + 4;
      }
      local_res10 = *param_4;
      local_res18[0] = *param_3;
      puVar13 = (undefined4 *)tree_flatten_to_array(local_res18,&local_res10);
      puVar9 = (undefined8 *)param_1[1];
      for (; param_2 != puVar9; param_2 = param_2 + 2) {
        uVar1 = *(undefined4 *)((longlong)param_2 + 4);
        uVar2 = *(undefined4 *)(param_2 + 1);
        uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
        *puVar13 = *(undefined4 *)param_2;
        puVar13[1] = uVar1;
        puVar13[2] = uVar2;
        puVar13[3] = uVar3;
        puVar13 = puVar13 + 4;
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)puVar14;
      param_1[2] = (longlong)(puVar14 + uVar12 * 4);
      param_1[1] = (longlong)puVar13;
    }
    else {
      puVar13 = (undefined4 *)((longlong)puVar10 - (longlong)param_2 >> 4);
      if (puVar14 < puVar13) {
        puVar11 = puVar10 + (longlong)puVar14 * -4;
        puVar13 = puVar10;
        if (puVar11 != puVar10) {
          do {
            uVar1 = *puVar11;
            uVar2 = puVar11[1];
            uVar3 = puVar11[2];
            uVar4 = puVar11[3];
            puVar11 = puVar11 + 4;
            *puVar13 = uVar1;
            puVar13[1] = uVar2;
            puVar13[2] = uVar3;
            puVar13[3] = uVar4;
            puVar13 = puVar13 + 4;
          } while (puVar11 != puVar10);
          puVar10 = (undefined4 *)param_1[1];
        }
        puVar13 = puVar10 + (longlong)puVar14 * -4;
        for (lVar6 = (longlong)(puVar10 + (longlong)puVar14 * -4) - (longlong)param_2 >> 4;
            0 < lVar6; lVar6 = lVar6 + -1) {
          puVar10 = puVar13 + -4;
          *(undefined8 *)(puVar10 + (longlong)puVar14 * 4) = *(undefined8 *)(puVar13 + -4);
          puVar10[(longlong)puVar14 * 4 + 2] = puVar13[-2];
          puVar13 = puVar10;
        }
        lVar6 = *param_4;
        lVar7 = *param_3;
        if (lVar7 != lVar6) {
          do {
            *param_2 = *(undefined8 *)(lVar7 + 0x20);
            *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar7 + 0x28);
            lVar7 = FUN_180772760(lVar7);
            param_2 = param_2 + 2;
          } while (lVar7 != lVar6);
          param_1[1] = param_1[1] + (longlong)puVar14 * 0x10;
          return;
        }
      }
      else {
        lVar6 = *param_3;
        puVar11 = puVar13;
        if (puVar13 != (undefined4 *)0x0) {
          do {
            lVar6 = FUN_180772760(lVar6);
            puVar11 = (undefined4 *)((longlong)puVar11 + -1);
          } while (puVar11 != (undefined4 *)0x0);
          puVar10 = (undefined4 *)param_1[1];
        }
        local_res10 = *param_4;
        local_res18[0] = lVar6;
        tree_flatten_to_array(local_res18,&local_res10,puVar10);
        puVar9 = (undefined8 *)param_1[1];
        puVar5 = puVar9 + ((longlong)puVar14 - (longlong)puVar13) * 2;
        for (puVar8 = param_2; puVar8 != puVar9; puVar8 = puVar8 + 2) {
          uVar1 = *(undefined4 *)((longlong)puVar8 + 4);
          uVar2 = *(undefined4 *)(puVar8 + 1);
          uVar3 = *(undefined4 *)((longlong)puVar8 + 0xc);
          *(undefined4 *)puVar5 = *(undefined4 *)puVar8;
          *(undefined4 *)((longlong)puVar5 + 4) = uVar1;
          *(undefined4 *)(puVar5 + 1) = uVar2;
          *(undefined4 *)((longlong)puVar5 + 0xc) = uVar3;
          puVar5 = puVar5 + 2;
        }
        lVar7 = *param_3;
        puVar9 = param_2 + (longlong)puVar13 * 2;
        while (lVar7 != lVar6) {
          lVar6 = FUN_180772390(lVar6);
          puVar9[-2] = *(undefined8 *)(lVar6 + 0x20);
          *(undefined4 *)(puVar9 + -1) = *(undefined4 *)(lVar6 + 0x28);
          puVar9 = puVar9 + -2;
        }
      }
      param_1[1] = param_1[1] + (longlong)puVar14 * 0x10;
    }
  }
  return;
}




/* insertion_sort_pairs @ 0x1800981e0 */

// Function: insertion_sort_pairs
// Purpose: Performs insertion sort pairs.
// Description: Implementation of insertion_sort_pairs; see body for parameter and behavior details.
void insertion_sort_pairs(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  byte *pbVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  int iStack_10;
  
  plVar5 = param_1;
  if (param_1 != param_2) {
    while (plVar5 = plVar5 + 2, plVar5 != param_2) {
      lVar3 = *plVar5;
      iStack_10 = (int)plVar5[1];
      plVar10 = plVar5;
      plVar4 = plVar5;
      while (plVar4 != param_1) {
        plVar8 = plVar4 + -2;
        if (iStack_10 == (int)plVar4[-1]) {
          if (*(int *)(*plVar8 + 0x78) == 0) {
            bVar2 = false;
          }
          else if (*(int *)(lVar3 + 0x78) == 0) {
            bVar2 = true;
          }
          else {
            pbVar6 = *(byte **)(*plVar8 + 0x70);
            lVar9 = *(longlong *)(lVar3 + 0x70) - (longlong)pbVar6;
            do {
              bVar1 = *pbVar6;
              uVar7 = (uint)pbVar6[lVar9];
              if (bVar1 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            bVar2 = 0 < (int)(bVar1 - uVar7);
          }
        }
        else {
          bVar2 = iStack_10 < (int)plVar4[-1];
        }
        if (!bVar2) break;
        *plVar10 = *plVar8;
        *(int *)(plVar10 + 1) = (int)plVar4[-1];
        plVar10 = plVar10 + -2;
        plVar4 = plVar8;
      }
      *plVar10 = lVar3;
      *(int *)(plVar10 + 1) = iStack_10;
    }
  }
  return;
}




/* insertion_sort_ptrs @ 0x1800982d0 */

// Function: insertion_sort_ptrs
// Purpose: Performs insertion sort ptrs.
// Description: Implementation of insertion_sort_ptrs; see body for parameter and behavior details.
void insertion_sort_ptrs(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  plVar4 = param_1;
  if (param_1 != param_2) {
    while (plVar4 = plVar4 + 1, plVar4 != param_2) {
      lVar2 = *plVar4;
      plVar8 = plVar4;
      plVar9 = plVar4;
      while (plVar8 != param_1) {
        lVar3 = plVar8[-1];
        plVar8 = plVar8 + -1;
        if (*(int *)(lVar3 + 0x78) == 0) break;
        if (*(int *)(lVar2 + 0x78) != 0) {
          pbVar5 = *(byte **)(lVar3 + 0x70);
          lVar7 = *(longlong *)(lVar2 + 0x70) - (longlong)pbVar5;
          do {
            bVar1 = *pbVar5;
            uVar6 = (uint)pbVar5[lVar7];
            if (bVar1 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          if ((int)(bVar1 - uVar6) < 1) break;
        }
        *plVar9 = lVar3;
        plVar9 = plVar9 + -1;
      }
      *plVar9 = lVar2;
    }
  }
  return;
}




/* struct_pair_field_destroy @ 0x1800983c0 */

// Function: struct_pair_field_destroy
// Purpose: Performs struct pair field destroy.
// Description: Implementation of struct_pair_field_destroy; see body for parameter and behavior details.
void struct_pair_field_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  physx_callback_tree_destroy();
  var_string_list_destroy_b(param_1 + 0x30,*(undefined8 *)(param_1 + 0x40),param_3,param_4,uVar1);
  physx_callback_tree_destroy(param_1);
  return;
}




/* buffer_stream_write @ 0x180098410 */

// Function: buffer_stream_write
// Purpose: Performs buffer stream write.
// Description: Implementation of buffer_stream_write; see body for parameter and behavior details.
void buffer_stream_write(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = param_1[1];
  puVar1 = (undefined8 *)*param_3;
  uVar2 = puVar1[6];
  if ((ulonglong)((param_1[2] - lVar3) + *param_1) <= uVar2) {
    rgl_buffer_allocate(param_1,(lVar3 - *param_1) + uVar2);
    lVar3 = param_1[1];
  }
  param_1[1] = lVar3 + uVar2;
                    /* WARNING: Could not recover jumptable at 0x00018009847a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar1[4])(param_1,*puVar1,*(undefined4 *)(puVar1 + 5),puVar1 + 1);
  return;
}




/* function_control_target_op @ 0x180098480 */

// Function: function_control_target_op
// Purpose: Performs function control target op.
// Description: Implementation of function_control_target_op; see body for parameter and behavior details.
TypeDescriptor * function_control_target_op(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_22f093a5c833a816ee71ad8a75b678cd>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
        (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c);
      function_copy_callable(lVar1,*param_2);
      *param_1 = lVar1;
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




/* function_invoke_checked @ 0x1800985a0 */

// Function: function_invoke_checked
// Purpose: Performs function invoke checked.
// Description: Implementation of function_invoke_checked; see body for parameter and behavior details.
ulonglong function_invoke_checked(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  uVar2 = asset_name_is_unique(*param_2,param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffffffffffff00;
  }
  plVar1 = *(longlong **)param_2[1];
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800985db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
    return uVar2;
  }
  return CONCAT71((int7)((ulonglong)param_2[1] >> 8),1);
}




/* function_control_copy_pair @ 0x180098600 */

// Function: function_control_copy_pair
// Purpose: Performs function control copy pair.
// Description: Implementation of function_control_copy_pair; see body for parameter and behavior details.
TypeDescriptor * function_control_copy_pair(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_67a4e39847bdaec871d5127c6a8f6360>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: function_control_copy_lambda_a
// Purpose: std::function control-block copy/move/dispatch helper (lambda A).
// Description: Implements the control-block behavior for one captured-lambda
//              type: returns its RTTI descriptor when param_3 == 3, copies
//              vftable/spare into param_1 for param_3 == 1 or 2, and returns
//              param_1 for param_3 == 4. The exact lambda identity is embedded
//              in the RTTI descriptor name only.
/* function_control_copy_lambda_a @ 0x180098680 */

TypeDescriptor * function_control_copy_lambda_a(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_0a45151d679c1201aecee38a0d676d63>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: function_control_copy_lambda_b
// Purpose: std::function control-block copy/move/dispatch helper (lambda B).
// Description: Implements the control-block behavior for a second captured-lambda
//              type. Logic mirrors function_control_copy_lambda_a; only the
//              returned RTTI descriptor differs.
/* function_control_copy_lambda_b @ 0x1800986d0 */

TypeDescriptor * function_control_copy_lambda_b(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_f6b3506b33f5e6f800464c2bb26d64b1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* function_control_copy_vtable @ 0x180098720 */

// Function: function_control_copy_vtable
// Purpose: Performs function control copy vtable.
// Description: Implementation of function_control_copy_vtable; see body for parameter and behavior details.
TypeDescriptor * function_control_copy_vtable(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_b96077176bc3814c8542fcd19ff4d564>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* function_copy_callable @ 0x180098760 */

undefined8 *
// Function: function_copy_callable
// Purpose: Performs function copy callable.
// Description: Implementation of function_copy_callable; see body for parameter and behavior details.
function_copy_callable(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  if (param_1 + 1 != param_2 + 1) {
    uVar1 = 0;
    if ((code *)param_2[3] != (code *)0x0) {
      (*(code *)param_2[3])(param_1 + 1,param_2 + 1,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[3];
    }
    param_1[3] = uVar1;
    param_1[4] = param_2[4];
  }
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  param_1[6] = param_2[6];
  return param_1;
}




/* var_string_destroy @ 0x180098800 */

// Function: var_string_destroy
// Purpose: Performs var string destroy.
// Description: Implementation of var_string_destroy; see body for parameter and behavior details.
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




/* tree_flatten_to_array @ 0x180098870 */

// Function: tree_flatten_to_array
// Purpose: Performs tree flatten to array.
// Description: Implementation of tree_flatten_to_array; see body for parameter and behavior details.
undefined8 * tree_flatten_to_array(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_2;
  lVar2 = *param_1;
  while (lVar2 != lVar1) {
    *param_3 = *(undefined8 *)(lVar2 + 0x20);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(lVar2 + 0x28);
    lVar2 = FUN_180772760(lVar2);
    param_3 = param_3 + 2;
  }
  return param_3;
}




/* introsort_pairs @ 0x1800988c0 */

// Function: introsort_pairs
// Purpose: Performs introsort pairs.
// Description: Implementation of introsort_pairs; see body for parameter and behavior details.
void introsort_pairs(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong local_28;
  longlong lStack_20;
  
  uVar5 = (longlong)param_2 - (longlong)param_1;
  do {
    if (((longlong)(uVar5 & 0xfffffffffffffff0) < 0x1c1) || (param_3 < 1)) {
      if (param_3 == 0) {
        lVar9 = (longlong)param_2 - (longlong)param_1 >> 4;
        if (1 < lVar9) {
          lVar10 = (lVar9 + -2 >> 1) + 1;
          plVar6 = param_1 + lVar10 * 2;
          do {
            local_28 = plVar6[-2];
            lStack_20 = plVar6[-1];
            lVar10 = lVar10 + -1;
            plVar6 = plVar6 + -2;
            heap_sift_down_pairs(param_1,lVar10,lVar9,lVar10,&local_28,param_4);
          } while (lVar10 != 0);
        }
        if (1 < lVar9) {
          param_2 = param_2 + -2;
          do {
            local_28 = *param_2;
            lStack_20 = param_2[1];
            *param_2 = *param_1;
            *(int *)(param_2 + 1) = (int)param_1[1];
            heap_sift_down_pairs(param_1,0,lVar9 + -1,0,&local_28,param_4);
            param_2 = param_2 + -2;
            lVar9 = (0x10 - (longlong)param_1) + (longlong)param_2 >> 4;
          } while (1 < lVar9);
        }
      }
      return;
    }
    plVar6 = (longlong *)
             sort_median_of_three(param_1,param_1 + (((longlong)param_2 - (longlong)param_1 >> 4) -
                                              ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1)
                                             * 2,param_2 + -2);
    local_28 = *plVar6;
    iVar4 = (int)plVar6[1];
    lStack_20 = plVar6[1];
    plVar6 = param_1;
    plVar11 = param_2;
LAB_180098940:
    if ((int)plVar6[1] == iVar4) {
      if (*(int *)(local_28 + 0x78) == 0) {
        bVar2 = false;
      }
      else if (*(int *)(*plVar6 + 0x78) == 0) {
        bVar2 = true;
      }
      else {
        pbVar7 = *(byte **)(local_28 + 0x70);
        lVar9 = *(longlong *)(*plVar6 + 0x70) - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar9];
          if (bVar1 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar8);
      }
    }
    else {
      bVar2 = (int)plVar6[1] < iVar4;
    }
    if (bVar2) {
      plVar6 = plVar6 + 2;
      goto LAB_180098940;
    }
    do {
      plVar12 = plVar11;
      plVar11 = plVar12 + -2;
      if (iVar4 == (int)plVar12[-1]) {
        if (*(int *)(*plVar11 + 0x78) == 0) {
          bVar2 = false;
        }
        else if (*(int *)(local_28 + 0x78) == 0) {
          bVar2 = true;
        }
        else {
          pbVar7 = *(byte **)(*plVar11 + 0x70);
          lVar9 = *(longlong *)(local_28 + 0x70) - (longlong)pbVar7;
          do {
            bVar1 = *pbVar7;
            uVar8 = (uint)pbVar7[lVar9];
            if (bVar1 != uVar8) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar8 != 0);
          bVar2 = 0 < (int)(bVar1 - uVar8);
        }
      }
      else {
        bVar2 = iVar4 < (int)plVar12[-1];
      }
    } while (bVar2);
    if (plVar6 < plVar11) {
      lVar9 = *plVar6;
      uVar3 = *(undefined4 *)((longlong)plVar6 + 4);
      lVar10 = plVar6[1];
      *plVar6 = *plVar11;
      *(int *)(plVar6 + 1) = (int)plVar12[-1];
      plVar6 = plVar6 + 2;
      *(int *)plVar11 = (int)lVar9;
      *(undefined4 *)((longlong)plVar12 + -0xc) = uVar3;
      *(int *)(plVar12 + -1) = (int)lVar10;
      goto LAB_180098940;
    }
    param_3 = param_3 + -1;
    introsort_pairs(plVar6,param_2,param_3,param_4);
    uVar5 = (longlong)plVar6 - (longlong)param_1;
    param_2 = plVar6;
  } while( true );
}




/* introsort_ptrs @ 0x180098b40 */

// Function: introsort_ptrs
// Purpose: Performs introsort ptrs.
// Description: Implementation of introsort_ptrs; see body for parameter and behavior details.
void introsort_ptrs(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong local_res8;
  
  uVar2 = (longlong)param_2 - (longlong)param_1;
joined_r0x000180098b6e:
  if (((longlong)(uVar2 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
    if (param_3 == 0) {
      lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
      if (1 < lVar7) {
        lVar3 = (lVar7 + -2 >> 1) + 1;
        do {
          local_res8 = param_1[lVar3 + -1];
          lVar3 = lVar3 + -1;
          heap_sift_down_ptrs(param_1,lVar3,lVar7,lVar3,&local_res8,param_4);
        } while (lVar3 != 0);
      }
      if (1 < lVar7) {
        param_2 = param_2 + -1;
        do {
          local_res8 = *param_2;
          *param_2 = *param_1;
          heap_sift_down_ptrs(param_1,0,lVar7 + -1,0,&local_res8,param_4);
          param_2 = param_2 + -1;
          lVar7 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
        } while (1 < lVar7);
      }
    }
    return;
  }
  lVar7 = *param_1;
  lVar3 = (longlong)param_2 - (longlong)param_1 >> 3;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 1;
  }
  lVar3 = param_1[lVar3 >> 1];
  plVar8 = param_1;
  plVar11 = param_2;
  if (*(int *)(lVar3 + 0x78) == 0) {
LAB_180098c4c:
    lVar9 = param_2[-1];
    lVar10 = lVar3;
    if ((*(int *)(lVar9 + 0x78) == 0) || (lVar10 = lVar7, *(int *)(lVar7 + 0x78) == 0))
    goto LAB_180098cc0;
    pbVar4 = *(byte **)(lVar9 + 0x70);
    lVar10 = *(longlong *)(lVar7 + 0x70) - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      uVar5 = (uint)pbVar4[lVar10];
      if (bVar1 != uVar5) break;
      pbVar4 = pbVar4 + 1;
    } while (uVar5 != 0);
    lVar10 = lVar7;
    if ((0 < (int)(bVar1 - uVar5)) || (lVar10 = lVar3, *(int *)(lVar9 + 0x78) == 0))
    goto LAB_180098cc0;
    if (*(int *)(lVar3 + 0x78) != 0) {
      pbVar4 = *(byte **)(lVar9 + 0x70);
      lVar10 = *(longlong *)(lVar3 + 0x70) - (longlong)pbVar4;
      do {
        uVar5 = (uint)pbVar4[lVar10];
        iVar6 = *pbVar4 - uVar5;
        lVar7 = lVar3;
        if (*pbVar4 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
      goto joined_r0x000180098cb5;
    }
  }
  else {
    if (*(int *)(lVar7 + 0x78) != 0) {
      pbVar4 = *(byte **)(lVar3 + 0x70);
      lVar9 = *(longlong *)(lVar7 + 0x70) - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar5 = (uint)pbVar4[lVar9];
        if (bVar1 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_180098c4c;
    }
    lVar9 = param_2[-1];
    lVar10 = lVar7;
    if (*(int *)(lVar9 + 0x78) == 0) goto LAB_180098cc0;
    pbVar4 = *(byte **)(lVar9 + 0x70);
    lVar10 = *(longlong *)(lVar3 + 0x70) - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      uVar5 = (uint)pbVar4[lVar10];
      if (bVar1 != uVar5) break;
      pbVar4 = pbVar4 + 1;
    } while (uVar5 != 0);
    lVar10 = lVar3;
    if ((0 < (int)(bVar1 - uVar5)) || (lVar10 = lVar7, *(int *)(lVar9 + 0x78) == 0))
    goto LAB_180098cc0;
    if (*(int *)(lVar7 + 0x78) != 0) {
      pbVar4 = *(byte **)(lVar9 + 0x70);
      lVar3 = *(longlong *)(lVar7 + 0x70) - (longlong)pbVar4;
      do {
        uVar5 = (uint)pbVar4[lVar3];
        iVar6 = *pbVar4 - uVar5;
        if (*pbVar4 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
joined_r0x000180098cb5:
      lVar10 = lVar7;
      if (iVar6 < 1) goto LAB_180098cc0;
    }
  }
  lVar10 = lVar9;
LAB_180098cc0:
  do {
    while( true ) {
      lVar7 = *plVar8;
      if (*(int *)(lVar10 + 0x78) == 0) break;
      if (*(int *)(lVar7 + 0x78) != 0) {
        pbVar4 = *(byte **)(lVar10 + 0x70);
        lVar3 = *(longlong *)(lVar7 + 0x70) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar3];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) break;
      }
      plVar8 = plVar8 + 1;
    }
    do {
      do {
        lVar3 = plVar11[-1];
        plVar11 = plVar11 + -1;
        if (*(int *)(lVar3 + 0x78) == 0) goto LAB_180098d37;
      } while (*(int *)(lVar10 + 0x78) == 0);
      pbVar4 = *(byte **)(lVar3 + 0x70);
      lVar9 = *(longlong *)(lVar10 + 0x70) - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar5 = (uint)pbVar4[lVar9];
        if (bVar1 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
    } while (0 < (int)(bVar1 - uVar5));
LAB_180098d37:
    if (plVar11 <= plVar8) break;
    *plVar8 = lVar3;
    *plVar11 = lVar7;
    plVar8 = plVar8 + 1;
  } while( true );
  param_3 = param_3 + -1;
  introsort_ptrs(plVar8,param_2,param_3,param_4);
  uVar2 = (longlong)plVar8 - (longlong)param_1;
  param_2 = plVar8;
  goto joined_r0x000180098b6e;
}




/* map_head_init_with_key @ 0x180098e50 */

// Function: map_head_init_with_key
// Purpose: Performs map head init with key.
// Description: Implementation of map_head_init_with_key; see body for parameter and behavior details.
void map_head_init_with_key(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = tree_head_node_alloc();
  *(undefined2 *)(lVar2 + 0x18) = 0;
  uVar1 = ((undefined8 *)*param_3)[1];
  *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)*param_3;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)(lVar2 + 0x30) = DAT_180a6f210;
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined4 *)(lVar2 + 0x48) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x4c) = 0xffffffff;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  return;
}




/* map_checked_lookup @ 0x180098ec0 */

undefined8 *
// Function: map_checked_lookup
// Purpose: Performs map checked lookup.
// Description: Implementation of map_checked_lookup; see body for parameter and behavior details.
map_checked_lookup(longlong *param_1,undefined8 *param_2,longlong *param_3,void *param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  bool bVar7;
  undefined1 local_30 [24];
  
  if (param_1[1] == 0) {
    stl_throw_container_too_long(param_1,param_2,1,*param_1);
  }
  else {
    plVar1 = (longlong *)*param_1;
    if (param_3 == (longlong *)*plVar1) {
      iVar3 = memcmp(param_4,param_3 + 4,0x10);
      if (iVar3 < 0) {
        stl_throw_container_too_long(param_1,param_2,1,param_3);
        return param_2;
      }
    }
    else if (param_3 == plVar1) {
      lVar2 = plVar1[2];
      iVar3 = memcmp((void *)(lVar2 + 0x20),param_4,0x10);
      if (iVar3 < 0) {
        stl_throw_container_too_long(param_1,param_2,0,lVar2);
        return param_2;
      }
    }
    else {
      iVar3 = memcmp(param_4,param_3 + 4,0x10);
      if (iVar3 < 0) {
        if (*(char *)((longlong)param_3 + 0x19) == '\0') {
          plVar1 = param_3;
          plVar6 = (longlong *)*param_3;
          if (*(char *)(*param_3 + 0x19) == '\0') {
            do {
              plVar5 = plVar6;
              plVar6 = (longlong *)plVar5[2];
            } while (*(char *)(plVar5[2] + 0x19) == '\0');
          }
          else {
            do {
              plVar5 = plVar1;
              plVar1 = (longlong *)plVar5[1];
              if (*(char *)((longlong)plVar1 + 0x19) != '\0') break;
            } while (plVar5 == (longlong *)*plVar1);
            if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
              plVar5 = plVar1;
            }
          }
        }
        else {
          plVar5 = (longlong *)param_3[2];
        }
        iVar3 = memcmp(plVar5 + 4,param_4,0x10);
        if (iVar3 < 0) {
          if (*(char *)(plVar5[2] + 0x19) != '\0') {
            stl_throw_container_too_long(param_1,param_2,0,plVar5);
            return param_2;
          }
          stl_throw_container_too_long(param_1,param_2,1,param_3);
          return param_2;
        }
      }
      iVar3 = memcmp(param_3 + 4,param_4,0x10);
      if (iVar3 < 0) {
        plVar1 = (longlong *)param_3[2];
        plVar6 = param_3;
        if (*(char *)(param_3[2] + 0x19) == '\0') {
          do {
            plVar5 = plVar1;
            plVar1 = (longlong *)*plVar5;
          } while (*(char *)(*plVar5 + 0x19) == '\0');
        }
        else {
          do {
            plVar5 = (longlong *)plVar6[1];
            if (*(char *)((longlong)plVar5 + 0x19) != '\0') break;
            bVar7 = plVar6 == (longlong *)plVar5[2];
            plVar6 = plVar5;
          } while (bVar7);
        }
        if ((plVar5 == (longlong *)*param_1) || (iVar3 = memcmp(param_4,plVar5 + 4,0x10), iVar3 < 0)
           ) {
          if (*(char *)(param_3[2] + 0x19) != '\0') {
            stl_throw_container_too_long(param_1,param_2,0,param_3);
            return param_2;
          }
          stl_throw_container_too_long(param_1,param_2,1,plVar5);
          return param_2;
        }
      }
    }
    puVar4 = (undefined8 *)map_insert_or_find(param_1,local_30,0,param_4,param_5);
    *param_2 = *puVar4;
  }
  return param_2;
}




/* tree_head_node_alloc @ 0x1800991b0 */

// Function: tree_head_node_alloc
// Purpose: Performs tree head node alloc.
// Description: Implementation of tree_head_node_alloc; see body for parameter and behavior details.
void tree_head_node_alloc(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)allocate_aligned_32(0x58);
  *puVar1 = *param_1;
  puVar1[1] = *param_1;
  puVar1[2] = *param_1;
  return;
}




/* stl_throw_container_too_long @ 0x1800991f0 */

undefined8 *
// Function: stl_throw_container_too_long
// Purpose: Performs stl throw container too long.
// Description: Implementation of stl_throw_container_too_long; see body for parameter and behavior details.
stl_throw_container_too_long(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
             undefined8 param_5,longlong *param_6)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0x2e8ba2e8ba2e8b8 < (ulonglong)param_1[1]) {
    memory_free(0x2e8ba2e8ba2e8b9,param_6);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  param_1[1] = param_1[1] + 1;
  param_6[1] = (longlong)param_4;
  if (param_4 == (undefined8 *)*param_1) {
    ((undefined8 *)*param_1)[1] = param_6;
    *(longlong **)*param_1 = param_6;
    lVar5 = *param_1;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_6;
      if (param_4 == *(undefined8 **)*param_1) {
        *(longlong **)*param_1 = param_6;
      }
      goto LAB_180099274;
    }
    param_4[2] = param_6;
    lVar5 = *param_1;
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_180099274;
  }
  *(longlong **)(lVar5 + 0x10) = param_6;
LAB_180099274:
  cVar1 = *(char *)(param_6[1] + 0x18);
  plVar8 = param_6;
  do {
    if (cVar1 != '\0') {
      lVar5 = *param_1;
      *param_2 = plVar8;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x18) = 1;
      return param_2;
    }
    plVar6 = (longlong *)param_6[1];
    plVar7 = *(longlong **)plVar6[1];
    if (plVar6 == plVar7) {
      lVar5 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar5 + 0x18) == '\0') {
        *(undefined1 *)(plVar6 + 3) = 1;
        *(undefined1 *)(lVar5 + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        param_6 = *(longlong **)(param_6[1] + 8);
      }
      else {
        if (param_6 == (longlong *)plVar6[2]) {
          linked_list_node_splice_2(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)*plVar6;
        *plVar6 = plVar7[2];
        if (*(char *)(plVar7[2] + 0x19) == '\0') {
          *(longlong **)(plVar7[2] + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
          plVar7[2] = (longlong)plVar6;
        }
        else {
          plVar2 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
          else {
            *plVar2 = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
        }
LAB_1800993e9:
        plVar6[1] = (longlong)plVar7;
      }
    }
    else {
      if ((char)plVar7[3] != '\0') {
        if (param_6 == (longlong *)*plVar6) {
          linked_list_node_splice(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x19) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar7;
          }
          else {
            puVar4[2] = plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        goto LAB_1800993e9;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
      param_6 = *(longlong **)(param_6[1] + 8);
    }
    cVar1 = *(char *)(param_6[1] + 0x18);
  } while( true );
}




/* map_insert_or_find @ 0x180099420 */

undefined8 *
// Function: map_insert_or_find
// Purpose: Performs map insert or find.
// Description: Implementation of map_insert_or_find; see body for parameter and behavior details.
map_insert_or_find(longlong *param_1,undefined8 *param_2,char param_3,void *param_4,void *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined1 local_res8 [8];
  
  bVar6 = true;
  puVar4 = (undefined8 *)((undefined8 *)*param_1)[1];
  puVar5 = (undefined8 *)*param_1;
  while (*(char *)((longlong)puVar4 + 0x19) == '\0') {
    if (param_3 == '\0') {
      iVar3 = memcmp(param_4,puVar4 + 4,0x10);
      bVar6 = iVar3 < 0;
    }
    else {
      iVar3 = memcmp(puVar4 + 4,param_4,0x10);
      bVar6 = -1 < iVar3;
    }
    puVar5 = puVar4;
    if (bVar6 == false) {
      puVar4 = (undefined8 *)puVar4[2];
    }
    else {
      puVar4 = (undefined8 *)*puVar4;
    }
  }
  puVar4 = puVar5;
  if (bVar6 != false) {
    if (puVar5 == *(undefined8 **)*param_1) {
      puVar4 = (undefined8 *)stl_throw_container_too_long(param_1,local_res8,1,puVar5);
      *param_2 = *puVar4;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar5 + 0x19) == '\0') {
      puVar2 = (undefined8 *)*puVar5;
      puVar1 = puVar5;
      if (*(char *)((longlong)*puVar5 + 0x19) == '\0') {
        do {
          puVar4 = puVar2;
          puVar2 = (undefined8 *)puVar4[2];
        } while (*(char *)((longlong)puVar4[2] + 0x19) == '\0');
      }
      else {
        do {
          puVar4 = puVar1;
          puVar1 = (undefined8 *)puVar4[1];
          if (*(char *)((longlong)puVar1 + 0x19) != '\0') break;
        } while (puVar4 == (undefined8 *)*puVar1);
        if (*(char *)((longlong)puVar4 + 0x19) == '\0') {
          puVar4 = puVar1;
        }
      }
    }
    else {
      puVar4 = (undefined8 *)puVar5[2];
    }
  }
  iVar3 = memcmp(puVar4 + 4,param_4,0x10);
  if (iVar3 < 0) {
    puVar4 = (undefined8 *)stl_throw_container_too_long(param_1,local_res8,bVar6,puVar5);
    *param_2 = *puVar4;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else {
    free(param_5);
    *param_2 = puVar4;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}




/* sort_median_of_three @ 0x1800995f0 */

// Function: sort_median_of_three
// Purpose: Performs sort median of three.
// Description: Implementation of sort_median_of_three; see body for parameter and behavior details.
longlong * sort_median_of_three(longlong *param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  
  iVar2 = (int)param_1[1];
  iVar3 = (int)param_2[1];
  if (iVar2 == iVar3) {
    if (*(int *)(*param_2 + 0x78) == 0) {
      bVar5 = false;
    }
    else if (*(int *)(*param_1 + 0x78) == 0) {
      bVar5 = true;
    }
    else {
      pbVar6 = *(byte **)(*param_2 + 0x70);
      lVar8 = *(longlong *)(*param_1 + 0x70) - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[lVar8];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
      bVar5 = 0 < (int)(bVar1 - uVar7);
    }
  }
  else {
    bVar5 = iVar2 < iVar3;
  }
  iVar4 = (int)param_3[1];
  if (bVar5) {
    if (iVar3 == iVar4) {
      if (*(int *)(*param_3 + 0x78) == 0) {
        bVar5 = false;
      }
      else if (*(int *)(*param_2 + 0x78) == 0) {
        bVar5 = true;
      }
      else {
        pbVar6 = *(byte **)(*param_3 + 0x70);
        lVar8 = *(longlong *)(*param_2 + 0x70) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar5 = 0 < (int)(bVar1 - uVar7);
      }
    }
    else {
      bVar5 = iVar3 < iVar4;
    }
    if (bVar5) {
      return param_2;
    }
    if (iVar2 == iVar4) {
      if (*(int *)(*param_3 + 0x78) == 0) {
        bVar5 = false;
      }
      else if (*(int *)(*param_1 + 0x78) == 0) {
        bVar5 = true;
      }
      else {
        pbVar6 = *(byte **)(*param_3 + 0x70);
        lVar8 = *(longlong *)(*param_1 + 0x70) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar5 = 0 < (int)(bVar1 - uVar7);
      }
    }
    else {
      bVar5 = iVar2 < iVar4;
    }
    if (bVar5) {
      return param_3;
    }
  }
  else {
    if (iVar2 == iVar4) {
      if (*(int *)(*param_3 + 0x78) == 0) {
        bVar5 = false;
      }
      else if (*(int *)(*param_1 + 0x78) == 0) {
        bVar5 = true;
      }
      else {
        pbVar6 = *(byte **)(*param_3 + 0x70);
        lVar8 = *(longlong *)(*param_1 + 0x70) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar5 = 0 < (int)(bVar1 - uVar7);
      }
    }
    else {
      bVar5 = iVar2 < iVar4;
    }
    if (!bVar5) {
      if (iVar3 == iVar4) {
        if (*(int *)(*param_3 + 0x78) == 0) {
          bVar5 = false;
        }
        else if (*(int *)(*param_2 + 0x78) == 0) {
          bVar5 = true;
        }
        else {
          pbVar6 = *(byte **)(*param_3 + 0x70);
          lVar8 = *(longlong *)(*param_2 + 0x70) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar8];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          bVar5 = 0 < (int)(bVar1 - uVar7);
        }
      }
      else {
        bVar5 = iVar3 < iVar4;
      }
      if (!bVar5) {
        return param_2;
      }
      return param_3;
    }
  }
  return param_1;
}




/* heap_sift_down_ptrs @ 0x1800997f0 */

// Function: heap_sift_down_ptrs
// Purpose: Performs heap sift down ptrs.
// Description: Implementation of heap_sift_down_ptrs; see body for parameter and behavior details.
void heap_sift_down_ptrs(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong *param_5)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  while( true ) {
    lVar7 = param_4 * 2;
    lVar4 = lVar7 + 2;
    if (param_3 <= lVar4) break;
    lVar8 = *(longlong *)(param_1 + -8 + lVar4 * 8);
    lVar2 = *(longlong *)(param_1 + lVar4 * 8);
    if (*(int *)(lVar8 + 0x78) == 0) {
      bVar3 = false;
    }
    else if (*(int *)(lVar2 + 0x78) == 0) {
      bVar3 = true;
    }
    else {
      pbVar5 = *(byte **)(lVar8 + 0x70);
      lVar8 = *(longlong *)(lVar2 + 0x70) - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar8];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      bVar3 = 0 < (int)(bVar1 - uVar6);
    }
    lVar7 = lVar7 + 1;
    if (!bVar3) {
      lVar7 = lVar4;
    }
    *(undefined8 *)(param_1 + param_4 * 8) = *(undefined8 *)(param_1 + lVar7 * 8);
    param_4 = lVar7;
  }
  if (lVar4 == param_3) {
    *(undefined8 *)(param_1 + param_4 * 8) = *(undefined8 *)(param_1 + -8 + lVar4 * 8);
    param_4 = lVar7 + 1;
  }
  if (param_4 <= param_2) {
    *(longlong *)(param_1 + param_4 * 8) = *param_5;
    return;
  }
  do {
    lVar7 = *param_5;
    lVar8 = param_4 + -1 >> 1;
    lVar4 = *(longlong *)(param_1 + lVar8 * 8);
    if (*(int *)(lVar7 + 0x78) == 0) {
LAB_180099919:
      *(longlong *)(param_1 + param_4 * 8) = lVar7;
      return;
    }
    if (*(int *)(lVar4 + 0x78) != 0) {
      pbVar5 = *(byte **)(lVar7 + 0x70);
      lVar7 = *(longlong *)(lVar4 + 0x70) - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) {
        lVar7 = *param_5;
        goto LAB_180099919;
      }
    }
    *(longlong *)(param_1 + param_4 * 8) = lVar4;
    param_4 = lVar8;
    if (lVar8 <= param_2) {
      *(longlong *)(param_1 + lVar8 * 8) = *param_5;
      return;
    }
  } while( true );
}




/* heap_sift_down_pairs @ 0x180099940 */

// Function: heap_sift_down_pairs
// Purpose: Performs heap sift down pairs.
// Description: Implementation of heap_sift_down_pairs; see body for parameter and behavior details.
void heap_sift_down_pairs(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong *param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  
  while( true ) {
    lVar10 = param_4 * 2;
    lVar9 = lVar10 + 2;
    if (param_3 <= lVar9) break;
    lVar6 = lVar9 * 0x10;
    iVar3 = *(int *)(lVar6 + 8 + param_1);
    iVar1 = *(int *)(lVar6 + -8 + param_1);
    if (iVar3 == iVar1) {
      lVar4 = *(longlong *)(lVar6 + -0x10 + param_1);
      if (*(int *)(lVar4 + 0x78) == 0) {
        bVar5 = false;
      }
      else if (*(int *)(*(longlong *)(lVar6 + param_1) + 0x78) == 0) {
        bVar5 = true;
      }
      else {
        pbVar7 = *(byte **)(lVar4 + 0x70);
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + param_1) + 0x70) - (longlong)pbVar7;
        do {
          bVar2 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar6];
          if (bVar2 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        bVar5 = 0 < (int)(bVar2 - uVar8);
      }
    }
    else {
      bVar5 = iVar3 < iVar1;
    }
    lVar10 = lVar10 + 1;
    if (!bVar5) {
      lVar10 = lVar9;
    }
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + lVar10 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + 8 + lVar10 * 0x10);
    param_4 = lVar10;
  }
  if (lVar9 == param_3) {
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + -0x10 + lVar9 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + -8 + lVar9 * 0x10);
    param_4 = lVar10 + 1;
  }
  while (param_2 < param_4) {
    lVar10 = param_4 + -1 >> 1;
    plVar11 = (longlong *)(lVar10 * 0x10 + param_1);
    if ((int)plVar11[1] == (int)param_5[1]) {
      if (*(int *)(*param_5 + 0x78) == 0) {
        bVar5 = false;
      }
      else if (*(int *)(*plVar11 + 0x78) == 0) {
        bVar5 = true;
      }
      else {
        pbVar7 = *(byte **)(*param_5 + 0x70);
        lVar9 = *(longlong *)(*plVar11 + 0x70) - (longlong)pbVar7;
        do {
          bVar2 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar9];
          if (bVar2 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        bVar5 = 0 < (int)(bVar2 - uVar8);
      }
    }
    else {
      bVar5 = (int)plVar11[1] < (int)param_5[1];
    }
    if (!bVar5) break;
    *(longlong *)(param_1 + param_4 * 0x10) = *plVar11;
    *(int *)(param_1 + 8 + param_4 * 0x10) = (int)plVar11[1];
    param_4 = lVar10;
  }
  *(longlong *)(param_1 + param_4 * 0x10) = *param_5;
  *(int *)(param_1 + 8 + param_4 * 0x10) = (int)param_5[1];
  return;
}




// Function: rgl_string_base_destroy
// Purpose: Destroys an rglString_base-compatible object and optionally frees it.
// Description: Sets the vftable back to rglString_base, then calls free on the
//              object pointer if the low bit of param_2 is set. Returns the
//              original pointer. This is a distinct entry point from the
//              string_base_destroy routine used elsewhere.
/* rgl_string_base_destroy @ 0x180099af0 */

undefined8 * rgl_string_base_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fixed_string_assign_warn_3 @ 0x180099b30 */

// Function: fixed_string_assign_warn_3
// Purpose: Performs fixed string assign warn 3.
// Description: Implementation of fixed_string_assign_warn_3; see body for parameter and behavior details.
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

// Function: fixed_string_assign_buffer
// Purpose: Performs fixed string assign buffer.
// Description: Implementation of fixed_string_assign_buffer; see body for parameter and behavior details.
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




// Function: const_string_512_replace_substring
// Purpose: Replaces the first occurrence of a substring in a 512-byte const string.
// Description: Searches param_1's string for param_2. If found, builds a new
//              520-byte local buffer containing the text before the match,
//              the replacement text (param_3), and the text after the match,
//              then copies the result back into the object's string buffer.
//              Returns true if a replacement occurred, false otherwise.
/* const_string_512_replace_substring @ 0x180099c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: const_string_512_replace_substring
// Purpose: Performs const string 512 replace substring.
// Description: Implementation of const_string_512_replace_substring; see body for parameter and behavior details.
bool const_string_512_replace_substring(longlong param_1,char *param_2,void *param_3)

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




/* particle_asset_info_get @ 0x180099d80 */

// Function: particle_asset_info_get
// Purpose: Performs particle asset info get.
// Description: Implementation of particle_asset_info_get; see body for parameter and behavior details.
undefined8 * particle_asset_info_get(void)

{
  return &DAT_180ae2d70;
}




/* asset_type_name_particle @ 0x180099d90 */

// Function: asset_type_name_particle
// Purpose: Performs asset type name particle.
// Description: Implementation of asset_type_name_particle; see body for parameter and behavior details.
char * asset_type_name_particle(void)

{
  return "Particle";
}




/* asset_particle_item_create @ 0x180099da0 */

// Function: asset_particle_item_create
// Purpose: Performs asset particle item create.
// Description: Implementation of asset_particle_item_create; see body for parameter and behavior details.
undefined8 * asset_particle_item_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_particle::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* skeleton_anim_asset_info_get @ 0x180099e10 */

// Function: skeleton_anim_asset_info_get
// Purpose: Performs skeleton anim asset info get.
// Description: Implementation of skeleton_anim_asset_info_get; see body for parameter and behavior details.
undefined * skeleton_anim_asset_info_get(void)

{
  return &DAT_180ae2e38;
}




/* asset_type_name_skeleton_animation @ 0x180099e20 */

// Function: asset_type_name_skeleton_animation
// Purpose: Performs asset type name skeleton animation.
// Description: Implementation of asset_type_name_skeleton_animation; see body for parameter and behavior details.
char * asset_type_name_skeleton_animation(void)

{
  return "Skeleton animation";
}




/* asset_item_is_empty @ 0x180099e30 */

// Function: asset_item_is_empty
// Purpose: Performs asset item is empty.
// Description: Implementation of asset_item_is_empty; see body for parameter and behavior details.
undefined8 asset_item_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0x28) == '\0');
}




/* asset_skeleton_anim_item_create @ 0x180099e40 */

// Function: asset_skeleton_anim_item_create
// Purpose: Performs asset skeleton anim item create.
// Description: Implementation of asset_skeleton_anim_item_create; see body for parameter and behavior details.
undefined8 * asset_skeleton_anim_item_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_skeleton_anim::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* render_get_message_line_manager_mesh @ 0x180099eb0 */

// Function: render_get_message_line_manager_mesh
// Purpose: Performs render get message line manager mesh.
// Description: Implementation of render_get_message_line_manager_mesh; see body for parameter and behavior details.
undefined8 * render_get_message_line_manager_mesh(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  
  lVar6 = 0x20;
  _eh_vector_constructor_iterator_(param_1 + 1,8,0x20,ptr_holder_init_null,refcounted_release);
  plVar7 = param_1 + 0x21;
  _eh_vector_constructor_iterator_(plVar7,8,0x20,ptr_holder_init_null,refcounted_release);
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 3;
  _eh_vector_constructor_iterator_(param_1 + 0x76,0x20,0x20,FUN_180722be0,FUN_180722f20);
  param_1[0x75] = 0;
  _Mtx_init_in_situ(param_1 + 0x106,0x102);
  do {
    uVar3 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3);
    plVar4 = (longlong *)FUN_1802b58b0(uVar3);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    plVar1 = (longlong *)plVar7[-0x20];
    plVar7[-0x20] = (longlong)plVar4;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    uVar3 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar4 = (longlong *)mesh_construct(uVar3,1);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    plVar1 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar4;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    (**(code **)(*(longlong *)(*plVar7 + 0x10) + 0x10))
              ((longlong *)(*plVar7 + 0x10),"message_line_manager_mesh");
    lVar5 = *plVar7;
    if (*(char *)(lVar5 + 0xfa) != '\x01') {
      *(undefined1 *)(lVar5 + 0xfa) = 1;
      mesh_wait_and_clear_edits(lVar5);
      lVar5 = *plVar7;
    }
    if (*(char *)(lVar5 + 0xfb) != '\x01') {
      *(undefined1 *)(lVar5 + 0xfb) = 1;
      mesh_wait_and_clear_edits(lVar5);
      lVar5 = *plVar7;
    }
    iVar2 = _Mtx_lock(&DAT_180da05b0);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    *(char *)(lVar5 + 0xfc) = *(char *)(lVar5 + 0xfc) + '\x01';
    iVar2 = _Mtx_unlock(&DAT_180da05b0);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    plVar7 = plVar7 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *param_1 = 0;
  return param_1;
}




/* message_line_mesh_destroy @ 0x18009a100 */

// Function: message_line_mesh_destroy
// Purpose: Performs message line mesh destroy.
// Description: Implementation of message_line_mesh_destroy; see body for parameter and behavior details.
void message_line_mesh_destroy(longlong param_1)

{
  _Mtx_destroy_in_situ();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x3b0),0x20,0x20,FUN_180722f20);
  array_delete_all_and_free();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x108),8,0x20,refcounted_release);
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),8,0x20,refcounted_release);
  return;
}




/* matte_mesh_destroy @ 0x18009a1a0 */

// Function: matte_mesh_destroy
// Purpose: Performs matte mesh destroy.
// Description: Implementation of matte_mesh_destroy; see body for parameter and behavior details.
void matte_mesh_destroy(longlong *param_1)

{
  longlong *plVar1;
  
  param_1[0x1a5] = (&DAT_180d9d9c0)[(int)param_1[0x1a6]] - (longlong)DAT_180b2752c;
  matte_mesh_release_resources(param_1);
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  plVar1 = (longlong *)param_1[0x1a4];
  param_1[0x1a4] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x1a4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1a4] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 6,0x20,0x50,FUN_180722f20);
  _eh_vector_destructor_iterator_(param_1 + 1,8,4,refcounted_release);
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* overlay_array_destroy @ 0x18009a270 */

// Function: overlay_array_destroy
// Purpose: Performs overlay array destroy.
// Description: Implementation of overlay_array_destroy; see body for parameter and behavior details.
void overlay_array_destroy(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x20,0x20,FUN_180722f20);
  return;
}




/* message_line_manager_reset @ 0x18009a2a0 */

// Function: message_line_manager_reset
// Purpose: Performs message line manager reset.
// Description: Implementation of message_line_manager_reset; see body for parameter and behavior details.
void message_line_manager_reset(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  iVar1 = _Mtx_lock(param_1 + 0x106);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *param_1 = 0;
  puVar4 = param_1 + 0x21;
  puVar3 = param_1 + 0x51;
  lVar2 = 0x20;
  do {
    *(undefined4 *)(puVar3 + -0x10) = 0x49742400;
    *(undefined4 *)puVar3 = 0x3dcccccd;
    (**(code **)(*(longlong *)puVar4[-0x20] + 0xe8))();
    mesh_refresh_resources(*puVar4);
    puVar3 = (undefined8 *)((longlong)puVar3 + 4);
    puVar4 = puVar4 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  vector_destruct_elements_0x20(param_1 + 0x71);
  iVar1 = _Mtx_unlock(param_1 + 0x106);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* message_line_fade_update @ 0x18009a370 */

// Function: message_line_fade_update
// Purpose: Performs message line fade update.
// Description: Implementation of message_line_fade_update; see body for parameter and behavior details.
void message_line_fade_update(float *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = _Mtx_lock(param_1 + 0x20c);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  param_1[0x82] = param_1[0x82] + param_2;
  param_1[0x83] = param_1[0x83] + param_2;
  param_1[0x84] = param_1[0x84] + param_2;
  param_1[0x85] = param_1[0x85] + param_2;
  param_1[0x86] = param_1[0x86] + param_2;
  param_1[0x87] = param_1[0x87] + param_2;
  param_1[0x88] = param_1[0x88] + param_2;
  param_1[0x89] = param_1[0x89] + param_2;
  param_1[0x8a] = param_1[0x8a] + param_2;
  param_1[0x8b] = param_1[0x8b] + param_2;
  param_1[0x8c] = param_1[0x8c] + param_2;
  param_1[0x8d] = param_1[0x8d] + param_2;
  param_1[0x8e] = param_1[0x8e] + param_2;
  param_1[0x8f] = param_1[0x8f] + param_2;
  param_1[0x90] = param_1[0x90] + param_2;
  param_1[0x91] = param_1[0x91] + param_2;
  param_1[0x92] = param_1[0x92] + param_2;
  param_1[0x93] = param_1[0x93] + param_2;
  param_1[0x94] = param_1[0x94] + param_2;
  param_1[0x95] = param_1[0x95] + param_2;
  param_1[0x96] = param_1[0x96] + param_2;
  param_1[0x97] = param_1[0x97] + param_2;
  param_1[0x98] = param_1[0x98] + param_2;
  param_1[0x99] = param_1[0x99] + param_2;
  param_1[0x9a] = param_1[0x9a] + param_2;
  param_1[0x9b] = param_1[0x9b] + param_2;
  param_1[0x9c] = param_1[0x9c] + param_2;
  param_1[0x9d] = param_1[0x9d] + param_2;
  param_1[0x9e] = param_1[0x9e] + param_2;
  param_1[0x9f] = param_1[0x9f] + param_2;
  param_1[0xa0] = param_1[0xa0] + param_2;
  param_1[0xa1] = param_1[0xa1] + param_2;
  fVar2 = *param_1 - param_2 * DAT_180b26a2c;
  *param_1 = fVar2;
  if (fVar2 < 0.0) {
    *param_1 = 0.0;
  }
  iVar1 = _Mtx_unlock(param_1 + 0x20c);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* message_line_render_draw @ 0x18009a490 */

/* WARNING: Removing unreachable block (ram,0x00018009a72d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: message_line_render_draw
// Purpose: Performs message line render draw.
// Description: Implementation of message_line_render_draw; see body for parameter and behavior details.
void message_line_render_draw(float *param_1,undefined8 param_2,undefined4 *param_3)

{
  float fVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  char cVar14;
  float fVar15;
  float fVar16;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  float local_19c;
  undefined8 local_198;
  undefined4 local_190;
  undefined2 local_18c;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 local_174;
  undefined4 local_170;
  undefined8 local_16c;
  undefined8 local_164;
  undefined2 local_15c;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined2 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  
  local_c8 = 0xfffffffffffffffe;
  iVar9 = _Mtx_lock(param_1 + 0x20c);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  fVar8 = DAT_180b27418;
  fVar7 = DAT_180b27244;
  fVar6 = DAT_180b271e0;
  fVar5 = DAT_180b26e1c;
  fVar4 = DAT_180b26aa4;
  fVar3 = DAT_180b268dc;
  local_108 = _DAT_180ae2670;
  uStack_100 = _UNK_180ae2678;
  local_f8 = _DAT_180ae2680;
  uStack_f0 = _UNK_180ae2688;
  local_e8 = _DAT_180ae2690;
  uStack_e0 = _UNK_180ae2698;
  _local_d8 = CONCAT44((float)((ulonglong)_DAT_180ae26a0 >> 0x20),DAT_180b26880);
  _uStack_d0 = CONCAT44((int)((ulonglong)_UNK_180ae26a8 >> 0x20),*param_3);
  fVar16 = DAT_180b26a2c - *param_1;
  iVar9 = 0;
  do {
    uVar10 = (int)param_1[1] + 0x20 + iVar9 & 0x8000001f;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
    }
    lVar12 = (longlong)(int)uVar10;
    if (param_1[lVar12 + 0x82] < fVar7) {
      fVar16 = fVar16 + param_1[lVar12 + 0xa2];
      _local_d8 = CONCAT44(fVar16,local_d8);
      fVar1 = param_1[lVar12 + 0xc2];
      fVar15 = param_1[lVar12 + 0x82] - fVar6;
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      local_19c = fVar5 - fVar15 * fVar4;
      uVar10 = (uint)(local_19c * fVar8);
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      else if (0xfe < (int)uVar10) {
        uVar10 = 0xfe;
      }
      uVar13 = (uint)fVar1 & 0xffffff;
      local_1a8 = 0x3f800000;
      local_1a4 = 0x3f800000;
      local_1a0 = 0x3f800000;
      (**(code **)(**(longlong **)(param_1 + lVar12 * 2 + 2) + 0x118))
                (*(longlong **)(param_1 + lVar12 * 2 + 2),&local_1a8);
      plVar2 = *(longlong **)(param_1 + lVar12 * 2 + 2);
      if (*(code **)(*plVar2 + 0xd0) == FUN_1802b9260) {
        cVar14 = (plVar2[8] - plVar2[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar14 = (**(code **)(*plVar2 + 0xd0))(plVar2);
      }
      lVar11 = 0;
      if (cVar14 == '\0') {
        lVar11 = *(longlong *)plVar2[7];
      }
      *(float *)(lVar11 + 0x238) = (float)(uVar13 >> 0x10) * fVar3;
      *(float *)(lVar11 + 0x23c) = (float)(uVar13 >> 8 & 0xff) * fVar3;
      *(float *)(lVar11 + 0x240) = (float)((uint)fVar1 & 0xff) * fVar3;
      *(float *)(lVar11 + 0x244) = (float)(uVar10 & 0xff) * fVar3;
      uVar10 = ((0xff - uVar10) * 2) / 3;
      if (0xfe < uVar10) {
        uVar10 = 0xfe;
      }
      lVar11 = *(longlong *)(param_1 + lVar12 * 2 + 0x42);
      uVar13 = ((uVar10 | 0xffffff00) << 8 | uVar10) << 8 | uVar10;
      *(float *)(lVar11 + 0x238) = (float)(uVar13 >> 0x10 & 0xff) * fVar3;
      *(float *)(lVar11 + 0x23c) = (float)(uVar13 >> 8 & 0xff) * fVar3;
      *(float *)(lVar11 + 0x240) = (float)(uVar10 & 0xff) * fVar3;
      *(float *)(lVar11 + 0x244) = (float)(uVar13 >> 0x18) * fVar3;
      local_198 = 0;
      local_190 = 0xffffffff;
      local_18c = 0xff00;
      local_188 = 0;
      local_180 = 0xffffffffffffffff;
      local_178 = 0xffffffff;
      local_174 = 0xff;
      local_170 = 0xffffffff;
      local_16c = 0;
      local_164 = 0;
      local_15c = 0x400;
      local_158 = 0;
      local_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      mesh_render_submit(*(undefined8 *)(param_1 + lVar12 * 2 + 0x42),param_2,&local_108,0,&local_198);
      (**(code **)(**(longlong **)(param_1 + lVar12 * 2 + 2) + 0x1d8))
                (*(longlong **)(param_1 + lVar12 * 2 + 2),param_2,0,&local_108,&local_198);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x20);
  iVar9 = _Mtx_unlock(param_1 + 0x20c);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  return;
}




/* matte_mesh_release_resources @ 0x18009a910 */

// Function: matte_mesh_release_resources
// Purpose: Performs matte mesh release resources.
// Description: Implementation of matte_mesh_release_resources; see body for parameter and behavior details.
void matte_mesh_release_resources(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined8 *)(param_1 + 0xd28) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xd30)];
  plVar2 = *(longlong **)(param_1 + 0xd20);
  *(undefined8 *)(param_1 + 0xd20) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xd3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xff101010;
  plVar2 = (longlong *)(param_1 + 0x30);
  lVar1 = 0x50;
  plVar3 = plVar2;
  do {
    (**(code **)(*plVar3 + 0x10))(plVar2,&DAT_180a6d643,param_3,param_4,uVar4);
    plVar2 = plVar2 + 4;
    plVar3 = plVar3 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *(undefined4 *)(param_1 + 0xd04) = 0;
  *(undefined4 *)(param_1 + 0xd08) = 0xbcf5c28f;
  *(undefined4 *)(param_1 + 0xd00) = 0;
  plVar2 = *(longlong **)(param_1 + 0xd20);
  *(undefined8 *)(param_1 + 0xd20) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xd40) = 0;
  return;
}




/* render_get_matte_mesh @ 0x18009aa10 */

// Function: render_get_matte_mesh
// Purpose: Performs render get matte mesh.
// Description: Implementation of render_get_matte_mesh; see body for parameter and behavior details.
longlong * render_get_matte_mesh(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  *param_1 = 0;
  _eh_vector_constructor_iterator_(param_1 + 1,8,4,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 6,0x20,0x50,FUN_180722be0,FUN_180722f20);
  param_1[0x1a4] = 0;
  *(undefined4 *)(param_1 + 0x1a6) = 0;
  param_1[0x1a5] = DAT_180d9d9c0;
  plVar3 = (longlong *)param_1[0x1a4];
  param_1[0x1a4] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  param_1[0x1a0] = 0;
  *(undefined4 *)(param_1 + 0x1a1) = 0xbcf5c28f;
  plVar3 = (longlong *)param_1[1];
  param_1[1] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[3];
  param_1[3] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  *(undefined4 *)(param_1 + 5) = 0xff101010;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar3 = (longlong *)mesh_construct(uVar2,1);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)plVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  (**(code **)(*(longlong *)(*param_1 + 0x10) + 0x10))((longlong *)(*param_1 + 0x10),"matte_mesh");
  return param_1;
}




/* render_overlay_manager_init @ 0x18009abd0 */

undefined8 *
// Function: render_overlay_manager_init
// Purpose: Performs render overlay manager init.
// Description: Implementation of render_overlay_manager_init; see body for parameter and behavior details.
render_overlay_manager_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 local_res10;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  render_get_message_line_manager_mesh(param_1 + 6);
  render_get_matte_mesh(param_1 + 0x116);
  param_1[0x2c0] = 0;
  FUN_1800f7490((longlong)param_1 + 0x1614);
  param_1[0x2d3] = 0;
  camera_init_defaults(param_1 + 0x2d4);
  param_1[0x2fe] = 0;
  *(undefined8 *)((longlong)param_1 + 0x17fc) = 0;
  param_1[0x302] = 0;
  _Mtx_init_in_situ(param_1 + 0x303,2,param_3,param_4,uVar2);
  param_1[0x30d] = 0;
  param_1[0x30f] = 0;
  param_1[0x310] = 0;
  param_1[0x311] = 0;
  *(undefined4 *)(param_1 + 0x312) = 3;
  *(undefined2 *)((longlong)param_1 + 0x1609) = 0x101;
  *(undefined4 *)((longlong)param_1 + 0x160c) = 1;
  plVar1 = (longlong *)param_1[0x2c0];
  param_1[0x2c0] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x2ff) = 1;
  message_line_manager_reset(param_1 + 6);
  *param_1 = 0;
  plVar1 = (longlong *)param_1[0x302];
  param_1[0x302] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x30d];
  param_1[0x30d] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined2 *)(param_1 + 0x313) = 0x101;
  param_1[0x2fe] = 0x3f0000003f000000;
  local_res10 = CONCAT44(DAT_180b2746c,DAT_180b27484);
  *(undefined8 *)((longlong)param_1 + 0x17fc) = local_res10;
  *(undefined1 *)(param_1 + 0x2bf) = 0;
  param_1[0x2c4] = 0;
  *(undefined4 *)(param_1 + 0x2c5) = 0;
  *(undefined1 *)(param_1 + 0x2c2) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x30e] = 0;
  return param_1;
}




/* snapshot_handle_game_minimized @ 0x18009adb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: snapshot_handle_game_minimized
// Purpose: Performs snapshot handle game minimized.
// Description: Implementation of snapshot_handle_game_minimized; see body for parameter and behavior details.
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




/* input_warn_cursor_already_locked @ 0x18009b1d0 */

// Function: input_warn_cursor_already_locked
// Purpose: Performs input warn cursor already locked.
// Description: Implementation of input_warn_cursor_already_locked; see body for parameter and behavior details.
void input_warn_cursor_already_locked(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(char **)(DAT_180d91d58 + 0x2010);
  iVar2 = (int)(*(float *)(DAT_180d91dd0 + 0x1800) * *(float *)(DAT_180d91dd0 + 0x17f4));
  iVar3 = (int)(*(float *)(DAT_180d91dd0 + 0x17fc) * *(float *)(DAT_180d91dd0 + 0x17f0));
  if (*pcVar1 == '\0') {
    *(int *)(pcVar1 + 4) = iVar3;
    *(int *)(pcVar1 + 8) = iVar2;
    *pcVar1 = '\x01';
    return;
  }
  if ((*(int *)(pcVar1 + 4) != iVar3) || (*(int *)(pcVar1 + 8) != iVar2)) {
    log_message_default(DAT_180d91db0,
                  "Cursor already locked to different position! Old %d-%d, new %d-%d\n",
                  *(int *)(pcVar1 + 4),*(undefined4 *)(pcVar1 + 8),iVar3,iVar2);
  }
  return;
}




/* render_get_cur_frame_root_render_context @ 0x18009b260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: render_get_cur_frame_root_render_context
// Purpose: Performs render get cur frame root render context.
// Description: Implementation of render_get_cur_frame_root_render_context; see body for parameter and behavior details.
void render_get_cur_frame_root_render_context(void)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  longlong *plVar16;
  undefined4 uVar17;
  longlong lVar18;
  longlong *plVar19;
  LARGE_INTEGER LVar20;
  longlong *plVar21;
  longlong *plVar22;
  char *pcVar23;
  longlong lVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  longlong *local_130;
  longlong **local_128;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  LARGE_INTEGER local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  plVar16 = DAT_180d91dd0;
  local_d0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if ((char)DAT_180d91dd0[1] != '\x01') {
    *(undefined1 *)(DAT_180d91dd0 + 1) = 1;
    lVar18 = alloc_frame_render_context();
    *plVar16 = lVar18;
    uVar26 = 0;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0x1d;
    strcpy_s(local_b0,0x80,"cur_frame_root_render_context");
    pcVar23 = "";
    if (local_c0 != (char *)0x0) {
      pcVar23 = local_c0;
    }
    (**(code **)(*(longlong *)(lVar18 + 0x8520) + 0x10))((longlong *)(lVar18 + 0x8520),pcVar23);
    local_c8 = rglString_base::vftable;
    set_object_name(*plVar16,&DAT_180ae37e0);
    *(uint *)(*plVar16 + 4) = *(uint *)(*plVar16 + 4) | 0x8000000;
    *(uint *)(*plVar16 + 4) = *(uint *)(*plVar16 + 4) | 4;
    plVar21 = plVar16 + 0x2d4;
    *(undefined1 *)(plVar16 + 0x2f4) = 0;
    *(undefined4 *)((longlong)plVar16 + 0x17b4) = 0;
    *(undefined4 *)(plVar16 + 0x2f7) = 0x43fa8000;
    *(undefined4 *)((longlong)plVar16 + 0x17a4) = 0xbf000000;
    *(undefined4 *)(plVar16 + 0x2f5) = 0x3f000000;
    *(undefined4 *)(plVar16 + 0x2f6) = 0xbf000000;
    *(undefined4 *)((longlong)plVar16 + 0x17ac) = 0x3f000000;
    FUN_1802c8100();
    uVar14 = _UNK_180b2880c;
    uVar13 = _UNK_180b28808;
    uVar12 = _UNK_180b28804;
    uVar11 = _DAT_180b28800;
    lVar24 = _UNK_180ae2698;
    lVar18 = _DAT_180ae2690;
    uVar10 = _UNK_180ae268c;
    uVar9 = _UNK_180ae2688;
    uVar8 = _UNK_180ae2684;
    uVar17 = _DAT_180ae2680;
    uVar7 = _UNK_180ae267c;
    uVar5 = _UNK_180ae2678;
    uVar4 = _UNK_180ae2674;
    local_e8 = _DAT_180ae26a0;
    uStack_e4 = _UNK_180ae26a4;
    uStack_e0 = _UNK_180ae26a8;
    uStack_dc = _UNK_180ae26ac;
    *(undefined4 *)(plVar21 + 0x18) = _DAT_180ae2670;
    *(undefined4 *)((longlong)plVar21 + 0xc4) = uVar4;
    *(undefined4 *)(plVar21 + 0x19) = uVar5;
    *(undefined4 *)((longlong)plVar21 + 0xcc) = uVar7;
    *(undefined4 *)(plVar21 + 0x1a) = uVar17;
    *(undefined4 *)((longlong)plVar21 + 0xd4) = uVar8;
    *(undefined4 *)(plVar21 + 0x1b) = uVar9;
    *(undefined4 *)((longlong)plVar21 + 0xdc) = uVar10;
    plVar21[0x1c] = lVar18;
    plVar21[0x1d] = lVar24;
    *(undefined4 *)(plVar21 + 0x1e) = uVar11;
    *(undefined4 *)((longlong)plVar21 + 0xf4) = uVar12;
    *(undefined4 *)(plVar21 + 0x1f) = uVar13;
    *(undefined4 *)((longlong)plVar21 + 0xfc) = uVar14;
    FUN_1802c8100();
    lVar18 = *plVar16;
    lVar24 = 2;
    plVar2 = (longlong *)(lVar18 + 0x30);
    do {
      plVar22 = plVar21;
      plVar19 = plVar2;
      lVar6 = plVar22[1];
      *plVar19 = *plVar22;
      plVar19[1] = lVar6;
      lVar6 = plVar22[3];
      plVar19[2] = plVar22[2];
      plVar19[3] = lVar6;
      lVar6 = plVar22[5];
      plVar19[4] = plVar22[4];
      plVar19[5] = lVar6;
      lVar6 = plVar22[7];
      plVar19[6] = plVar22[6];
      plVar19[7] = lVar6;
      lVar6 = plVar22[9];
      plVar19[8] = plVar22[8];
      plVar19[9] = lVar6;
      lVar6 = plVar22[0xb];
      plVar19[10] = plVar22[10];
      plVar19[0xb] = lVar6;
      lVar6 = plVar22[0xd];
      plVar19[0xc] = plVar22[0xc];
      plVar19[0xd] = lVar6;
      lVar6 = plVar22[0xf];
      plVar19[0xe] = plVar22[0xe];
      plVar19[0xf] = lVar6;
      lVar24 = lVar24 + -1;
      plVar2 = plVar19 + 0x10;
      plVar21 = plVar22 + 0x10;
    } while (lVar24 != 0);
    lVar24 = plVar22[0x11];
    plVar19[0x10] = plVar22[0x10];
    plVar19[0x11] = lVar24;
    lVar24 = plVar22[0x13];
    plVar19[0x12] = plVar22[0x12];
    plVar19[0x13] = lVar24;
    lVar24 = plVar22[0x15];
    plVar19[0x14] = plVar22[0x14];
    plVar19[0x15] = lVar24;
    uVar4 = *(undefined4 *)((longlong)plVar22 + 0xb4);
    lVar24 = plVar22[0x17];
    uVar5 = *(undefined4 *)((longlong)plVar22 + 0xbc);
    *(int *)(plVar19 + 0x16) = (int)plVar22[0x16];
    *(undefined4 *)((longlong)plVar19 + 0xb4) = uVar4;
    *(int *)(plVar19 + 0x17) = (int)lVar24;
    *(undefined4 *)((longlong)plVar19 + 0xbc) = uVar5;
    uVar4 = *(undefined4 *)((longlong)plVar22 + 0xc4);
    lVar24 = plVar22[0x19];
    uVar5 = *(undefined4 *)((longlong)plVar22 + 0xcc);
    *(int *)(plVar19 + 0x18) = (int)plVar22[0x18];
    *(undefined4 *)((longlong)plVar19 + 0xc4) = uVar4;
    *(int *)(plVar19 + 0x19) = (int)lVar24;
    *(undefined4 *)((longlong)plVar19 + 0xcc) = uVar5;
    FUN_180289a90(lVar18);
    lVar18 = *plVar16;
    plVar21 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
    if (plVar21 != (longlong *)0x0) {
      local_138 = plVar21;
      (**(code **)(*plVar21 + 0x28))(plVar21);
    }
    local_138 = *(longlong **)(lVar18 + 0xe698);
    *(longlong **)(lVar18 + 0xe698) = plVar21;
    if (local_138 != (longlong *)0x0) {
      (**(code **)(*local_138 + 0x38))();
    }
    local_128 = *(longlong ***)(*plVar16 + 0xe6b0);
    *(undefined8 *)(*plVar16 + 0xe6b0) = 0;
    if (local_128 != (longlong **)0x0) {
      (*(code *)(*local_128)[7])();
    }
    iVar1 = *(int *)(DAT_180d95e90 + 0x30c);
    if (iVar1 != 0) {
      local_118 = rglVarString::vftable;
      local_100 = 0;
      local_110 = (char *)0x0;
      local_108 = 0;
      local_110 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
      *local_110 = '\0';
      uVar17 = FUN_18074b310(local_110);
      uVar7 = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._12_4_;
      uVar5 = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._8_4_;
      uVar4 = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._4_4_;
      local_100 = CONCAT44(local_100._4_4_,uVar17);
      *(undefined4 *)local_110 = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._0_4_;
      *(undefined4 *)(local_110 + 4) = uVar4;
      *(undefined4 *)(local_110 + 8) = uVar5;
      *(undefined4 *)(local_110 + 0xc) = uVar7;
      *(undefined8 *)(local_110 + 0x10) = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._16_8_;
      *(undefined4 *)(local_110 + 0x18) = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._24_4_;
      *(undefined2 *)(local_110 + 0x1c) = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0._28_2_;
      local_110[0x1e] = s_SHADER_COMPILATION_IN_PROGRESS_180ae37c0[0x1e];
      local_108 = 0x1e;
      FUN_180723470(&local_118," (%d)",iVar1);
      local_118 = rglVarString::vftable;
      if (local_110 != (char *)0x0) {
        FUN_18074b280();
      }
      local_110 = (char *)0x0;
      local_100 = local_100 & 0xffffffff00000000;
      local_118 = rglString_base::vftable;
    }
    lVar18 = DAT_180d91cf0;
    if (DAT_180d8dcd3 != '\0') {
      LVar20 = DAT_180d9d9e0;
      if (DAT_180d9d9e0.QuadPart == 0) {
        QueryPerformanceCounter(&local_d8);
        LVar20 = local_d8;
      }
      *(double *)(*(longlong *)(lVar18 + 0xd0) + 200) =
           (double)(LVar20.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
    }
    uVar15 = DAT_180d8dce8;
    if ((*(int *)(DAT_180d95e50 + 0x3f0) == 0) &&
       (plVar21 = *(longlong **)(DAT_180d91d18 + 0x60), plVar21 != (longlong *)0x0)) {
      local_128 = &local_130;
      local_130 = plVar21;
      (**(code **)(*plVar21 + 0x28))();
      worker_thread_run_loop_1800654c0(uVar15,&local_130,0);
    }
    if (((char)plVar16[0x2ff] != '\0') &&
       (lVar18 = plVar16[0x30f], uVar27 = uVar26, plVar16[0x310] - lVar18 >> 3 != 0)) {
      do {
        plVar21 = *(longlong **)(uVar27 + lVar18);
        if ((plVar21 != (longlong *)0x0) &&
           ((*(char *)((longlong)plVar21 + 0xfe) == '\0' &&
            (*(char *)((longlong)plVar21 + 0xfd) != '\0')))) {
          lVar18 = *plVar16;
          if (*(char *)((longlong)plVar21 + 0xa1) != '\0') {
            lVar24 = *(longlong *)(DAT_180d91cf0 + 700);
            plVar21[0x10] = plVar21[0xf];
            local_138._0_4_ = (float)lVar24;
            if (((float)local_138 != *(float *)(plVar21 + 0xf)) ||
               (local_138._4_4_ = (float)((ulonglong)lVar24 >> 0x20),
               local_138._4_4_ != *(float *)((longlong)plVar21 + 0x7c))) {
              plVar21[0xf] = lVar24;
              local_138 = (longlong *)lVar24;
              (**(code **)(*plVar21 + 0x78))(plVar21);
            }
            plVar2 = *(longlong **)(DAT_180d91cf0 + 0x2c4);
            plVar21[0x12] = plVar21[0x11];
            local_138._0_4_ = SUB84(plVar2,0);
            local_138 = plVar2;
            if (((float)local_138 != *(float *)(plVar21 + 0x11)) ||
               (local_138._4_4_ = (float)((ulonglong)plVar2 >> 0x20),
               bVar3 = local_138._4_4_ != *(float *)((longlong)plVar21 + 0x8c), bVar3)) {
              plVar21[0x11] = (longlong)plVar2;
              (**(code **)(*plVar21 + 0x78))(plVar21);
            }
          }
          (**(code **)(*plVar21 + 0xf8))(plVar21,lVar18);
        }
        uVar25 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar25;
        lVar18 = plVar16[0x30f];
        uVar27 = uVar27 + 8;
      } while ((ulonglong)(longlong)(int)uVar25 < (ulonglong)(plVar16[0x310] - lVar18 >> 3));
    }
  }
  return;
}




/* render_setup_overlay_temp_buffer @ 0x18009b7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: render_setup_overlay_temp_buffer
// Purpose: Performs render setup overlay temp buffer.
// Description: Implementation of render_setup_overlay_temp_buffer; see body for parameter and behavior details.
void render_setup_overlay_temp_buffer(ulonglong param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  BOOL BVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  LARGE_INTEGER LVar13;
  undefined8 uVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong **pplVar19;
  longlong *plVar20;
  char *pcVar21;
  int iVar22;
  longlong *plVar23;
  int iVar24;
  byte bVar25;
  ulonglong uVar26;
  undefined1 auStack_2b8 [32];
  longlong **local_298;
  longlong *local_290;
  undefined4 local_288 [2];
  longlong *local_280;
  longlong *local_278;
  longlong *local_270;
  longlong *local_268;
  longlong **local_260;
  longlong **local_258;
  uint local_250;
  uint local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 local_22c;
  undefined8 local_22b;
  undefined4 local_220;
  undefined1 local_21c;
  longlong local_218;
  longlong lStack_210;
  undefined8 local_208;
  undefined4 local_200;
  longlong *local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  LARGE_INTEGER local_1b8;
  undefined8 local_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 *local_190;
  undefined1 *local_188;
  undefined8 local_180;
  longlong *local_178 [2];
  undefined1 *local_168;
  code *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  plVar6 = DAT_180d91dd0;
  local_180 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  iVar24 = 0;
  plVar15 = (longlong *)DAT_180d91dd0[0x310];
  lVar12 = DAT_180d91dd0[0x30f];
  if ((longlong)plVar15 - lVar12 >> 3 != 0) {
    local_298 = (longlong **)0x0;
    do {
      if ((*(longlong *)((longlong)local_298 + lVar12) == 0) ||
         (plVar15 = (longlong *)plVar6[0x310],
         *(int *)(*(longlong *)((longlong)local_298 + lVar12) + 8) == 1)) {
        plVar20 = (longlong *)plVar6[0x30f];
        lVar12 = (longlong)plVar15 - (longlong)plVar20 >> 3;
        if ((lVar12 != 0) &&
           (pplVar19 = local_298, iVar22 = iVar24, (ulonglong)(longlong)iVar24 < lVar12 - 1U)) {
          do {
            plVar15 = *(longlong **)((longlong)(pplVar19 + 1) + (longlong)plVar20);
            if (plVar15 != (longlong *)0x0) {
              local_1f8 = plVar15;
              (**(code **)(*plVar15 + 0x28))(plVar15);
            }
            local_1f8 = *(longlong **)((longlong)pplVar19 + (longlong)plVar20);
            *(longlong **)((longlong)pplVar19 + (longlong)plVar20) = plVar15;
            if (local_1f8 != (longlong *)0x0) {
              (**(code **)(*local_1f8 + 0x38))();
            }
            iVar22 = iVar22 + 1;
            plVar15 = (longlong *)plVar6[0x310];
            plVar20 = (longlong *)plVar6[0x30f];
            pplVar19 = pplVar19 + 1;
          } while ((ulonglong)(longlong)iVar22 < ((longlong)plVar15 - (longlong)plVar20 >> 3) - 1U);
        }
        uVar17 = (longlong)plVar15 - (longlong)plVar20 >> 3;
        uVar11 = uVar17 - 1;
        if (uVar17 < uVar11) {
          if (plVar6[0x311] - (longlong)plVar15 >> 3 == -1) {
            for (lVar12 = 0x1fffffffffffffff; lVar12 != 0; lVar12 = lVar12 + -1) {
              *plVar15 = 0;
              plVar15 = plVar15 + 1;
            }
            plVar15 = (longlong *)(plVar6[0x310] + -8);
          }
          else {
            uVar26 = uVar17 * 2;
            if (uVar17 == 0) {
              uVar26 = 1;
            }
            if (uVar26 < uVar11) {
              uVar26 = uVar11;
            }
            if (uVar26 == 0) {
              plVar10 = (longlong *)0x0;
              plVar23 = plVar10;
            }
            else {
              plVar10 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar26 * 8,(char)plVar6[0x312]);
              plVar15 = (longlong *)plVar6[0x310];
              plVar20 = (longlong *)plVar6[0x30f];
              plVar23 = plVar10;
            }
            for (; plVar20 != plVar15; plVar20 = plVar20 + 1) {
              *plVar10 = *plVar20;
              *plVar20 = 0;
              plVar10 = plVar10 + 1;
            }
            plVar15 = plVar10;
            for (lVar12 = 0x1fffffffffffffff; lVar12 != 0; lVar12 = lVar12 + -1) {
              *plVar15 = 0;
              plVar15 = plVar15 + 1;
            }
            plVar15 = plVar10 + -1;
            plVar20 = (longlong *)plVar6[0x310];
            plVar10 = (longlong *)plVar6[0x30f];
            if (plVar10 != plVar20) {
              do {
                if ((longlong *)*plVar10 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar10 + 0x38))();
                }
                plVar10 = plVar10 + 1;
              } while (plVar10 != plVar20);
              plVar10 = (longlong *)plVar6[0x30f];
            }
            if (plVar10 != (longlong *)0x0) {
              FUN_18074b280(plVar10);
            }
            plVar6[0x30f] = (longlong)plVar23;
            plVar6[0x311] = (longlong)(plVar23 + uVar26);
          }
        }
        else {
          plVar10 = plVar20 + uVar11;
          if (plVar10 != plVar15) {
            do {
              if ((longlong *)*plVar10 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar10 + 0x38))();
              }
              plVar10 = plVar10 + 1;
            } while (plVar10 != plVar15);
            plVar20 = (longlong *)plVar6[0x30f];
          }
          plVar15 = plVar20 + uVar11;
        }
        plVar6[0x310] = (longlong)plVar15;
      }
      else {
        iVar24 = iVar24 + 1;
        local_298 = local_298 + 1;
      }
      lVar12 = plVar6[0x30f];
      param_1 = (longlong)plVar15 - lVar12 >> 3;
    } while ((ulonglong)(longlong)iVar24 < param_1);
  }
  lVar12 = DAT_180d8dce8;
  if ((char)plVar6[0x2ff] == '\0') {
    if ((DAT_180d95e48 != 0) &&
       (plVar15 = *(longlong **)(DAT_180d95e48 + 0x2c0), plVar15 != (longlong *)0x0)) {
      local_298 = &local_268;
      local_268 = plVar15;
      (**(code **)(*plVar15 + 0x28))();
      thread_pool_submit_task(lVar12,&local_268);
    }
    worker_thread_run();
  }
  else {
    render_view_init(param_1,*plVar6);
    uVar26 = 0;
    lVar12 = plVar6[0x30f];
    uVar11 = uVar26;
    uVar17 = uVar26;
    if (plVar6[0x310] - lVar12 >> 3 != 0) {
      do {
        plVar15 = *(longlong **)(uVar17 + lVar12);
        if ((*(char *)((longlong)plVar15 + 0xfe) == '\0') &&
           (*(char *)((longlong)plVar15 + 0xfd) != '\0')) {
          (**(code **)(*plVar15 + 0xf0))(plVar15,*plVar6);
        }
        uVar18 = (int)uVar11 + 1;
        lVar12 = plVar6[0x30f];
        uVar11 = (ulonglong)uVar18;
        uVar17 = uVar17 + 8;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(plVar6[0x310] - lVar12 >> 3));
    }
    lVar12 = DAT_180d8dce8;
    if ((DAT_180d95e48 != 0) &&
       (plVar15 = *(longlong **)(DAT_180d95e48 + 0x2c0), plVar15 != (longlong *)0x0)) {
      local_298 = &local_280;
      local_280 = plVar15;
      (**(code **)(*plVar15 + 0x28))();
      thread_pool_submit_task(lVar12,&local_280);
    }
    if (*(int *)(DAT_180d95e50 + 0x380) != 0) {
      worker_thread_run();
    }
    lVar12 = plVar6[0x30f];
    uVar11 = uVar26;
    uVar17 = uVar26;
    if (plVar6[0x310] - lVar12 >> 3 != 0) {
      do {
        lVar12 = *(longlong *)(uVar17 + lVar12);
        if ((*(char *)(lVar12 + 0xfe) == '\0') && (*(char *)(lVar12 + 0xfd) != '\0')) {
          FUN_1802820c0(lVar12,*plVar6);
        }
        uVar18 = (int)uVar11 + 1;
        lVar12 = plVar6[0x30f];
        uVar11 = (ulonglong)uVar18;
        uVar17 = uVar17 + 8;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(plVar6[0x310] - lVar12 >> 3));
    }
    if (*(int *)(DAT_180d95e50 + 0x380) == 0) {
      worker_thread_run();
    }
    lVar12 = DAT_180d8dce8;
    if ((DAT_180d95e48 != 0) &&
       (plVar15 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar15 != (longlong *)0x0)) {
      local_298 = &local_278;
      local_278 = plVar15;
      (**(code **)(*plVar15 + 0x28))();
      worker_thread_run_loop_1800654c0(lVar12,&local_278,0);
      local_1f0 = *(longlong **)(DAT_180d95e48 + 0x2c8);
      *(undefined8 *)(DAT_180d95e48 + 0x2c8) = 0;
      if (local_1f0 != (longlong *)0x0) {
        (**(code **)(*local_1f0 + 0x38))();
      }
    }
    lVar12 = plVar6[0x30f];
    uVar11 = uVar26;
    uVar17 = uVar26;
    if (plVar6[0x310] - lVar12 >> 3 != 0) {
      do {
        plVar15 = *(longlong **)(lVar12 + uVar17);
        if ((*(char *)((longlong)plVar15 + 0xfe) == '\0') &&
           (*(char *)((longlong)plVar15 + 0xfd) != '\0')) {
          (**(code **)(*plVar15 + 0xe8))(plVar15,*plVar6);
        }
        uVar18 = (int)uVar11 + 1;
        lVar12 = plVar6[0x30f];
        uVar11 = (ulonglong)uVar18;
        uVar17 = uVar17 + 8;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(plVar6[0x310] - lVar12 >> 3));
    }
    lVar16 = DAT_180d91d08;
    lVar12 = *(longlong *)(DAT_180d91d08 + 0x18);
    uVar11 = uVar26;
    if (*(longlong *)(DAT_180d91d08 + 0x20) - lVar12 >> 3 != 0) {
      do {
        lVar5 = DAT_180d8dce8;
        lVar12 = *(longlong *)(lVar12 + uVar26);
        plVar15 = *(longlong **)(lVar12 + 0x148);
        if (plVar15 != (longlong *)0x0) {
          local_298 = &local_270;
          local_270 = plVar15;
          (**(code **)(*plVar15 + 0x28))();
          worker_thread_run_loop_1800654c0(lVar5,&local_270,0);
          local_1e8 = *(longlong **)(lVar12 + 0x148);
          *(undefined8 *)(lVar12 + 0x148) = 0;
          if (local_1e8 != (longlong *)0x0) {
            (**(code **)(*local_1e8 + 0x38))();
          }
        }
        uVar18 = (int)uVar11 + 1;
        uVar26 = uVar26 + 8;
        lVar12 = *(longlong *)(lVar16 + 0x18);
        uVar11 = (ulonglong)uVar18;
      } while ((ulonglong)(longlong)(int)uVar18 <
               (ulonglong)(*(longlong *)(lVar16 + 0x20) - lVar12 >> 3));
    }
  }
  uVar11 = 0;
  local_288[0] = DAT_180b26e1c;
  bVar25 = 0;
  if ((char)plVar6[0x2bf] == '\0') {
    uVar11 = alloc_frame_render_context();
    *(undefined1 *)(uVar11 + 0x16c4d) = 1;
    *(undefined8 *)(uVar11 + 0x16c30) = 0;
    *(undefined4 *)(uVar11 + 0x16c38) = *(undefined4 *)((longlong)plVar6 + 0x17fc);
    *(int *)(uVar11 + 0x16c3c) = (int)plVar6[0x300];
    *(undefined4 *)(uVar11 + 4) = 6;
    *(undefined4 *)(uVar11 + 0xea44) = 10000;
    lVar12 = 2;
    plVar15 = (longlong *)(uVar11 + 0x30);
    plVar20 = plVar6 + 0x2d4;
    do {
      plVar23 = plVar20;
      plVar10 = plVar15;
      lVar16 = plVar23[1];
      *plVar10 = *plVar23;
      plVar10[1] = lVar16;
      lVar16 = plVar23[3];
      plVar10[2] = plVar23[2];
      plVar10[3] = lVar16;
      lVar16 = plVar23[5];
      plVar10[4] = plVar23[4];
      plVar10[5] = lVar16;
      lVar16 = plVar23[7];
      plVar10[6] = plVar23[6];
      plVar10[7] = lVar16;
      lVar16 = plVar23[9];
      plVar10[8] = plVar23[8];
      plVar10[9] = lVar16;
      lVar16 = plVar23[0xb];
      plVar10[10] = plVar23[10];
      plVar10[0xb] = lVar16;
      lVar16 = plVar23[0xd];
      plVar10[0xc] = plVar23[0xc];
      plVar10[0xd] = lVar16;
      lVar16 = plVar23[0xf];
      plVar10[0xe] = plVar23[0xe];
      plVar10[0xf] = lVar16;
      lVar12 = lVar12 + -1;
      plVar15 = plVar10 + 0x10;
      plVar20 = plVar23 + 0x10;
    } while (lVar12 != 0);
    lVar12 = plVar23[0x11];
    plVar10[0x10] = plVar23[0x10];
    plVar10[0x11] = lVar12;
    lVar12 = plVar23[0x13];
    plVar10[0x12] = plVar23[0x12];
    plVar10[0x13] = lVar12;
    lVar12 = plVar23[0x15];
    plVar10[0x14] = plVar23[0x14];
    plVar10[0x15] = lVar12;
    uVar8 = *(undefined4 *)((longlong)plVar23 + 0xb4);
    lVar12 = plVar23[0x17];
    uVar2 = *(undefined4 *)((longlong)plVar23 + 0xbc);
    *(int *)(plVar10 + 0x16) = (int)plVar23[0x16];
    *(undefined4 *)((longlong)plVar10 + 0xb4) = uVar8;
    *(int *)(plVar10 + 0x17) = (int)lVar12;
    *(undefined4 *)((longlong)plVar10 + 0xbc) = uVar2;
    uVar8 = *(undefined4 *)((longlong)plVar23 + 0xc4);
    lVar12 = plVar23[0x19];
    uVar2 = *(undefined4 *)((longlong)plVar23 + 0xcc);
    *(int *)(plVar10 + 0x18) = (int)plVar23[0x18];
    *(undefined4 *)((longlong)plVar10 + 0xc4) = uVar8;
    *(int *)(plVar10 + 0x19) = (int)lVar12;
    *(undefined4 *)((longlong)plVar10 + 0xcc) = uVar2;
    FUN_180289a90(uVar11);
    set_object_name(uVar11,"Overlay");
    if ((int)(DAT_180d91dd0[0x310] - DAT_180d91dd0[0x30f] >> 3) == 0) {
      *(undefined1 *)(uVar11 + 0x1830a) = 1;
    }
    plVar15 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
    if (plVar15 != (longlong *)0x0) {
      local_1e0 = plVar15;
      (**(code **)(*plVar15 + 0x28))(plVar15);
    }
    local_1e0 = *(longlong **)(uVar11 + 0xe698);
    *(longlong **)(uVar11 + 0xe698) = plVar15;
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x38))();
    }
    local_1d8 = *(longlong **)(uVar11 + 0xe6b0);
    *(undefined8 *)(uVar11 + 0xe6b0) = 0;
    if (local_1d8 != (longlong *)0x0) {
      (**(code **)(*local_1d8 + 0x38))();
    }
    *(undefined1 *)(uVar11 + 0x1c70) = 1;
    if (((*(int *)(uVar11 + 0x1751c) == 0) && (*(int *)(uVar11 + 0x52d8) == 0)) &&
       ((*(int *)(uVar11 + 0x2e98) == 0 && (*(int *)(uVar11 + 0x2a10) == 0)))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (((*(int *)(DAT_180d91d18 + 0x12d8) == 0x12) || ((*(byte *)(uVar11 + 0x1be8) & 0x20) == 0))
       || (((*(longlong *)(uVar11 + 0xe9c8) == 0 ||
            ((*(uint *)(*(longlong *)(uVar11 + 0xe9c8) + 0x9c) & 0x8000101e) == 0)) &&
           (((*(char *)(uVar11 + 0x17524) == '\0' && (!bVar4)) && (*(int *)(uVar11 + 0x1bec) == 0)))
           ))) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    *(undefined1 *)(uVar11 + 0x1c71) = uVar7;
    if (*(int *)(uVar11 + 8) != -1) {
      bVar25 = (byte)*(undefined4 *)(uVar11 + 0x18);
    }
    *(byte *)(uVar11 + 0x1c72) = bVar25 & 1;
    uVar8 = FUN_18028a760(uVar11);
    *(undefined4 *)(uVar11 + 0x1c74) = uVar8;
    message_line_render_draw(plVar6 + 6,uVar11,local_288);
  }
  else {
    lVar12 = plVar6[0x2c0];
    if (((lVar12 == 0) ||
        (*(short *)(lVar12 + 0x32c) != *(short *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32c)))
       || (*(short *)(lVar12 + 0x32e) != *(short *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32e))
       ) {
      local_248 = 1;
      local_244 = 1;
      local_23c = _DAT_180b281f0;
      uStack_238 = _UNK_180b281f4;
      uStack_234 = _UNK_180b281f8;
      uStack_230 = _UNK_180b281fc;
      local_22b = 1;
      local_22c = 0;
      local_220 = 0xffffffff;
      local_21c = 0;
      local_240 = 8;
      local_250 = (uint)*(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32c);
      local_24c = (uint)*(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32e);
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x12;
      strcpy_s(local_120,0x40,"temp_output_buffer");
      local_d8 = rglConstString<128>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = local_128;
      pcVar21 = "";
      if (local_130 != (char *)0x0) {
        pcVar21 = local_130;
      }
      strcpy_s(local_c0,0x80,pcVar21);
      plVar15 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_d8,&local_250);
      plVar15 = (longlong *)*plVar15;
      if (plVar15 != (longlong *)0x0) {
        local_1d0 = plVar15;
        (**(code **)(*plVar15 + 0x28))(plVar15);
      }
      local_1d0 = (longlong *)plVar6[0x2c0];
      plVar6[0x2c0] = (longlong)plVar15;
      if (local_1d0 != (longlong *)0x0) {
        (**(code **)(*local_1d0 + 0x38))();
      }
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      local_d8 = rglString_base::vftable;
      local_138 = rglString_base::vftable;
    }
    local_218 = 0;
    lStack_210 = 0;
    local_208 = 0;
    local_200 = 3;
    collect_scene_nodes_for_draw(DAT_180d91d18,*plVar6,&local_218);
    lVar12 = local_218;
    uVar17 = uVar11;
    uVar26 = uVar11;
    if (lStack_210 - local_218 >> 3 != 0) {
      do {
        lVar16 = *(longlong *)(lVar12 + uVar26);
        if (*(longlong *)(lVar16 + 0xe698) == *(longlong *)(DAT_180d91cf8 + 0x121e0)) {
          if (*(int *)(lVar16 + 8) == -1) {
            uVar18 = 0;
          }
          else {
            uVar18 = *(uint *)(lVar16 + 0x18);
          }
          if ((uVar18 & 1) == 0) {
            plVar15 = (longlong *)plVar6[0x2c0];
            if (plVar15 != (longlong *)0x0) {
              local_1c0 = plVar15;
              (**(code **)(*plVar15 + 0x28))(plVar15);
            }
            local_1c0 = *(longlong **)(lVar16 + 0xe698);
            *(longlong **)(lVar16 + 0xe698) = plVar15;
            lVar12 = local_218;
            if (local_1c0 != (longlong *)0x0) {
              (**(code **)(*local_1c0 + 0x38))();
              lVar12 = local_218;
            }
          }
        }
        uVar18 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar18;
        uVar26 = uVar26 + 8;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(lStack_210 - lVar12 >> 3));
    }
    if (local_218 != 0) {
      FUN_18074b280();
      uVar11 = 0;
    }
  }
  if ((char)plVar6[0x2bf] == '\0') {
    lVar12 = *plVar6;
    LOCK();
    piVar1 = (int *)(lVar12 + 0x16a60);
    iVar24 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(ulonglong *)(lVar12 + 60000 + (longlong)iVar24 * 8) = uVar11;
    uVar8 = *(undefined4 *)(lVar12 + 0xea50);
    uVar2 = *(undefined4 *)(lVar12 + 0xea54);
    uVar3 = *(undefined4 *)(lVar12 + 0xea58);
    *(undefined4 *)(uVar11 + 0xea4c) = *(undefined4 *)(lVar12 + 0xea4c);
    *(undefined4 *)(uVar11 + 0xea50) = uVar8;
    *(undefined4 *)(uVar11 + 0xea54) = uVar2;
    *(undefined4 *)(uVar11 + 0xea58) = uVar3;
    gather_visible_renderables(plVar6,*plVar6);
  }
  pcVar21 = DAT_180d95e00;
  if (*DAT_180d95e00 != '\0') {
    cloth_load_cooked_data(DAT_180d95e00);
    *pcVar21 = '\0';
  }
  if (pcVar21[1] != '\0') {
    cloth_init_global_capsules(pcVar21);
    pcVar21[1] = '\0';
  }
  if (pcVar21[2] != '\0') {
    cloth_init_global_mapping(pcVar21);
    pcVar21[2] = '\0';
  }
  if (pcVar21[3] != '\0') {
    cloth_init_global_positions_normals(pcVar21);
    pcVar21[3] = '\0';
  }
  LVar13 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_1b8);
    LVar13 = local_1b8;
  }
  *(double *)(DAT_180d91cf0 + 0xf8) =
       ((double)(LVar13.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 -
       *(double *)(DAT_180d91cf0 + 0xf0)) * DAT_180b27198;
  uVar8 = *(undefined4 *)(DAT_180d91d18 + 0x2858);
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 3;
  lVar12 = *plVar6;
  pplVar19 = (longlong **)(DAT_180d91d18 + 0x68);
  local_258 = pplVar19;
  iVar24 = _Mtx_lock(pplVar19);
  if (iVar24 != 0) {
    std::_Throw_C_error(iVar24);
  }
  uVar14 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_298 = (longlong **)&local_1a0;
  local_190 = &LAB_18009df30;
  local_188 = &LAB_18009df20;
  local_1b0._0_4_ = (undefined4)lVar12;
  local_1b0._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
  local_1a0 = (undefined4)local_1b0;
  uStack_19c = local_1b0._4_4_;
  uStack_194 = uStack_1a4;
  local_1b0 = lVar12;
  uStack_1a8 = uVar8;
  uStack_198 = uVar8;
  plVar15 = (longlong *)simple_task_construct(uVar14,&local_1a0);
  lVar12 = DAT_180d91d18;
  if (plVar15 != (longlong *)0x0) {
    local_260 = (longlong **)plVar15;
    (**(code **)(*plVar15 + 0x28))(plVar15);
  }
  local_260 = *(longlong ***)(lVar12 + 0x60);
  *(longlong **)(lVar12 + 0x60) = plVar15;
  if (local_260 != (longlong **)0x0) {
    (*(code *)(*local_260)[7])();
  }
  *(undefined8 *)(*(longlong *)(DAT_180d91d18 + 0x60) + 0x20) = 0xfffffffffffffffe;
  iVar24 = _Mtx_unlock(pplVar19);
  if (iVar24 != 0) {
    std::_Throw_C_error(iVar24);
  }
  lVar12 = DAT_180d8dce8;
  if (*(int *)(DAT_180d95e50 + 0x3f0) == 0) {
    local_258 = &local_290;
    local_290 = *(longlong **)(DAT_180d91d18 + 0x60);
    if (local_290 != (longlong *)0x0) {
      (**(code **)(*local_290 + 0x28))();
    }
    local_260 = &local_290;
    (**(code **)(*local_290 + 0x80))();
    lVar16 = get_or_create_implicit_producer(lVar12 + 0x578);
    if (lVar16 != 0) {
      explicit_producer_enqueue(lVar16,&local_290);
    }
    do {
      BVar9 = ReleaseSemaphore(*(HANDLE *)(lVar12 + 0x90),1,(LPLONG)0x0);
    } while (BVar9 == 0);
    if (local_290 != (longlong *)0x0) {
      (**(code **)(*local_290 + 0x38))();
    }
  }
  else {
    (**(code **)(**(longlong **)(DAT_180d91d18 + 0x60) + 0x68))();
    plVar15 = *(longlong **)(DAT_180d91d18 + 0x60);
    if (*(code **)(*plVar15 + 0x78) == concurrent_task_cancel) {
      LOCK();
      *(undefined1 *)(plVar15 + 3) = 1;
      UNLOCK();
      concurrent_task_signal_cancel(plVar15 + 5);
    }
    else {
      (**(code **)(*plVar15 + 0x78))();
    }
  }
  lights_info_display();
  uVar8 = (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0xb0))();
  if (*(char *)(DAT_180d91d18 + 0x12dc) != '\0') {
    local_258 = local_178;
    local_168 = &LAB_18009df00;
    local_160 = _guard_check_icall;
    uVar8 = render_thread_run_blocking(local_178);
  }
  profile_task_system_utilization(uVar8,*plVar6);
  *plVar6 = 0;
  *(undefined1 *)(plVar6 + 1) = 0;
  return;
}




/* render_set_resolution @ 0x18009c620 */

// Function: render_set_resolution
// Purpose: Performs render set resolution.
// Description: Implementation of render_set_resolution; see body for parameter and behavior details.
void render_set_resolution(undefined8 param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar2 = DAT_180d91dd0;
  fVar6 = (float)param_2;
  fVar9 = (float)param_3;
  if ((*(float *)(DAT_180d91dd0 + 0x17fc) != fVar6) ||
     (fVar8 = *(float *)(DAT_180d91dd0 + 0x17fc), fVar7 = *(float *)(DAT_180d91dd0 + 0x1800),
     *(float *)(DAT_180d91dd0 + 0x1800) != fVar9)) {
    *(float *)(DAT_180d91dd0 + 0x17fc) = fVar6;
    *(float *)(lVar2 + 0x1800) = fVar9;
    lVar3 = *(longlong *)(lVar2 + 0x1878);
    iVar4 = 0;
    fVar8 = fVar6;
    fVar7 = fVar9;
    if (*(longlong *)(lVar2 + 0x1880) - lVar3 >> 3 != 0) {
      lVar5 = 0;
      do {
        plVar1 = *(longlong **)(lVar5 + lVar3);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x100))
                    (plVar1,(int)*(float *)(lVar2 + 0x17fc),(int)*(float *)(lVar2 + 0x1800));
        }
        lVar3 = *(longlong *)(lVar2 + 0x1878);
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 8;
      } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(lVar2 + 0x1880) - lVar3 >> 3))
      ;
      fVar8 = *(float *)(lVar2 + 0x17fc);
      fVar7 = *(float *)(lVar2 + 0x1800);
    }
  }
  fVar9 = SQRT(fVar7 / fVar8);
  fVar8 = (fVar7 / fVar8) * DAT_180b26eec;
  fVar6 = DAT_180b26e1c / fVar9;
  *(float *)(lVar2 + 0x1804) = fVar9;
  *(float *)(lVar2 + 0x1808) = fVar6;
  *(float *)(lVar2 + 0x180c) = fVar8;
  return;
}




/* render_set_fullscreen_flag @ 0x18009c740 */

// Function: render_set_fullscreen_flag
// Purpose: Performs render set fullscreen flag.
// Description: Implementation of render_set_fullscreen_flag; see body for parameter and behavior details.
void render_set_fullscreen_flag(longlong param_1,char param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x1609) != param_2) {
    if ((param_2 == '\0') || (*(char *)(DAT_180d91d58 + 0x2028) == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),uVar1,*(undefined4 *)(param_1 + 0x160c));
    *(char *)(param_1 + 0x1609) = param_2;
  }
  return;
}




/* project_world_to_screen @ 0x18009c7a0 */

// Function: project_world_to_screen
// Purpose: Performs project world to screen.
// Description: Implementation of project_world_to_screen; see body for parameter and behavior details.
float project_world_to_screen(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                   int param_6,float *param_7)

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
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_1[10];
  fVar4 = param_1[6];
  fVar5 = *param_2;
  fVar6 = param_1[2];
  fVar7 = param_1[0xe];
  fVar9 = fVar1 * param_1[7] + fVar5 * param_1[3] + fVar2 * param_1[0xb] + param_1[0xf];
  fVar8 = DAT_180b26c6c -
          ((fVar5 * param_1[1] + fVar1 * param_1[5] + fVar2 * param_1[9] + param_1[0xd]) / fVar9) *
          DAT_180b26c6c;
  *param_3 = ((fVar1 * param_1[4] + fVar5 * *param_1 + fVar2 * param_1[8] + param_1[0xc]) / fVar9 +
             DAT_180b26e1c) * DAT_180b26c6c * (float)param_5;
  *param_4 = fVar8 * (float)param_6;
  *param_7 = fVar9;
  return fVar1 * fVar4 + fVar5 * fVar6 + fVar2 * fVar3 + fVar7;
}




/* reset_entities_frame_flag @ 0x18009c920 */

// Function: reset_entities_frame_flag
// Purpose: Performs reset entities frame flag.
// Description: Implementation of reset_entities_frame_flag; see body for parameter and behavior details.
void reset_entities_frame_flag(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  lVar1 = DAT_180d91dd0;
  iVar4 = 0;
  lVar2 = *(longlong *)(DAT_180d91dd0 + 0x1878);
  if (*(longlong *)(DAT_180d91dd0 + 0x1880) - lVar2 >> 3 != 0) {
    lVar3 = 0;
    do {
      lVar2 = (**(code **)(**(longlong **)(lVar3 + lVar2) + 0xc0))();
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0xb8) = 0;
      }
      lVar2 = *(longlong *)(lVar1 + 0x1878);
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 8;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(lVar1 + 0x1880) - lVar2 >> 3));
  }
  return;
}




/* gather_visible_renderables @ 0x18009c9b0 */

// Function: gather_visible_renderables
// Purpose: Performs gather visible renderables.
// Description: Implementation of gather_visible_renderables; see body for parameter and behavior details.
void gather_visible_renderables(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong lVar24;
  float fVar25;
  longlong *local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  
  local_80 = (longlong *)0x0;
  lStack_78 = 0;
  puVar18 = (undefined8 *)0x0;
  local_70 = 0;
  local_68 = 3;
  collect_scene_nodes_for_draw(DAT_180d91d18,param_2,&local_80,param_4,0xfffffffffffffffe);
  uVar21 = lStack_78 - (longlong)local_80 >> 3;
  puVar11 = puVar18;
  plVar15 = local_80;
  if (uVar21 != 0) {
    do {
      if (*(char *)(*plVar15 + 0x16c50) != '\0') {
        lVar23 = local_80[(int)puVar11];
        if (lVar23 != 0) goto LAB_18009ca4b;
        break;
      }
      uVar9 = (int)puVar11 + 1;
      puVar11 = (undefined8 *)(ulonglong)uVar9;
      plVar15 = plVar15 + 1;
    } while ((ulonglong)(longlong)(int)uVar9 < uVar21);
  }
  lVar23 = param_2;
LAB_18009ca4b:
  FUN_180730a10(lVar23 + 0x16a68);
  lVar20 = DAT_180d9d9f8;
  iVar10 = (int)(lStack_78 - (longlong)local_80 >> 3) + -1;
  lVar16 = (longlong)iVar10;
  if (-1 < iVar10) {
    do {
      if (*(char *)(local_80[lVar16] + 0x16c50) != '\0') {
        lVar16 = local_80[iVar10];
        if (lVar16 != 0) goto LAB_18009caa6;
        break;
      }
      iVar10 = iVar10 + -1;
      lVar16 = lVar16 + -1;
    } while (-1 < lVar16);
  }
  lVar16 = param_2;
LAB_18009caa6:
  iVar10 = _Mtx_lock(lVar16 + 0x16a68);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  iVar10 = _Mtx_lock(lVar20);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  lVar14 = *(longlong *)(lVar20 + 0x178);
  puVar11 = puVar18;
  puVar19 = puVar18;
  if ((*(longlong *)(lVar20 + 0x180) - lVar14) / 0x50 != 0) {
    do {
      if (*(ulonglong *)(lVar16 + 0x16be8) < *(ulonglong *)(lVar16 + 0x16bf0)) {
        *(ulonglong *)(lVar16 + 0x16be8) = *(ulonglong *)(lVar16 + 0x16be8) + 0x50;
        render_item_copy_construct();
      }
      else {
        render_item_string_vector_push(lVar16 + 0x16be0,(longlong)puVar11 * 0x50 + lVar14);
      }
      uVar9 = (int)puVar19 + 1;
      lVar14 = *(longlong *)(lVar20 + 0x178);
      puVar11 = (undefined8 *)(longlong)(int)uVar9;
      puVar19 = (undefined8 *)(ulonglong)uVar9;
    } while ((undefined8 *)(longlong)(int)uVar9 <
             (undefined8 *)((*(longlong *)(lVar20 + 0x180) - lVar14) / 0x50));
  }
  iVar10 = _Mtx_unlock(lVar20);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  iVar10 = _Mtx_unlock(lVar16 + 0x16a68);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  config_apply_pending_values(DAT_180d9d9f8);
  if (*(char *)(param_1 + 0x1610) == '\0') {
    fVar25 = (float)DAT_180d9d9c0 * DAT_180b26804;
    lVar20 = *(longlong *)(lVar23 + 0x16b00);
    lVar12 = *(longlong *)(lVar23 + 0x16b08) - lVar20;
    lVar14 = lVar12 >> 0x3f;
    puVar11 = puVar18;
    puVar19 = puVar18;
    if (lVar12 / 0x30 + lVar14 != lVar14) {
      do {
        lVar14 = DAT_180d9d9f8;
        fVar3 = *(float *)(lVar20 + 0x2c + (longlong)puVar11);
        if ((fVar3 != 0.0) && (fVar25 - *(float *)(lVar20 + 0x28 + (longlong)puVar11) < fVar3)) {
          puVar22 = *(undefined8 **)(DAT_180d9d9f8 + 0xa0);
          if (puVar22 < *(undefined8 **)(DAT_180d9d9f8 + 0xa8)) {
            *(undefined8 **)(DAT_180d9d9f8 + 0xa0) = puVar22 + 6;
            puVar22[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar22 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar22[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar22 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar22 + 0x14) = uVar4;
            *(undefined4 *)(puVar22 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar22 + 0x1c) = uVar6;
            *(undefined4 *)(puVar22 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
          }
          else {
            puVar17 = *(undefined8 **)(DAT_180d9d9f8 + 0x98);
            lVar12 = ((longlong)puVar22 - (longlong)puVar17) / 0x30;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18009cce9:
              puVar8 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x30,
                                     *(undefined1 *)(DAT_180d9d9f8 + 0xb0));
              puVar22 = *(undefined8 **)(lVar14 + 0xa0);
              puVar17 = *(undefined8 **)(lVar14 + 0x98);
            }
            else {
              lVar12 = lVar12 * 2;
              puVar8 = puVar18;
              if (lVar12 != 0) goto LAB_18009cce9;
            }
            puVar13 = puVar8;
            if (puVar17 != puVar22) {
              lVar24 = (longlong)puVar8 - (longlong)puVar17;
              puVar17 = puVar17 + 4;
              do {
                *(undefined8 *)(lVar24 + (longlong)puVar17) = 0xffffffffffffffff;
                uVar7 = puVar17[-3];
                *puVar13 = puVar17[-4];
                puVar13[1] = uVar7;
                uVar7 = puVar17[-1];
                puVar2 = (undefined8 *)(lVar24 + -0x10 + (longlong)puVar17);
                *puVar2 = puVar17[-2];
                puVar2[1] = uVar7;
                *(undefined4 *)(lVar24 + (longlong)puVar17) = *(undefined4 *)puVar17;
                *(undefined4 *)(lVar24 + 4 + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 4);
                *(undefined4 *)(lVar24 + 0xc + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 0xc);
                *(undefined4 *)(lVar24 + 8 + (longlong)puVar17) = *(undefined4 *)(puVar17 + 1);
                puVar13 = puVar13 + 6;
                puVar2 = puVar17 + 2;
                puVar17 = puVar17 + 6;
              } while (puVar2 != puVar22);
            }
            puVar13[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar13 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar13[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar13 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar13 + 0x14) = uVar4;
            *(undefined4 *)(puVar13 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar6;
            *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
            if (*(longlong *)(lVar14 + 0x98) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(lVar14 + 0x98) = puVar8;
            *(undefined8 **)(lVar14 + 0xa0) = puVar13 + 6;
            *(undefined8 **)(lVar14 + 0xa8) = puVar8 + lVar12 * 6;
          }
        }
        uVar9 = (int)puVar19 + 1;
        lVar20 = *(longlong *)(lVar23 + 0x16b00);
        puVar11 = puVar11 + 6;
        puVar19 = (undefined8 *)(ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)((*(longlong *)(lVar23 + 0x16b08) - lVar20) / 0x30));
    }
    lVar20 = *(longlong *)(lVar23 + 0x16b20);
    lVar12 = *(longlong *)(lVar23 + 0x16b28) - lVar20;
    lVar14 = lVar12 >> 0x3f;
    puVar11 = puVar18;
    puVar19 = puVar18;
    if (lVar12 / 0x30 + lVar14 != lVar14) {
      do {
        lVar14 = DAT_180d9d9f8;
        fVar3 = *(float *)(lVar20 + 0x2c + (longlong)puVar11);
        if ((fVar3 != 0.0) && (fVar25 - *(float *)(lVar20 + 0x28 + (longlong)puVar11) < fVar3)) {
          puVar22 = *(undefined8 **)(DAT_180d9d9f8 + 0xc0);
          if (puVar22 < *(undefined8 **)(DAT_180d9d9f8 + 200)) {
            *(undefined8 **)(DAT_180d9d9f8 + 0xc0) = puVar22 + 6;
            puVar22[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar22 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar22[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar22 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar22 + 0x14) = uVar4;
            *(undefined4 *)(puVar22 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar22 + 0x1c) = uVar6;
            *(undefined4 *)(puVar22 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
          }
          else {
            puVar17 = *(undefined8 **)(DAT_180d9d9f8 + 0xb8);
            lVar12 = ((longlong)puVar22 - (longlong)puVar17) / 0x30;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18009cf19:
              puVar8 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x30,
                                     *(undefined1 *)(DAT_180d9d9f8 + 0xd0));
              puVar22 = *(undefined8 **)(lVar14 + 0xc0);
              puVar17 = *(undefined8 **)(lVar14 + 0xb8);
            }
            else {
              lVar12 = lVar12 * 2;
              puVar8 = puVar18;
              if (lVar12 != 0) goto LAB_18009cf19;
            }
            puVar13 = puVar8;
            if (puVar17 != puVar22) {
              lVar24 = (longlong)puVar8 - (longlong)puVar17;
              puVar17 = puVar17 + 4;
              do {
                *(undefined8 *)(lVar24 + (longlong)puVar17) = 0xffffffffffffffff;
                uVar7 = puVar17[-3];
                *puVar13 = puVar17[-4];
                puVar13[1] = uVar7;
                uVar7 = puVar17[-1];
                puVar2 = (undefined8 *)(lVar24 + -0x10 + (longlong)puVar17);
                *puVar2 = puVar17[-2];
                puVar2[1] = uVar7;
                *(undefined4 *)(lVar24 + (longlong)puVar17) = *(undefined4 *)puVar17;
                *(undefined4 *)(lVar24 + 4 + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 4);
                *(undefined4 *)(lVar24 + 0xc + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 0xc);
                *(undefined4 *)(lVar24 + 8 + (longlong)puVar17) = *(undefined4 *)(puVar17 + 1);
                puVar13 = puVar13 + 6;
                puVar2 = puVar17 + 2;
                puVar17 = puVar17 + 6;
              } while (puVar2 != puVar22);
            }
            puVar13[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar13 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar13[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar13 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar13 + 0x14) = uVar4;
            *(undefined4 *)(puVar13 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar6;
            *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
            if (*(longlong *)(lVar14 + 0xb8) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(lVar14 + 0xb8) = puVar8;
            *(undefined8 **)(lVar14 + 0xc0) = puVar13 + 6;
            *(undefined8 **)(lVar14 + 200) = puVar8 + lVar12 * 6;
          }
        }
        uVar9 = (int)puVar19 + 1;
        lVar20 = *(longlong *)(lVar23 + 0x16b20);
        puVar11 = puVar11 + 6;
        puVar19 = (undefined8 *)(ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)((*(longlong *)(lVar23 + 0x16b28) - lVar20) / 0x30));
    }
    lVar20 = *(longlong *)(lVar23 + 0x16ae0);
    lVar12 = *(longlong *)(lVar23 + 0x16ae8) - lVar20;
    lVar14 = lVar12 >> 0x3f;
    puVar11 = puVar18;
    puVar19 = puVar18;
    if (lVar12 / 0x30 + lVar14 != lVar14) {
      do {
        lVar14 = DAT_180d9d9f8;
        fVar3 = *(float *)(lVar20 + 0x2c + (longlong)puVar11);
        if ((fVar3 != 0.0) && (fVar25 - *(float *)(lVar20 + 0x28 + (longlong)puVar11) < fVar3)) {
          puVar22 = *(undefined8 **)(DAT_180d9d9f8 + 0x80);
          if (puVar22 < *(undefined8 **)(DAT_180d9d9f8 + 0x88)) {
            *(undefined8 **)(DAT_180d9d9f8 + 0x80) = puVar22 + 6;
            puVar22[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar22 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar22[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar22 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar22 + 0x14) = uVar4;
            *(undefined4 *)(puVar22 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar22 + 0x1c) = uVar6;
            *(undefined4 *)(puVar22 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
          }
          else {
            puVar17 = *(undefined8 **)(DAT_180d9d9f8 + 0x78);
            lVar12 = ((longlong)puVar22 - (longlong)puVar17) / 0x30;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18009d146:
              puVar8 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x30,
                                     *(undefined1 *)(DAT_180d9d9f8 + 0x90));
              puVar22 = *(undefined8 **)(lVar14 + 0x80);
              puVar17 = *(undefined8 **)(lVar14 + 0x78);
            }
            else {
              lVar12 = lVar12 * 2;
              puVar8 = puVar18;
              if (lVar12 != 0) goto LAB_18009d146;
            }
            puVar13 = puVar8;
            if (puVar17 != puVar22) {
              lVar24 = (longlong)puVar8 - (longlong)puVar17;
              puVar17 = puVar17 + 4;
              do {
                *(undefined8 *)(lVar24 + (longlong)puVar17) = 0xffffffffffffffff;
                uVar7 = puVar17[-3];
                *puVar13 = puVar17[-4];
                puVar13[1] = uVar7;
                uVar7 = puVar17[-1];
                puVar2 = (undefined8 *)(lVar24 + -0x10 + (longlong)puVar17);
                *puVar2 = puVar17[-2];
                puVar2[1] = uVar7;
                *(undefined4 *)(lVar24 + (longlong)puVar17) = *(undefined4 *)puVar17;
                *(undefined4 *)(lVar24 + 4 + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 4);
                *(undefined4 *)(lVar24 + 0xc + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 0xc);
                *(undefined4 *)(lVar24 + 8 + (longlong)puVar17) = *(undefined4 *)(puVar17 + 1);
                puVar13 = puVar13 + 6;
                puVar2 = puVar17 + 2;
                puVar17 = puVar17 + 6;
              } while (puVar2 != puVar22);
            }
            puVar13[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar13 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar13[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar13 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar13 + 0x14) = uVar4;
            *(undefined4 *)(puVar13 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar6;
            *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
            if (*(longlong *)(lVar14 + 0x78) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(lVar14 + 0x78) = puVar8;
            *(undefined8 **)(lVar14 + 0x80) = puVar13 + 6;
            *(undefined8 **)(lVar14 + 0x88) = puVar8 + lVar12 * 6;
          }
        }
        uVar9 = (int)puVar19 + 1;
        lVar20 = *(longlong *)(lVar23 + 0x16ae0);
        puVar11 = puVar11 + 6;
        puVar19 = (undefined8 *)(ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)((*(longlong *)(lVar23 + 0x16ae8) - lVar20) / 0x30));
    }
    lVar20 = *(longlong *)(lVar23 + 0x16ac0);
    lVar12 = *(longlong *)(lVar23 + 0x16ac8) - lVar20;
    lVar14 = lVar12 >> 0x3f;
    puVar11 = puVar18;
    puVar19 = puVar18;
    if (lVar12 / 0x30 + lVar14 != lVar14) {
      do {
        lVar14 = DAT_180d9d9f8;
        fVar3 = *(float *)(lVar20 + 0x2c + (longlong)puVar11);
        if ((fVar3 != 0.0) && (fVar25 - *(float *)(lVar20 + 0x28 + (longlong)puVar11) < fVar3)) {
          puVar22 = *(undefined8 **)(DAT_180d9d9f8 + 0x60);
          if (puVar22 < *(undefined8 **)(DAT_180d9d9f8 + 0x68)) {
            *(undefined8 **)(DAT_180d9d9f8 + 0x60) = puVar22 + 6;
            puVar22[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar22 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar22[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar22 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar22 + 0x14) = uVar4;
            *(undefined4 *)(puVar22 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar22 + 0x1c) = uVar6;
            *(undefined4 *)(puVar22 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar22 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
          }
          else {
            puVar17 = *(undefined8 **)(DAT_180d9d9f8 + 0x58);
            lVar12 = ((longlong)puVar22 - (longlong)puVar17) / 0x30;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18009d35d:
              puVar8 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x30,
                                     *(undefined1 *)(DAT_180d9d9f8 + 0x70));
              puVar22 = *(undefined8 **)(lVar14 + 0x60);
              puVar17 = *(undefined8 **)(lVar14 + 0x58);
            }
            else {
              lVar12 = lVar12 * 2;
              puVar8 = puVar18;
              if (lVar12 != 0) goto LAB_18009d35d;
            }
            puVar13 = puVar8;
            if (puVar17 != puVar22) {
              lVar24 = (longlong)puVar8 - (longlong)puVar17;
              puVar17 = puVar17 + 4;
              do {
                *(undefined8 *)(lVar24 + (longlong)puVar17) = 0xffffffffffffffff;
                uVar7 = puVar17[-3];
                *puVar13 = puVar17[-4];
                puVar13[1] = uVar7;
                uVar7 = puVar17[-1];
                puVar2 = (undefined8 *)(lVar24 + -0x10 + (longlong)puVar17);
                *puVar2 = puVar17[-2];
                puVar2[1] = uVar7;
                *(undefined4 *)(lVar24 + (longlong)puVar17) = *(undefined4 *)puVar17;
                *(undefined4 *)(lVar24 + 4 + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 4);
                *(undefined4 *)(lVar24 + 0xc + (longlong)puVar17) =
                     *(undefined4 *)((longlong)puVar17 + 0xc);
                *(undefined4 *)(lVar24 + 8 + (longlong)puVar17) = *(undefined4 *)(puVar17 + 1);
                puVar13 = puVar13 + 6;
                puVar2 = puVar17 + 2;
                puVar17 = puVar17 + 6;
              } while (puVar2 != puVar22);
            }
            puVar13[4] = 0xffffffffffffffff;
            uVar7 = ((undefined8 *)(lVar20 + (longlong)puVar11))[1];
            *puVar13 = *(undefined8 *)(lVar20 + (longlong)puVar11);
            puVar13[1] = uVar7;
            puVar1 = (undefined4 *)(lVar20 + 0x10 + (longlong)puVar11);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *(undefined4 *)(puVar13 + 2) = *puVar1;
            *(undefined4 *)((longlong)puVar13 + 0x14) = uVar4;
            *(undefined4 *)(puVar13 + 3) = uVar5;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar6;
            *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar20 + 0x20 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x24) =
                 *(undefined4 *)(lVar20 + 0x24 + (longlong)puVar11);
            *(undefined4 *)((longlong)puVar13 + 0x2c) =
                 *(undefined4 *)(lVar20 + 0x2c + (longlong)puVar11);
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar20 + 0x28 + (longlong)puVar11);
            if (*(longlong *)(lVar14 + 0x58) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(lVar14 + 0x58) = puVar8;
            *(undefined8 **)(lVar14 + 0x60) = puVar13 + 6;
            *(undefined8 **)(lVar14 + 0x68) = puVar8 + lVar12 * 6;
          }
        }
        uVar9 = (int)puVar19 + 1;
        lVar20 = *(longlong *)(lVar23 + 0x16ac0);
        puVar11 = puVar11 + 6;
        puVar19 = (undefined8 *)(ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)((*(longlong *)(lVar23 + 0x16ac8) - lVar20) / 0x30));
    }
    lVar23 = *(longlong *)(lVar16 + 0x16be0);
    lVar14 = *(longlong *)(lVar16 + 0x16be8) - lVar23;
    lVar20 = lVar14 >> 0x3f;
    puVar11 = puVar18;
    puVar19 = puVar18;
    if (lVar14 / 0x50 + lVar20 != lVar20) {
      do {
        fVar3 = *(float *)(lVar23 + 0x48 + (longlong)puVar18);
        if ((fVar3 != 0.0) && (fVar25 - *(float *)(lVar23 + 0x44 + (longlong)puVar18) < fVar3)) {
          uVar21 = *(ulonglong *)(DAT_180d9d9f8 + 0x180);
          if (uVar21 < *(ulonglong *)(DAT_180d9d9f8 + 0x188)) {
            *(ulonglong *)(DAT_180d9d9f8 + 0x180) = uVar21 + 0x50;
            render_item_copy_construct(uVar21);
          }
          else {
            render_item_string_vector_push(DAT_180d9d9f8 + 0x178,(longlong)puVar11 * 0x50 + lVar23);
          }
        }
        uVar9 = (int)puVar19 + 1;
        puVar18 = puVar18 + 10;
        lVar23 = *(longlong *)(lVar16 + 0x16be0);
        puVar11 = (undefined8 *)(longlong)(int)uVar9;
        puVar19 = (undefined8 *)(ulonglong)uVar9;
      } while ((undefined8 *)(longlong)(int)uVar9 <
               (undefined8 *)((*(longlong *)(lVar16 + 0x16be8) - lVar23) / 0x50));
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1610) = 0;
  }
  if (local_80 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* get_entity_at_index @ 0x18009d5a0 */

// Function: get_entity_at_index
// Purpose: Performs get entity at index.
// Description: Implementation of get_entity_at_index; see body for parameter and behavior details.
longlong * get_entity_at_index(undefined8 param_1,longlong *param_2,ulonglong param_3)

{
  longlong *plVar1;
  
  if (param_3 < (ulonglong)
                (*(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3)
     ) {
    plVar1 = *(longlong **)(*(longlong *)(DAT_180d91dd0 + 0x1878) + param_3 * 8);
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  else {
    *param_2 = 0;
  }
  return param_2;
}




/* enqueue_pointer_warp @ 0x18009d610 */

// Function: enqueue_pointer_warp
// Purpose: Performs enqueue pointer warp.
// Description: Implementation of enqueue_pointer_warp; see body for parameter and behavior details.
void enqueue_pointer_warp(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_res8;
  longlong *local_res20;
  
  lVar1 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar7 = (ulonglong)(*(uint *)(lVar1 + 0x13c) & 1);
  lVar2 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar8 = (ulonglong)(*(uint *)(lVar2 + 0x13c) & 1);
  uVar5 = param_2 - (*(int *)(lVar1 + 0xc0 + uVar7 * 0x48) - *(int *)(lVar2 + 0xec + uVar8 * 0x48));
  uVar10 = (int)uVar5 >> 0x1f;
  uVar6 = param_3 - (*(int *)(lVar1 + 0xc4 + uVar7 * 0x48) - *(int *)(lVar2 + 0xf0 + uVar8 * 0x48));
  uVar11 = (int)uVar6 >> 0x1f;
  if ((0 < (int)((uVar5 ^ uVar10) - uVar10)) || (0 < (int)((uVar6 ^ uVar11) - uVar11))) {
    lVar2 = *(longlong *)(DAT_180d91cf0 + 8);
    local_res8 = CONCAT44(param_3,param_2);
    plVar9 = (longlong *)
             crash_write_dump(DAT_180d9d9a8,0x50,8,CONCAT71((int7)((ulonglong)lVar1 >> 8),3),
                           0xfffffffffffffffe);
    *plVar9 = (longlong)ftlObject::vftable;
    *plVar9 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar9 + 1) = 0;
    *plVar9 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar9[2] = -1;
    LOCK();
    *(undefined1 *)(plVar9 + 3) = 0;
    UNLOCK();
    plVar9[4] = -1;
    *plVar9 = (longlong)rglMessage_pump_task::vftable;
    *(undefined4 *)(plVar9 + 6) = 5;
    plVar9[5] = lVar2;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar9[7] = local_res8;
    puVar3 = *(undefined8 **)(lVar2 + 0x140);
    pcVar4 = *(code **)*puVar3;
    local_res20 = plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    (*pcVar4)(puVar3,&local_res20);
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  return;
}




/* set_speed_factor @ 0x18009d790 */

// Function: set_speed_factor
// Purpose: Performs set speed factor.
// Description: Implementation of set_speed_factor; see body for parameter and behavior details.
void set_speed_factor(undefined8 param_1,float param_2)

{
  if (0.0 < param_2) {
    *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / param_2;
    return;
  }
  *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
  return;
}




/* show_global_loading_screen @ 0x18009d7f0 */

// Function: show_global_loading_screen
// Purpose: Performs show global loading screen.
// Description: Implementation of show_global_loading_screen; see body for parameter and behavior details.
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

// Function: hide_global_loading_screen
// Purpose: Performs hide global loading screen.
// Description: Implementation of hide_global_loading_screen; see body for parameter and behavior details.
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




/* compute_viewport_aspect @ 0x18009da50 */

// Function: compute_viewport_aspect
// Purpose: Performs compute viewport aspect.
// Description: Implementation of compute_viewport_aspect; see body for parameter and behavior details.
void compute_viewport_aspect(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  lVar3 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar10 = (ulonglong)(*(uint *)(lVar3 + 0x13c) & 1);
  iVar1 = *(int *)(lVar3 + 0xc4 + uVar10 * 0x48);
  lVar4 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar8 = (ulonglong)(*(uint *)(lVar4 + 0x13c) & 1);
  iVar2 = *(int *)(lVar4 + 0xf0 + uVar8 * 0x48);
  lVar5 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar9 = (ulonglong)(*(uint *)(lVar5 + 0x13c) & 1);
  uVar7 = *(int *)(lVar5 + 0xb4 + uVar9 * 0x48) - *(int *)(lVar5 + 0xac + uVar9 * 0x48);
  uVar11 = *(int *)(lVar5 + 0xb8 + uVar9 * 0x48) - *(int *)(lVar5 + 0xb0 + uVar9 * 0x48);
  uVar6 = 1;
  if (1 < uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = 1;
  if (1 < uVar11) {
    uVar7 = uVar11;
  }
  *(float *)(param_1 + 0x17f0) =
       (float)(*(int *)(lVar3 + 0xc0 + uVar10 * 0x48) - *(int *)(lVar4 + 0xec + uVar8 * 0x48)) /
       (float)uVar6;
  *(float *)(param_1 + 0x17f4) = (float)(iVar1 - iVar2) / (float)uVar7;
  return;
}




/* render_item_vector_push @ 0x18009db50 */

// Function: render_item_vector_push
// Purpose: Performs render item vector push.
// Description: Implementation of render_item_vector_push; see body for parameter and behavior details.
void render_item_vector_push(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  puVar11 = (undefined8 *)param_1[1];
  if (puVar11 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar11 + 6);
    puVar11[4] = 0xffffffffffffffff;
    uVar6 = param_2[1];
    *puVar11 = *param_2;
    puVar11[1] = uVar6;
    uVar6 = param_2[3];
    puVar11[2] = param_2[2];
    puVar11[3] = uVar6;
    *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar11 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined4 *)((longlong)puVar11 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(param_2 + 5);
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  lVar10 = ((longlong)puVar11 - (longlong)puVar9) / 0x30;
  if (lVar10 == 0) {
    lVar10 = 1;
  }
  else {
    lVar10 = lVar10 * 2;
    if (lVar10 == 0) {
      puVar7 = (undefined8 *)0x0;
      goto LAB_18009dc16;
    }
  }
  puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x30,(char)param_1[3]);
  puVar11 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
LAB_18009dc16:
  puVar8 = puVar7;
  if (puVar9 != puVar11) {
    lVar12 = (longlong)puVar7 - (longlong)puVar9;
    puVar9 = puVar9 + 4;
    do {
      *(undefined8 *)(lVar12 + (longlong)puVar9) = 0xffffffffffffffff;
      uVar6 = puVar9[-3];
      puVar1 = puVar9 + 6;
      *puVar8 = puVar9[-4];
      puVar8[1] = uVar6;
      puVar8 = puVar8 + 6;
      uVar6 = puVar9[-1];
      puVar2 = (undefined8 *)(lVar12 + -0x40 + (longlong)puVar1);
      *puVar2 = puVar9[-2];
      puVar2[1] = uVar6;
      *(undefined4 *)(lVar12 + -0x30 + (longlong)puVar1) = *(undefined4 *)puVar9;
      *(undefined4 *)(lVar12 + -0x2c + (longlong)puVar1) = *(undefined4 *)((longlong)puVar9 + 4);
      *(undefined4 *)(lVar12 + -0x24 + (longlong)puVar1) = *(undefined4 *)((longlong)puVar9 + 0xc);
      *(undefined4 *)((longlong)puVar9 + lVar12 + 8) = *(undefined4 *)(puVar9 + 1);
      puVar2 = puVar9 + 2;
      puVar9 = puVar1;
    } while (puVar2 != puVar11);
  }
  puVar8[4] = 0xffffffffffffffff;
  uVar6 = param_2[1];
  *puVar8 = *param_2;
  puVar8[1] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 3);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar8 + 0x14) = uVar3;
  *(undefined4 *)(puVar8 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar5;
  *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)puVar8 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)((longlong)puVar8 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(puVar8 + 5) = *(undefined4 *)(param_2 + 5);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar8 + 6);
  param_1[2] = (longlong)(puVar7 + lVar10 * 6);
  return;
}




/* render_item_string_vector_push @ 0x18009dcf0 */

// Function: render_item_string_vector_push
// Purpose: Performs render item string vector push.
// Description: Implementation of render_item_string_vector_push; see body for parameter and behavior details.
void render_item_string_vector_push(longlong *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = param_1[1];
  lVar8 = *param_1;
  lVar10 = (lVar9 - lVar8) / 0x50;
  puVar5 = (undefined1 *)0x0;
  if (lVar10 == 0) {
    lVar10 = 1;
  }
  else {
    lVar10 = lVar10 * 2;
    if (lVar10 == 0) goto LAB_18009dd7b;
  }
  puVar5 = (undefined1 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x50,(char)param_1[3],lVar8,0xfffffffffffffffe);
  lVar9 = param_1[1];
  lVar8 = *param_1;
LAB_18009dd7b:
  puVar7 = puVar5;
  if (lVar8 != lVar9) {
    puVar6 = (undefined8 *)(puVar5 + 0x20);
    lVar8 = lVar8 - (longlong)puVar5;
    do {
      *puVar7 = *(undefined1 *)((longlong)puVar6 + lVar8 + -0x20);
      puVar1 = (undefined4 *)(lVar8 + -0x1c + (longlong)puVar6);
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      *(undefined4 *)((longlong)puVar6 + -0x1c) = *puVar1;
      *(undefined4 *)(puVar6 + -3) = uVar2;
      *(undefined4 *)((longlong)puVar6 + -0x14) = uVar3;
      *(undefined4 *)(puVar6 + -2) = uVar4;
      puVar6[-1] = rglString_base::vftable;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      puVar6[-1] = rglVarString::vftable;
      puVar6[2] = 0;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(lVar8 + 8 + (longlong)puVar6);
      *puVar6 = *(undefined8 *)(lVar8 + (longlong)puVar6);
      *(undefined4 *)((longlong)puVar6 + 0x14) = *(undefined4 *)(lVar8 + 0x14 + (longlong)puVar6);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar6);
      *(undefined4 *)(lVar8 + 8 + (longlong)puVar6) = 0;
      *(undefined8 *)(lVar8 + (longlong)puVar6) = 0;
      *(undefined8 *)(lVar8 + 0x10 + (longlong)puVar6) = 0;
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(lVar8 + 0x18 + (longlong)puVar6);
      *(undefined8 *)((longlong)puVar6 + 0x1c) = *(undefined8 *)(lVar8 + 0x1c + (longlong)puVar6);
      *(undefined4 *)((longlong)puVar6 + 0x24) = *(undefined4 *)((longlong)puVar6 + lVar8 + 0x24);
      *(undefined4 *)(puVar6 + 5) = *(undefined4 *)((longlong)puVar6 + lVar8 + 0x28);
      puVar7 = puVar7 + 0x50;
      puVar6 = puVar6 + 10;
    } while (lVar8 + -0x20 + (longlong)puVar6 != lVar9);
  }
  render_item_copy_construct(puVar7,param_2);
  lVar9 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar9) {
    do {
      *(undefined8 *)(lVar8 + 0x18) = rglVarString::vftable;
      if (*(longlong *)(lVar8 + 0x20) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *(undefined4 *)(lVar8 + 0x30) = 0;
      *(undefined8 *)(lVar8 + 0x18) = rglString_base::vftable;
      lVar8 = lVar8 + 0x50;
    } while (lVar8 != lVar9);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar7 + 0x50);
  param_1[2] = (longlong)(puVar5 + lVar10 * 0x50);
  return;
}




/* render_item_move_construct @ 0x18009df70 */

// Function: render_item_move_construct
// Purpose: Performs render item move construct.
// Description: Implementation of render_item_move_construct; see body for parameter and behavior details.
undefined1 * render_item_move_construct(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined ***)(param_1 + 0x18) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined ***)(param_1 + 0x18) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  return param_1;
}




/* render_item_copy_construct @ 0x18009e010 */

undefined1 *
// Function: render_item_copy_construct
// Purpose: Performs render item copy construct.
// Description: Implementation of render_item_copy_construct; see body for parameter and behavior details.
render_item_copy_construct(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = *param_2;
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  FUN_180722e70(param_1 + 0x18,param_2 + 0x18,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  return param_1;
}




// Function: matrix4_inverse_alt
// Purpose: Computes the inverse of a 4x4 matrix (alternate implementation).
// Description: Given a column-major 4x4 matrix in param_1, writes its inverse
//              into param_2. Computes cofactors/transposed adjugate, then
//              divides by the determinant if non-zero. This entry point is a
//              duplicate of the matrix inverse logic found at 0x18008d850.
/* matrix4_inverse_alt @ 0x18009e080 */

void matrix4_inverse_alt(float *param_1,float *param_2)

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
  
  fVar6 = param_1[0xf];
  fVar7 = param_1[0xb];
  fVar9 = param_1[7];
  fVar10 = param_1[0xd];
  fVar11 = param_1[2];
  fVar12 = param_1[0xe];
  fVar13 = param_1[6];
  fVar16 = param_1[10];
  fVar4 = fVar16 * fVar6 - fVar7 * fVar12;
  fVar1 = param_1[5];
  fVar5 = fVar13 * fVar6 - fVar9 * fVar12;
  fVar17 = param_1[3];
  fVar14 = fVar13 * fVar7 - fVar9 * fVar16;
  fVar15 = fVar11 * fVar6 - fVar17 * fVar12;
  fVar25 = fVar11 * fVar7 - fVar17 * fVar16;
  fVar2 = param_1[9];
  fVar23 = fVar11 * fVar9 - fVar17 * fVar13;
  fVar18 = fVar2 * fVar6 - fVar10 * fVar7;
  fVar19 = fVar1 * fVar6 - fVar10 * fVar9;
  fVar3 = param_1[1];
  fVar20 = fVar1 * fVar7 - fVar2 * fVar9;
  fVar21 = fVar3 * fVar6 - fVar10 * fVar17;
  fVar8 = fVar3 * fVar7 - fVar2 * fVar17;
  fVar22 = fVar3 * fVar9 - fVar1 * fVar17;
  fVar6 = fVar2 * fVar12 - fVar10 * fVar16;
  fVar7 = fVar1 * fVar12 - fVar10 * fVar13;
  fVar9 = fVar1 * fVar16 - fVar2 * fVar13;
  fVar24 = fVar3 * fVar12 - fVar10 * fVar11;
  fVar17 = fVar3 * fVar16 - fVar2 * fVar11;
  fVar12 = fVar3 * fVar13 - fVar1 * fVar11;
  fVar11 = (fVar1 * fVar4 - fVar2 * fVar5) + fVar10 * fVar14;
  *param_2 = fVar11;
  fVar10 = (fVar15 * param_1[9] - fVar4 * param_1[1]) - fVar25 * param_1[0xd];
  param_2[1] = fVar10;
  fVar16 = (fVar5 * param_1[1] - fVar15 * param_1[5]) + fVar23 * param_1[0xd];
  param_2[2] = fVar16;
  fVar13 = (fVar25 * param_1[5] - fVar14 * param_1[1]) - fVar23 * param_1[9];
  param_2[3] = fVar13;
  param_2[4] = (fVar5 * param_1[8] - fVar4 * param_1[4]) - fVar14 * param_1[0xc];
  param_2[5] = (fVar4 * *param_1 - fVar15 * param_1[8]) + fVar25 * param_1[0xc];
  param_2[6] = (fVar15 * param_1[4] - fVar5 * *param_1) - fVar23 * param_1[0xc];
  param_2[7] = (fVar14 * *param_1 - fVar25 * param_1[4]) + fVar23 * param_1[8];
  param_2[8] = (fVar18 * param_1[4] - fVar19 * param_1[8]) + fVar20 * param_1[0xc];
  param_2[9] = (fVar21 * param_1[8] - fVar18 * *param_1) - fVar8 * param_1[0xc];
  param_2[10] = (fVar19 * *param_1 - fVar21 * param_1[4]) + fVar22 * param_1[0xc];
  param_2[0xb] = (fVar8 * param_1[4] - fVar20 * *param_1) - fVar22 * param_1[8];
  param_2[0xc] = (fVar7 * param_1[8] - fVar6 * param_1[4]) - fVar9 * param_1[0xc];
  param_2[0xd] = (fVar6 * *param_1 - fVar24 * param_1[8]) + fVar17 * param_1[0xc];
  param_2[0xe] = (fVar24 * param_1[4] - fVar7 * *param_1) - fVar12 * param_1[0xc];
  param_2[0xf] = (fVar9 * *param_1 - fVar17 * param_1[4]) + fVar12 * param_1[8];
  fVar6 = fVar10 * param_1[4] + fVar11 * *param_1 + param_1[8] * fVar16 + fVar13 * param_1[0xc];
  if (fVar6 != DAT_180b26e1c) {
    fVar6 = DAT_180b26e1c / fVar6;
    *param_2 = *param_2 * fVar6;
    param_2[1] = param_2[1] * fVar6;
    param_2[2] = param_2[2] * fVar6;
    param_2[3] = param_2[3] * fVar6;
    param_2[4] = param_2[4] * fVar6;
    param_2[5] = param_2[5] * fVar6;
    param_2[6] = param_2[6] * fVar6;
    param_2[7] = param_2[7] * fVar6;
    param_2[8] = param_2[8] * fVar6;
    param_2[9] = param_2[9] * fVar6;
    param_2[10] = param_2[10] * fVar6;
    param_2[0xb] = param_2[0xb] * fVar6;
    param_2[0xc] = param_2[0xc] * fVar6;
    param_2[0xd] = param_2[0xd] * fVar6;
    param_2[0xe] = param_2[0xe] * fVar6;
    param_2[0xf] = param_2[0xf] * fVar6;
  }
  return;
}




/* matrix4_multiply @ 0x18009e630 */

// Function: matrix4_multiply
// Purpose: Performs matrix4 multiply.
// Description: Implementation of matrix4_multiply; see body for parameter and behavior details.
float * matrix4_multiply(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_3[3];
  fVar7 = param_3[7];
  fVar8 = param_3[9];
  fVar9 = param_3[1];
  fVar10 = param_3[6];
  fVar11 = param_3[2];
  fVar12 = param_3[5];
  fVar13 = param_3[10];
  fVar14 = param_3[0xb];
  fVar15 = param_3[0xf];
  *param_2 = fVar3 * *param_3 + fVar1 * param_3[4] + fVar2 * param_3[8] + fVar4 * param_3[0xc];
  param_2[1] = fVar9 * fVar3 + fVar12 * fVar1 + fVar8 * fVar2 + param_3[0xd] * fVar4;
  fVar8 = param_1[6];
  fVar12 = param_1[5];
  param_2[2] = fVar11 * fVar3 + fVar10 * fVar1 + fVar13 * fVar2 + param_3[0xe] * fVar4;
  fVar16 = param_1[7];
  fVar17 = param_3[8];
  fVar18 = param_3[4];
  param_2[3] = fVar6 * fVar3 + fVar7 * fVar1 + fVar14 * fVar2 + fVar15 * fVar4;
  fVar1 = param_3[9];
  fVar2 = param_3[5];
  param_2[4] = fVar5 * *param_3 + fVar12 * fVar18 + fVar8 * fVar17 + fVar16 * param_3[0xc];
  param_2[5] = fVar5 * fVar9 + fVar12 * fVar2 + fVar8 * fVar1 + fVar16 * param_3[0xd];
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  fVar3 = param_3[8];
  fVar4 = param_3[4];
  fVar17 = param_1[0xb];
  param_2[6] = fVar5 * fVar11 + fVar12 * fVar10 + fVar8 * fVar13 + fVar16 * param_3[0xe];
  param_2[7] = fVar5 * fVar6 + fVar12 * fVar7 + fVar8 * fVar14 + fVar16 * fVar15;
  fVar5 = param_1[8];
  fVar8 = param_3[9];
  fVar12 = param_3[5];
  param_2[8] = fVar5 * *param_3 + fVar1 * fVar4 + fVar2 * fVar3 + fVar17 * param_3[0xc];
  param_2[9] = fVar5 * fVar9 + fVar1 * fVar12 + fVar2 * fVar8 + fVar17 * param_3[0xd];
  param_2[10] = fVar5 * fVar11 + fVar1 * fVar10 + fVar2 * fVar13 + fVar17 * param_3[0xe];
  fVar3 = param_1[0xd];
  fVar4 = param_1[0xe];
  fVar8 = param_3[4];
  fVar12 = param_3[8];
  fVar16 = param_1[0xf];
  param_2[0xb] = fVar5 * fVar6 + fVar1 * fVar7 + fVar2 * fVar14 + fVar17 * fVar15;
  fVar1 = param_1[0xc];
  fVar2 = param_3[9];
  fVar5 = param_3[5];
  param_2[0xc] = fVar1 * *param_3 + fVar3 * fVar8 + fVar4 * fVar12 + fVar16 * param_3[0xc];
  param_2[0xd] = fVar1 * fVar9 + fVar3 * fVar5 + fVar4 * fVar2 + fVar16 * param_3[0xd];
  param_2[0xe] = fVar1 * fVar11 + fVar3 * fVar10 + fVar4 * fVar13 + fVar16 * param_3[0xe];
  param_2[0xf] = fVar1 * fVar6 + fVar3 * fVar7 + fVar4 * fVar14 + fVar16 * fVar15;
  return param_2;
}




/* unpack_color_xyz @ 0x18009ea40 */

// Function: unpack_color_xyz
// Purpose: Performs unpack color xyz.
// Description: Implementation of unpack_color_xyz; see body for parameter and behavior details.
uint * unpack_color_xyz(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = DAT_180b28980;
  uVar1 = *(uint *)(param_1 + 0xe8);
  *param_2 = *(uint *)(param_1 + 0xe0) ^ DAT_180b28980;
  uVar2 = *(uint *)(param_1 + 0xe4);
  param_2[2] = uVar1 ^ uVar3;
  param_2[1] = uVar2 ^ uVar3;
  param_2[3] = 0x7f7fffff;
  return param_2;
}




/* set_object_name @ 0x18009ea90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: set_object_name
// Purpose: Performs set object name.
// Description: Implementation of set_object_name; see body for parameter and behavior details.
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




/* camera_init_defaults @ 0x18009eb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: camera_init_defaults
// Purpose: Performs camera init defaults.
// Description: Implementation of camera_init_defaults; see body for parameter and behavior details.
longlong camera_init_defaults(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = 6;
  lVar5 = param_1;
  do {
    asset_metadata_get_self(lVar5);
    uVar1 = _UNK_180ae2678;
    lVar5 = lVar5 + 0x20;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined8 *)(param_1 + 0xc0) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 200) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0xd0) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0xd8) = uVar1;
  uVar4 = _UNK_180ae269c;
  uVar3 = _UNK_180ae2698;
  uVar2 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0xe0) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0xe4) = uVar2;
  *(undefined4 *)(param_1 + 0xe8) = uVar3;
  *(undefined4 *)(param_1 + 0xec) = uVar4;
  uVar4 = _UNK_180ae26ac;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _UNK_180ae26a4;
  *(undefined4 *)(param_1 + 0xf0) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0xf4) = uVar2;
  *(undefined4 *)(param_1 + 0xf8) = uVar3;
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x104) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x110) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x10c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x118) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
  FUN_1802c8100(param_1);
  *(undefined1 *)(param_1 + 0x124) = 0;
  return param_1;
}




/* set_renderable_material @ 0x18009ec60 */

// Function: set_renderable_material
// Purpose: Performs set renderable material.
// Description: Implementation of set_renderable_material; see body for parameter and behavior details.
void set_renderable_material(longlong param_1,longlong param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x8520) + 0x10);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00018009ec80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((longlong *)(param_1 + 0x8520),puVar1,UNRECOVERED_JUMPTABLE);
  return;
}




/* mesh_operation_wrapper @ 0x18009ec90 */

// Function: mesh_operation_wrapper
// Purpose: Performs mesh operation wrapper.
// Description: Implementation of mesh_operation_wrapper; see body for parameter and behavior details.
void mesh_operation_wrapper(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_180273b20(&local_40,param_2,0,DAT_180b26e1c,uVar2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}




/* find_mesh_resource @ 0x18009edd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: find_mesh_resource
// Purpose: Performs find mesh resource.
// Description: Implementation of find_mesh_resource; see body for parameter and behavior details.
undefined8 find_mesh_resource(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  local_b8 = 0;
  resource_find_mesh_warn(uVar1,param_2,&local_88,0);
  return param_2;
}




/* set_color_rgba @ 0x18009eed0 */

// Function: set_color_rgba
// Purpose: Performs set color rgba.
// Description: Implementation of set_color_rgba; see body for parameter and behavior details.
void set_color_rgba(longlong param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)(param_2 >> 0x18) * DAT_180b268dc;
  fVar1 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
  fVar2 = (float)(param_2 & 0xff) * DAT_180b268dc;
  *(float *)(param_1 + 0x238) = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)(param_1 + 0x23c) = fVar1;
  *(float *)(param_1 + 0x240) = fVar2;
  *(float *)(param_1 + 0x244) = fVar3;
  return;
}




/* find_material_resource @ 0x18009ef50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: find_material_resource
// Purpose: Performs find material resource.
// Description: Implementation of find_material_resource; see body for parameter and behavior details.
undefined8 find_material_resource(undefined8 param_1,undefined8 param_2,char *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  resource_find_material_warn(uVar1,param_2,&local_88,param_4);
  return param_2;
}




/* mesh_merger_check_skinning_wrapper @ 0x18009f050 */

// Function: mesh_merger_check_skinning_wrapper
// Purpose: Performs mesh merger check skinning wrapper.
// Description: Implementation of mesh_merger_check_skinning_wrapper; see body for parameter and behavior details.
void mesh_merger_check_skinning_wrapper(longlong *param_1,undefined8 param_2,undefined8 param_3)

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
  return;
}




/* clear_object_vector @ 0x18009f1d0 */

// Function: clear_object_vector
// Purpose: Performs clear object vector.
// Description: Implementation of clear_object_vector; see body for parameter and behavior details.
longlong clear_object_vector(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar3;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_1 + 8);
  if ((param_2 + 0x20U < uVar2) && (lVar3 = (longlong)(uVar2 - (param_2 + 0x20U)) >> 5, 0 < lVar3))
  {
    puVar1 = (undefined8 *)(param_2 + 0x28);
    do {
      if (puVar1[-4] != 0) {
        FUN_18074b280();
      }
      puVar1[-2] = 0;
      lVar3 = lVar3 + -1;
      puVar1[-4] = 0;
      *(undefined4 *)(puVar1 + -3) = 0;
      *(undefined4 *)(puVar1 + -3) = *(undefined4 *)(puVar1 + 1);
      puVar1[-4] = *puVar1;
      *(undefined4 *)((longlong)puVar1 + -0xc) = *(undefined4 *)((longlong)puVar1 + 0x14);
      *(undefined4 *)(puVar1 + -2) = *(undefined4 *)(puVar1 + 2);
      *(undefined4 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 4;
    } while (0 < lVar3);
    uVar2 = *(ulonglong *)(param_1 + 8);
  }
  puVar1 = (undefined8 *)(uVar2 - 0x20);
  *(undefined8 **)(param_1 + 8) = puVar1;
  (**(code **)*puVar1)(puVar1,0);
  return param_2;
}




/* init_pair_zero @ 0x18009f290 */

// Function: init_pair_zero
// Purpose: Performs init pair zero.
// Description: Implementation of init_pair_zero; see body for parameter and behavior details.
undefined8 * init_pair_zero(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return param_1;
}




/* imgui_draw_list_init @ 0x18009f2a0 */

// Function: imgui_draw_list_init
// Purpose: Performs imgui draw list init.
// Description: Implementation of imgui_draw_list_init; see body for parameter and behavior details.
undefined8 * imgui_draw_list_init(undefined8 *param_1,undefined8 param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xff000000;
  *(undefined4 *)(param_1 + 0xf) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0x900;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0xff000000;
  *(undefined4 *)(param_1 + 0x17) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
  param_1[0x1c] = 0x900;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}




/* release_two_members @ 0x18009f370 */

// Function: release_two_members
// Purpose: Performs release two members.
// Description: Implementation of release_two_members; see body for parameter and behavior details.
void release_two_members(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* profile_get_average @ 0x18009f3d0 */

// Function: profile_get_average
// Purpose: Performs profile get average.
// Description: Implementation of profile_get_average; see body for parameter and behavior details.
float profile_get_average(void)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined4 local_38;
  
  lVar12 = DAT_180d91de0;
  puVar5 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_50);
  puVar10 = *(undefined8 **)(lVar12 + 0x50);
  puVar8 = puVar5;
  if (puVar10 == (undefined8 *)0x0) {
LAB_18009f4b7:
    puVar9 = puVar5;
  }
  else {
    do {
      if (local_40 == 0) {
        bVar2 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = local_48;
          do {
            uVar6 = (uint)pbVar3[puVar10[5] - (longlong)local_48];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_18009f477;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_18009f477:
      puVar9 = puVar10;
      if (bVar2) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 == puVar5) goto LAB_18009f4b7;
    if (*(int *)(puVar9 + 6) != 0) {
      if (local_40 != 0) {
        pbVar3 = (byte *)puVar9[5];
        lVar12 = (longlong)local_48 - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar12];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18009f4ba;
      }
      goto LAB_18009f4b7;
    }
  }
LAB_18009f4ba:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_48 = (byte *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  if (puVar9 == puVar5) {
    return 0.0;
  }
  puVar5 = puVar9 + 8;
  pbVar3 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pbVar3 = 0;
  FUN_18074b310(pbVar3);
  *(undefined4 *)pbVar3 = DAT_180ae3880;
  puVar10 = puVar5;
  puVar8 = (undefined8 *)puVar9[10];
  if ((undefined8 *)puVar9[10] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar8 + 6) == 0) {
        bVar2 = true;
LAB_18009f598:
        puVar11 = (undefined8 *)*puVar8;
      }
      else {
        pbVar4 = pbVar3;
        do {
          uVar6 = (uint)pbVar4[puVar8[5] - (longlong)pbVar3];
          iVar7 = *pbVar4 - uVar6;
          if (*pbVar4 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < iVar7;
        if (0 < iVar7) goto LAB_18009f598;
        puVar11 = (undefined8 *)puVar8[1];
      }
      if (bVar2) {
        puVar8 = puVar10;
      }
      puVar10 = puVar8;
      puVar8 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar10 != puVar5) {
      if (*(int *)(puVar10 + 6) == 0) goto LAB_18009f5da;
      pbVar4 = (byte *)puVar10[5];
      lVar12 = (longlong)pbVar3 - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar12];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18009f5da;
    }
  }
  puVar10 = puVar5;
LAB_18009f5da:
  FUN_18074b280(pbVar3);
  if (puVar10 == puVar5) {
    return 0.0;
  }
  fVar14 = 0.0;
  for (puVar5 = (undefined8 *)puVar10[9]; puVar5 != puVar10 + 8;
      puVar5 = (undefined8 *)FUN_180772760(puVar5)) {
    fVar14 = fVar14 + *(float *)((longlong)puVar5 + 0x24);
  }
  fVar13 = (float)(longlong)puVar10[0xc];
  if ((longlong)puVar10[0xc] < 0) {
    fVar13 = fVar13 + DAT_180b2757c;
  }
  return fVar14 / fVar13;
}




/* profile_get_max @ 0x18009f670 */

// Function: profile_get_max
// Purpose: Performs profile get max.
// Description: Implementation of profile_get_max; see body for parameter and behavior details.
float profile_get_max(void)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  float fVar14;
  undefined **local_50;
  byte *local_48;
  int local_40;
  undefined4 local_38;
  
  lVar13 = DAT_180d91de0;
  puVar6 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_50);
  puVar11 = *(undefined8 **)(lVar13 + 0x50);
  puVar9 = puVar6;
  if (puVar11 == (undefined8 *)0x0) {
LAB_18009f757:
    puVar10 = puVar6;
  }
  else {
    do {
      if (local_40 == 0) {
        bVar2 = false;
        puVar12 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = local_48;
          do {
            uVar7 = (uint)pbVar4[puVar11[5] - (longlong)local_48];
            iVar8 = *pbVar4 - uVar7;
            if (*pbVar4 != uVar7) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar7 != 0);
          bVar2 = 0 < iVar8;
          if (iVar8 < 1) {
            puVar12 = (undefined8 *)puVar11[1];
            goto LAB_18009f717;
          }
        }
        puVar12 = (undefined8 *)*puVar11;
      }
LAB_18009f717:
      puVar10 = puVar11;
      if (bVar2) {
        puVar10 = puVar9;
      }
      puVar9 = puVar10;
      puVar11 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar10 == puVar6) goto LAB_18009f757;
    if (*(int *)(puVar10 + 6) != 0) {
      if (local_40 != 0) {
        pbVar4 = (byte *)puVar10[5];
        lVar13 = (longlong)local_48 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar7 = (uint)pbVar4[lVar13];
          if (bVar1 != uVar7) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_18009f75a;
      }
      goto LAB_18009f757;
    }
  }
LAB_18009f75a:
  local_50 = rglVarString::vftable;
  if (local_48 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_48 = (byte *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  if (puVar10 == puVar6) {
    return 0.0;
  }
  puVar6 = puVar10 + 8;
  pbVar4 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pbVar4 = 0;
  FUN_18074b310(pbVar4);
  *(undefined4 *)pbVar4 = DAT_180ae3880;
  puVar11 = puVar6;
  puVar9 = (undefined8 *)puVar10[10];
  if ((undefined8 *)puVar10[10] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar9 + 6) == 0) {
        bVar2 = true;
LAB_18009f838:
        puVar12 = (undefined8 *)*puVar9;
      }
      else {
        pbVar5 = pbVar4;
        do {
          uVar7 = (uint)pbVar5[puVar9[5] - (longlong)pbVar4];
          iVar8 = *pbVar5 - uVar7;
          if (*pbVar5 != uVar7) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar7 != 0);
        bVar2 = 0 < iVar8;
        if (0 < iVar8) goto LAB_18009f838;
        puVar12 = (undefined8 *)puVar9[1];
      }
      if (bVar2) {
        puVar9 = puVar11;
      }
      puVar11 = puVar9;
      puVar9 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar11 != puVar6) {
      if (*(int *)(puVar11 + 6) == 0) goto LAB_18009f87a;
      pbVar5 = (byte *)puVar11[5];
      lVar13 = (longlong)pbVar4 - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar7 = (uint)pbVar5[lVar13];
        if (bVar1 != uVar7) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_18009f87a;
    }
  }
  puVar11 = puVar6;
LAB_18009f87a:
  FUN_18074b280(pbVar4);
  if (puVar11 == puVar6) {
    return 0.0;
  }
  puVar6 = (undefined8 *)puVar11[9];
  fVar3 = 0.0;
  while (puVar6 != puVar11 + 8) {
    fVar14 = *(float *)((longlong)puVar6 + 0x24);
    if (*(float *)((longlong)puVar6 + 0x24) <= fVar3) {
      fVar14 = fVar3;
    }
    puVar6 = (undefined8 *)FUN_180772760(puVar6);
    fVar3 = fVar14;
  }
  return fVar3;
}




/* profile_overlay_init @ 0x18009f900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: profile_overlay_init
// Purpose: Performs profile overlay init.
// Description: Implementation of profile_overlay_init; see body for parameter and behavior details.
void profile_overlay_init(undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  
  puVar1 = DAT_180d91de0;
  iVar2 = _Mtx_lock(&DAT_180da0610);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar3 = imgui_create_context();
  DAT_180d95e30 = lVar3;
  lVar4 = FUN_1802d2db0(0);
  _DAT_180d03890 = 0;
  _DAT_180d03898 = 0;
  _DAT_180d038a8 = 0;
  _DAT_180d038b0 = 0;
  uRam0000000180d038b8 = 0;
  _DAT_180d038c0 = 1;
  _DAT_180d039a4 = 0x7fffffff;
  _DAT_180d039a0 = 0x7fffffff;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0x3a8) = *(int *)(lVar4 + 0x3a8) + 1;
  }
  uVar5 = mem_alloc(0x108,DAT_180d95e38);
  FUN_1802db1c0();
  _DAT_180d038d0 = DAT_180d95e30 + 0x136;
  DAT_180d03988 = 0;
  _DAT_180d03890 = uVar5;
  _DAT_180d03898 = uVar5;
  if (DAT_180d03990 == DAT_180d03994) {
    if (DAT_180d03994 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = DAT_180d03994 / 2 + DAT_180d03994;
    }
    iVar7 = DAT_180d03990 + 1;
    if (DAT_180d03990 + 1 < iVar2) {
      iVar7 = iVar2;
    }
    vector_reserve_dword(&DAT_180d03990,iVar7);
  }
  *(undefined4 *)(DAT_180d03998 + (longlong)DAT_180d03990 * 4) = DAT_180d03988;
  DAT_180d03990 = DAT_180d03990 + 1;
  _DAT_180d03918 = 0xff323232;
  _DAT_180d0391c = 0xff4b4b4b;
  _DAT_180d03920 = 0xff4b4b4b;
  _DAT_180d03924 = 0xff646464;
  _DAT_180d03928 = 0xff7a4a29;
  _DAT_180d0392c = 0xfffa9642;
  _DAT_180d03930 = 0xfffa9642;
  _DAT_180d03934 = 0xc8e0853d;
  _DAT_180d03938 = 0xfffa9642;
  _DAT_180d0393c = 0xfffa9642;
  _DAT_180d03940 = 0xb4fa9635;
  _DAT_180d03944 = 0xfffa9635;
  _DAT_180d03948 = 0x1ee0853d;
  _DAT_180d0394c = 0x96e0853d;
  _DAT_180d03950 = 0xc8322828;
  _DAT_180d03954 = 0x28c8c8c8;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  uVar5 = imgui_draw_list_init(uVar5,lVar3);
  *puVar1 = uVar5;
  imgui_update_ortho_projection(uVar5,(float)param_2,(float)param_3);
  uVar5 = imgui_create_context();
  DAT_180d95e30 = uVar5;
  FUN_1802d2db0(0);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  uVar5 = imgui_draw_list_init(uVar6,uVar5);
  puVar1[1] = uVar5;
  imgui_update_ortho_projection(uVar5,(float)param_2,(float)param_3);
  imgui_render(*puVar1,param_2,param_3,render_state_snapshot_clone);
  imgui_render(puVar1[1],param_2,param_3,0);
  DAT_180d95e30 = *(undefined8 *)*puVar1;
  vector_resize_4byte(puVar1 + 0xf,0x96);
  puVar9 = (undefined4 *)puVar1[0xf];
  uVar8 = (ulonglong)((longlong)puVar1[0x10] + (3 - (longlong)puVar9)) >> 2;
  if ((undefined4 *)puVar1[0x10] < puVar9) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar9 = 0x3d072b02;
      puVar9 = puVar9 + 1;
    }
  }
  vector_resize_4byte(puVar1 + 0x13,0x96);
  puVar9 = (undefined4 *)puVar1[0x13];
  uVar8 = (ulonglong)((longlong)puVar1[0x14] + (3 - (longlong)puVar9)) >> 2;
  if ((undefined4 *)puVar1[0x14] < puVar9) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar9 = 0x3c83126f;
      puVar9 = puVar9 + 1;
    }
  }
  *(undefined1 *)(puVar1 + 7) = 1;
  iVar2 = _Mtx_unlock(&DAT_180da0610);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* profile_record_timing @ 0x18009fc70 */

// Function: profile_record_timing
// Purpose: Performs profile record timing.
// Description: Implementation of profile_record_timing; see body for parameter and behavior details.
void profile_record_timing(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  char *pcVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iVar13;
  undefined2 *puVar14;
  float fVar15;
  undefined4 local_res18;
  undefined4 local_res1c;
  char local_res20 [8];
  
  local_res20[0] = param_4;
  pfVar6 = (float *)string_map_find_or_insert(param_3 + 0xc0,param_2 + 0x20);
  fVar15 = *pfVar6;
  FUN_180134840();
  iVar13 = 0;
  uVar11 = 0;
  if ((*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) & 0xfffffffffffffff8U) == 0) {
    uVar11 = 0x100;
  }
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_2 + 8);
  }
  cVar2 = imgui_selectable_va((double)(fVar15 * DAT_180b27474),uVar11,"%s -> %f ms",puVar10,
                        (double)(fVar15 * DAT_180b27474));
  imgui_columns_next();
  pcVar7 = (char *)string_map_find_or_insert_c(param_3 + 0xf0,param_2 + 0x20);
  local_res20[0] = *pcVar7;
  puVar8 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar8 = 0;
  uVar4 = FUN_18074b310(puVar8);
  *puVar8 = DAT_180ae3884;
  *(undefined1 *)(puVar8 + 1) = DAT_180ae3886;
  iVar5 = *(int *)(param_2 + 0x30);
  if (0 < iVar5) {
    if ((iVar5 != -2) && (uVar4 < iVar5 + 3U)) {
      puVar8 = (undefined2 *)crash_handle_exception(DAT_180d9d9a8,puVar8,iVar5 + 3U,0x10,0x13);
      FUN_18074b310(puVar8);
      iVar5 = *(int *)(param_2 + 0x30);
    }
    memcpy(puVar8 + 1,*(void **)(param_2 + 0x28),(longlong)(iVar5 + 1));
  }
  puVar14 = (undefined2 *)&DAT_180a6d643;
  if (puVar8 != (undefined2 *)0x0) {
    puVar14 = puVar8;
  }
  cVar3 = FUN_1801336a0(puVar14,local_res20);
  cVar1 = local_res20[0];
  if (cVar3 != '\0') {
    pcVar7 = (char *)string_map_find_or_insert_c(param_3 + 0xf0,param_2 + 0x20);
    *pcVar7 = cVar1;
  }
  if (cVar1 != '\0') {
    imgui_set_window_scroll_target(0,DAT_180b27698);
  }
  if (puVar8 != (undefined2 *)0x0) {
    FUN_18074b280(puVar8);
  }
  imgui_columns_next();
  puVar9 = (undefined4 *)string_map_find_or_insert(param_3 + 0x90,param_2 + 0x20);
  local_res18 = 0xbf800000;
  local_res1c = 0;
  imgui_format_percentage(*puVar9,&local_res18);
  imgui_columns_next();
  if (cVar2 != '\0') {
    if (*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3 != 0) {
      lVar12 = 0;
      do {
        profile_record_timing(param_1,*(undefined8 *)(lVar12 + *(longlong *)(param_2 + 0x48)),param_3,1);
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 8;
      } while ((ulonglong)(longlong)iVar13 <
               (ulonglong)(*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3));
    }
    imgui_end_menu();
  }
  return;
}




/* profile_clear_entry @ 0x18009ff10 */

// Function: profile_clear_entry
// Purpose: Performs profile clear entry.
// Description: Implementation of profile_clear_entry; see body for parameter and behavior details.
void profile_clear_entry(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined **local_30;
  byte *local_28;
  int local_20;
  undefined4 local_18;
  
  lVar11 = DAT_180d91de0;
  puVar8 = (undefined8 *)(DAT_180d91de0 + 0x40);
  FUN_180722d50(&local_30);
  puVar9 = *(undefined8 **)(lVar11 + 0x50);
  puVar6 = puVar8;
  if (puVar9 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar2 = false;
        puVar10 = (undefined8 *)puVar9[1];
      }
      else {
        if (*(int *)(puVar9 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = local_28;
          do {
            uVar5 = (uint)pbVar4[puVar9[5] - (longlong)local_28];
            iVar3 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar3;
          if (iVar3 < 1) {
            puVar10 = (undefined8 *)puVar9[1];
            goto LAB_18009ffa8;
          }
        }
        puVar10 = (undefined8 *)*puVar9;
      }
LAB_18009ffa8:
      puVar7 = puVar9;
      if (bVar2) {
        puVar7 = puVar6;
      }
      puVar6 = puVar7;
      puVar9 = puVar10;
    } while (puVar10 != (undefined8 *)0x0);
    if (puVar7 != puVar8) {
      if (*(int *)(puVar7 + 6) == 0) goto LAB_18009ffea;
      if (local_20 != 0) {
        pbVar4 = (byte *)puVar7[5];
        lVar11 = (longlong)local_28 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar11];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) goto LAB_18009ffea;
      }
    }
  }
  puVar7 = puVar8;
LAB_18009ffea:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_28 = (byte *)0x0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  if (puVar7 != puVar8) {
    iVar3 = _Mtx_lock(puVar7 + 0x2d);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    puVar8 = puVar7 + 0x1a;
    var_string_list_destroy_b(puVar8,puVar7[0x1c]);
    *puVar8 = puVar8;
    puVar7[0x1b] = puVar8;
    puVar7[0x1c] = 0;
    *(undefined1 *)(puVar7 + 0x1d) = 0;
    puVar7[0x1e] = 0;
    puVar8 = puVar7 + 8;
    var_string_list_destroy_e(puVar8,puVar7[10]);
    *puVar8 = puVar8;
    puVar7[9] = puVar8;
    puVar7[10] = 0;
    *(undefined1 *)(puVar7 + 0xb) = 0;
    puVar7[0xc] = 0;
    puVar8 = puVar7 + 0x14;
    var_string_list_destroy_e(puVar8,puVar7[0x16]);
    *puVar8 = puVar8;
    puVar7[0x15] = puVar8;
    puVar7[0x16] = 0;
    *(undefined1 *)(puVar7 + 0x17) = 0;
    puVar7[0x18] = 0;
    puVar8 = puVar7 + 0xe;
    var_string_list_destroy_d(puVar8,puVar7[0x10]);
    *puVar8 = puVar8;
    puVar7[0xf] = puVar8;
    puVar7[0x10] = 0;
    *(undefined1 *)(puVar7 + 0x11) = 0;
    puVar7[0x12] = 0;
    iVar3 = _Mtx_unlock(puVar7 + 0x2d);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  return;
}




/* profile_update_timing @ 0x1800a0110 */

// Function: profile_update_timing
// Purpose: Performs profile update timing.
// Description: Implementation of profile_update_timing; see body for parameter and behavior details.
void profile_update_timing(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  float *_Src;
  byte bVar1;
  float *_Dst;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong *plVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  undefined1 *puVar26;
  longlong *plVar27;
  float extraout_XMM0_Da;
  double dVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  int local_res10 [2];
  undefined8 *local_res18;
  longlong local_res20;
  
  puVar20 = (undefined1 *)0x0;
  uVar19 = 0;
  local_res10[0] = 0;
  local_res18 = param_3;
  if (*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3 != 0) {
    local_res20 = 0;
    do {
      uVar18 = 0;
      puVar9 = puVar20;
      uVar7 = 0;
      if (*(int *)(param_2 + 0x30) == 0) {
LAB_1800a021e:
        puVar26 = puVar20;
        uVar22 = 0;
        if (*(longlong *)(param_2 + 0x28) != 0) {
          puVar26 = (undefined1 *)0x0;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          uVar22 = 0;
        }
      }
      else {
        iVar23 = *(int *)(param_2 + 0x30) + 1;
        if (iVar23 < 0x10) {
          iVar23 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar23,0x13);
        *puVar9 = 0;
        uVar7 = FUN_18074b310(puVar9);
        if (*(int *)(param_2 + 0x30) == 0) goto LAB_1800a021e;
        memcpy(puVar9,*(void **)(param_2 + 0x28),(ulonglong)(*(int *)(param_2 + 0x30) + 1));
        uVar18 = *(undefined4 *)(param_2 + 0x3c);
        puVar26 = (undefined1 *)(ulonglong)*(uint *)(param_2 + 0x30);
        uVar22 = *(uint *)(param_2 + 0x30);
      }
      uVar21 = uVar22 + 2;
      if (uVar21 != 0) {
        uVar22 = uVar22 + 3;
        if (puVar9 == (undefined1 *)0x0) {
          if ((int)uVar22 < 0x10) {
            uVar22 = 0x10;
          }
          puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
          *puVar9 = 0;
        }
        else {
          if (uVar22 <= uVar7) goto LAB_1800a02a6;
          puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar22,0x10,0x13);
        }
        uVar7 = FUN_18074b310(puVar9);
      }
LAB_1800a02a6:
      *(undefined2 *)(puVar26 + (longlong)puVar9) = DAT_180ae38a8;
      (puVar26 + 2)[(longlong)puVar9] = DAT_180ae38aa;
      lVar15 = *(longlong *)(local_res20 + *(longlong *)(param_2 + 0x48));
      uVar22 = uVar21;
      if (0 < *(int *)(lVar15 + 0x10)) {
        uVar22 = uVar21 + *(int *)(lVar15 + 0x10);
        if (uVar22 != 0) {
          uVar8 = uVar22 + 1;
          if (puVar9 == (undefined1 *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *puVar9 = 0;
          }
          else {
            if (uVar8 <= uVar7) goto LAB_1800a0349;
            puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar8,0x10,0x13);
          }
          FUN_18074b310(puVar9);
        }
LAB_1800a0349:
        memcpy(puVar9 + uVar21,*(void **)(lVar15 + 8),(longlong)(*(int *)(lVar15 + 0x10) + 1));
      }
      lVar25 = local_res20;
      lVar15 = *(longlong *)(local_res20 + *(longlong *)(param_2 + 0x48));
      if (puVar9 != (undefined1 *)0x0) {
        FUN_180722b50(lVar15 + 0x20,uVar22);
      }
      if (uVar22 != 0) {
        memcpy(*(void **)(lVar15 + 0x28),puVar9,(ulonglong)uVar22);
      }
      *(uint *)(lVar15 + 0x30) = uVar22;
      if (*(longlong *)(lVar15 + 0x28) != 0) {
        *(undefined1 *)((ulonglong)uVar22 + *(longlong *)(lVar15 + 0x28)) = 0;
      }
      *(undefined4 *)(lVar15 + 0x3c) = uVar18;
      if (puVar9 != (undefined1 *)0x0) {
        FUN_18074b280(puVar9);
      }
      local_res10[0] = local_res10[0] + 1;
      local_res20 = lVar25 + 8;
    } while ((ulonglong)(longlong)local_res10[0] <
             (ulonglong)(*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 3));
  }
  puVar5 = local_res18;
  if (*(char *)((longlong)local_res18 + 0x124) != '\x01') goto LAB_1800a0859;
  puVar12 = local_res18 + 0x1e;
  lVar15 = param_2 + 0x20;
  plVar10 = (longlong *)tree_map_find_by_string(puVar12,&local_res18,lVar15);
  if ((undefined8 *)*plVar10 == puVar12) {
    puVar9 = (undefined1 *)string_map_find_or_insert_c(puVar12,lVar15);
    *puVar9 = 0;
  }
  puVar12 = puVar5 + 0x18;
  tree_map_find_by_string(puVar12,&local_res18,lVar15);
  dVar29 = 0.0;
  if (local_res18 == puVar12) {
    fVar31 = (float)*(double *)(param_2 + 0x40);
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
  }
  else {
    fVar31 = *(float *)(local_res18 + 8);
    local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,fVar31);
    sVar6 = _fdtest(&local_res18);
    if (sVar6 == 2) {
      fVar31 = 0.0;
    }
    local_res18 = *(undefined8 **)(param_2 + 0x40);
    sVar6 = _dtest(&local_res18);
    if (sVar6 == 2) {
      *(undefined8 *)(param_2 + 0x40) = 0;
      dVar28 = 0.0;
    }
    else {
      dVar28 = *(double *)(param_2 + 0x40);
    }
    fVar30 = fVar31;
    if (*(char *)((longlong)puVar5 + 0x124) != '\0') {
      fVar30 = (float)dVar28;
    }
    local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,fVar30);
    sVar6 = _fdtest(&local_res18);
    if (sVar6 == 2) {
      fVar30 = fVar31;
    }
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
    fVar31 = (fVar30 - fVar31) * DAT_180b26978 + fVar31;
  }
  *pfVar11 = fVar31;
  puVar12 = puVar5 + 0x12;
  if ((undefined8 *)puVar5[0x13] == puVar12) {
    if (0.0 < *(float *)(puVar5 + 0x24)) {
      dVar29 = *(double *)(param_2 + 0x40) / (double)*(float *)(puVar5 + 0x24);
    }
    fVar31 = (float)dVar29;
  }
  else {
    pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
    fVar31 = *pfVar11;
    if ((*(char *)((longlong)puVar5 + 0x124) == '\0') || (*(float *)(puVar5 + 0x24) == 0.0)) {
      dVar29 = (double)fVar31;
    }
    else {
      dVar29 = *(double *)(param_2 + 0x40) / (double)*(float *)(puVar5 + 0x24);
    }
    fVar31 = ((float)dVar29 - fVar31) * DAT_180b26978 + fVar31;
  }
  pfVar11 = (float *)string_map_find_or_insert(puVar12,lVar15);
  *pfVar11 = fVar31;
  puVar12 = puVar5;
  if ((undefined8 *)puVar5[2] != (undefined8 *)0x0) {
    puVar13 = (undefined8 *)puVar5[2];
    do {
      if (*(int *)(param_2 + 0x30) == 0) {
        bVar3 = false;
        puVar14 = (undefined8 *)puVar13[1];
      }
      else {
        if (*(int *)(puVar13 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar17 = *(byte **)(param_2 + 0x28);
          lVar25 = puVar13[5] - (longlong)pbVar17;
          do {
            uVar7 = (uint)pbVar17[lVar25];
            iVar23 = *pbVar17 - uVar7;
            if (*pbVar17 != uVar7) break;
            pbVar17 = pbVar17 + 1;
          } while (uVar7 != 0);
          bVar3 = 0 < iVar23;
          if (iVar23 < 1) {
            puVar14 = (undefined8 *)puVar13[1];
            goto LAB_1800a061b;
          }
        }
        puVar14 = (undefined8 *)*puVar13;
      }
LAB_1800a061b:
      if (bVar3) {
        puVar13 = puVar12;
      }
      puVar12 = puVar13;
      puVar13 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
  }
  if (puVar12 == puVar5) {
LAB_1800a066a:
    puVar12 = (undefined8 *)string_map_insert_node_b(puVar5,&local_res18);
    puVar12 = (undefined8 *)*puVar12;
  }
  else if (*(int *)(puVar12 + 6) != 0) {
    if (*(int *)(param_2 + 0x30) != 0) {
      pbVar17 = (byte *)puVar12[5];
      lVar25 = *(longlong *)(param_2 + 0x28) - (longlong)pbVar17;
      do {
        bVar1 = *pbVar17;
        uVar7 = (uint)pbVar17[lVar25];
        if (bVar1 != uVar7) break;
        pbVar17 = pbVar17 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_1800a0681;
    }
    goto LAB_1800a066a;
  }
LAB_1800a0681:
  puVar13 = (undefined8 *)string_map_emplace_hint(puVar5 + 6,lVar15);
  puVar14 = (undefined8 *)string_map_emplace_hint_b(puVar5 + 0xc,lVar15);
  dVar29 = *(double *)(param_2 + 0x40);
  pfVar11 = (float *)map_int_find_or_insert(puVar12 + 8,puVar5 + 0x2f);
  *pfVar11 = (float)dVar29;
  if (0x96 < (ulonglong)puVar12[0xc]) {
    lVar15 = puVar12[9];
    puVar12[0xc] = puVar12[0xc] - 1;
    FUN_180772760(lVar15);
    FUN_1807723f0(lVar15,puVar12 + 8);
    if (lVar15 != 0) {
      FUN_18074b280(lVar15);
    }
  }
  lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(puVar14 + 5));
  dVar29 = *(double *)(param_2 + 0x40);
  *(float *)(lVar15 + 0x20) = (float)dVar29;
  bVar3 = true;
  puVar12 = (undefined8 *)puVar14[2];
  puVar4 = puVar14;
  while (puVar12 != (undefined8 *)0x0) {
    bVar3 = (float)dVar29 < *(float *)(puVar12 + 4);
    puVar4 = puVar12;
    if (bVar3) {
      puVar12 = (undefined8 *)puVar12[1];
    }
    else {
      puVar12 = (undefined8 *)*puVar12;
    }
  }
  puVar12 = puVar4;
  if (bVar3) {
    if (puVar4 != (undefined8 *)puVar14[1]) {
      puVar12 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_1800a0761;
    }
LAB_1800a076d:
    if ((puVar4 == puVar14) ||
       (puVar9 = (undefined1 *)0x1,
       *(float *)(lVar15 + 0x20) <= *(float *)(puVar4 + 4) &&
       *(float *)(puVar4 + 4) != *(float *)(lVar15 + 0x20))) {
      puVar9 = puVar20;
    }
    FUN_1807727b0(lVar15,puVar4,puVar14,puVar9);
    puVar14[4] = puVar14[4] + 1;
  }
  else {
LAB_1800a0761:
    if (*(float *)(puVar12 + 4) <= *(float *)(lVar15 + 0x20) &&
        *(float *)(lVar15 + 0x20) != *(float *)(puVar12 + 4)) goto LAB_1800a076d;
    FUN_18074b280(lVar15);
  }
  local_res18 = (undefined8 *)CONCAT44(local_res18._4_4_,(float)*(double *)(param_2 + 0x40));
  vector_push_uint(puVar13,&local_res18);
  pfVar11 = (float *)puVar13[1];
  _Dst = (float *)*puVar13;
  if (0x96 < (ulonglong)((longlong)pfVar11 - (longlong)_Dst >> 2)) {
    fVar31 = *_Dst;
    _Src = _Dst + 1;
    if (_Src < pfVar11) {
      memmove(_Dst,_Src,(longlong)pfVar11 - (longlong)_Src);
      pfVar11 = (float *)puVar13[1];
    }
    puVar13[1] = pfVar11 + -1;
    puVar12 = (undefined8 *)puVar14[2];
    puVar13 = puVar14;
    if (puVar12 != (undefined8 *)0x0) {
      do {
        if (*(float *)(puVar12 + 4) < fVar31) {
          puVar12 = (undefined8 *)*puVar12;
        }
        else {
          puVar13 = puVar12;
          puVar12 = (undefined8 *)puVar12[1];
        }
      } while (puVar12 != (undefined8 *)0x0);
      if ((puVar13 != puVar14) && (*(float *)(puVar13 + 4) <= fVar31)) {
        puVar14[4] = puVar14[4] + -1;
        FUN_180772760();
        FUN_1807723f0(puVar13,puVar14);
        FUN_18074b280(puVar13);
      }
    }
  }
LAB_1800a0859:
  plVar10 = *(longlong **)(param_2 + 0x48);
  puVar9 = puVar20;
  puVar26 = puVar20;
  if (*(longlong *)(param_2 + 0x50) - (longlong)plVar10 >> 3 != 0) {
    do {
      profile_update_timing(param_1,*(undefined8 *)(puVar9 + *(longlong *)(param_2 + 0x48)),puVar5);
      uVar7 = (int)puVar26 + 1;
      plVar10 = *(longlong **)(param_2 + 0x48);
      puVar9 = puVar9 + 8;
      puVar26 = (undefined1 *)(ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_2 + 0x50) - (longlong)plVar10 >> 3));
  }
  if ((*(char *)((longlong)puVar5 + 0x125) != '\0') &&
     (plVar2 = *(longlong **)(param_2 + 0x50), plVar10 != plVar2)) {
    lVar25 = (longlong)plVar2 - (longlong)plVar10 >> 3;
    for (lVar15 = lVar25; lVar15 != 0; lVar15 = lVar15 >> 1) {
      uVar19 = (int)puVar20 + 1;
      puVar20 = (undefined1 *)(ulonglong)uVar19;
    }
    introsort_ptr_by_score(plVar10,plVar2,(longlong)(int)(uVar19 - 1) * 2,puVar5);
    if (lVar25 < 0x1d) {
      insertion_sort_ptr_by_score(plVar10,plVar2,puVar5);
    }
    else {
      plVar27 = plVar10 + 0x1c;
      insertion_sort_ptr_by_score(plVar10,plVar27,puVar5);
      if (plVar27 != plVar2) {
LAB_1800a0930:
        lVar15 = *plVar27;
        plVar10 = plVar27;
        do {
          lVar25 = plVar10[-1];
          plVar16 = (longlong *)tree_map_find_by_string(puVar5 + 0x12,local_res10,lVar15 + 0x20);
          plVar16 = (longlong *)
                    tree_map_find_by_string(*(undefined4 *)(*plVar16 + 0x40),&local_res20,lVar25 + 0x20);
          if (extraout_XMM0_Da == *(float *)(*plVar16 + 0x40)) {
            if (*(int *)(lVar15 + 0x30) == 0) {
              bVar3 = false;
            }
            else if (*(int *)(lVar25 + 0x30) == 0) {
              bVar3 = true;
            }
            else {
              pbVar17 = *(byte **)(lVar15 + 0x28);
              lVar24 = *(longlong *)(lVar25 + 0x28) - (longlong)pbVar17;
              do {
                bVar1 = *pbVar17;
                uVar19 = (uint)pbVar17[lVar24];
                if (bVar1 != uVar19) break;
                pbVar17 = pbVar17 + 1;
              } while (uVar19 != 0);
              bVar3 = 0 < (int)(bVar1 - uVar19);
            }
          }
          else {
            bVar3 = *(float *)(*plVar16 + 0x40) < extraout_XMM0_Da;
          }
          if (!bVar3) goto LAB_1800a09d4;
          *plVar10 = lVar25;
          plVar10 = plVar10 + -1;
        } while( true );
      }
    }
  }
  return;
LAB_1800a09d4:
  *plVar10 = lVar15;
  plVar27 = plVar27 + 1;
  if (plVar27 == plVar2) {
    return;
  }
  goto LAB_1800a0930;
}




/* profile_entry_value_less @ 0x1800a0a20 */

// Function: profile_entry_value_less
// Purpose: Performs profile entry value less.
// Description: Implementation of profile_entry_value_less; see body for parameter and behavior details.
bool profile_entry_value_less(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  float extraout_XMM0_Da;
  undefined1 local_res8 [8];
  
  plVar2 = (longlong *)tree_map_find_by_string(*param_1 + 0x90,local_res8,param_2 + 0x20);
  plVar2 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar2 + 0x40),local_res8,param_3 + 0x20);
  if (extraout_XMM0_Da != *(float *)(*plVar2 + 0x40)) {
    return *(float *)(*plVar2 + 0x40) < extraout_XMM0_Da;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return false;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    return true;
  }
  pbVar3 = *(byte **)(param_2 + 0x28);
  lVar5 = *(longlong *)(param_3 + 0x28) - (longlong)pbVar3;
  do {
    bVar1 = *pbVar3;
    uVar4 = (uint)pbVar3[lVar5];
    if (bVar1 != uVar4) break;
    pbVar3 = pbVar3 + 1;
  } while (uVar4 != 0);
  return 0 < (int)(bVar1 - uVar4);
}




/* profile_render_ui @ 0x1800a0b00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: profile_render_ui
// Purpose: Performs profile render ui.
// Description: Implementation of profile_render_ui; see body for parameter and behavior details.
void profile_render_ui(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  void *pvVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  float *pfVar14;
  void *pvVar15;
  float *pfVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  undefined1 *puVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  uint uVar30;
  undefined8 *puVar31;
  size_t _Size;
  longlong lVar32;
  uint uVar33;
  float *pfVar34;
  byte *pbVar35;
  uint uVar36;
  float *pfVar37;
  undefined1 auStack_958 [32];
  undefined8 *local_938;
  undefined1 *local_930;
  undefined4 **local_928;
  undefined4 local_920;
  undefined4 local_918;
  undefined4 local_910;
  undefined8 local_908;
  float local_8f8;
  undefined8 local_8f4;
  undefined **local_8e8;
  char *local_8e0;
  uint local_8d8;
  undefined8 local_8d0;
  uint local_8c8;
  longlong local_8c0;
  undefined **local_8b8;
  char *local_8b0;
  uint local_8a8;
  undefined8 local_8a0;
  undefined **local_898;
  undefined1 *local_890;
  uint local_888;
  uint local_880;
  float *local_878;
  undefined **local_870;
  undefined4 *local_868;
  undefined4 local_860;
  undefined8 local_858;
  longlong local_850;
  longlong local_848;
  undefined4 *local_838;
  undefined4 *puStack_830;
  undefined8 local_828;
  undefined4 local_820;
  longlong local_818;
  longlong local_810;
  longlong local_808;
  longlong local_800;
  undefined4 *local_7f8;
  undefined4 *puStack_7f0;
  undefined8 local_7e8;
  undefined4 local_7e0;
  undefined **local_7d8;
  longlong local_7d0;
  undefined4 local_7c0;
  float *local_7b8;
  float *local_7b0;
  float *local_7a8;
  uint local_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined *local_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined **local_728;
  char *local_720;
  undefined4 local_718;
  char local_710 [40];
  undefined4 *local_6e8 [50];
  char *local_558 [50];
  undefined8 local_3c8 [4];
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined2 local_a8;
  undefined1 local_a6;
  undefined8 local_a5;
  undefined4 local_9d;
  undefined1 local_99;
  char local_98 [32];
  char local_78 [32];
  ulonglong local_58;
  
  puVar17 = DAT_180d91de0;
  if (param_3 == 0) {
    return;
  }
  local_788 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_958;
  local_800 = param_3;
  (**(code **)(*(longlong *)(param_3 + 0x20) + 0x10))((longlong *)(param_3 + 0x20),&DAT_180ae3880);
  FUN_180722d50(&local_7d8,param_2);
  lVar10 = string_map_find_or_insert_d(puVar17 + 8,&local_7d8);
  local_7d8 = rglVarString::vftable;
  local_808 = lVar10;
  if (local_7d0 != 0) {
    FUN_18074b280();
  }
  local_7d0 = 0;
  local_7c0 = 0;
  local_7d8 = rglString_base::vftable;
  lVar29 = lVar10 + 0x128;
  local_810 = lVar29;
  iVar6 = _Mtx_lock(lVar29);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  scene_tree_merge_duplicates(param_3);
  if (*(char *)(lVar10 + 0x124) != '\0') {
    *(float *)(lVar10 + 0x120) = (float)*(double *)(param_3 + 0x40);
  }
  local_780 = &DAT_180da0610;
  iVar6 = _Mtx_lock(&DAT_180da0610);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if (param_4 == '\0') {
    plVar13 = (longlong *)DAT_180d91de0[1];
  }
  else {
    plVar13 = (longlong *)*DAT_180d91de0;
  }
  DAT_180d95e30 = *plVar13;
  if (0.0 < *(double *)(param_3 + 0x40)) {
    profile_update_timing(puVar17,param_3,lVar10);
  }
  if (*(char *)((longlong)puVar17 + 0x39) == '\0') goto LAB_1800a1c91;
  puVar21 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar21 = *(undefined1 **)(param_2 + 8);
  }
  imgui_render_window_buttons(puVar21,0,0);
  local_8f4 = 0;
  bVar4 = FUN_180131d20("Reset",&local_8f4,0);
  uVar30 = (uint)bVar4;
  local_8c8 = (uint)bVar4;
  imgui_set_window_scroll_target();
  local_8c0 = 0;
  cVar5 = FUN_180131d20("Save To File",&local_8c0,0);
  if (cVar5 != '\0') {
    local_728 = rglConstString<32>::vftable;
    local_720 = local_710;
    local_710[0] = '\0';
    local_718 = 0x11;
    strcpy_s(local_710,0x20,"profiling_results");
    profile_save_stutter_info_xml(puVar17,param_2,&local_728);
    local_728 = rglString_base::vftable;
  }
  imgui_set_window_scroll_target();
  cVar5 = FUN_1801336a0("Active",lVar10 + 0x124);
  if ((cVar5 != '\0') &&
     (uVar30 = (uint)bVar4, local_8c8 = uVar30, *(char *)(lVar10 + 0x124) != '\0')) {
    uVar30 = 1;
    local_8c8 = uVar30;
  }
  cVar5 = (char)uVar30;
  imgui_set_window_scroll_target();
  FUN_1801336a0(&DAT_180ae38dc,lVar10 + 0x125);
  imgui_set_window_scroll_target();
  FUN_1801336a0("Show Graphs",lVar10 + 0x126);
  lVar32 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar32 = *(longlong *)(*(longlong *)(lVar32 + 0x1af8) + 0x210);
  if (lVar32 == 0) {
LAB_1800a0e34:
    imgui_columns(0,3);
  }
  else if ((*(int *)(lVar32 + 0x10) != 3) || (*(int *)(lVar32 + 4) != 0)) {
    imgui_end_columns();
    goto LAB_1800a0e34;
  }
  profile_record_timing(puVar17,param_3,lVar10);
  imgui_end_window();
  if (*(char *)(lVar10 + 0x126) != '\0') {
    FUN_180722d50(&local_898,param_2);
    uVar30 = local_888 + 6;
    if (uVar30 != 0) {
      uVar33 = local_888 + 7;
      if (local_890 == (undefined1 *)0x0) {
        if ((int)uVar33 < 0x10) {
          uVar33 = 0x10;
        }
        local_890 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar33,0x13);
        *local_890 = 0;
      }
      else {
        if (uVar33 <= local_880) goto LAB_1800a0edc;
        local_938 = (undefined8 *)CONCAT71(local_938._1_7_,0x13);
        local_890 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_890,uVar33,0x10);
      }
      local_880 = FUN_18074b310(local_890);
    }
LAB_1800a0edc:
    pcVar20 = local_890 + local_888;
    *(undefined4 *)pcVar20 = s_Graph_180ae38ec._0_4_;
    *(undefined2 *)(pcVar20 + 4) = s_Graph_180ae38ec._4_2_;
    pcVar20[6] = s_Graph_180ae38ec[6];
    puVar21 = &DAT_180a6d643;
    if (local_890 != (undefined1 *)0x0) {
      puVar21 = local_890;
    }
    local_888 = uVar30;
    imgui_render_window_buttons(puVar21,0,0);
    puVar31 = local_3c8;
    lVar29 = 0x32;
    do {
      init_pair_zero(puVar31);
      puVar31 = puVar31 + 2;
      lVar29 = lVar29 + -1;
    } while (lVar29 != 0);
    local_558[0] = "33 ms";
    local_3c8[0] = _DAT_180b28300;
    local_3c8[1] = _UNK_180b28308;
    local_6e8[0] = (undefined4 *)puVar17[0xf];
    local_558[1] = "16 ms";
    local_3c8[2] = _DAT_180b28300;
    local_3c8[3] = _UNK_180b28308;
    local_6e8[1] = (undefined4 *)puVar17[0x13];
    pvVar11 = (void *)puVar17[4];
    pvVar15 = (void *)((longlong)puVar17[3] + 4);
    if ((pvVar15 < pvVar11) && (pvVar15 != pvVar11)) {
      memmove((void *)puVar17[3],pvVar15,(longlong)pvVar11 - (longlong)pvVar15);
      pvVar11 = (void *)puVar17[4];
    }
    puVar17[4] = (longlong)pvVar11 + -4;
    FUN_180722320("ANIMATION_MEMORY_MANAGER_DEBUG_STATS need to defined to show the results!");
    local_8f8 = (float)DAT_180da09b0;
    vector_push_uint(puVar17 + 3,&local_8f8);
    local_558[2] = "memory usage";
    local_3a8 = _DAT_180b28320;
    uStack_3a0 = _UNK_180b28328;
    local_6e8[2] = (undefined4 *)puVar17[3];
    local_8f8 = 4.2039e-45;
    pfVar37 = (float *)0x0;
    iVar6 = 0;
    uVar30 = 0;
    local_870 = rglVarString::vftable;
    local_858 = 0;
    local_868 = (undefined4 *)0x0;
    local_860 = 0;
    local_8c0 = lVar10 + 0xf0;
    local_848 = lVar10 + 0x30;
    puVar12 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar12 = 0;
    local_868 = puVar12;
    uVar7 = FUN_18074b310(puVar12);
    *puVar12 = DAT_180ae3880;
    local_860 = 3;
    local_858._0_4_ = uVar7;
    plVar13 = (longlong *)tree_map_find_by_string(lVar10 + 0xf0,&local_878,&local_870);
    tree_map_find_by_string(lVar10 + 0x30,&local_850,*plVar13 + 0x20);
    local_870 = rglVarString::vftable;
    FUN_18074b280(puVar12);
    lVar10 = local_850;
    local_868 = (undefined4 *)0x0;
    local_858 = (ulonglong)local_858._4_4_ << 0x20;
    local_870 = rglString_base::vftable;
    lVar29 = *(longlong *)(local_850 + 0x48) - *(longlong *)(local_850 + 0x40) >> 2;
    local_7a0 = *(uint *)(local_850 + 0x58);
    pfVar14 = pfVar37;
    if (lVar29 != 0) {
      pfVar14 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 4,local_7a0 & 0xff);
    }
    local_7a8 = pfVar14 + lVar29;
    pvVar15 = *(void **)(lVar10 + 0x40);
    pfVar24 = pfVar14;
    local_878 = pfVar14;
    local_7b8 = pfVar14;
    if (pvVar15 != *(void **)(lVar10 + 0x48)) {
      _Size = (longlong)*(void **)(lVar10 + 0x48) - (longlong)pvVar15;
      local_7b0 = pfVar14;
      pvVar15 = memmove(pfVar14,pvVar15,_Size);
      pfVar24 = (float *)((longlong)pvVar15 + ((longlong)_Size >> 2) * 4);
    }
    local_7b0 = pfVar24;
    if (pfVar14 != pfVar24) {
      lVar32 = (longlong)pfVar24 - (longlong)pfVar14 >> 2;
      pfVar22 = pfVar37;
      for (lVar29 = lVar32; lVar29 != 0; lVar29 = lVar29 >> 1) {
        uVar30 = (int)pfVar22 + 1;
        pfVar22 = (float *)(ulonglong)uVar30;
      }
      introsort_float(pfVar14,pfVar24,(longlong)(int)(uVar30 - 1) * 2);
      pfVar22 = pfVar14;
      if (lVar32 < 0x1d) {
        while (pfVar22 = pfVar22 + 1, pfVar22 != pfVar24) {
          fVar1 = *pfVar22;
          pfVar34 = pfVar22;
          pfVar16 = pfVar22;
          while (pfVar16 != pfVar14) {
            pfVar16 = pfVar16 + -1;
            if (*pfVar16 <= fVar1) break;
            *pfVar34 = *pfVar16;
            pfVar34 = pfVar34 + -1;
          }
          *pfVar34 = fVar1;
        }
      }
      else {
        pfVar22 = pfVar14 + 0x1c;
        pfVar34 = pfVar14;
        if (pfVar14 != pfVar22) {
          while (pfVar34 = pfVar34 + 1, pfVar34 != pfVar22) {
            fVar1 = *pfVar34;
            pfVar16 = pfVar34;
            pfVar23 = pfVar34;
            while (pfVar16 != pfVar14) {
              pfVar16 = pfVar16 + -1;
              if (*pfVar16 <= fVar1) break;
              *pfVar23 = *pfVar16;
              pfVar23 = pfVar23 + -1;
            }
            *pfVar23 = fVar1;
          }
        }
        for (; pfVar22 != pfVar24; pfVar22 = pfVar22 + 1) {
          fVar1 = *pfVar22;
          fVar2 = pfVar22[-1];
          pfVar16 = pfVar22 + -1;
          pfVar34 = pfVar22;
          while (pfVar23 = pfVar16, fVar1 < fVar2) {
            *pfVar34 = fVar2;
            pfVar16 = pfVar23 + -1;
            fVar2 = *pfVar16;
            pfVar34 = pfVar23;
          }
          *pfVar34 = fVar1;
        }
      }
    }
    iVar8 = (int)((longlong)pfVar24 - (longlong)pfVar14 >> 2) + -1;
    lVar29 = (longlong)iVar8;
    if (iVar8 < 0) {
LAB_1800a1353:
      local_768 = _DAT_180b28300;
      uStack_760 = _UNK_180b28308;
      puVar17 = &local_768;
    }
    else {
      pfVar22 = pfVar37;
      pfVar34 = pfVar37;
      if (2 < lVar29) {
        pfVar16 = pfVar14 + lVar29 + -2;
        do {
          uVar30 = (uint)pfVar34;
          iVar6 = (int)pfVar22;
          if (pfVar16[2] <= DAT_180b269a4) {
            uVar33 = uVar30;
            if (pfVar16[2] <= DAT_180b26954) goto LAB_1800a1337;
          }
          else {
            pfVar22 = (float *)(ulonglong)(iVar6 + 1);
          }
          iVar6 = (int)pfVar22;
          if (pfVar16[1] <= DAT_180b269a4) {
            uVar33 = uVar30 + 1;
            if (pfVar16[1] <= DAT_180b26954) goto LAB_1800a1337;
          }
          else {
            pfVar22 = (float *)(ulonglong)(iVar6 + 1);
          }
          iVar6 = (int)pfVar22;
          if (*pfVar16 <= DAT_180b269a4) {
            uVar33 = uVar30 + 2;
            if (*pfVar16 <= DAT_180b26954) goto LAB_1800a1337;
          }
          else {
            pfVar22 = (float *)(ulonglong)(iVar6 + 1);
          }
          iVar6 = (int)pfVar22;
          if (pfVar16[-1] <= DAT_180b269a4) {
            uVar33 = uVar30 + 3;
            if (pfVar16[-1] <= DAT_180b26954) goto LAB_1800a1337;
          }
          else {
            pfVar22 = (float *)(ulonglong)(iVar6 + 1);
          }
          lVar29 = lVar29 + -4;
          pfVar16 = pfVar16 + -4;
          pfVar34 = (float *)(ulonglong)(uVar30 + 4);
        } while (2 < lVar29);
      }
      uVar33 = (uint)pfVar34;
      iVar6 = (int)pfVar22;
      for (; -1 < lVar29; lVar29 = lVar29 + -1) {
        iVar6 = (int)pfVar22;
        if (pfVar14[lVar29] <= DAT_180b269a4) {
          uVar33 = (uint)pfVar34;
          if (pfVar14[lVar29] <= DAT_180b26954) break;
        }
        else {
          pfVar22 = (float *)(ulonglong)(iVar6 + 1);
        }
        iVar6 = (int)pfVar22;
        uVar33 = (uint)pfVar34 + 1;
        pfVar34 = (float *)(ulonglong)uVar33;
      }
LAB_1800a1337:
      if ((int)uVar33 < 1) goto LAB_1800a1353;
      local_778 = _DAT_180b283e0;
      uStack_770 = _UNK_180b283e8;
      puVar17 = &local_778;
    }
    local_758 = *puVar17;
    uStack_750 = puVar17[1];
    FUN_180131700(&local_758,"Frames above 16ms: %d");
    if (iVar6 < 1) {
      local_738 = _DAT_180b28300;
      uStack_730 = _UNK_180b28308;
      puVar17 = &local_738;
    }
    else {
      local_748 = _DAT_180b28310;
      uStack_740 = _UNK_180b28318;
      puVar17 = &local_748;
    }
    local_798 = *puVar17;
    uStack_790 = puVar17[1];
    FUN_180131700(&local_798,"Frames above 33ms: %d",iVar6);
    local_8f4 = CONCAT44(local_8f4._4_4_,pfVar24[-1]);
    local_7f8 = (undefined4 *)0x0;
    puStack_7f0 = (undefined4 *)0x0;
    local_7e8 = 0;
    local_7e0 = 3;
    vector_resize_4byte(&local_7f8,0x96);
    pfVar24 = (float *)((ulonglong)((longlong)puStack_7f0 + (3 - (longlong)local_7f8)) >> 2);
    if (puStack_7f0 < local_7f8) {
      pfVar24 = pfVar37;
    }
    if (pfVar24 != (float *)0x0) {
      puVar12 = local_7f8;
      for (; pfVar24 != (float *)0x0; pfVar24 = (float *)((longlong)pfVar24 + -1)) {
        *puVar12 = (undefined4)local_8f4;
        puVar12 = puVar12 + 1;
      }
    }
    local_8e8 = rglVarString::vftable;
    local_8d0 = 0;
    local_8e0 = (char *)0x0;
    local_8d8 = 0;
    pcVar20 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar20 = '\0';
    local_8e0 = pcVar20;
    uVar30 = FUN_18074b310(pcVar20);
    *(undefined8 *)pcVar20 = s_Max_of_last_180ae3980._0_8_;
    *(undefined4 *)(pcVar20 + 8) = s_Max_of_last_180ae3980._8_4_;
    pcVar20[0xc] = s_Max_of_last_180ae3980[0xc];
    uVar36 = 0xc;
    uVar33 = 0xc;
    local_8d8 = 0xc;
    local_8d0._0_4_ = uVar30;
    FUN_180722250(local_98,0x20,&DAT_180ae4e14,
                  *(longlong *)(lVar10 + 0x48) - *(longlong *)(lVar10 + 0x40) >> 2);
    lVar10 = -1;
    do {
      lVar29 = lVar10;
      lVar10 = lVar29 + 1;
    } while (local_98[lVar29 + 1] != '\0');
    if (0 < (int)(lVar29 + 1)) {
      iVar6 = (int)lVar29;
      uVar33 = iVar6 + 0xd;
      if ((uVar33 != 0) && (uVar30 < iVar6 + 0xeU)) {
        local_938 = (undefined8 *)CONCAT71(local_938._1_7_,0x13);
        local_8e0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_8e0,iVar6 + 0xeU,0x10);
        uVar30 = FUN_18074b310(local_8e0);
        local_8d0._0_4_ = uVar30;
      }
      memcpy(local_8e0 + 0xc,local_98,(longlong)(iVar6 + 2));
      local_8d8 = uVar33;
    }
    pcVar20 = local_8e0;
    if (uVar33 + 7 != 0) {
      uVar9 = uVar33 + 8;
      if (local_8e0 == (char *)0x0) {
        if ((int)uVar9 < 0x10) {
          uVar9 = 0x10;
        }
        pcVar20 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
        *pcVar20 = '\0';
        local_8e0 = pcVar20;
        local_8d0._0_4_ = FUN_18074b310(pcVar20);
      }
      else if (uVar30 < uVar9) {
        local_938 = (undefined8 *)CONCAT71(local_938._1_7_,0x13);
        pcVar20 = (char *)crash_handle_exception(DAT_180d9d9a8,local_8e0,uVar9,0x10);
        local_8e0 = pcVar20;
        local_8d0._0_4_ = FUN_18074b310(pcVar20);
      }
    }
    *(char (*) [8])(pcVar20 + uVar33) = s_Frames_180ae39b8;
    if (DAT_180d06b88 != '\0') {
      local_558[3] = "";
      if (pcVar20 != (char *)0x0) {
        local_558[3] = pcVar20;
      }
      local_398 = _DAT_180b282f0;
      uStack_390 = _UNK_180b282f8;
      local_6e8[3] = local_7f8;
      local_8f8 = 5.60519e-45;
    }
    local_8f4 = CONCAT44(local_8f4._4_4_,*pfVar14);
    local_838 = (undefined4 *)0x0;
    puStack_830 = (undefined4 *)0x0;
    local_828 = 0;
    local_820 = 3;
    local_8d8 = uVar33 + 7;
    vector_resize_4byte(&local_838,0x96);
    uVar25 = (ulonglong)((longlong)puStack_830 + (3 - (longlong)local_838)) >> 2;
    if (puStack_830 < local_838) {
      uVar25 = 0;
    }
    if (uVar25 != 0) {
      puVar12 = local_838;
      for (; uVar25 != 0; uVar25 = uVar25 - 1) {
        *puVar12 = (undefined4)local_8f4;
        puVar12 = puVar12 + 1;
      }
    }
    local_8b8 = rglVarString::vftable;
    local_8a0 = 0;
    local_8b0 = (char *)0x0;
    local_8a8 = 0;
    pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar18 = '\0';
    local_8b0 = pcVar18;
    uVar30 = FUN_18074b310(pcVar18);
    *(undefined8 *)pcVar18 = s_Min_of_last_180ae39a8._0_8_;
    *(undefined4 *)(pcVar18 + 8) = s_Min_of_last_180ae39a8._8_4_;
    pcVar18[0xc] = s_Min_of_last_180ae39a8[0xc];
    local_8a8 = 0xc;
    local_8a0._0_4_ = uVar30;
    FUN_180722250(local_78,0x20,&DAT_180ae4e14,
                  *(longlong *)(local_850 + 0x48) - *(longlong *)(local_850 + 0x40) >> 2);
    lVar10 = -1;
    do {
      lVar29 = lVar10;
      lVar10 = lVar29 + 1;
    } while (local_78[lVar29 + 1] != '\0');
    if (0 < (int)(lVar29 + 1)) {
      iVar6 = (int)lVar29;
      uVar36 = iVar6 + 0xd;
      if ((uVar36 != 0) && (uVar30 < iVar6 + 0xeU)) {
        local_938 = (undefined8 *)CONCAT71(local_938._1_7_,0x13);
        pcVar18 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar18,iVar6 + 0xeU,0x10);
        local_8b0 = pcVar18;
        uVar30 = FUN_18074b310(pcVar18);
        local_8a0._0_4_ = uVar30;
      }
      memcpy(pcVar18 + 0xc,local_78,(longlong)(iVar6 + 2));
      local_8a8 = uVar36;
    }
    iVar6 = uVar36 + 7;
    if (iVar6 != 0) {
      uVar33 = uVar36 + 8;
      if (pcVar18 == (char *)0x0) {
        if ((int)uVar33 < 0x10) {
          uVar33 = 0x10;
        }
        pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar33,0x13);
        *pcVar18 = '\0';
      }
      else {
        if (uVar33 <= uVar30) goto LAB_1800a1819;
        local_938 = (undefined8 *)CONCAT71(local_938._1_7_,0x13);
        pcVar18 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar18,uVar33,0x10);
      }
      local_8b0 = pcVar18;
      local_8a0._0_4_ = FUN_18074b310(pcVar18);
    }
LAB_1800a1819:
    lVar10 = local_848;
    *(char (*) [8])(pcVar18 + uVar36) = s_Frames_180ae39b8;
    fVar1 = DAT_180b268dc;
    if (DAT_180d06b88 != '\0') {
      pcVar19 = "";
      if (pcVar18 != (char *)0x0) {
        pcVar19 = pcVar18;
      }
      uVar25 = (ulonglong)(uint)local_8f8;
      local_558[uVar25] = pcVar19;
      local_3c8[uVar25 * 2] = _DAT_180b28370;
      local_3c8[uVar25 * 2 + 1] = _UNK_180b28378;
      local_6e8[uVar25] = local_838;
      local_8f8 = (float)((int)local_8f8 + 1);
    }
    lVar29 = *(longlong *)(local_8c0 + 8);
    local_8a8 = iVar6;
    if (lVar29 != local_8c0) {
      uVar25 = (ulonglong)(uint)local_8f8;
      pfVar14 = (float *)(local_3c8 + uVar25 * 2);
      lVar32 = uVar25 * 8;
      do {
        if (*(char *)(lVar29 + 0x40) == '\0') {
          if (*(int *)(lVar29 + 0x30) == 3) {
            lVar27 = 0;
            do {
              lVar26 = lVar27 + 1;
              if (*(char *)(*(longlong *)(lVar29 + 0x28) + lVar27) !=
                  *(char *)((longlong)&DAT_180ae3880 + lVar27)) goto LAB_1800a1a2f;
              lVar27 = lVar26;
            } while (lVar26 != 4);
            goto LAB_1800a1902;
          }
        }
        else {
LAB_1800a1902:
          pbVar3 = *(byte **)(lVar29 + 0x28);
          pbVar35 = &DAT_180a6d643;
          if (pbVar3 != (byte *)0x0) {
            pbVar35 = pbVar3;
          }
          *(byte **)((longlong)local_558 + lVar32) = pbVar35;
          lVar27 = 0;
          if (*(int *)(lVar29 + 0x30) == 3) {
            do {
              lVar26 = lVar27 + 1;
              if (pbVar3[lVar27] != *(byte *)((longlong)&DAT_180ae3880 + lVar27))
              goto LAB_1800a1954;
              lVar27 = lVar26;
            } while (lVar26 != 4);
            *(undefined8 *)pfVar14 = _DAT_180b28240;
            *(undefined8 *)(pfVar14 + 2) = _UNK_180b28248;
          }
          else {
LAB_1800a1954:
            uVar28 = 0xffffffff;
            uVar30 = 0xffffffff;
            bVar4 = *pbVar35;
            while (bVar4 != 0) {
              uVar30 = *(uint *)(&DAT_180a735a0 + (uVar28 & 0xff ^ (ulonglong)bVar4) * 4) ^
                       (uint)(uVar28 >> 8);
              uVar28 = (ulonglong)uVar30;
              pbVar35 = pbVar35 + 1;
              bVar4 = *pbVar35;
            }
            uVar30 = ~uVar30;
            *pfVar14 = (float)(uVar30 & 0xff) * fVar1;
            pfVar14[1] = (float)(uVar30 >> 8 & 0xff) * fVar1;
            pfVar14[2] = (float)(uVar30 >> 0x10 & 0xff) * fVar1;
            pfVar14[3] = (float)(uVar30 >> 0x18) * fVar1;
            pfVar14[3] = 1.0;
          }
          tree_map_find_by_string(lVar10,&local_818,lVar29 + 0x20);
          *(undefined8 *)((longlong)local_6e8 + lVar32) = *(undefined8 *)(local_818 + 0x40);
          uVar25 = (ulonglong)((int)uVar25 + 1);
          pfVar14 = pfVar14 + 4;
          lVar32 = lVar32 + 8;
        }
LAB_1800a1a2f:
      } while ((lVar32 != 400) && (lVar29 = FUN_180772760(lVar29), lVar29 != local_8c0));
      local_8f8 = (float)uVar25;
      pfVar14 = local_878;
      pcVar20 = local_8e0;
    }
    puVar12 = local_838;
    local_908 = CONCAT44(*(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26bb0,
                         *(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26cd4);
    local_910 = DAT_180d06b84;
    local_918 = DAT_180d06b80;
    local_920 = 0x96;
    local_928 = local_6e8;
    local_930 = &LAB_1800a1d10;
    local_938 = local_3c8;
    gui_draw_name_value_list();
    local_a8 = DAT_180ae91d0;
    local_a6 = DAT_180ae91d2;
    local_a5 = 0;
    local_9d = 0;
    local_99 = 0;
    str_format_v(&local_a8,0x10,"%%.%df",3);
    local_928 = (undefined4 **)&local_a8;
    FUN_180136ee0("Scale");
    FUN_1801336a0("Show Time Variance",&DAT_180d06b88);
    imgui_end_window();
    local_8b8 = rglVarString::vftable;
    if (pcVar18 != (char *)0x0) {
      FUN_18074b280(pcVar18);
    }
    local_8b0 = (char *)0x0;
    local_8a0 = (ulonglong)local_8a0._4_4_ << 0x20;
    local_8b8 = rglString_base::vftable;
    if (puVar12 != (undefined4 *)0x0) {
      FUN_18074b280(puVar12);
    }
    local_8e8 = rglVarString::vftable;
    if (pcVar20 != (char *)0x0) {
      FUN_18074b280(pcVar20);
    }
    local_8e0 = (char *)0x0;
    local_8d0 = (ulonglong)local_8d0._4_4_ << 0x20;
    local_8e8 = rglString_base::vftable;
    if (local_7f8 != (undefined4 *)0x0) {
      FUN_18074b280(local_7f8);
    }
    FUN_18074b280(pfVar14);
    local_898 = rglVarString::vftable;
    if (local_890 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_890 = (undefined1 *)0x0;
    local_880 = 0;
    local_898 = rglString_base::vftable;
    cVar5 = (char)local_8c8;
    lVar29 = local_810;
    lVar10 = local_808;
    param_3 = local_800;
  }
  if (cVar5 != '\0') {
    lVar32 = lVar10 + 0x90;
    var_string_list_destroy_b(lVar32,*(undefined8 *)(lVar10 + 0xa0));
    *(longlong *)lVar32 = lVar32;
    *(longlong *)(lVar10 + 0x98) = lVar32;
    *(undefined8 *)(lVar10 + 0xa0) = 0;
    *(undefined1 *)(lVar10 + 0xa8) = 0;
    *(undefined8 *)(lVar10 + 0xb0) = 0;
    var_string_list_destroy_e(lVar10,*(undefined8 *)(lVar10 + 0x10));
    *(longlong *)lVar10 = lVar10;
    *(longlong *)(lVar10 + 8) = lVar10;
    *(undefined8 *)(lVar10 + 0x10) = 0;
    *(undefined1 *)(lVar10 + 0x18) = 0;
    *(undefined8 *)(lVar10 + 0x20) = 0;
    var_string_list_destroy_e(lVar10,0);
    *(longlong *)lVar10 = lVar10;
    *(longlong *)(lVar10 + 8) = lVar10;
    *(undefined8 *)(lVar10 + 0x10) = 0;
    *(undefined1 *)(lVar10 + 0x18) = 0;
    *(undefined8 *)(lVar10 + 0x20) = 0;
  }
LAB_1800a1c91:
  scene_tree_destroy_recursive(param_3);
  string_pair_deleting_destructor(param_3);
  *(int *)(lVar10 + 0x178) = *(int *)(lVar10 + 0x178) + 1;
  iVar6 = _Mtx_unlock(&DAT_180da0610);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  iVar6 = _Mtx_unlock(lVar29);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* profile_save_stutter_info_xml @ 0x1800a1d30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: profile_save_stutter_info_xml
// Purpose: Performs profile save stutter info xml.
// Description: Implementation of profile_save_stutter_info_xml; see body for parameter and behavior details.
void profile_save_stutter_info_xml(longlong param_1,undefined ***param_2,undefined ***param_3)

{
  undefined ***pppuVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined ***pppuVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  undefined4 *_Dst;
  void *pvVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined8 *puVar18;
  char *pcVar19;
  undefined ***pppuVar20;
  uint uVar21;
  undefined **ppuVar22;
  ulonglong *puVar23;
  undefined4 *_Src;
  undefined4 *puVar24;
  undefined8 *puVar25;
  size_t _Size;
  ulonglong uVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 auStack_31e8 [32];
  undefined ***local_31c8;
  undefined ***local_31b8;
  undefined ***local_31b0;
  undefined8 *local_31a8;
  longlong local_31a0;
  undefined8 *local_3198;
  undefined ***local_3190;
  undefined ***local_3188;
  undefined4 *local_3180;
  undefined4 *puStack_3178;
  undefined4 *local_3170;
  undefined4 local_3168;
  undefined **local_3160;
  longlong local_3158;
  undefined4 local_3148;
  undefined8 local_3140;
  undefined ***local_3138;
  undefined ***local_3130;
  undefined **local_3128;
  byte *local_3120;
  undefined4 local_3118;
  undefined8 local_3110;
  undefined **local_3100;
  ulonglong *local_30f8;
  undefined4 local_30f0;
  ulonglong local_30e8 [2];
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 *local_30a8;
  undefined8 *local_30a0;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1800a1d4e;
  local_3140 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_31e8;
  local_31b0 = param_3;
  local_31a0 = param_1;
  local_3190 = param_2;
  FUN_180722d50(&local_3160);
  puVar7 = (undefined8 *)string_map_find_or_insert_d(param_1 + 0x40,&local_3160);
  local_3160 = rglVarString::vftable;
  local_31a8 = puVar7;
  if (local_3158 != 0) {
    FUN_18074b280();
  }
  local_3158 = 0;
  local_3148 = 0;
  local_3160 = rglString_base::vftable;
  local_3198 = puVar7 + 0x25;
  iVar4 = _Mtx_lock(local_3198);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  pppuVar8 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  *pppuVar8 = rglString_base::vftable;
  pppuVar8[1] = (undefined **)0x0;
  *(undefined4 *)(pppuVar8 + 2) = 0;
  *pppuVar8 = rglVarString::vftable;
  pppuVar8[3] = (undefined **)0x0;
  pppuVar8[1] = (undefined **)0x0;
  *(undefined4 *)(pppuVar8 + 2) = 0;
  pppuVar1 = pppuVar8 + 4;
  *pppuVar1 = rglString_base::vftable;
  pppuVar8[5] = (undefined **)0x0;
  *(undefined4 *)(pppuVar8 + 6) = 0;
  *pppuVar1 = rglVarString::vftable;
  pppuVar8[7] = (undefined **)0x0;
  pppuVar8[5] = (undefined **)0x0;
  *(undefined4 *)(pppuVar8 + 6) = 0;
  local_31b8 = pppuVar8 + 9;
  *local_31b8 = (undefined **)0x0;
  pppuVar8[10] = (undefined **)0x0;
  pppuVar8[0xb] = (undefined **)0x0;
  *(undefined4 *)(pppuVar8 + 0xc) = 3;
  pppuVar8[0xd] = (undefined **)0x0;
  pppuVar8[8] = (undefined **)0x0;
  local_3188 = pppuVar8;
  (*(code *)(*pppuVar1)[2])(pppuVar1,&DAT_180ae3880);
  local_3100 = rglConstString<16>::vftable;
  local_30e8[0] = local_30e8[0] & 0xffffffffffffff00;
  local_30f0 = 3;
  local_30f8 = local_30e8;
  strcpy_s((char *)local_30e8,0x10,"All");
  local_31c8 = (undefined ***)CONCAT44(local_31c8._4_4_,0xffffffff);
  profile_build_scope_tree(param_1,puVar7,&local_3100,pppuVar8);
  local_3100 = rglString_base::vftable;
  local_31b8 = &local_3100;
  uVar9 = FUN_180722d50(&local_3100,param_2);
  local_31c8 = param_3;
  xml_begin_document(param_1,puVar7,uVar9,pppuVar8);
  scene_tree_destroy_recursive(pppuVar8);
  string_pair_deleting_destructor(pppuVar8);
  local_3180 = (undefined4 *)0x0;
  puStack_3178 = (undefined4 *)0x0;
  puVar24 = (undefined4 *)0x0;
  local_3170 = (undefined4 *)0x0;
  local_3168 = 3;
  local_3128 = rglVarString::vftable;
  local_3110 = 0;
  local_3120 = (byte *)0x0;
  local_3118 = 0;
  puVar10 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar10 = 0;
  local_3120 = (byte *)puVar10;
  uVar5 = FUN_18074b310(puVar10);
  local_3110 = CONCAT44(local_3110._4_4_,uVar5);
  *puVar10 = DAT_180ae3880;
  local_3118 = 3;
  lVar11 = string_map_find_or_insert_b(puVar7,&local_3128);
  puVar16 = *(undefined8 **)(lVar11 + 8);
  local_3128 = rglVarString::vftable;
  _Src = local_3180;
  puVar10 = puStack_3178;
  if (local_3120 != (byte *)0x0) {
    FUN_18074b280();
    _Src = local_3180;
    puVar10 = puStack_3178;
  }
  do {
    local_3128 = rglVarString::vftable;
    local_3110 = 0;
    local_3120 = (byte *)0x0;
    local_3118 = 0;
    pbVar12 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pbVar12 = 0;
    local_3120 = pbVar12;
    uVar5 = FUN_18074b310(pbVar12);
    *(undefined4 *)pbVar12 = DAT_180ae3880;
    local_3118 = 3;
    puVar18 = (undefined8 *)puVar7[2];
    puVar25 = puVar7;
    while (puVar14 = puVar25, puVar25 = puVar18, puVar25 != (undefined8 *)0x0) {
      if (*(int *)(puVar25 + 6) == 0) {
        bVar28 = true;
LAB_1800a20b4:
        puVar18 = (undefined8 *)*puVar25;
      }
      else {
        pbVar13 = pbVar12;
        do {
          uVar21 = (uint)pbVar13[puVar25[5] - (longlong)pbVar12];
          iVar4 = *pbVar13 - uVar21;
          if (*pbVar13 != uVar21) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar21 != 0);
        bVar28 = 0 < iVar4;
        if (0 < iVar4) goto LAB_1800a20b4;
        puVar18 = (undefined8 *)puVar25[1];
      }
      if (bVar28) {
        puVar25 = puVar14;
      }
    }
    lVar11 = 0;
    local_3110._0_4_ = uVar5;
    if (puVar14 == puVar7) {
LAB_1800a20f7:
      local_31c8 = &local_3128;
      puVar14 = (undefined8 *)string_map_insert_node_b(puVar7,&local_31b8,lVar11,puVar14);
      puVar14 = (undefined8 *)*puVar14;
    }
    else if (*(int *)(puVar14 + 6) != 0) {
      pbVar13 = (byte *)puVar14[5];
      lVar11 = (longlong)pbVar12 - (longlong)pbVar13;
      do {
        bVar2 = *pbVar13;
        uVar21 = (uint)pbVar13[lVar11];
        if (bVar2 != uVar21) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar21 != 0);
      if (0 < (int)(bVar2 - uVar21)) goto LAB_1800a20f7;
    }
    local_3128 = rglVarString::vftable;
    FUN_18074b280();
    local_3120 = (byte *)0x0;
    local_3110 = (ulonglong)local_3110._4_4_ << 0x20;
    local_3128 = rglString_base::vftable;
    if (puVar16 == puVar14 + 8) break;
    if (puVar10 < puVar24) {
      *puVar10 = *(undefined4 *)(puVar16 + 4);
      _Dst = _Src;
    }
    else {
      _Size = (longlong)puVar10 - (longlong)_Src;
      lVar11 = (longlong)_Size >> 2;
      if (lVar11 == 0) {
        lVar27 = 1;
LAB_1800a218b:
        _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 * 4,3);
      }
      else {
        lVar27 = lVar11 * 2;
        if (lVar27 != 0) goto LAB_1800a218b;
        _Dst = (undefined4 *)0x0;
      }
      bVar28 = _Src != puVar10;
      puVar10 = _Dst;
      if (bVar28) {
        pvVar15 = memmove(_Dst,_Src,_Size);
        puVar10 = (undefined4 *)((longlong)pvVar15 + lVar11 * 4);
      }
      *puVar10 = *(undefined4 *)(puVar16 + 4);
      if (_Src != (undefined4 *)0x0) {
        FUN_18074b280(_Src);
      }
      puVar24 = _Dst + lVar27;
      puVar7 = local_31a8;
      local_3180 = _Dst;
      local_3170 = puVar24;
    }
    puStack_3178 = puVar10 + 1;
    puVar16 = (undefined8 *)FUN_180772760(puVar16);
    _Src = _Dst;
    puVar10 = puVar10 + 1;
  } while( true );
  local_3128 = rglVarString::vftable;
  local_3110 = 0;
  local_3120 = (byte *)0x0;
  local_3118 = 0;
  pbVar12 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pbVar12 = 0;
  local_3120 = pbVar12;
  uVar5 = FUN_18074b310(pbVar12);
  puVar24 = local_3180;
  puVar16 = local_3198;
  *(undefined4 *)pbVar12 = DAT_180ae3880;
  local_3118 = 3;
  puVar18 = puVar7;
  puVar25 = (undefined8 *)puVar7[2];
  if ((undefined8 *)puVar7[2] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar25 + 6) == 0) {
        bVar28 = true;
LAB_1800a22c4:
        puVar14 = (undefined8 *)*puVar25;
      }
      else {
        pbVar13 = pbVar12;
        do {
          uVar21 = (uint)pbVar13[puVar25[5] - (longlong)pbVar12];
          iVar4 = *pbVar13 - uVar21;
          if (*pbVar13 != uVar21) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar21 != 0);
        bVar28 = 0 < iVar4;
        if (0 < iVar4) goto LAB_1800a22c4;
        puVar14 = (undefined8 *)puVar25[1];
      }
      if (bVar28) {
        puVar25 = puVar18;
      }
      puVar18 = puVar25;
      puVar25 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
    if (puVar18 != puVar7) {
      if (*(int *)(puVar18 + 6) == 0) goto LAB_1800a230a;
      pbVar13 = (byte *)puVar18[5];
      lVar11 = -(longlong)pbVar13;
      do {
        bVar2 = *pbVar13;
        uVar21 = (uint)pbVar13[(longlong)(pbVar12 + lVar11)];
        if (bVar2 != uVar21) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar21 != 0);
      if ((int)(bVar2 - uVar21) < 1) goto LAB_1800a230a;
    }
  }
  puVar18 = puVar7;
LAB_1800a230a:
  local_3110._0_4_ = uVar5;
  sort_int_by_score(local_3180,puVar10,puVar18 + 8);
  local_3128 = rglVarString::vftable;
  FUN_18074b280(pbVar12);
  pppuVar1 = local_31b0;
  local_3120 = (byte *)0x0;
  local_3110 = (ulonglong)local_3110._4_4_ << 0x20;
  local_3128 = rglString_base::vftable;
  local_3100 = rglVarString::vftable;
  local_30e8[0] = 0;
  local_30f8 = (ulonglong *)0x0;
  local_30f0 = 0;
  iVar4 = *(int *)(local_31b0 + 2);
  iVar6 = 0;
  if (iVar4 != 0) {
    iVar6 = iVar4 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    local_30f8 = (ulonglong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,
                               CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),0x13));
    *(undefined1 *)local_30f8 = 0;
    uVar5 = FUN_18074b310(local_30f8);
    local_30e8[0] = CONCAT44(local_30e8[0]._4_4_,uVar5);
    iVar6 = *(int *)(pppuVar1 + 2);
  }
  if (iVar6 < 1) {
    if ((pppuVar1[1] != (undefined **)0x0) && (local_30f0 = 0, local_30f8 != (ulonglong *)0x0)) {
      *(undefined1 *)local_30f8 = 0;
    }
  }
  else {
    ppuVar22 = (undefined **)&DAT_180a6d643;
    if (pppuVar1[1] != (undefined **)0x0) {
      ppuVar22 = pppuVar1[1];
    }
    memcpy(local_30f8,ppuVar22,(longlong)(iVar6 + 1));
    local_30f0 = *(undefined4 *)(pppuVar1 + 2);
  }
  cVar3 = FUN_18071fce0(&local_3100);
  if (cVar3 == '\0') {
    FUN_18071fbf0(&local_3100);
  }
  ppuVar22 = (undefined **)&DAT_180a6d643;
  if (local_3190[1] != (undefined **)0x0) {
    ppuVar22 = local_3190[1];
  }
  FUN_180723470(&local_3100,"/%s_stutter_info.xml",ppuVar22);
  local_30d8 = 0;
  uStack_30d0 = 0;
  local_30b8 = 0;
  local_30b0 = 0;
  local_30a8 = (undefined8 *)0x0;
  local_3098 = 0;
  local_3078 = local_3060;
  local_3070 = local_3060;
  local_3068 = &local_60;
  local_60 = &LAB_18005e2c0;
  local_58 = pool_allocator_free;
  puVar7 = (undefined8 *)xml_out_of_memory(&local_3078,0x60);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[4] = 0;
  *(undefined4 *)(puVar7 + 5) = 1;
  puVar7[6] = 0;
  puVar7[8] = 0;
  pcVar17 = "root";
  do {
    pcVar19 = pcVar17;
    pcVar17 = pcVar19 + 1;
  } while (*pcVar17 != '\0');
  *puVar7 = &DAT_180ae39dc;
  puVar7[2] = pcVar19 + -0x180ae39db;
  puVar18 = (undefined8 *)xml_out_of_memory(&local_3078,0x38);
  *puVar18 = 0;
  puVar18[1] = 0;
  puVar18[4] = 0;
  pcVar17 = "version";
  do {
    pcVar19 = pcVar17;
    pcVar17 = pcVar19 + 1;
  } while (*pcVar17 != '\0');
  *puVar18 = "version";
  puVar18[2] = pcVar19 + -0x180ae39ff;
  pcVar17 = "1.0";
  do {
    pcVar19 = pcVar17;
    pcVar17 = pcVar19 + 1;
  } while (*pcVar17 != '\0');
  puVar18[1] = &DAT_180ae3a08;
  puVar18[3] = pcVar19 + -0x180ae3a07;
  if (puVar7[8] == 0) {
    puVar18[5] = 0;
    puVar7[8] = puVar18;
  }
  else {
    puVar18[5] = puVar7[9];
    *(undefined8 **)(puVar7[9] + 0x30) = puVar18;
  }
  puVar7[9] = puVar18;
  puVar18[4] = puVar7;
  puVar18[6] = 0;
  if (local_30a8 == (undefined8 *)0x0) {
    puVar7[10] = 0;
    local_30a8 = puVar7;
  }
  else {
    puVar7[10] = local_30a0;
    *(undefined8 **)((longlong)local_30a0 + 0x58) = puVar7;
  }
  puVar7[4] = &local_30d8;
  puVar7[0xb] = 0;
  local_31b0 = (undefined ***)((ulonglong)local_31b0 & 0xffffffff00000000);
  uVar26 = (longlong)puVar10 - (longlong)puVar24 >> 2;
  puVar10 = puVar24;
  local_30a0 = puVar7;
  if (uVar26 != 0) {
    do {
      pppuVar20 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
      *pppuVar20 = rglString_base::vftable;
      pppuVar20[1] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 2) = 0;
      *pppuVar20 = rglVarString::vftable;
      pppuVar20[3] = (undefined **)0x0;
      pppuVar20[1] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 2) = 0;
      pppuVar1 = pppuVar20 + 4;
      *pppuVar1 = rglString_base::vftable;
      pppuVar20[5] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 6) = 0;
      *pppuVar1 = rglVarString::vftable;
      pppuVar20[7] = (undefined **)0x0;
      pppuVar20[5] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 6) = 0;
      pppuVar8 = pppuVar20 + 9;
      *pppuVar8 = (undefined **)0x0;
      pppuVar20[10] = (undefined **)0x0;
      pppuVar20[0xb] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 0xc) = 3;
      pppuVar20[0xd] = (undefined **)0x0;
      pppuVar20[8] = (undefined **)0x0;
      local_31b8 = pppuVar20;
      local_3190 = pppuVar8;
      local_3188 = pppuVar1;
      (*(code *)(*pppuVar1)[2])(pppuVar1,&DAT_180ae3880);
      uVar5 = *puVar24;
      local_3128 = rglConstString<16>::vftable;
      local_3120 = (byte *)&local_3110;
      local_3110 = local_3110 & 0xffffffffffffff00;
      local_3118 = 3;
      strcpy_s((char *)&local_3110,0x10,"All");
      local_31c8 = (undefined ***)CONCAT44(local_31c8._4_4_,uVar5);
      profile_build_scope_tree(local_31a0,local_31a8,&local_3128,pppuVar20);
      local_3128 = rglString_base::vftable;
      puVar16 = (undefined8 *)xml_out_of_memory(&local_3078,0x60);
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[4] = 0;
      *(undefined4 *)(puVar16 + 5) = 1;
      puVar16[6] = 0;
      puVar16[8] = 0;
      pcVar17 = "frame";
      do {
        pcVar19 = pcVar17;
        pcVar17 = pcVar19 + 1;
      } while (*pcVar17 != '\0');
      *puVar16 = "frame";
      puVar16[2] = pcVar19 + -0x180ae3a13;
      FUN_18072cba0(&local_30d8,puVar16,&DAT_180ae3a0c,*puVar24);
      local_31c8 = pppuVar20;
      xml_write_scope_element(local_31a0,local_31a8,&local_30d8,puVar16);
      if (puVar7[6] == 0) {
        puVar16[10] = 0;
        puVar7[6] = puVar16;
      }
      else {
        puVar16[10] = puVar7[7];
        *(undefined8 **)(puVar7[7] + 0x58) = puVar16;
      }
      puVar7[7] = puVar16;
      puVar16[4] = puVar7;
      puVar16[0xb] = 0;
      scene_tree_destroy_recursive(pppuVar20);
      local_3138 = pppuVar8;
      if (*pppuVar8 != (undefined **)0x0) {
        FUN_18074b280();
      }
      *pppuVar1 = rglVarString::vftable;
      local_3130 = pppuVar1;
      if (pppuVar20[5] != (undefined **)0x0) {
        FUN_18074b280();
      }
      pppuVar20[5] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 7) = 0;
      *pppuVar1 = rglString_base::vftable;
      *pppuVar20 = rglVarString::vftable;
      local_31b8 = pppuVar20;
      if (pppuVar20[1] != (undefined **)0x0) {
        FUN_18074b280();
      }
      pppuVar20[1] = (undefined **)0x0;
      *(undefined4 *)(pppuVar20 + 3) = 0;
      *pppuVar20 = rglString_base::vftable;
      FUN_18074b280(pppuVar20);
      iVar4 = (int)local_31b0 + 1;
      local_31b0 = (undefined ***)CONCAT44(local_31b0._4_4_,iVar4);
      puVar24 = puVar24 + 1;
      puVar16 = local_3198;
      puVar10 = local_3180;
    } while ((ulonglong)(longlong)iVar4 < uVar26);
  }
  puVar23 = (ulonglong *)&DAT_180a6d643;
  if (local_30f8 != (ulonglong *)0x0) {
    puVar23 = local_30f8;
  }
  xml_write_file_error(&local_30d8,puVar23);
  memory_pool_clear(&local_3078);
  local_3100 = rglVarString::vftable;
  if (local_30f8 != (ulonglong *)0x0) {
    FUN_18074b280();
  }
  local_30f8 = (ulonglong *)0x0;
  local_30e8[0] = local_30e8[0] & 0xffffffff00000000;
  local_3100 = rglString_base::vftable;
  if (puVar10 != (undefined4 *)0x0) {
    FUN_18074b280(puVar10);
  }
  iVar4 = _Mtx_unlock(puVar16);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* profile_int_value_less @ 0x1800a28d0 */

// Function: profile_int_value_less
// Purpose: Performs profile int value less.
// Description: Implementation of profile_int_value_less; see body for parameter and behavior details.
undefined8 profile_int_value_less(longlong *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)puVar1[2];
  puVar2 = puVar4;
  puVar3 = puVar1;
  if (puVar4 == (undefined8 *)0x0) {
LAB_1800a2919:
    puVar3 = puVar1;
  }
  else {
    do {
      if (*(int *)(puVar2 + 4) < param_3) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar3 == puVar1) || (param_3 < *(int *)(puVar3 + 4))) goto LAB_1800a2919;
  }
  puVar2 = puVar1;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar4 + 4) < param_2) {
        puVar4 = (undefined8 *)*puVar4;
      }
      else {
        puVar2 = puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar2 != puVar1) && (*(int *)(puVar2 + 4) <= param_2)) goto LAB_1800a2950;
  }
  puVar2 = puVar1;
LAB_1800a2950:
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),
                  *(float *)((longlong)puVar3 + 0x24) < *(float *)((longlong)puVar2 + 0x24));
}




/* render_state_snapshot_clone @ 0x1800a2970 */

// Function: render_state_snapshot_clone
// Purpose: Performs render state snapshot clone.
// Description: Implementation of render_state_snapshot_clone; see body for parameter and behavior details.
void render_state_snapshot_clone(undefined1 *param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar2 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  uVar7 = 0;
  *(undefined8 *)(puVar2 + 0x14) = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x24) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  *puVar2 = *param_1;
  *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined8 *)(puVar2 + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(param_1 + 0x24);
  uVar3 = uVar7;
  if ((longlong)*(int *)(param_1 + 0x10) != 0) {
    uVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x10) * 8,3);
  }
  *(ulonglong *)(puVar2 + 8) = uVar3;
  uVar3 = uVar7;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      lVar1 = *(longlong *)(uVar3 + *(longlong *)(param_1 + 8));
      uVar4 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
      lVar5 = imgui_widget_state_init(uVar4,0);
      vector_copy_assign_48(lVar5,lVar1);
      vector_copy_assign_dword(lVar5 + 0x10,lVar1 + 0x10);
      vector_copy_assign_20(lVar5 + 0x20,lVar1 + 0x20);
      *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(lVar1 + 0x30);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      *(longlong *)(uVar3 + *(longlong *)(puVar2 + 8)) = lVar5;
      uVar3 = uVar3 + 8;
    } while ((int)uVar6 < *(int *)(param_1 + 0x10));
  }
  *(undefined1 **)(DAT_180d91d18 + 0x1a58 + (longlong)DAT_180d91dd8 * 8) = puVar2;
  return;
}




/* imgui_render @ 0x1800a2ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: imgui_render
// Purpose: Performs imgui render.
// Description: Implementation of imgui_render; see body for parameter and behavior details.
void imgui_render(longlong *param_1,int param_2,int param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_178 [48];
  longlong **local_148;
  int local_140;
  int local_13c;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  longlong *local_120 [2];
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  longlong *local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_bc;
  longlong *local_b8;
  undefined4 local_b0;
  undefined1 local_ac;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_78 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  lVar3 = *param_1;
  DAT_180d95e30 = lVar3;
  *(float *)(lVar3 + 0x10) = (float)param_2;
  *(float *)(lVar3 + 0x14) = (float)param_3;
  *(undefined4 *)(lVar3 + 0x18) = 0x3c888889;
  *(undefined1 *)(lVar3 + 200) = 0;
  *(undefined4 *)(lVar3 + 0x3c) = 0xf;
  *(undefined4 *)(lVar3 + 0x40) = 0xcb;
  *(undefined4 *)(lVar3 + 0x44) = 0xcd;
  *(undefined4 *)(lVar3 + 0x48) = 200;
  *(undefined4 *)(lVar3 + 0x4c) = 0xd0;
  *(undefined4 *)(lVar3 + 0x58) = 199;
  *(undefined4 *)(lVar3 + 0x5c) = 0xcf;
  *(undefined4 *)(lVar3 + 100) = 0xd3;
  *(undefined4 *)(lVar3 + 0x68) = 0xe;
  *(undefined4 *)(lVar3 + 0x70) = 0x1c;
  *(undefined4 *)(lVar3 + 0x74) = 1;
  *(undefined4 *)(lVar3 + 0x78) = 0x1e;
  *(undefined4 *)(lVar3 + 0x7c) = 0x2e;
  *(undefined4 *)(lVar3 + 0x80) = 0x2f;
  *(undefined4 *)(lVar3 + 0x84) = 0x2d;
  *(undefined4 *)(lVar3 + 0x88) = 0x15;
  *(undefined4 *)(lVar3 + 0x8c) = 0x2c;
  *(uint *)(lVar3 + 8) = *(uint *)(lVar3 + 8) | 0x40;
  *(undefined8 *)(lVar3 + 0x110) = param_4;
  *(undefined1 **)(lVar3 + 0x100) = &LAB_1800a4290;
  *(code **)(lVar3 + 0xf8) = imgui_get_resource_path;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  plVar6 = (longlong *)mesh_vertex_buffer_data_ctor(uVar5);
  local_70 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  *(undefined4 *)(plVar6 + 2) = 0x1fffe0;
  *(undefined2 *)((longlong)plVar6 + 0x14) = 0x100;
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 5;
  local_148 = (longlong **)plVar7;
  strcpy_s(local_48,0x10,"Imgui");
  *plVar7 = (longlong)ftlObject::vftable;
  *plVar7 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar7 + 1) = 0;
  *plVar7 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
  LOCK();
  *(undefined1 *)(plVar7 + 2) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)plVar7 + 0x14) = 0;
  UNLOCK();
  plVar7[3] = 0;
  plVar7[4] = 0;
  local_a0 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  local_a0 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar7;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_60 = rglString_base::vftable;
  lVar4 = param_1[2];
  local_148 = &local_130;
  local_130 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  FUN_1802949e0(lVar4,&local_130);
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *plVar7 = (longlong)ftlObject::vftable;
  *plVar7 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar7 + 1) = 0;
  *plVar7 = (longlong)rglMesh_index_buffer_data::vftable;
  plVar7[4] = 0;
  plVar7[2] = 0;
  *(byte *)(plVar7 + 5) = *(byte *)(plVar7 + 5) | 1;
  local_148 = (longlong **)plVar7;
  local_68 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  *(undefined4 *)(plVar7 + 2) = 0x7fff80;
  *(undefined1 *)(plVar7 + 3) = 1;
  *(undefined4 *)((longlong)plVar7 + 0x14) = 4;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglMesh_index_buffer_gpu_holder::vftable;
  LOCK();
  *(undefined4 *)(plVar8 + 2) = 0;
  UNLOCK();
  plVar8[3] = 0;
  local_148 = (longlong **)plVar8;
  local_98 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  local_98 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar8;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  lVar4 = param_1[3];
  local_148 = &local_128;
  local_128 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  FUN_180294cd0(lVar4,&local_128);
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar8 = (longlong *)FUN_180277160(uVar5,1);
  if (plVar8 != (longlong *)0x0) {
    local_90 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_90 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar8;
  if (local_90 != (longlong *)0x0) {
    (**(code **)(*local_90 + 0x38))();
  }
  uVar5 = FUN_1802d63a0(*(undefined8 *)(lVar3 + 0xa0),&local_88,&local_140,&local_13c);
  gpu_buffer_create_non_pooled(uVar5,local_120,local_88,local_140 * local_13c);
  plVar8 = local_120[0];
  local_110 = 1;
  local_10c = 1;
  local_100 = 0;
  local_f8 = 0;
  local_f4 = 1;
  local_80 = 0;
  local_f0 = (longlong *)0x0;
  local_e8 = 0xffffffff;
  local_e4 = 0;
  local_108 = 0x800000001;
  local_138 = local_120[0];
  if (local_120[0] != (longlong *)0x0) {
    (**(code **)(*local_120[0] + 0x28))(local_120[0]);
  }
  local_f0 = plVar8;
  local_138 = (longlong *)param_1[0xc];
  local_148 = (longlong **)&local_e0;
  local_e0 = local_140;
  local_dc = local_13c;
  local_d8 = 1;
  local_d4 = 1;
  local_d0 = 1;
  local_cc = 8;
  local_c4 = 0;
  local_bc = 1;
  local_b8 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_b0 = 0xffffffff;
  local_ac = 0;
  gpu_device_create_data_texture(DAT_180d91cf8,&local_e0,local_138);
  *(longlong *)(*(longlong *)(lVar3 + 0xa0) + 8) = param_1[0xc];
  fVar10 = DAT_180b26e1c;
  fVar1 = *(float *)(DAT_180d95e30 + 0x14);
  fVar2 = *(float *)(DAT_180d95e30 + 0x10);
  fVar9 = DAT_180b26e1c / fVar2;
  *(float *)(param_1 + 4) = fVar9 + fVar9;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  fVar10 = fVar10 / fVar1;
  *(float *)((longlong)param_1 + 0x34) = fVar10 * DAT_180b276e0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0xbf000000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(uint *)(param_1 + 10) = (uint)(fVar9 * fVar2) ^ DAT_180b28980;
  *(float *)((longlong)param_1 + 0x54) = fVar10 * fVar1;
  *(undefined4 *)(param_1 + 0xb) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x14) = 1;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x4000301;
  *(undefined2 *)((longlong)param_1 + 0x7a) = 0;
  param_1[0x15] = param_1[0xd];
  param_1[0x16] = param_1[0xe];
  param_1[0x17] = param_1[0xf];
  param_1[0x18] = param_1[0x10];
  param_1[0x19] = param_1[0x11];
  param_1[0x1a] = param_1[0x12];
  param_1[0x1b] = param_1[0x13];
  param_1[0x1c] = param_1[0x14];
  imgui_set_show_flags(param_1);
  imgui_show_debug_window();
  imgui_end_frame_finalize();
  *(undefined1 *)(param_1 + 1) = 1;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  if (local_120[0] != (longlong *)0x0) {
    (**(code **)(*local_120[0] + 0x38))();
  }
  (**(code **)(*plVar7 + 0x38))(plVar7);
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}




/* imgui_set_show_flags @ 0x1800a3100 */

/* WARNING: Removing unreachable block (ram,0x0001800a3310) */
/* WARNING: Removing unreachable block (ram,0x0001800a33a9) */

// Function: imgui_set_show_flags
// Purpose: Performs imgui set show flags.
// Description: Implementation of imgui_set_show_flags; see body for parameter and behavior details.
void imgui_set_show_flags(longlong param_1)

{
  longlong lVar1;
  undefined6 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined ***local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined ***local_res20;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  longlong *local_120;
  longlong *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  longlong *local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_e0;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong *local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  longlong *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  longlong *local_88;
  undefined1 local_80 [32];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = (undefined ***)((ulonglong)local_res8 & 0xffffffffffffff00);
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  find_shader_warn(param_1,&local_res10,"show_imgui");
  local_f8 = (longlong *)0x0;
  local_res20 = &local_f0;
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_c0 = (longlong *)0x0;
  local_118 = local_res10;
  uStack_108 = CONCAT26(uStack_aa,CONCAT24(uStack_ac,uStack_b0));
  local_110 = local_b8;
  local_100 = 2;
  local_d0 = (undefined4)DAT_180a6f210;
  uStack_cc = DAT_180a6f210._4_4_;
  uStack_c8 = (undefined4)DAT_180a6f218;
  uStack_c4 = DAT_180a6f218._4_4_;
  find_shader_warn(local_res20,&local_res18,"cubemap_imgui");
  uVar3 = uStack_b0;
  uVar5 = local_b8;
  local_150 = rglVarString::vftable;
  local_138 = 0;
  local_148 = 0;
  local_140 = 0;
  local_120 = (longlong *)0x0;
  uVar2 = CONCAT24(uStack_ac,uStack_b0);
  local_130 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_128 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  lVar1 = local_res10[0x2b7];
  local_res20 = (undefined ***)&local_a8;
  local_a8 = local_118;
  local_a0 = (undefined4)local_110;
  uStack_9c = local_110._4_4_;
  uStack_98 = (undefined4)uStack_108;
  uStack_94 = uStack_108._4_4_;
  local_90 = local_100;
  local_88 = local_f8;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x28))();
  }
  FUN_180722e70(local_80,&local_f0);
  local_60 = local_d0;
  uStack_5c = uStack_cc;
  uStack_58 = uStack_c8;
  uStack_54 = uStack_c4;
  local_50 = local_c0;
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x28))();
  }
  uVar4 = render_find_shader_from_sack(lVar1,0,&local_a8,&local_res8);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  lVar1 = local_res18[0x2b7];
  local_res20 = (undefined ***)&local_a8;
  local_170 = (undefined4)uVar5;
  uStack_16c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_164 = (undefined4)(CONCAT26(uStack_aa,uVar2) >> 0x20);
  local_88 = (longlong *)0x0;
  local_90 = 2;
  uStack_94 = uStack_164;
  uStack_98 = uVar3;
  uStack_9c = uStack_16c;
  local_a0 = local_170;
  FUN_180722e70(local_80,&local_150);
  local_60 = (undefined4)local_130;
  uStack_5c = local_130._4_4_;
  uStack_58 = (undefined4)uStack_128;
  uStack_54 = uStack_128._4_4_;
  local_50 = local_120;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x28))();
  }
  uVar5 = render_find_shader_from_sack(lVar1,0,&local_a8,&local_res8);
  *(undefined8 *)(param_1 + 0xa8) = uVar5;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  local_res8 = &local_150;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  local_138 = local_138 & 0xffffffff00000000;
  local_148 = 0;
  local_150 = rglString_base::vftable;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x38))();
  }
  local_res8 = &local_f0;
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  local_e8 = 0;
  local_d8 = local_d8 & 0xffffffff00000000;
  local_f0 = rglString_base::vftable;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return;
}




/* imgui_render_draw_lists @ 0x1800a3430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800a3be3) */
/* WARNING: Removing unreachable block (ram,0x0001800a3ab6) */

// Function: imgui_render_draw_lists
// Purpose: Performs imgui render draw lists.
// Description: Implementation of imgui_render_draw_lists; see body for parameter and behavior details.
void imgui_render_draw_lists(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  undefined4 uVar20;
  longlong *plVar21;
  undefined4 *puVar22;
  longlong lVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 *puVar27;
  longlong lVar28;
  undefined4 *puVar29;
  uint uVar30;
  longlong lVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint *puVar35;
  uint uVar36;
  undefined8 uVar37;
  undefined1 auStackY_2f8 [32];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  longlong local_2b8;
  longlong *local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong *local_288;
  undefined8 local_280;
  longlong *local_278;
  undefined4 local_270;
  undefined2 local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  longlong local_238 [16];
  undefined1 local_1b8 [336];
  ulonglong local_68;
  
  if (param_2 != 0) {
    local_280 = 0xfffffffffffffffe;
    local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_2f8;
    lVar17 = (longlong)*(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) != 0) {
      lVar31 = 0;
      lVar23 = lVar31;
      lVar26 = lVar31;
      lVar28 = lVar31;
      if (1 < lVar17) {
        plVar19 = *(longlong **)(param_2 + 8);
        lVar25 = (lVar17 - 2U >> 1) + 1;
        lVar23 = lVar25 * 2;
        do {
          lVar26 = lVar26 + *(int *)(*plVar19 + 0x20);
          lVar28 = lVar28 + *(int *)(plVar19[1] + 0x20);
          plVar19 = plVar19 + 2;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
      }
      if (lVar23 < lVar17) {
        lVar31 = (longlong)*(int *)(*(longlong *)(*(longlong *)(param_2 + 8) + lVar23 * 8) + 0x20);
      }
      if (lVar31 + lVar28 + lVar26 != 0) {
        local_2a8 = param_2;
        local_298 = param_1;
        imgui_set_show_flags(param_1);
        lVar17 = DAT_180d91cf8;
        uVar1 = *(undefined4 *)(DAT_180d91dd0 + 0x17fc);
        uVar2 = *(undefined4 *)(DAT_180d91dd0 + 0x1800);
        plVar19 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
        plVar21 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
        if (plVar21 == (longlong *)0x0) {
          plVar21 = (longlong *)0x0;
        }
        else {
          if (DAT_180d91cf0 != 0) {
            *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
                 (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          }
          if (*plVar21 != 0) {
            (**(code **)(*plVar19 + 0x70))(plVar19,*plVar21,1);
            lVar17 = DAT_180d91cf8;
          }
        }
        plVar19[0x107b] = (longlong)plVar21;
        FUN_1802e0a80(*(undefined8 *)(lVar17 + 0x1cd8),1);
        *(undefined4 *)(param_1 + 0x84) =
             *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x324);
        *(undefined4 *)(param_1 + 0xa4) = 1;
        local_270 = 0;
        local_26c = 0;
        local_278 = (longlong *)0x10000010001;
        _eh_vector_constructor_iterator_(local_238,8,0x10,ptr_holder_init_null,refcounted_release);
        local_2b0 = (longlong *)0x0;
        log_gpu_lock_buffer_failure(local_1b8,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18),&local_278,
                      local_238);
        handle_gpu_lock_buffer_failure(&local_268,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x18));
        plVar19 = local_2b0;
        puVar27 = *(undefined4 **)(local_238[*(int *)(DAT_180d91cf8 + 0x8c)] + 0x10);
        puVar29 = *(undefined4 **)(local_238[*(int *)(DAT_180d91cf8 + 0x80)] + 0x10);
        local_2b8 = local_238[*(int *)(DAT_180d91cf8 + 0x78)];
        puVar22 = *(undefined4 **)(local_2b8 + 0x10);
        local_2a0 = local_2b0[2];
        iVar32 = 0;
        local_2c8 = 0;
        if (0 < *(int *)(param_2 + 0x10)) {
          lVar17 = 0;
          local_2b8 = 0;
          do {
            lVar23 = *(longlong *)(local_2b8 + *(longlong *)(local_2a8 + 8));
            uVar34 = *(uint *)(lVar23 + 0x20);
            uVar30 = 0;
            if (3 < uVar34) {
              do {
                lVar28 = (longlong)(int)uVar30;
                lVar26 = *(longlong *)(lVar23 + 0x28);
                *puVar27 = *(undefined4 *)(lVar26 + lVar28 * 0x14);
                puVar27[1] = *(undefined4 *)(lVar26 + 4 + lVar28 * 0x14);
                puVar27[2] = 0;
                *puVar29 = *(undefined4 *)(lVar26 + 8 + lVar28 * 0x14);
                puVar29[1] = *(undefined4 *)(lVar26 + 0xc + lVar28 * 0x14);
                *puVar22 = *(undefined4 *)(lVar26 + 0x10 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[3] = *(undefined4 *)(lVar26 + 0x14 + lVar28 * 0x14);
                puVar27[4] = *(undefined4 *)(lVar26 + 0x18 + lVar28 * 0x14);
                puVar27[5] = 0;
                puVar29[2] = *(undefined4 *)(lVar26 + 0x1c + lVar28 * 0x14);
                puVar29[3] = *(undefined4 *)(lVar26 + 0x20 + lVar28 * 0x14);
                puVar22[1] = *(undefined4 *)(lVar26 + 0x24 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[6] = *(undefined4 *)(lVar26 + 0x28 + lVar28 * 0x14);
                puVar27[7] = *(undefined4 *)(lVar26 + 0x2c + lVar28 * 0x14);
                puVar27[8] = 0;
                puVar29[4] = *(undefined4 *)(lVar26 + 0x30 + lVar28 * 0x14);
                puVar29[5] = *(undefined4 *)(lVar26 + 0x34 + lVar28 * 0x14);
                puVar22[2] = *(undefined4 *)(lVar26 + 0x38 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[9] = *(undefined4 *)(lVar26 + 0x3c + lVar28 * 0x14);
                puVar27[10] = *(undefined4 *)(lVar26 + 0x40 + lVar28 * 0x14);
                puVar27[0xb] = 0;
                puVar29[6] = *(undefined4 *)(lVar26 + 0x44 + lVar28 * 0x14);
                puVar29[7] = *(undefined4 *)(lVar26 + 0x48 + lVar28 * 0x14);
                puVar22[3] = *(undefined4 *)(lVar26 + 0x4c + lVar28 * 0x14);
                puVar22 = puVar22 + 4;
                puVar29 = puVar29 + 8;
                puVar27 = puVar27 + 0xc;
                uVar30 = uVar30 + 4;
              } while (uVar30 < uVar34 - 3);
            }
            iVar24 = 0;
            for (; uVar30 < uVar34; uVar30 = uVar30 + 1) {
              lVar28 = (longlong)(int)uVar30;
              lVar26 = *(longlong *)(lVar23 + 0x28);
              *puVar27 = *(undefined4 *)(lVar26 + lVar28 * 0x14);
              puVar27[1] = *(undefined4 *)(lVar26 + 4 + lVar28 * 0x14);
              puVar27[2] = 0;
              *puVar29 = *(undefined4 *)(lVar26 + 8 + lVar28 * 0x14);
              puVar29[1] = *(undefined4 *)(lVar26 + 0xc + lVar28 * 0x14);
              *puVar22 = *(undefined4 *)(lVar26 + 0x10 + lVar28 * 0x14);
              puVar22 = puVar22 + 1;
              puVar29 = puVar29 + 2;
              puVar27 = puVar27 + 3;
            }
            if (0 < *(int *)(lVar23 + 0x10)) {
              lVar26 = 0;
              do {
                *(int *)(local_2a0 + lVar17 * 4) =
                     *(int *)(lVar26 + *(longlong *)(lVar23 + 0x18)) + iVar32;
                lVar17 = lVar17 + 1;
                iVar24 = iVar24 + 1;
                lVar26 = lVar26 + 4;
              } while (iVar24 < *(int *)(lVar23 + 0x10));
            }
            iVar32 = iVar32 + *(int *)(lVar23 + 0x20);
            local_2c8 = local_2c8 + 1;
            local_2b8 = local_2b8 + 8;
            param_1 = local_298;
          } while (local_2c8 < *(int *)(local_2a8 + 0x10));
        }
        uVar37 = unclassified_proc_18023b3d0(local_2b8,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18),
                               local_238);
        unclassified_proc_18023b6c0(uVar37,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x18),&local_2b0);
        lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar23 = *(longlong *)(DAT_180d91cf8 + 0x1ca8);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x38);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x1f0);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x210);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x80);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x238);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        lVar23 = DAT_180d91cf8;
        uVar37 = *(undefined8 *)(param_1 + 0x28);
        uVar20 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        uVar7 = *(undefined4 *)(param_1 + 0x38);
        uVar8 = *(undefined4 *)(param_1 + 0x3c);
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar10 = *(undefined4 *)(param_1 + 0x44);
        uVar11 = *(undefined4 *)(param_1 + 0x48);
        uVar12 = *(undefined4 *)(param_1 + 0x4c);
        uVar13 = *(undefined4 *)(param_1 + 0x50);
        uVar14 = *(undefined4 *)(param_1 + 0x54);
        uVar15 = *(undefined4 *)(param_1 + 0x58);
        uVar16 = *(undefined4 *)(param_1 + 0x5c);
        lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(undefined8 *)(lVar17 + 0x80) = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)(lVar17 + 0x88) = uVar37;
        *(undefined4 *)(lVar17 + 0x90) = uVar20;
        *(undefined4 *)(lVar17 + 0x94) = uVar6;
        *(undefined4 *)(lVar17 + 0x98) = uVar7;
        *(undefined4 *)(lVar17 + 0x9c) = uVar8;
        *(undefined4 *)(lVar17 + 0xa0) = uVar9;
        *(undefined4 *)(lVar17 + 0xa4) = uVar10;
        *(undefined4 *)(lVar17 + 0xa8) = uVar11;
        *(undefined4 *)(lVar17 + 0xac) = uVar12;
        *(undefined4 *)(lVar17 + 0xb0) = uVar13;
        *(undefined4 *)(lVar17 + 0xb4) = uVar14;
        *(undefined4 *)(lVar17 + 0xb8) = uVar15;
        *(undefined4 *)(lVar17 + 0xbc) = uVar16;
        lVar17 = *(longlong *)(lVar23 + 0x1cd8);
        gpu_device_lock_buffer_4(lVar17,*(undefined8 *)(lVar23 + 0x1ca8),lVar17 + 0x80,0x80);
        iVar32 = 0;
        local_2c8 = 0;
        local_2c4 = 0;
        if (0 < *(int *)(local_2a8 + 0x10)) {
          local_2a0 = 0;
          iVar24 = iVar32;
          do {
            piVar5 = *(int **)(local_2a0 + *(longlong *)(local_2a8 + 8));
            local_2c0 = 0;
            if (0 < *piVar5) {
              local_290 = 0;
              do {
                plVar19 = (longlong *)0x0;
                puVar35 = (uint *)(*(longlong *)(piVar5 + 2) + local_290);
                if ((*(uint *)(*(longlong *)(puVar35 + 6) + 0x328) >> 0xd & 1) == 0) {
                  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  plVar18 = (longlong *)FUN_1802777c0();
                  plVar21 = plVar19;
                  if (((plVar18 != (longlong *)0x0) && (plVar21 = plVar18, plVar18[1] == 0)) &&
                     (plVar18[2] == 0)) {
                    plVar21 = (longlong *)0x0;
                  }
                  if ((((*(longlong **)(lVar17 + 0x8458) != plVar21) ||
                       (*(int *)(lVar17 + 0x8858) != -1)) || (*(int *)(lVar17 + 0x8a58) != 0x10)) &&
                     (((plVar21 == (longlong *)0x0 || (plVar21[1] != 0)) || (plVar21[2] != 0)))) {
                    if (plVar21 != (longlong *)0x0) {
                      plVar19 = (longlong *)plVar21[2];
                    }
                    local_278 = plVar19;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x40))
                              (*(longlong **)(lVar17 + 0x8420),0,1,&local_278);
                    *(longlong **)(lVar17 + 0x8458) = plVar21;
                    *(undefined4 *)(lVar17 + 0x8858) = 0xffffffff;
                    *(undefined4 *)(lVar17 + 0x8a58) = 0x10;
                    *(int *)(lVar17 + 0x82d4) = *(int *)(lVar17 + 0x82d4) + 1;
                  }
                }
                else {
                  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0xa8);
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  plVar18 = (longlong *)FUN_1802777c0();
                  plVar21 = plVar19;
                  if (((plVar18 != (longlong *)0x0) && (plVar21 = plVar18, plVar18[1] == 0)) &&
                     (plVar18[2] == 0)) {
                    plVar21 = (longlong *)0x0;
                  }
                  if ((((*(longlong **)(lVar17 + 0x8550) != plVar21) ||
                       (*(int *)(lVar17 + 0x88d4) != -1)) || (*(int *)(lVar17 + 0x8ad4) != 0x10)) &&
                     (((plVar21 == (longlong *)0x0 || (plVar21[1] != 0)) || (plVar21[2] != 0)))) {
                    if (plVar21 != (longlong *)0x0) {
                      plVar19 = (longlong *)plVar21[2];
                    }
                    local_288 = plVar19;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x40))
                              (*(longlong **)(lVar17 + 0x8420),0x1f,1,&local_288);
                    *(longlong **)(lVar17 + 0x8550) = plVar21;
                    *(undefined4 *)(lVar17 + 0x88d4) = 0xffffffff;
                    *(undefined4 *)(lVar17 + 0x8ad4) = 0x10;
                    *(int *)(lVar17 + 0x82d4) = *(int *)(lVar17 + 0x82d4) + 1;
                  }
                  lVar23 = DAT_180d91cf8;
                  local_2c4 = iVar24 + 1;
                  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0xc0) =
                       (float)(iVar24 + (iVar24 / 6 + (iVar24 >> 0x1f) +
                                        (int)(((longlong)iVar24 / 6 + ((longlong)iVar24 >> 0x3f) &
                                              0xffffffffU) >> 0x1f)) * -6);
                  lVar17 = *(longlong *)(lVar23 + 0x1cd8);
                  gpu_device_lock_buffer_4(lVar17,*(undefined8 *)(lVar23 + 0x1ca8),lVar17 + 0x80,0x80);
                  iVar24 = local_2c4;
                }
                if (*(code **)(puVar35 + 8) == (code *)0x0) {
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x18);
                  if (*(longlong *)(lVar17 + 0x8260) != lVar23) {
                    *(longlong *)(lVar17 + 0x8260) = lVar23;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x90))
                              (*(longlong **)(lVar17 + 0x8420),0,*(undefined4 *)(lVar23 + 0x188),
                               lVar23 + 0x1a0);
                  }
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x18);
                  if (*(longlong *)(lVar17 + 0x8258) != lVar23) {
                    *(longlong *)(lVar17 + 0x8258) = lVar23;
                    lVar26 = *(longlong *)(lVar23 + 0x18);
                    *(undefined4 *)(lVar26 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    if ((*(byte *)(lVar23 + 4) & 1) == 0) {
                      uVar20 = 0x39;
                      iVar24 = *(int *)(lVar23 + 8) * 2;
                    }
                    else {
                      uVar20 = 0x2a;
                      iVar24 = *(int *)(lVar23 + 8) * 4;
                    }
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x98))
                              (*(longlong **)(lVar17 + 0x8420),*(undefined8 *)(lVar26 + 0x10),uVar20
                               ,iVar24);
                  }
                  uVar34 = (uint)(float)puVar35[1];
                  uVar36 = (uint)(float)puVar35[2];
                  uVar33 = (uint)(float)puVar35[3];
                  uVar30 = (uint)(float)puVar35[4];
                  uVar3 = *(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32c);
                  if ((int)uVar34 < 0) {
                    uVar34 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar34) {
                    uVar34 = (uint)uVar3;
                  }
                  if ((int)uVar33 < 0) {
                    uVar33 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar33) {
                    uVar33 = (uint)uVar3;
                  }
                  uVar3 = *(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32e);
                  if ((int)uVar36 < 0) {
                    uVar36 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar36) {
                    uVar36 = (uint)uVar3;
                  }
                  if ((int)uVar30 < 0) {
                    uVar30 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar30) {
                    uVar30 = (uint)uVar3;
                  }
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  local_268 = 0;
                  local_258 = 0;
                  local_254 = 0x3f800000;
                  plVar19 = *(longlong **)(lVar17 + 0x8420);
                  local_260 = uVar1;
                  local_25c = uVar2;
                  (**(code **)(*plVar19 + 0x160))(plVar19,1,&local_268);
                  plVar19 = *(longlong **)(lVar17 + 0x8420);
                  local_250 = uVar34;
                  local_24c = uVar36;
                  local_248 = uVar33;
                  local_244 = uVar30;
                  (**(code **)(*plVar19 + 0x168))(plVar19,1,&local_250);
                  param_1 = local_298;
                  iVar24 = local_2c4;
                  if (DAT_180d8dcd0 == '\0') {
                    plVar19 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
                    (**(code **)(*plVar19 + 0x60))(plVar19,(*puVar35 / 3) * 3,local_2c8,0);
                    param_1 = local_298;
                  }
                }
                else {
                  (**(code **)(puVar35 + 8))(piVar5,puVar35);
                }
                local_2c8 = local_2c8 + *puVar35;
                local_2c0 = local_2c0 + 1;
                local_290 = local_290 + 0x30;
              } while (local_2c0 < *piVar5);
            }
            iVar32 = iVar32 + 1;
            local_2a0 = local_2a0 + 8;
            plVar19 = local_2b0;
          } while (iVar32 < *(int *)(local_2a8 + 0x10));
        }
        local_278 = *(longlong **)(DAT_180d91de0 + 0x10);
        *(undefined8 *)(DAT_180d91de0 + 0x10) = 0;
        if (local_278 != (longlong *)0x0) {
          (**(code **)(*local_278 + 0x38))();
        }
        (**(code **)(*plVar19 + 0x38))(plVar19);
        _eh_vector_destructor_iterator_(local_238,8,0x10,refcounted_release);
      }
    }
  }
  return;
}




/* array_destructor_invoke @ 0x1800a3f60 */

// Function: array_destructor_invoke
// Purpose: Performs array destructor invoke.
// Description: Implementation of array_destructor_invoke; see body for parameter and behavior details.
void array_destructor_invoke(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,8,0x10,refcounted_release);
  return;
}




/* imgui_update_ortho_projection @ 0x1800a3f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: imgui_update_ortho_projection
// Purpose: Performs imgui update ortho projection.
// Description: Implementation of imgui_update_ortho_projection; see body for parameter and behavior details.
void imgui_update_ortho_projection(longlong param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  undefined1 auStack_7c8 [32];
  undefined8 local_7a8 [120];
  undefined1 local_3e8 [960];
  ulonglong local_28;
  
  lVar14 = DAT_180d95e30;
  fVar13 = _DAT_180b274bc;
  fVar23 = DAT_180b26e1c;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_7c8;
  *(float *)(DAT_180d95e30 + 0x10) = param_2;
  *(float *)(lVar14 + 0x14) = param_3;
  fVar21 = fVar23 / param_2;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  uVar22 = (uint)(fVar21 * param_2) ^ DAT_180b28980;
  *(float *)(param_1 + 0x20) = fVar21 + fVar21;
  *(float *)(param_1 + 0x34) = (fVar23 / param_3) * DAT_180b276e0;
  *(uint *)(param_1 + 0x50) = uVar22;
  *(float *)(param_1 + 0x54) = (fVar23 / param_3) * param_3;
  if ((fVar13 < param_2) && (_DAT_180b27494 < param_3)) {
    fVar23 = param_3 * _DAT_180b2688c;
    if (param_3 * _DAT_180b2688c <= param_2 * _DAT_180b26874) {
      fVar23 = param_2 * _DAT_180b26874;
    }
  }
  puVar16 = (undefined8 *)imgui_style_init(local_3e8);
  lVar20 = 7;
  lVar19 = 7;
  puVar15 = local_7a8;
  do {
    puVar18 = puVar15;
    puVar17 = puVar16;
    uVar9 = puVar17[1];
    uVar10 = puVar17[2];
    uVar11 = puVar17[3];
    *puVar18 = *puVar17;
    puVar18[1] = uVar9;
    uVar9 = puVar17[4];
    uVar12 = puVar17[5];
    puVar18[2] = uVar10;
    puVar18[3] = uVar11;
    uVar10 = puVar17[6];
    uVar11 = puVar17[7];
    puVar18[4] = uVar9;
    puVar18[5] = uVar12;
    uVar9 = puVar17[8];
    uVar12 = puVar17[9];
    puVar18[6] = uVar10;
    puVar18[7] = uVar11;
    uVar10 = puVar17[10];
    uVar11 = puVar17[0xb];
    puVar18[8] = uVar9;
    puVar18[9] = uVar12;
    uVar9 = puVar17[0xc];
    uVar12 = puVar17[0xd];
    puVar18[10] = uVar10;
    puVar18[0xb] = uVar11;
    uVar10 = puVar17[0xe];
    uVar11 = puVar17[0xf];
    puVar18[0xc] = uVar9;
    puVar18[0xd] = uVar12;
    puVar18[0xe] = uVar10;
    puVar18[0xf] = uVar11;
    lVar19 = lVar19 + -1;
    puVar16 = puVar17 + 0x10;
    puVar15 = puVar18 + 0x10;
  } while (lVar19 != 0);
  uVar9 = puVar17[0x11];
  uVar10 = puVar17[0x12];
  uVar11 = puVar17[0x13];
  puVar18[0x10] = puVar17[0x10];
  puVar18[0x11] = uVar9;
  uVar9 = puVar17[0x14];
  uVar12 = puVar17[0x15];
  puVar18[0x12] = uVar10;
  puVar18[0x13] = uVar11;
  uVar10 = puVar17[0x16];
  uVar11 = puVar17[0x17];
  puVar18[0x14] = uVar9;
  puVar18[0x15] = uVar12;
  puVar18[0x16] = uVar10;
  puVar18[0x17] = uVar11;
  puVar16 = (undefined8 *)(lVar14 + 0x1628);
  puVar15 = local_7a8;
  do {
    puVar18 = puVar15;
    puVar17 = puVar16;
    uVar9 = puVar18[1];
    uVar10 = puVar18[2];
    uVar11 = puVar18[3];
    *puVar17 = *puVar18;
    puVar17[1] = uVar9;
    uVar9 = puVar18[4];
    uVar12 = puVar18[5];
    puVar17[2] = uVar10;
    puVar17[3] = uVar11;
    uVar10 = puVar18[6];
    uVar11 = puVar18[7];
    puVar17[4] = uVar9;
    puVar17[5] = uVar12;
    uVar9 = puVar18[8];
    uVar12 = puVar18[9];
    puVar17[6] = uVar10;
    puVar17[7] = uVar11;
    uVar10 = puVar18[10];
    uVar11 = puVar18[0xb];
    puVar17[8] = uVar9;
    puVar17[9] = uVar12;
    uVar9 = puVar18[0xc];
    uVar12 = puVar18[0xd];
    puVar17[10] = uVar10;
    puVar17[0xb] = uVar11;
    uVar10 = puVar18[0xe];
    uVar11 = puVar18[0xf];
    puVar17[0xc] = uVar9;
    puVar17[0xd] = uVar12;
    puVar17[0xe] = uVar10;
    puVar17[0xf] = uVar11;
    lVar20 = lVar20 + -1;
    puVar16 = puVar17 + 0x10;
    puVar15 = puVar18 + 0x10;
  } while (lVar20 != 0);
  uVar9 = puVar18[0x11];
  uVar10 = puVar18[0x12];
  uVar11 = puVar18[0x13];
  puVar17[0x10] = puVar18[0x10];
  puVar17[0x11] = uVar9;
  uVar1 = *(undefined4 *)(puVar18 + 0x14);
  uVar2 = *(undefined4 *)((longlong)puVar18 + 0xa4);
  uVar3 = *(undefined4 *)(puVar18 + 0x15);
  uVar4 = *(undefined4 *)((longlong)puVar18 + 0xac);
  puVar17[0x12] = uVar10;
  puVar17[0x13] = uVar11;
  uVar5 = *(undefined4 *)(puVar18 + 0x16);
  uVar6 = *(undefined4 *)((longlong)puVar18 + 0xb4);
  uVar7 = *(undefined4 *)(puVar18 + 0x17);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xbc);
  *(undefined4 *)(puVar17 + 0x14) = uVar1;
  *(undefined4 *)((longlong)puVar17 + 0xa4) = uVar2;
  *(undefined4 *)(puVar17 + 0x15) = uVar3;
  *(undefined4 *)((longlong)puVar17 + 0xac) = uVar4;
  *(undefined4 *)(puVar17 + 0x16) = uVar5;
  *(undefined4 *)((longlong)puVar17 + 0xb4) = uVar6;
  *(undefined4 *)(puVar17 + 0x17) = uVar7;
  *(undefined4 *)((longlong)puVar17 + 0xbc) = uVar8;
  FUN_1802d2db0(0);
  imgui_style_scale(lVar14 + 0x1628,fVar23);
  *(float *)(lVar14 + 0xa8) = fVar23;
  return;
}




/* imgui_get_resource_path @ 0x1800a41b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
// Function: imgui_get_resource_path
// Purpose: Performs imgui get resource path.
// Description: Implementation of imgui_get_resource_path; see body for parameter and behavior details.
imgui_get_resource_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58080) {
    _Init_thread_header(&DAT_180e58080);
    if (DAT_180e58080 == -1) {
      _DAT_180e58088 = rglVarString::vftable;
      _DAT_180e580a0 = 0;
      DAT_180e58090 = (undefined1 *)0x0;
      _DAT_180e58098 = 0;
      atexit(FUN_180a272a0);
      _Init_thread_footer(&DAT_180e58080);
    }
  }
  get_window_title(*(undefined8 *)(DAT_180d91cf0 + 8),&DAT_180e58088,param_3,param_4,uVar2);
  puVar1 = &DAT_180a6d643;
  if (DAT_180e58090 != (undefined1 *)0x0) {
    puVar1 = DAT_180e58090;
  }
  return puVar1;
}




/* imgui_texture_preview_widget @ 0x1800a42a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
// Function: imgui_texture_preview_widget
// Purpose: Performs imgui texture preview widget.
// Description: Implementation of imgui_texture_preview_widget; see body for parameter and behavior details.
imgui_texture_preview_widget(undefined8 param_1,longlong param_2,undefined1 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_res14;
  undefined1 *local_res18;
  undefined8 *local_res20;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_res8 = param_1;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar2 = render_texture_format_name(*(undefined4 *)(param_2 + 0x324));
  imgui_push_window_state();
  puVar3 = &DAT_180a6d643;
  if ((undefined1 *)param_4[1] != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)param_4[1];
  }
  uVar4 = (uint)*(ushort *)(param_2 + 0x32e);
  FUN_180131640("%s %s %dx%d",puVar3,uVar2,*(undefined2 *)(param_2 + 0x32c),uVar4);
  local_40 = _DAT_180b283f0;
  uStack_38 = _DAT_180b283f8;
  local_30 = 0;
  uStack_28 = 0;
  local_res18 = &DAT_3f8000003f800000;
  local_res8 = 0;
  local_res14 = ((float)*(ushort *)(param_2 + 0x32e) * DAT_180b27418) /
                (float)*(ushort *)(param_2 + 0x32c);
  local_res10 = 0x43800000;
  uVar1 = imgui_image(param_2,&local_res10,&local_res8,&local_res18,uVar4,&local_30,&local_40);
  imgui_pop_window_state();
  *param_4 = rglVarString::vftable;
  if (param_4[1] != 0) {
    FUN_18074b280();
  }
  param_4[1] = 0;
  *(undefined4 *)(param_4 + 3) = 0;
  *param_4 = rglString_base::vftable;
  return uVar1;
}




/* xml_begin_document @ 0x1800a4400 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: xml_begin_document
// Purpose: Performs xml begin document.
// Description: Implementation of xml_begin_document; see body for parameter and behavior details.
void xml_begin_document(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
                  undefined8 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  float fVar7;
  undefined1 auStack_3148 [32];
  longlong local_3128;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  undefined8 local_30f8;
  undefined8 *local_30f0;
  undefined8 local_30e8;
  undefined8 uStack_30e0;
  undefined8 local_30c8;
  undefined4 local_30c0;
  undefined8 *local_30b8;
  undefined8 *local_30b0;
  undefined8 local_30a8;
  undefined1 *local_3088;
  undefined1 *local_3080;
  undefined1 **local_3078;
  undefined1 local_3070 [12288];
  undefined1 *local_70;
  code *local_68;
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1800a441f;
  local_30f8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3148;
  local_30f0 = param_3;
  FUN_180722d50(&local_3118,param_5);
  cVar1 = FUN_18071fce0(&local_3118);
  if (cVar1 == '\0') {
    FUN_18071fbf0(&local_3118);
  }
  puVar6 = &DAT_180a6d643;
  if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)param_3[1];
  }
  FUN_180723470(&local_3118,"/%s.xml",puVar6);
  local_30e8 = 0;
  uStack_30e0 = 0;
  local_30c8 = 0;
  local_30c0 = 0;
  local_30b8 = (undefined8 *)0x0;
  local_30a8 = 0;
  local_3088 = local_3070;
  local_3080 = local_3070;
  local_3078 = &local_70;
  local_70 = &LAB_18005e2c0;
  local_68 = pool_allocator_free;
  puVar2 = (undefined8 *)xml_out_of_memory(&local_3088,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar5 = "root";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  *puVar2 = &DAT_180ae39dc;
  puVar2[2] = pcVar4 + -0x180ae39db;
  puVar3 = (undefined8 *)xml_out_of_memory(&local_3088,0x38);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  pcVar5 = "version";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  *puVar3 = "version";
  puVar3[2] = pcVar4 + -0x180ae39ff;
  pcVar5 = "1.0";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  puVar3[1] = &DAT_180ae3a08;
  puVar3[3] = pcVar4 + -0x180ae3a07;
  if (puVar2[8] == 0) {
    puVar3[5] = 0;
    puVar2[8] = puVar3;
  }
  else {
    puVar3[5] = puVar2[9];
    *(undefined8 **)(puVar2[9] + 0x30) = puVar3;
  }
  puVar2[9] = puVar3;
  puVar3[4] = puVar2;
  puVar3[6] = 0;
  if (local_30b8 == (undefined8 *)0x0) {
    puVar2[10] = 0;
    local_30b8 = puVar2;
  }
  else {
    puVar2[10] = local_30b0;
    *(undefined8 **)((longlong)local_30b0 + 0x58) = puVar2;
  }
  puVar2[4] = &local_30e8;
  puVar2[0xb] = 0;
  local_30b0 = puVar2;
  fVar7 = (float)profile_scope_average_time(param_2,param_4);
  *(double *)(param_4 + 0x40) = (double)fVar7;
  local_3128 = param_4;
  xml_write_scope_element(param_1,param_2,&local_30e8,puVar2);
  puVar6 = &DAT_180a6d643;
  if (local_3110 != (undefined1 *)0x0) {
    puVar6 = local_3110;
  }
  xml_write_file_error(&local_30e8,puVar6);
  memory_pool_clear(&local_3088);
  local_3118 = rglVarString::vftable;
  if (local_3110 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3110 = (undefined1 *)0x0;
  local_3100 = 0;
  local_3118 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
}




/* xml_write_scope_element @ 0x1800a46d0 */

// Function: xml_write_scope_element
// Purpose: Performs xml write scope element.
// Description: Implementation of xml_write_scope_element; see body for parameter and behavior details.
void xml_write_scope_element(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  longlong *plVar1;
  double *pdVar2;
  double dVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  longlong lVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined1 *puVar19;
  float fVar20;
  char *pcVar10;
  ulonglong uVar15;
  
  iVar13 = 0;
  plVar12 = *(longlong **)(param_5 + 0x48);
  if (*(longlong *)(param_5 + 0x50) - (longlong)plVar12 >> 3 != 0) {
    lVar5 = 0;
    do {
      fVar20 = (float)profile_scope_average_time(param_2,*(undefined8 *)(lVar5 + *(longlong *)(param_5 + 0x48)));
      iVar13 = iVar13 + 1;
      *(double *)(*(longlong *)(lVar5 + *(longlong *)(param_5 + 0x48)) + 0x40) = (double)fVar20;
      plVar12 = *(longlong **)(param_5 + 0x48);
      lVar5 = lVar5 + 8;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(*(longlong *)(param_5 + 0x50) - (longlong)plVar12 >> 3));
  }
  plVar4 = *(longlong **)(param_5 + 0x50);
  if (plVar12 != plVar4) {
    iVar13 = 0;
    lVar16 = (longlong)plVar4 - (longlong)plVar12 >> 3;
    for (lVar5 = lVar16; lVar5 != 0; lVar5 = lVar5 >> 1) {
      iVar13 = iVar13 + 1;
    }
    introsort_ptr_by_double(plVar12,plVar4,(longlong)(iVar13 + -1) * 2,0);
    plVar18 = plVar12;
    if (lVar16 < 0x1d) {
      while (plVar18 = plVar18 + 1, plVar18 != plVar4) {
        lVar5 = *plVar18;
        plVar11 = plVar18;
        if (plVar18 != plVar12) {
          dVar3 = *(double *)(lVar5 + 0x40);
          plVar7 = plVar18;
          do {
            plVar6 = plVar7 + -1;
            plVar7 = plVar7 + -1;
            pdVar2 = (double *)(*plVar6 + 0x40);
            if (dVar3 < *pdVar2 || dVar3 == *pdVar2) break;
            *plVar11 = *plVar6;
            plVar11 = plVar11 + -1;
          } while (plVar7 != plVar12);
        }
        *plVar11 = lVar5;
      }
    }
    else {
      plVar18 = plVar12 + 0x1c;
      plVar11 = plVar12;
      if (plVar12 != plVar18) {
        while (plVar11 = plVar11 + 1, plVar11 != plVar18) {
          lVar5 = *plVar11;
          plVar7 = plVar11;
          if (plVar11 != plVar12) {
            dVar3 = *(double *)(lVar5 + 0x40);
            plVar6 = plVar11;
            do {
              plVar1 = plVar6 + -1;
              plVar6 = plVar6 + -1;
              pdVar2 = (double *)(*plVar1 + 0x40);
              if (dVar3 < *pdVar2 || dVar3 == *pdVar2) break;
              *plVar7 = *plVar1;
              plVar7 = plVar7 + -1;
            } while (plVar6 != plVar12);
          }
          *plVar7 = lVar5;
        }
      }
      for (; plVar18 != plVar4; plVar18 = plVar18 + 1) {
        lVar5 = *plVar18;
        lVar16 = plVar18[-1];
        dVar3 = *(double *)(lVar5 + 0x40);
        plVar12 = plVar18 + -1;
        plVar11 = plVar18;
        plVar7 = plVar18;
        if (*(double *)(lVar16 + 0x40) <= dVar3 && dVar3 != *(double *)(lVar16 + 0x40)) {
          do {
            plVar11 = plVar12;
            *plVar7 = lVar16;
            lVar16 = plVar11[-1];
            plVar12 = plVar11 + -1;
            plVar7 = plVar11;
          } while (*(double *)(lVar16 + 0x40) <= dVar3 && dVar3 != *(double *)(lVar16 + 0x40));
        }
        *plVar11 = lVar5;
      }
    }
  }
  puVar8 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
  uVar15 = 0;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[4] = 0;
  *(undefined4 *)(puVar8 + 5) = 1;
  puVar8[6] = 0;
  puVar8[8] = 0;
  pcVar9 = "scope";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  *puVar8 = "scope";
  puVar8[2] = pcVar10 + -0x180ae3a57;
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 8) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_5 + 8);
  }
  FUN_18072ca40(param_3,puVar8,&DAT_180ae3a74,puVar19);
  xml_parse_time_ms(param_3,puVar8);
  uVar17 = uVar15;
  if (*(longlong *)(param_5 + 0x50) - *(longlong *)(param_5 + 0x48) >> 3 != 0) {
    do {
      xml_write_scope_element(param_1,param_2,param_3,puVar8,
                    *(undefined8 *)(uVar17 + *(longlong *)(param_5 + 0x48)));
      uVar17 = uVar17 + 8;
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)(*(longlong *)(param_5 + 0x50) - *(longlong *)(param_5 + 0x48) >> 3));
  }
  if (*(longlong *)(param_4 + 0x30) == 0) {
    puVar8[10] = 0;
    *(undefined8 **)(param_4 + 0x30) = puVar8;
  }
  else {
    puVar8[10] = *(undefined8 *)(param_4 + 0x38);
    *(undefined8 **)(*(longlong *)(param_4 + 0x38) + 0x58) = puVar8;
  }
  *(undefined8 **)(param_4 + 0x38) = puVar8;
  puVar8[4] = param_4;
  puVar8[0xb] = 0;
  return;
}




/* profile_build_scope_tree @ 0x1800a49d0 */

// Function: profile_build_scope_tree
// Purpose: Performs profile build scope tree.
// Description: Implementation of profile_build_scope_tree; see body for parameter and behavior details.
void profile_build_scope_tree(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong *param_4,
                  int param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  byte *_Dst;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  byte *_Size;
  float fVar20;
  undefined8 *local_res18;
  longlong *local_res20;
  undefined **local_c0;
  char *local_b8;
  uint local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  byte *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  
  local_58 = 0xfffffffffffffffe;
  local_res20 = param_4;
  FUN_180722e70(&local_80,param_4 + 4);
  iVar15 = local_70 + 2;
  if (iVar15 != 0) {
    uVar13 = local_70 + 3;
    if (local_78 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_78 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_78 = 0;
    }
    else {
      if (uVar13 <= local_68) goto LAB_1800a4a86;
      local_78 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar13,0x10,0x13);
    }
    local_68 = FUN_18074b310(local_78);
  }
LAB_1800a4a86:
  *(undefined2 *)(local_78 + local_70) = DAT_180ae38a8;
  *(undefined1 *)((longlong)(local_78 + local_70) + 2) = DAT_180ae38aa;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_3 + 8);
  }
  local_70 = iVar15;
  (**(code **)(*param_4 + 0x10))(param_4,puVar14);
  plVar6 = (longlong *)tree_map_find_by_string(param_2,&local_res18,param_4 + 4);
  puVar18 = (undefined8 *)(*plVar6 + 0x40);
  if (param_5 < 0) {
    plVar6 = (longlong *)tree_map_find_by_string(param_2 + 0x18,&local_res18,param_4 + 4);
    fVar20 = *(float *)(*plVar6 + 0x40);
    goto LAB_1800a4b3d;
  }
  puVar8 = *(undefined8 **)(*plVar6 + 0x50);
  puVar9 = puVar18;
  if (puVar8 == (undefined8 *)0x0) {
LAB_1800a4b17:
    puVar9 = puVar18;
  }
  else {
    do {
      if (*(int *)(puVar8 + 4) < param_5) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar9 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar9 == puVar18) || (param_5 < *(int *)(puVar9 + 4))) goto LAB_1800a4b17;
  }
  fVar20 = *(float *)((longlong)puVar9 + 0x24);
LAB_1800a4b3d:
  param_4[8] = (longlong)(double)fVar20;
  puVar18 = (undefined8 *)param_2[1];
  do {
    local_res18 = puVar18;
    if (puVar18 == param_2) {
      local_80 = rglVarString::vftable;
      if (local_78 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pbVar11 = (byte *)0x0;
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (byte *)0x0;
    local_90 = 0;
    _Dst = pbVar11;
    if (*(int *)(puVar18 + 6) == 0) {
LAB_1800a4bfc:
      _Size = pbVar11;
      if (puVar18[5] != 0) {
        local_90 = 0;
        if (_Dst != (byte *)0x0) {
          *_Dst = 0;
        }
        local_88 = local_88 & 0xffffffff;
      }
    }
    else {
      iVar15 = *(int *)(puVar18 + 6) + 1;
      if (iVar15 < 0x10) {
        iVar15 = 0x10;
      }
      _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar15,0x13);
      *_Dst = 0;
      local_98 = _Dst;
      uVar4 = FUN_18074b310(_Dst);
      local_88 = CONCAT44(local_88._4_4_,uVar4);
      if (*(int *)(puVar18 + 6) == 0) goto LAB_1800a4bfc;
      memcpy(_Dst,(void *)puVar18[5],(ulonglong)(*(int *)(puVar18 + 6) + 1));
      local_90 = *(uint *)(puVar18 + 6);
      pbVar11 = (byte *)(ulonglong)*(uint *)((longlong)puVar18 + 0x3c);
      local_88 = CONCAT44(*(uint *)((longlong)puVar18 + 0x3c),(undefined4)local_88);
      _Size = (byte *)(ulonglong)local_90;
    }
    puVar14 = &DAT_180a6d643;
    if (local_78 != (undefined1 *)0x0) {
      puVar14 = local_78;
    }
    iVar15 = FUN_180724f20(&local_a0,puVar14);
    if (iVar15 == 0) {
      uVar16 = (ulonglong)(int)local_70;
      local_c0 = rglVarString::vftable;
      local_a8 = 0;
      local_b8 = (char *)0x0;
      local_b0 = 0;
      uVar13 = (uint)_Size;
      if (uVar13 - local_70 != -1) {
        iVar15 = (uVar13 - local_70) + 2;
        if (iVar15 < 0x10) {
          iVar15 = 0x10;
        }
        local_b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar15,0x13);
        *local_b8 = '\0';
        uVar4 = FUN_18074b310(local_b8);
        local_a8 = CONCAT44(local_a8._4_4_,uVar4);
      }
      pbVar3 = local_98;
      uVar17 = uVar16;
      uVar4 = (int)pbVar11;
      if ((longlong)uVar16 < (longlong)(int)uVar13) {
        do {
          if (uVar13 <= (uint)uVar16) break;
          bVar1 = pbVar3[uVar17];
          if (local_b0 != 0xffffffff) {
            uVar5 = local_b0 + 2;
            if (local_b8 == (char *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_b8 = '\0';
            }
            else {
              if (uVar5 <= (uint)local_a8) goto LAB_1800a4d38;
              local_b8 = (char *)crash_handle_exception(DAT_180d9d9a8,local_b8,uVar5,0x10,0x13);
            }
            uVar4 = FUN_18074b310(local_b8);
            local_a8 = CONCAT44(local_a8._4_4_,uVar4);
          }
LAB_1800a4d38:
          local_b8[local_b0] = bVar1;
          local_b8[local_b0 + 1] = '\0';
          local_b0 = local_b0 + 1;
          uVar16 = (ulonglong)((uint)uVar16 + 1);
          uVar17 = uVar17 + 1;
        } while ((longlong)uVar17 < (longlong)(int)uVar13);
        puVar18 = local_res18;
        _Dst = local_98;
        uVar4 = local_88._4_4_;
      }
      pcVar7 = "";
      if (local_b8 != (char *)0x0) {
        pcVar7 = local_b8;
      }
      pcVar7 = strstr(pcVar7,"//");
      if (pcVar7 == (char *)0x0) {
        puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        *puVar8 = rglString_base::vftable;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = rglVarString::vftable;
        puVar8[3] = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        local_60 = puVar8 + 4;
        *local_60 = rglString_base::vftable;
        puVar8[5] = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        *local_60 = rglVarString::vftable;
        puVar8[7] = 0;
        puVar8[5] = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        local_50 = puVar8 + 9;
        *local_50 = 0;
        puVar8[10] = 0;
        puVar8[0xb] = 0;
        *(undefined4 *)(puVar8 + 0xc) = 3;
        puVar8[0xd] = 0;
        puVar8[8] = 0;
        local_res18 = puVar8;
        if (_Dst != (byte *)0x0) {
          FUN_180722b50(local_60,_Size);
        }
        if (uVar13 != 0) {
          memcpy((void *)puVar8[5],_Dst,(size_t)_Size);
        }
        plVar6 = local_res20;
        *(uint *)(puVar8 + 6) = uVar13;
        if (puVar8[5] != 0) {
          _Size[puVar8[5]] = 0;
        }
        *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar4;
        puVar9 = param_2;
        puVar10 = (undefined8 *)param_2[2];
        if ((undefined8 *)param_2[2] == (undefined8 *)0x0) {
LAB_1800a4f1a:
          puVar9 = param_2;
        }
        else {
          do {
            if (uVar13 == 0) {
              bVar2 = false;
              puVar12 = (undefined8 *)puVar10[1];
            }
            else {
              if (*(int *)(puVar10 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar11 = _Dst;
                do {
                  uVar5 = (uint)pbVar11[puVar10[5] - (longlong)_Dst];
                  iVar15 = *pbVar11 - uVar5;
                  if (*pbVar11 != uVar5) break;
                  pbVar11 = pbVar11 + 1;
                } while (uVar5 != 0);
                bVar2 = 0 < iVar15;
                if (iVar15 < 1) {
                  puVar12 = (undefined8 *)puVar10[1];
                  goto LAB_1800a4ecc;
                }
              }
              puVar12 = (undefined8 *)*puVar10;
            }
LAB_1800a4ecc:
            if (bVar2) {
              puVar10 = puVar9;
            }
            puVar9 = puVar10;
            puVar10 = puVar12;
          } while (puVar12 != (undefined8 *)0x0);
          if (puVar9 == param_2) goto LAB_1800a4f1a;
          if (*(int *)(puVar9 + 6) != 0) {
            if (uVar13 != 0) {
              pbVar11 = (byte *)puVar9[5];
              lVar19 = (longlong)_Dst - (longlong)pbVar11;
              do {
                bVar1 = *pbVar11;
                uVar13 = (uint)pbVar11[lVar19];
                if (bVar1 != uVar13) break;
                pbVar11 = pbVar11 + 1;
              } while (uVar13 != 0);
              if ((int)(bVar1 - uVar13) < 1) goto LAB_1800a4f1d;
            }
            goto LAB_1800a4f1a;
          }
        }
LAB_1800a4f1d:
        if (param_5 == -1) {
LAB_1800a4f66:
          puVar8[0xd] = local_res20;
          profile_build_scope_tree(param_1,param_2,&local_c0,puVar8,param_5);
          vector_push_back(plVar6 + 9,&local_res18);
        }
        else {
          puVar10 = (undefined8 *)puVar9[10];
          puVar12 = puVar9 + 8;
          if (puVar10 != (undefined8 *)0x0) {
            do {
              if (*(int *)(puVar10 + 4) < param_5) {
                puVar10 = (undefined8 *)*puVar10;
              }
              else {
                puVar12 = puVar10;
                puVar10 = (undefined8 *)puVar10[1];
              }
            } while (puVar10 != (undefined8 *)0x0);
            if ((puVar12 != puVar9 + 8) && (*(int *)(puVar12 + 4) <= param_5)) goto LAB_1800a4f66;
          }
          string_pair_deleting_destructor(puVar8);
        }
      }
      local_c0 = rglVarString::vftable;
      if (local_b8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_b8 = (char *)0x0;
      local_a8 = local_a8 & 0xffffffff00000000;
      local_c0 = rglString_base::vftable;
    }
    local_a0 = rglVarString::vftable;
    if (_Dst != (byte *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_98 = (byte *)0x0;
    local_88 = local_88 & 0xffffffff00000000;
    local_a0 = rglString_base::vftable;
    puVar18 = (undefined8 *)FUN_180772760(puVar18);
  } while( true );
}




/* profiler_data_construct @ 0x1800a5060 */

// Function: profiler_data_construct
// Purpose: Performs profiler data construct.
// Description: Implementation of profiler_data_construct; see body for parameter and behavior details.
longlong profiler_data_construct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  lVar1 = param_1 + 0x60;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x68) = lVar1;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  lVar1 = param_1 + 0x90;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x98) = lVar1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  lVar1 = param_1 + 0xc0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 200) = lVar1;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  lVar1 = param_1 + 0xf0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x118) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xf8) = lVar1;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  _Mtx_init_in_situ(param_1 + 0x128,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined2 *)(param_1 + 0x124) = 1;
  *(undefined1 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return param_1;
}




/* profile_scope_average_time @ 0x1800a51a0 */

// Function: profile_scope_average_time
// Purpose: Performs profile scope average time.
// Description: Implementation of profile_scope_average_time; see body for parameter and behavior details.
float profile_scope_average_time(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 local_res8 [8];
  
  plVar2 = (longlong *)tree_map_find_by_string(param_1,local_res8,param_2 + 0x20);
  lVar1 = *plVar2;
  if (lVar1 != param_1) {
    lVar4 = *(longlong *)(lVar1 + 0x60);
    if (lVar4 != 0) {
      lVar3 = *(longlong *)(lVar1 + 0x48);
      fVar6 = 0.0;
      if (lVar3 != lVar1 + 0x40) {
        do {
          fVar6 = fVar6 + *(float *)(lVar3 + 0x24);
          lVar3 = FUN_180772760(lVar3);
        } while (lVar3 != lVar1 + 0x40);
        lVar4 = *(longlong *)(lVar1 + 0x60);
      }
      fVar5 = (float)lVar4;
      if (lVar4 < 0) {
        fVar5 = fVar5 + DAT_180b2757c;
      }
      return fVar6 / fVar5;
    }
  }
  return (float)*(double *)(param_2 + 0x40);
}




/* render_quality_flags_snapshot @ 0x1800a5250 */

// Function: render_quality_flags_snapshot
// Purpose: Performs render quality flags snapshot.
// Description: Implementation of render_quality_flags_snapshot; see body for parameter and behavior details.
void render_quality_flags_snapshot(undefined8 *param_1)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *_Src_00;
  float fVar3;
  longlong lVar4;
  undefined1 uVar5;
  float *pfVar6;
  void *pvVar7;
  ulonglong uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  size_t sVar13;
  float local_res10;
  float fStackX_14;
  
  lVar4 = DAT_180d91d58;
  fVar3 = DAT_180b26cec;
  local_res10 = (float)*(undefined8 *)(DAT_180d91dd0 + 0x17fc);
  fStackX_14 = (float)((ulonglong)*(undefined8 *)(DAT_180d91dd0 + 0x17fc) >> 0x20);
  *param_1 = CONCAT44(fStackX_14 * *(float *)(DAT_180d91dd0 + 0x17f4),
                      local_res10 * *(float *)(DAT_180d91dd0 + 0x17f0));
  *(float *)(param_1 + 1) =
       (float)*(int *)(*(longlong *)(lVar4 + 0x2010) + 0x74) /
       *(float *)(*(longlong *)(lVar4 + 0x2010) + 0xc);
  if (((*(char *)(lVar4 + 0x1518) == '\0') &&
      ((fVar3 < *(float *)(lVar4 + 0x1504) || fVar3 == *(float *)(lVar4 + 0x1504) ||
       ((*(byte *)(lVar4 + 0x1514) & 1) != 0)))) ||
     ((*(char *)(lVar4 + 0x1710) == '\0' &&
      ((fVar3 < *(float *)(lVar4 + 0x16fc) || fVar3 == *(float *)(lVar4 + 0x16fc) ||
       ((*(byte *)(lVar4 + 0x170c) & 1) != 0)))))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0xc) = uVar5;
  if ((*(char *)(lVar4 + 0x1530) != '\0') ||
     ((*(float *)(lVar4 + 0x151c) <= fVar3 && fVar3 != *(float *)(lVar4 + 0x151c) &&
      ((*(byte *)(lVar4 + 0x152c) & 1) == 0)))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 0xd) = uVar5;
  if ((*(char *)(lVar4 + 0x1548) != '\0') ||
     ((*(float *)(lVar4 + 0x1534) <= fVar3 && fVar3 != *(float *)(lVar4 + 0x1534) &&
      ((*(byte *)(lVar4 + 0x1544) & 1) == 0)))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 0xe) = uVar5;
  lVar12 = 0x38;
  puVar10 = param_1 + 2;
  pfVar6 = (float *)(lVar4 + 4);
  do {
    if ((*(char *)(pfVar6 + 5) != '\0') ||
       ((*pfVar6 <= fVar3 && fVar3 != *pfVar6 && (((uint)pfVar6[4] & 1) == 0)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)((longlong)puVar10 + -1) = uVar5;
    if ((*(char *)(pfVar6 + 0xb) != '\0') ||
       ((pfVar6[6] <= fVar3 && fVar3 != pfVar6[6] && (((uint)pfVar6[10] & 1) == 0)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)puVar10 = uVar5;
    if ((*(char *)(pfVar6 + 0x11) != '\0') ||
       ((pfVar6[0xc] <= fVar3 && fVar3 != pfVar6[0xc] && (((uint)pfVar6[0x10] & 1) == 0)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)((longlong)puVar10 + 1) = uVar5;
    if ((*(char *)(pfVar6 + 0x17) != '\0') ||
       ((pfVar6[0x12] <= fVar3 && fVar3 != pfVar6[0x12] && (((uint)pfVar6[0x16] & 1) == 0)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)((longlong)puVar10 + 2) = uVar5;
    pfVar6 = pfVar6 + 0x18;
    puVar10 = (undefined8 *)((longlong)puVar10 + 4);
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  if ((*(char *)((longlong)param_1 + 0x2c) == '\0') && (*(char *)((longlong)param_1 + 0xac) == '\0')
     ) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 0x20f) = uVar5;
  if ((*(char *)((longlong)param_1 + 0x47) == '\0') && (*(char *)((longlong)param_1 + 199) == '\0'))
  {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x42) = uVar5;
  if ((*(char *)((longlong)param_1 + 0x39) == '\0') && (*(char *)((longlong)param_1 + 0x45) == '\0')
     ) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((longlong)param_1 + 0x211) = uVar5;
  plVar1 = param_1 + 0x43;
  if (plVar1 != (longlong *)(lVar4 + 0x2030)) {
    pvVar7 = (void *)*plVar1;
    pvVar2 = *(void **)(lVar4 + 0x2038);
    _Src_00 = *(void **)(lVar4 + 0x2030);
    sVar13 = (longlong)pvVar2 - (longlong)_Src_00;
    uVar11 = (longlong)sVar13 >> 2;
    if ((ulonglong)(param_1[0x45] - (longlong)pvVar7 >> 2) < uVar11) {
      if (uVar11 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 4,*(undefined1 *)(param_1 + 0x46));
      }
      if (_Src_00 != pvVar2) {
        memmove(pvVar7,_Src_00,sVar13);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      pvVar2 = (void *)((longlong)pvVar7 + uVar11 * 4);
      *plVar1 = (longlong)pvVar7;
      param_1[0x44] = pvVar2;
      param_1[0x45] = pvVar2;
    }
    else {
      pvVar9 = (void *)param_1[0x44];
      uVar8 = (longlong)pvVar9 - (longlong)pvVar7 >> 2;
      if (uVar8 < uVar11) {
        sVar13 = uVar8 * 4;
        _Src = (void *)(sVar13 + (longlong)_Src_00);
        if (_Src_00 != _Src) {
          memmove(pvVar7,_Src_00,sVar13);
          pvVar9 = (void *)param_1[0x44];
        }
        if (_Src != pvVar2) {
          pvVar9 = memmove(pvVar9,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar9 = (void *)((longlong)pvVar9 + ((longlong)pvVar2 - (longlong)_Src >> 2) * 4);
        }
        param_1[0x44] = pvVar9;
      }
      else {
        if (_Src_00 != pvVar2) {
          pvVar7 = memmove(pvVar7,_Src_00,sVar13);
          pvVar7 = (void *)((longlong)pvVar7 + uVar11 * 4);
        }
        param_1[0x44] = pvVar7;
      }
    }
  }
  return;
}




/* render_apply_feature_flags @ 0x1800a5570 */

// Function: render_apply_feature_flags
// Purpose: Performs render apply feature flags.
// Description: Implementation of render_apply_feature_flags; see body for parameter and behavior details.
void render_apply_feature_flags(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  
  lVar4 = DAT_180d95e30;
  uVar10 = 0;
  uVar1 = param_1[1];
  *(undefined4 *)(DAT_180d95e30 + 0x118) = *param_1;
  *(undefined4 *)(lVar4 + 0x11c) = uVar1;
  *(undefined4 *)(lVar4 + 0x128) = param_1[2];
  *(undefined1 *)(lVar4 + 0x120) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(lVar4 + 0x121) = *(undefined1 *)((longlong)param_1 + 0xd);
  *(undefined1 *)(lVar4 + 0x122) = *(undefined1 *)((longlong)param_1 + 0xe);
  uVar7 = uVar10;
  uVar8 = uVar10;
  do {
    if ((int)uVar8 == 0x9c) {
      if ((*(char *)(lVar4 + 0x154) == '\0') && (*(char *)((longlong)param_1 + 0xab) == '\0')) {
        *(undefined1 *)(lVar4 + 0x154) = 0;
      }
      else {
        *(undefined1 *)(lVar4 + 0x154) = 1;
      }
    }
    else {
      *(undefined1 *)(uVar7 + 0x138 + lVar4) = *(undefined1 *)(uVar7 + 0xf + (longlong)param_1);
    }
    uVar8 = (ulonglong)((int)uVar8 + 1);
    uVar7 = uVar7 + 1;
  } while ((longlong)uVar7 < 0x200);
  *(undefined1 *)(lVar4 + 0x134) = *(undefined1 *)((longlong)param_1 + 0x20f);
  *(undefined1 *)(lVar4 + 0x136) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)(lVar4 + 0x135) = *(undefined1 *)((longlong)param_1 + 0x211);
  puVar11 = *(undefined2 **)(param_1 + 0x86);
  uVar7 = (ulonglong)((longlong)*(undefined2 **)(param_1 + 0x88) + (3 - (longlong)puVar11)) >> 2;
  if (*(undefined2 **)(param_1 + 0x88) < puVar11) {
    uVar7 = uVar10;
  }
  if (uVar7 != 0) {
    piVar9 = (int *)(lVar4 + 0x1530);
    iVar5 = *piVar9;
    do {
      iVar6 = *(int *)(lVar4 + 0x1534);
      uVar2 = *puVar11;
      if (iVar5 == iVar6) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar3 = iVar5 + 1;
        if (iVar5 + 1 < iVar6) {
          iVar3 = iVar6;
        }
        vector_reserve_word(piVar9,iVar3);
        iVar5 = *piVar9;
      }
      puVar11 = puVar11 + 2;
      uVar10 = uVar10 + 1;
      *(undefined2 *)(*(longlong *)(lVar4 + 0x1538) + (longlong)iVar5 * 2) = uVar2;
      *piVar9 = *piVar9 + 1;
      iVar5 = *piVar9;
    } while (uVar10 != uVar7);
  }
  return;
}




/* string_map_find_or_insert @ 0x1800a56f0 */

// Function: string_map_find_or_insert
// Purpose: Performs string map find or insert.
// Description: Implementation of string_map_find_or_insert; see body for parameter and behavior details.
undefined8 * string_map_find_or_insert(undefined8 *param_1,longlong param_2)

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
            goto LAB_1800a5767;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800a5767:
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
LAB_1800a57b7:
      return puVar10 + 8;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a57b7;
    }
  }
  plVar4 = (longlong *)string_map_insert_node(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* string_map_find_or_insert_b @ 0x1800a57f0 */

// Function: string_map_find_or_insert_b
// Purpose: Performs string map find or insert b.
// Description: Implementation of string_map_find_or_insert_b; see body for parameter and behavior details.
undefined8 * string_map_find_or_insert_b(undefined8 *param_1,longlong param_2)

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
            goto LAB_1800a5867;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800a5867:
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
LAB_1800a58b7:
      return puVar10 + 8;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a58b7;
    }
  }
  plVar4 = (longlong *)string_map_insert_node_b(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* string_map_emplace_hint @ 0x1800a58f0 */

// Function: string_map_emplace_hint
// Purpose: Performs string map emplace hint.
// Description: Implementation of string_map_emplace_hint; see body for parameter and behavior details.
longlong * string_map_emplace_hint(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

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
  longlong local_res8;
  undefined1 local_18 [16];
  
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
            goto LAB_1800a5967;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_1800a5967:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_1800a59a8:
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a59a8;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_2 + 0x10) != 0)) {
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a5aa8;
      }
LAB_1800a5a87:
      param_4 = param_4 & 0xffffffffffffff00;
LAB_1800a5a8a:
      plVar4 = (longlong *)0x0;
      if (plVar5 != (longlong *)0x0) {
        map_insert_node_str_60(param_1,&local_res8,plVar5,param_4,param_2);
        goto LAB_1800a5abb;
      }
    }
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a5aa8;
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
          if (*plVar5 == 0) goto LAB_1800a5a87;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_1800a5a8a;
        }
      }
    }
  }
LAB_1800a5aa8:
  plVar5 = (longlong *)map_emplace_str_60(param_1,local_18,plVar4,param_2);
  local_res8 = *plVar5;
LAB_1800a5abb:
  return (longlong *)(local_res8 + 0x40);
}




/* string_map_emplace_hint_b @ 0x1800a5ad0 */

// Function: string_map_emplace_hint_b
// Purpose: Performs string map emplace hint b.
// Description: Implementation of string_map_emplace_hint_b; see body for parameter and behavior details.
longlong * string_map_emplace_hint_b(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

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
  longlong local_res8;
  undefined1 local_18 [16];
  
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
            goto LAB_1800a5b47;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_1800a5b47:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_1800a5b88:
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a5b88;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_2 + 0x10) != 0)) {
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a5c88;
      }
LAB_1800a5c67:
      param_4 = param_4 & 0xffffffffffffff00;
LAB_1800a5c6a:
      plVar4 = (longlong *)0x0;
      if (plVar5 != (longlong *)0x0) {
        map_insert_node_str_70(param_1,&local_res8,plVar5,param_4,param_2);
        goto LAB_1800a5c9b;
      }
    }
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a5c88;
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
          if (*plVar5 == 0) goto LAB_1800a5c67;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_1800a5c6a;
        }
      }
    }
  }
LAB_1800a5c88:
  plVar5 = (longlong *)map_emplace_str_70(param_1,local_18,plVar4,param_2);
  local_res8 = *plVar5;
LAB_1800a5c9b:
  return (longlong *)(local_res8 + 0x40);
}




/* string_map_find_or_insert_c @ 0x1800a5cb0 */

// Function: string_map_find_or_insert_c
// Purpose: Performs string map find or insert c.
// Description: Implementation of string_map_find_or_insert_c; see body for parameter and behavior details.
undefined8 * string_map_find_or_insert_c(undefined8 *param_1,longlong param_2)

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
            goto LAB_1800a5d27;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800a5d27:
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
LAB_1800a5d77:
      return puVar10 + 8;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a5d77;
    }
  }
  plVar4 = (longlong *)map_insert_hint_str_48(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* string_map_find_or_insert_d @ 0x1800a5db0 */

// Function: string_map_find_or_insert_d
// Purpose: Performs string map find or insert d.
// Description: Implementation of string_map_find_or_insert_d; see body for parameter and behavior details.
undefined8 * string_map_find_or_insert_d(undefined8 *param_1,longlong param_2)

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
            goto LAB_1800a5e27;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800a5e27:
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
LAB_1800a5e77:
      return puVar10 + 8;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a5e77;
    }
  }
  plVar4 = (longlong *)map_insert_hint_str_1c0(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* map_int_find_or_insert @ 0x1800a5eb0 */

// Function: map_int_find_or_insert
// Purpose: Performs map int find or insert.
// Description: Implementation of map_int_find_or_insert; see body for parameter and behavior details.
longlong map_int_find_or_insert(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined1 local_res8 [32];
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    param_3 = param_1;
    do {
      if (*(int *)(puVar1 + 4) < *param_2) {
        puVar1 = (undefined8 *)*puVar1;
      }
      else {
        param_3 = puVar1;
        puVar1 = (undefined8 *)puVar1[1];
      }
      puVar3 = param_3;
    } while (puVar1 != (undefined8 *)0x0);
  }
  if ((puVar3 != param_1) && (*(int *)(puVar3 + 4) <= *param_2)) {
    return (longlong)puVar3 + 0x24;
  }
  plVar2 = (longlong *)map_insert_hint_int_28(param_1,local_res8,param_3,puVar3,param_2);
  return *plVar2 + 0x24;
}




/* string_pair_construct @ 0x1800a5f20 */

// Function: string_pair_construct
// Purpose: Performs string pair construct.
// Description: Implementation of string_pair_construct; see body for parameter and behavior details.
longlong string_pair_construct(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180722e70();
  FUN_180722e70(param_1 + 0x20,param_3);
  return param_1;
}




/* gpu_buffer_create_non_pooled @ 0x1800a5f70 */

// Function: gpu_buffer_create_non_pooled
// Purpose: Performs gpu buffer create non pooled.
// Description: Implementation of gpu_buffer_create_non_pooled; see body for parameter and behavior details.
longlong * gpu_buffer_create_non_pooled(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  uVar5 = DAT_180d95e20;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13,param_4,0,0xfffffffffffffffe);
  *pcVar7 = '\0';
  local_40 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar3 = s_Resource_Buffers_non_pooled__180adfd38._12_4_;
  uVar2 = s_Resource_Buffers_non_pooled__180adfd38._8_4_;
  uVar1 = s_Resource_Buffers_non_pooled__180adfd38._4_4_;
  local_30 = CONCAT44(local_30._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Resource_Buffers_non_pooled__180adfd38._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined8 *)(pcVar7 + 0x10) = s_Resource_Buffers_non_pooled__180adfd38._16_8_;
  *(undefined4 *)(pcVar7 + 0x18) = s_Resource_Buffers_non_pooled__180adfd38._24_4_;
  cVar4 = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  pcVar7[0x1c] = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  local_38 = 0x1c;
  unclassified_proc_1802378d0(cVar4,param_4,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != (char *)0x0) {
    FUN_18074b280();
  }
  local_40 = (char *)0x0;
  local_30 = local_30 & 0xffffffff00000000;
  local_48 = rglString_base::vftable;
  memory_pool_acquire_uint(uVar5,param_2);
  *(undefined8 *)(*param_2 + 0x10) = param_3;
  *(undefined4 *)(*param_2 + 0x18) = param_4;
  *(undefined4 *)(*param_2 + 0x1c) = param_4;
  *(undefined1 *)(*param_2 + 0x20) = 1;
  return param_2;
}




/* string_map_insert_node @ 0x1800a60c0 */

undefined8 *
// Function: string_map_insert_node
// Purpose: Performs string map insert node.
// Description: Implementation of string_map_insert_node; see body for parameter and behavior details.
string_map_insert_node(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a61e4;
      }
LAB_1800a61c7:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1800a61ca:
      if (plVar5 != (longlong *)0x0) {
        map_insert_node_str_48a(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a61e4;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_1800a61c7;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1800a61ca;
        }
      }
    }
  }
LAB_1800a61e4:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1800a6202:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800a6202;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1800a6222;
    }
  }
  else {
LAB_1800a6222:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800a632a;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a632a;
    }
  }
  if (plVar8 == param_1) {
LAB_1800a62dd:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6297;
      }
      goto LAB_1800a62dd;
    }
LAB_1800a6297:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  *(undefined4 *)(plVar5 + 8) = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1800a632a:
  *param_2 = plVar5;
  return param_2;
}




/* string_map_insert_node_b @ 0x1800a6350 */

undefined8 *
// Function: string_map_insert_node_b
// Purpose: Performs string map insert node b.
// Description: Implementation of string_map_insert_node_b; see body for parameter and behavior details.
string_map_insert_node_b(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_18 [16];
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_5 + 0x10) == 0)) goto LAB_1800a6464;
    param_4 = plVar2;
    if (*(int *)(plVar2 + 6) != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = plVar2[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a6464;
    }
LAB_1800a6447:
    uVar7 = 0;
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800a6464;
    if ((int)param_4[6] != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = param_4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a6464;
    }
    if ((int)plVar2[6] == 0) goto LAB_1800a6464;
    pbVar3 = (byte *)plVar2[5];
    lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
    do {
      bVar1 = *pbVar3;
      uVar5 = (uint)pbVar3[lVar6];
      if (bVar1 != uVar5) break;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 != 0);
    if ((int)(bVar1 - uVar5) < 1) goto LAB_1800a6464;
    if (*param_4 == 0) goto LAB_1800a6447;
    uVar7 = 1;
    param_4 = plVar2;
  }
  if (param_4 != (longlong *)0x0) {
    map_insert_node_str_70(param_1,param_2,param_4,uVar7,param_5);
    return param_2;
  }
LAB_1800a6464:
  puVar4 = (undefined8 *)map_emplace_str_70(param_1,local_18);
  *param_2 = *puVar4;
  return param_2;
}




/* map_insert_hint_str_48 @ 0x1800a64a0 */

undefined8 *
// Function: map_insert_hint_str_48
// Purpose: Performs map insert hint str 48.
// Description: Implementation of map_insert_hint_str_48; see body for parameter and behavior details.
map_insert_hint_str_48(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a65c4;
      }
LAB_1800a65a7:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1800a65aa:
      if (plVar5 != (longlong *)0x0) {
        map_insert_node_str_48b(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a65c4;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_1800a65a7;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1800a65aa;
        }
      }
    }
  }
LAB_1800a65c4:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1800a65e2:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800a65e2;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1800a6602;
    }
  }
  else {
LAB_1800a6602:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800a6707;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6707;
    }
  }
  if (plVar8 == param_1) {
LAB_1800a66bd:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6677;
      }
      goto LAB_1800a66bd;
    }
LAB_1800a6677:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  *(undefined1 *)(plVar5 + 8) = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1800a6707:
  *param_2 = plVar5;
  return param_2;
}




/* map_insert_hint_str_1c0 @ 0x1800a6730 */

undefined8 *
// Function: map_insert_hint_str_1c0
// Purpose: Performs map insert hint str 1c0.
// Description: Implementation of map_insert_hint_str_1c0; see body for parameter and behavior details.
map_insert_hint_str_1c0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6854;
      }
LAB_1800a6837:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1800a683a:
      if (plVar5 != (longlong *)0x0) {
        map_insert_node_str_1c0(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6854;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_1800a6837;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1800a683a;
        }
      }
    }
  }
LAB_1800a6854:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1800a6872:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800a6872;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1800a6892;
    }
  }
  else {
LAB_1800a6892:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800a699d;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a699d;
    }
  }
  if (plVar8 == param_1) {
LAB_1800a694d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6907;
      }
      goto LAB_1800a694d;
    }
LAB_1800a6907:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c0,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  profiler_data_construct(plVar5 + 8);
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1800a699d:
  *param_2 = plVar5;
  return param_2;
}




/* map_insert_hint_int_28 @ 0x1800a69c0 */

undefined8 *
// Function: map_insert_hint_int_28
// Purpose: Performs map insert hint int 28.
// Description: Implementation of map_insert_hint_int_28; see body for parameter and behavior details.
map_insert_hint_int_28(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_1800a6a1f:
      uVar5 = 0;
      goto LAB_1800a6a22;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_1800a6a1f;
      uVar5 = 1;
      param_4 = plVar3;
LAB_1800a6a22:
      if (param_4 != (longlong *)0x0) {
        map_insert_node_int_28(param_1,param_2,param_4,uVar5,param_5);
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
      goto LAB_1800a6a93;
    }
    iVar2 = *param_5;
  }
  else {
LAB_1800a6a93:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_1800a6af7;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar4 + 0x24) = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_1800a6af7:
  *param_2 = plVar4;
  return param_2;
}




/* sort_int_by_score @ 0x1800a6b10 */

// Function: sort_int_by_score
// Purpose: Performs sort int by score.
// Description: Implementation of sort_int_by_score; see body for parameter and behavior details.
void sort_int_by_score(int *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  if (param_1 != param_2) {
    iVar8 = 0;
    lVar6 = (longlong)param_2 - (longlong)param_1 >> 2;
    for (lVar2 = lVar6; lVar2 != 0; lVar2 = lVar2 >> 1) {
      iVar8 = iVar8 + 1;
    }
    introsort_int_by_score(param_1,param_2,(longlong)(iVar8 + -1) * 2,param_3);
    if (lVar6 < 0x1d) {
      insertion_sort_int_by_score(param_1,param_2,param_3);
    }
    else {
      piVar9 = param_1 + 0x1c;
      insertion_sort_int_by_score(param_1,piVar9,param_3);
      if (piVar9 != param_2) {
LAB_1800a6ba0:
        iVar8 = *piVar9;
        piVar7 = piVar9;
        do {
          puVar5 = (undefined8 *)param_3[2];
          iVar1 = piVar7[-1];
          puVar3 = puVar5;
          puVar4 = param_3;
          if (puVar5 == (undefined8 *)0x0) {
LAB_1800a6bec:
            puVar4 = param_3;
          }
          else {
            do {
              if (*(int *)(puVar3 + 4) < iVar1) {
                puVar3 = (undefined8 *)*puVar3;
              }
              else {
                puVar4 = puVar3;
                puVar3 = (undefined8 *)puVar3[1];
              }
            } while (puVar3 != (undefined8 *)0x0);
            if ((puVar4 == param_3) || (iVar1 < *(int *)(puVar4 + 4))) goto LAB_1800a6bec;
          }
          puVar3 = param_3;
          if (puVar5 == (undefined8 *)0x0) {
LAB_1800a6c20:
            puVar3 = param_3;
          }
          else {
            do {
              if (*(int *)(puVar5 + 4) < iVar8) {
                puVar5 = (undefined8 *)*puVar5;
              }
              else {
                puVar3 = puVar5;
                puVar5 = (undefined8 *)puVar5[1];
              }
            } while (puVar5 != (undefined8 *)0x0);
            if ((puVar3 == param_3) || (iVar8 < *(int *)(puVar3 + 4))) goto LAB_1800a6c20;
          }
          if (*(float *)((longlong)puVar3 + 0x24) <= *(float *)((longlong)puVar4 + 0x24))
          goto LAB_1800a6c3a;
          *piVar7 = iVar1;
          piVar7 = piVar7 + -1;
        } while( true );
      }
    }
  }
  return;
LAB_1800a6c3a:
  piVar9 = piVar9 + 1;
  *piVar7 = iVar8;
  if (piVar9 == param_2) {
    return;
  }
  goto LAB_1800a6ba0;
}




/* map_insert_node_str_48a @ 0x1800a6c70 */

longlong *
// Function: map_insert_node_str_48a
// Purpose: Performs map insert node str 48a.
// Description: Implementation of map_insert_node_str_48a; see body for parameter and behavior details.
map_insert_node_str_48a(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800a6cdb:
      uVar4 = 1;
      goto LAB_1800a6ce4;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar5];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800a6cdb;
    }
  }
  uVar4 = 0;
LAB_1800a6ce4:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  *(undefined4 *)(lVar5 + 0x40) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* map_emplace_str_70 @ 0x1800a6d50 */

// Function: map_emplace_str_70
// Purpose: Performs map emplace str 70.
// Description: Implementation of map_emplace_str_70; see body for parameter and behavior details.
longlong * map_emplace_str_70(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_1800a6da0:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_4 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)puVar4[5];
        lVar8 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar8];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800a6da0;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1800a6dc0;
    }
  }
  else {
LAB_1800a6dc0:
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_1800a6ef7:
      *param_2 = (longlong)puVar4;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar5 = *(byte **)(param_4 + 8);
      lVar8 = puVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar8];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6ef7;
    }
  }
  if (puVar3 != param_1) {
    if (*(int *)(puVar3 + 6) == 0) {
LAB_1800a6e37:
      uVar9 = 1;
      goto LAB_1800a6e80;
    }
    if (*(int *)(param_4 + 0x10) != 0) {
      pbVar5 = (byte *)puVar3[5];
      lVar8 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar8];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a6e37;
    }
  }
  uVar9 = 0;
LAB_1800a6e80:
  lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x70,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar8 + 0x20,param_4);
  lVar7 = lVar8 + 0x40;
  *(undefined8 *)(lVar8 + 0x58) = 0;
  *(undefined4 *)(lVar8 + 0x68) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar8 + 0x48) = lVar7;
  *(undefined8 *)(lVar8 + 0x50) = 0;
  *(undefined1 *)(lVar8 + 0x58) = 0;
  *(undefined8 *)(lVar8 + 0x60) = 0;
  FUN_1807727b0(lVar8,puVar3,param_1,uVar9,uVar10,lVar7);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar8;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* map_insert_node_str_70 @ 0x1800a6f20 */

longlong *
// Function: map_insert_node_str_70
// Purpose: Performs map insert node str 70.
// Description: Implementation of map_insert_node_str_70; see body for parameter and behavior details.
map_insert_node_str_70(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800a6f8a:
      uVar6 = 1;
      goto LAB_1800a6f95;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar5];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800a6f8a;
    }
  }
  uVar6 = 0;
LAB_1800a6f95:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x70,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  lVar4 = lVar5 + 0x40;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined4 *)(lVar5 + 0x68) = 3;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar5 + 0x48) = lVar4;
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined1 *)(lVar5 + 0x58) = 0;
  *(undefined8 *)(lVar5 + 0x60) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* map_emplace_str_60 @ 0x1800a7020 */

// Function: map_emplace_str_60
// Purpose: Performs map emplace str 60.
// Description: Implementation of map_emplace_str_60; see body for parameter and behavior details.
longlong * map_emplace_str_60(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_1800a7070:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_4 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)puVar4[5];
        lVar7 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800a7070;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1800a7090;
    }
  }
  else {
LAB_1800a7090:
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_1800a71c6:
      *param_2 = (longlong)puVar4;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar5 = *(byte **)(param_4 + 8);
      lVar7 = puVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a71c6;
    }
  }
  if (puVar3 != param_1) {
    if (*(int *)(puVar3 + 6) == 0) {
LAB_1800a7107:
      uVar8 = 1;
      goto LAB_1800a7150;
    }
    if (*(int *)(param_4 + 0x10) != 0) {
      pbVar5 = (byte *)puVar3[5];
      lVar7 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800a7107;
    }
  }
  uVar8 = 0;
LAB_1800a7150:
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar7 + 0x20,param_4);
  *(undefined8 *)(lVar7 + 0x40) = 0;
  *(undefined8 *)(lVar7 + 0x48) = 0;
  *(undefined8 *)(lVar7 + 0x50) = 0;
  *(undefined4 *)(lVar7 + 0x58) = 3;
  FUN_1807727b0(lVar7,puVar3,param_1,uVar8,uVar9,(undefined8 *)(lVar7 + 0x40));
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* map_insert_node_str_60 @ 0x1800a71f0 */

longlong *
// Function: map_insert_node_str_60
// Purpose: Performs map insert node str 60.
// Description: Implementation of map_insert_node_str_60; see body for parameter and behavior details.
map_insert_node_str_60(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800a725a:
      uVar5 = 1;
      goto LAB_1800a7265;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800a725a;
    }
  }
  uVar5 = 0;
LAB_1800a7265:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x40) = 0;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined8 *)(lVar4 + 0x50) = 0;
  *(undefined4 *)(lVar4 + 0x58) = 3;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* map_insert_node_str_48b @ 0x1800a72f0 */

longlong *
// Function: map_insert_node_str_48b
// Purpose: Performs map insert node str 48b.
// Description: Implementation of map_insert_node_str_48b; see body for parameter and behavior details.
map_insert_node_str_48b(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800a735a:
      uVar5 = 1;
      goto LAB_1800a7365;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800a735a;
    }
  }
  uVar5 = 0;
LAB_1800a7365:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined1 *)(lVar4 + 0x40) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* map_insert_node_str_1c0 @ 0x1800a73d0 */

longlong *
// Function: map_insert_node_str_1c0
// Purpose: Performs map insert node str 1c0.
// Description: Implementation of map_insert_node_str_1c0; see body for parameter and behavior details.
map_insert_node_str_1c0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800a743a:
      uVar5 = 1;
      goto LAB_1800a7445;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800a743a;
    }
  }
  uVar5 = 0;
LAB_1800a7445:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1c0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  profiler_data_construct(lVar4 + 0x40);
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* map_insert_node_int_28 @ 0x1800a74b0 */

longlong *
// Function: map_insert_node_int_28
// Purpose: Performs map insert node int 28.
// Description: Implementation of map_insert_node_int_28; see body for parameter and behavior details.
map_insert_node_int_28(longlong param_1,longlong *param_2,longlong param_3,char param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != param_1)) && (*(int *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x28));
  *(int *)(lVar1 + 0x20) = *param_5;
  *(undefined4 *)(lVar1 + 0x24) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* insertion_sort_ptr_by_score @ 0x1800a7550 */

// Function: insertion_sort_ptr_by_score
// Purpose: Performs insertion sort ptr by score.
// Description: Implementation of insertion_sort_ptr_by_score; see body for parameter and behavior details.
void insertion_sort_ptr_by_score(longlong *param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  byte *pbVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  float extraout_XMM0_Da;
  undefined1 local_res8 [8];
  longlong *local_res10;
  longlong local_res18;
  undefined1 local_res20 [8];
  
  if ((param_1 != param_2) &&
     (plVar10 = param_1 + 1, local_res10 = param_2, local_res18 = param_3, plVar10 != param_2)) {
    do {
      lVar2 = *plVar10;
      lVar9 = param_3;
      plVar11 = plVar10;
      plVar8 = plVar10;
      while (plVar11 != param_1) {
        lVar3 = plVar11[-1];
        plVar11 = plVar11 + -1;
        plVar5 = (longlong *)tree_map_find_by_string(param_3 + 0x90,local_res8,lVar2 + 0x20);
        plVar5 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar5 + 0x40),local_res20,lVar3 + 0x20)
        ;
        if (extraout_XMM0_Da == *(float *)(*plVar5 + 0x40)) {
          if (*(int *)(lVar2 + 0x30) == 0) {
            bVar4 = false;
          }
          else if (*(int *)(lVar3 + 0x30) == 0) {
            bVar4 = true;
          }
          else {
            pbVar6 = *(byte **)(lVar2 + 0x28);
            lVar9 = *(longlong *)(lVar3 + 0x28) - (longlong)pbVar6;
            do {
              bVar1 = *pbVar6;
              uVar7 = (uint)pbVar6[lVar9];
              if (bVar1 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            bVar4 = 0 < (int)(bVar1 - uVar7);
          }
        }
        else {
          bVar4 = *(float *)(*plVar5 + 0x40) < extraout_XMM0_Da;
        }
        param_2 = local_res10;
        lVar9 = local_res18;
        if (!bVar4) break;
        *plVar8 = lVar3;
        plVar8 = plVar8 + -1;
      }
      plVar10 = plVar10 + 1;
      *plVar8 = lVar2;
      param_3 = lVar9;
    } while (plVar10 != param_2);
  }
  return;
}




/* insertion_sort_int_by_score @ 0x1800a76a0 */

// Function: insertion_sort_int_by_score
// Purpose: Performs insertion sort int by score.
// Description: Implementation of insertion_sort_int_by_score; see body for parameter and behavior details.
void insertion_sort_int_by_score(int *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      piVar8 = piVar3;
      piVar7 = piVar3;
      while (piVar7 != param_1) {
        puVar6 = (undefined8 *)param_3[2];
        piVar7 = piVar7 + -1;
        iVar2 = *piVar7;
        puVar4 = puVar6;
        puVar5 = param_3;
        if (puVar6 == (undefined8 *)0x0) {
LAB_1800a772f:
          puVar5 = param_3;
        }
        else {
          do {
            if (*(int *)(puVar4 + 4) < iVar2) {
              puVar4 = (undefined8 *)*puVar4;
            }
            else {
              puVar5 = puVar4;
              puVar4 = (undefined8 *)puVar4[1];
            }
          } while (puVar4 != (undefined8 *)0x0);
          if ((puVar5 == param_3) || (iVar2 < *(int *)(puVar5 + 4))) goto LAB_1800a772f;
        }
        puVar4 = param_3;
        if (puVar6 == (undefined8 *)0x0) {
LAB_1800a7768:
          puVar4 = param_3;
        }
        else {
          do {
            if (*(int *)(puVar6 + 4) < iVar1) {
              puVar6 = (undefined8 *)*puVar6;
            }
            else {
              puVar4 = puVar6;
              puVar6 = (undefined8 *)puVar6[1];
            }
          } while (puVar6 != (undefined8 *)0x0);
          if ((puVar4 == param_3) || (iVar1 < *(int *)(puVar4 + 4))) goto LAB_1800a7768;
        }
        if (*(float *)((longlong)puVar4 + 0x24) <= *(float *)((longlong)puVar5 + 0x24)) break;
        *piVar8 = iVar2;
        piVar8 = piVar8 + -1;
      }
      *piVar8 = iVar1;
    }
  }
  return;
}




/* introsort_ptr_by_score @ 0x1800a77b0 */

// Function: introsort_ptr_by_score
// Purpose: Performs introsort ptr by score.
// Description: Implementation of introsort_ptr_by_score; see body for parameter and behavior details.
void introsort_ptr_by_score(undefined8 *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  
  uVar4 = param_2 - (longlong)param_1;
  do {
    if (((longlong)(uVar4 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 == 0) {
        heapsort_ptr_by_score(param_1,param_2,param_2,param_4);
      }
      return;
    }
    lVar5 = param_2 - (longlong)param_1 >> 3;
    if (lVar5 < 0) {
      lVar5 = lVar5 + 1;
    }
    uVar1 = *param_1;
    uVar2 = *(undefined8 *)(param_2 + -8);
    uVar6 = param_1[lVar5 >> 1];
    local_res8 = param_4;
    cVar3 = profile_entry_value_less(&local_res8,uVar1,uVar6);
    if (cVar3 == '\0') {
      cVar3 = profile_entry_value_less(&local_res8,uVar1,uVar2);
      uVar7 = uVar1;
      if (cVar3 == '\0') {
        cVar3 = profile_entry_value_less(&local_res8,uVar6,uVar2);
        goto LAB_1800a787c;
      }
    }
    else {
      cVar3 = profile_entry_value_less(&local_res8,uVar6,uVar2);
      uVar7 = uVar6;
      if (cVar3 == '\0') {
        cVar3 = profile_entry_value_less(&local_res8,uVar1,uVar2);
        uVar6 = uVar1;
LAB_1800a787c:
        uVar7 = uVar6;
        if (cVar3 != '\0') {
          uVar7 = uVar2;
        }
      }
    }
    local_res8 = uVar7;
    lVar5 = partition_ptr_by_score(param_1,param_2,&local_res8,param_4);
    param_3 = param_3 + -1;
    introsort_ptr_by_score(lVar5,param_2,param_3,param_4);
    uVar4 = lVar5 - (longlong)param_1;
    param_2 = lVar5;
  } while( true );
}




/* introsort_int_by_score @ 0x1800a7900 */

// Function: introsort_int_by_score
// Purpose: Performs introsort int by score.
// Description: Implementation of introsort_int_by_score; see body for parameter and behavior details.
void introsort_int_by_score(undefined4 *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_res8;
  
  uVar4 = param_2 - (longlong)param_1;
  do {
    if (((longlong)(uVar4 & 0xfffffffffffffffc) < 0x71) || (param_3 < 1)) {
      if (param_3 == 0) {
        heapsort_int_by_score(param_1,param_2,param_2,param_4);
      }
      return;
    }
    lVar5 = param_2 - (longlong)param_1 >> 2;
    if (lVar5 < 0) {
      lVar5 = lVar5 + 1;
    }
    uVar1 = *param_1;
    uVar2 = *(undefined4 *)(param_2 + -4);
    uVar6 = param_1[lVar5 >> 1];
    local_res8 = param_4;
    cVar3 = profile_int_value_less(&local_res8,uVar1,uVar6);
    if (cVar3 == '\0') {
      cVar3 = profile_int_value_less(&local_res8,uVar1,uVar2);
      uVar7 = uVar1;
      if (cVar3 == '\0') {
        cVar3 = profile_int_value_less(&local_res8,uVar6,uVar2);
        goto LAB_1800a79c5;
      }
    }
    else {
      cVar3 = profile_int_value_less(&local_res8,uVar6,uVar2);
      uVar7 = uVar6;
      if (cVar3 == '\0') {
        cVar3 = profile_int_value_less(&local_res8,uVar1,uVar2);
        uVar6 = uVar1;
LAB_1800a79c5:
        uVar7 = uVar6;
        if (cVar3 != '\0') {
          uVar7 = uVar2;
        }
      }
    }
    local_res8 = CONCAT44(local_res8._4_4_,uVar7);
    lVar5 = partition_int_by_score(param_1,param_2,&local_res8,param_4);
    param_3 = param_3 + -1;
    introsort_int_by_score(lVar5,param_2,param_3);
    uVar4 = lVar5 - (longlong)param_1;
    param_2 = lVar5;
  } while( true );
}




/* introsort_ptr_by_double @ 0x1800a7a40 */

// Function: introsort_ptr_by_double
// Purpose: Performs introsort ptr by double.
// Description: Implementation of introsort_ptr_by_double; see body for parameter and behavior details.
void introsort_ptr_by_double(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar8 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar8 < 0) {
      lVar8 = lVar8 + 1;
    }
    lVar7 = *param_1;
    dVar2 = *(double *)(lVar7 + 0x40);
    lVar8 = param_1[lVar8 >> 1];
    dVar3 = *(double *)(lVar8 + 0x40);
    dVar4 = *(double *)(param_2[-1] + 0x40);
    lVar11 = lVar7;
    dVar5 = dVar3;
    if (dVar3 < dVar2) {
      lVar11 = lVar8;
      lVar8 = lVar7;
      dVar5 = dVar2;
      dVar2 = dVar3;
    }
    if ((dVar2 <= dVar4) && (lVar11 = lVar8, dVar4 < dVar5)) {
      lVar11 = param_2[-1];
    }
    dVar3 = *(double *)(lVar11 + 0x40);
    plVar9 = param_2;
    plVar10 = param_1;
    while( true ) {
      while (dVar3 < *(double *)(lVar7 + 0x40)) {
        plVar1 = plVar10 + 1;
        plVar10 = plVar10 + 1;
        lVar7 = *plVar1;
      }
      plVar1 = plVar9 + -1;
      plVar9 = plVar9 + -1;
      if (*(double *)(*plVar1 + 0x40) <= dVar3 && dVar3 != *(double *)(*plVar1 + 0x40)) {
        do {
          plVar1 = plVar9 + -1;
          plVar9 = plVar9 + -1;
        } while (*(double *)(*plVar1 + 0x40) <= dVar3 && dVar3 != *(double *)(*plVar1 + 0x40));
      }
      if (plVar9 <= plVar10) break;
      lVar8 = *plVar10;
      *plVar10 = *plVar9;
      plVar10 = plVar10 + 1;
      *plVar9 = lVar8;
      lVar7 = *plVar10;
    }
    param_3 = param_3 + -1;
    introsort_ptr_by_double(plVar10,param_2,param_3,param_4);
    uVar6 = (longlong)plVar10 - (longlong)param_1;
    param_2 = plVar10;
  }
  if (param_3 == 0) {
    heapsort_ptr_by_double(param_1,param_2,param_2,param_4);
  }
  return;
}




/* introsort_float @ 0x1800a7ba0 */

// Function: introsort_float
// Purpose: Performs introsort float.
// Description: Implementation of introsort_float; see body for parameter and behavior details.
void introsort_float(float *param_1,float *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  while ((0x70 < (longlong)(uVar3 & 0xfffffffffffffffc) && (0 < param_3))) {
    lVar4 = (longlong)param_2 - (longlong)param_1 >> 2;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 1;
    }
    fVar7 = *param_1;
    fVar1 = param_2[-1];
    fVar2 = param_1[lVar4 >> 1];
    fVar8 = fVar7;
    if (fVar7 < fVar2) {
      fVar8 = fVar2;
      fVar2 = fVar7;
    }
    pfVar5 = param_2;
    pfVar6 = param_1;
    if ((fVar1 <= fVar8) && (fVar8 = fVar2, fVar2 < fVar1)) {
      fVar8 = fVar1;
    }
    while( true ) {
      while (fVar7 < fVar8) {
        fVar7 = pfVar6[1];
        pfVar6 = pfVar6 + 1;
      }
      pfVar5 = pfVar5 + -1;
      fVar1 = *pfVar5;
      while (fVar8 < fVar1) {
        pfVar5 = pfVar5 + -1;
        fVar1 = *pfVar5;
      }
      if (pfVar5 <= pfVar6) break;
      fVar1 = *pfVar6;
      *pfVar6 = *pfVar5;
      *pfVar5 = fVar1;
      fVar7 = pfVar6[1];
      pfVar6 = pfVar6 + 1;
    }
    param_3 = param_3 + -1;
    introsort_float(pfVar6,param_2,param_3);
    uVar3 = (longlong)pfVar6 - (longlong)param_1;
    param_2 = pfVar6;
  }
  if (param_3 != 0) {
    return;
  }
  heapsort_float(param_1,param_2,param_2);
  return;
}




/* insertion_sort_float @ 0x1800a7cb0 */

// Function: insertion_sort_float
// Purpose: Performs insertion sort float.
// Description: Implementation of insertion_sort_float; see body for parameter and behavior details.
void insertion_sort_float(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar3 + 1, pfVar3 != param_2) {
      fVar2 = *pfVar3;
      pfVar5 = pfVar3;
      pfVar4 = pfVar3;
      while (pfVar4 != param_1) {
        pfVar1 = pfVar4 + -1;
        pfVar4 = pfVar4 + -1;
        if (*pfVar1 <= fVar2) break;
        *pfVar5 = *pfVar1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar2;
    }
  }
  return;
}




/* heapsort_ptr_by_score @ 0x1800a7d00 */

// Function: heapsort_ptr_by_score
// Purpose: Performs heapsort ptr by score.
// Description: Implementation of heapsort_ptr_by_score; see body for parameter and behavior details.
void heapsort_ptr_by_score(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  float extraout_XMM0_Da;
  longlong local_res8;
  longlong *local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  
  lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
  local_res10 = param_2;
  if (1 < lVar7) {
    lVar8 = (lVar7 + -2 >> 1) + 1;
    do {
      local_res8 = param_1[lVar8 + -1];
      lVar8 = lVar8 + -1;
      sift_down_ptr_by_score(param_1,lVar8,lVar7,lVar8,&local_res8,param_4);
    } while (lVar8 != 0);
  }
  uVar9 = 0;
  uVar11 = (ulonglong)((longlong)param_3 + (7 - (longlong)param_2)) >> 3;
  if (param_3 < param_2) {
    uVar11 = uVar9;
  }
  plVar12 = param_2;
  if (uVar11 != 0) {
    do {
      lVar8 = *plVar12;
      lVar2 = *param_1;
      plVar4 = (longlong *)tree_map_find_by_string(param_4 + 0x90,local_res18,lVar8 + 0x20);
      plVar4 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar4 + 0x40),local_res20,lVar2 + 0x20);
      if (extraout_XMM0_Da == *(float *)(*plVar4 + 0x40)) {
        if (*(int *)(lVar8 + 0x30) == 0) {
          bVar3 = false;
        }
        else if (*(int *)(lVar2 + 0x30) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = *(byte **)(lVar8 + 0x28);
          lVar10 = *(longlong *)(lVar2 + 0x28) - (longlong)pbVar5;
          do {
            bVar1 = *pbVar5;
            uVar6 = (uint)pbVar5[lVar10];
            if (bVar1 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < (int)(bVar1 - uVar6);
        }
      }
      else {
        bVar3 = *(float *)(*plVar4 + 0x40) < extraout_XMM0_Da;
      }
      if (bVar3) {
        *plVar12 = lVar2;
        local_res8 = lVar8;
        sift_down_ptr_by_score(param_1,0,lVar7,0,&local_res8,param_4);
      }
      uVar9 = uVar9 + 1;
      param_2 = local_res10;
      plVar12 = plVar12 + 1;
    } while (uVar9 < uVar11);
  }
  if (1 < lVar7) {
    param_2 = param_2 + -1;
    do {
      local_res10 = (longlong *)*param_2;
      *param_2 = *param_1;
      sift_down_ptr_by_score(param_1,0,lVar7 + -1,0,&local_res10,param_4);
      param_2 = param_2 + -1;
      lVar7 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < lVar7);
  }
  return;
}




/* heapsort_int_by_score @ 0x1800a7f00 */

// Function: heapsort_int_by_score
// Purpose: Performs heapsort int by score.
// Description: Implementation of heapsort_int_by_score; see body for parameter and behavior details.
void heapsort_int_by_score(int *param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int local_res8 [2];
  
  lVar5 = (longlong)param_2 - (longlong)param_1 >> 2;
  if (1 < lVar5) {
    lVar7 = (lVar5 + -2 >> 1) + 1;
    do {
      local_res8[0] = param_1[lVar7 + -1];
      lVar7 = lVar7 + -1;
      sift_down_int_by_score(param_1,lVar7,lVar5,lVar7,local_res8,param_4);
    } while (lVar7 != 0);
  }
  uVar9 = 0;
  uVar8 = (ulonglong)((longlong)param_3 + (3 - (longlong)param_2)) >> 2;
  if (param_3 < param_2) {
    uVar8 = uVar9;
  }
  piVar6 = param_2;
  if (uVar8 != 0) {
    do {
      puVar4 = (undefined8 *)param_4[2];
      iVar1 = *param_1;
      local_res8[0] = *piVar6;
      puVar2 = puVar4;
      puVar3 = param_4;
      if (puVar4 == (undefined8 *)0x0) {
LAB_1800a7fee:
        puVar3 = param_4;
      }
      else {
        do {
          if (*(int *)(puVar2 + 4) < iVar1) {
            puVar2 = (undefined8 *)*puVar2;
          }
          else {
            puVar3 = puVar2;
            puVar2 = (undefined8 *)puVar2[1];
          }
        } while (puVar2 != (undefined8 *)0x0);
        if ((puVar3 == param_4) || (iVar1 < *(int *)(puVar3 + 4))) goto LAB_1800a7fee;
      }
      puVar2 = param_4;
      if (puVar4 == (undefined8 *)0x0) {
LAB_1800a8029:
        puVar2 = param_4;
      }
      else {
        do {
          if (*(int *)(puVar4 + 4) < local_res8[0]) {
            puVar4 = (undefined8 *)*puVar4;
          }
          else {
            puVar2 = puVar4;
            puVar4 = (undefined8 *)puVar4[1];
          }
        } while (puVar4 != (undefined8 *)0x0);
        if ((puVar2 == param_4) || (local_res8[0] < *(int *)(puVar2 + 4))) goto LAB_1800a8029;
      }
      if (*(float *)((longlong)puVar3 + 0x24) < *(float *)((longlong)puVar2 + 0x24)) {
        *piVar6 = iVar1;
        sift_down_int_by_score(param_1,0,lVar5,0,local_res8,param_4);
      }
      uVar9 = uVar9 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar9 < uVar8);
  }
  if (1 < lVar5) {
    param_2 = param_2 + -1;
    do {
      local_res8[0] = *param_2;
      *param_2 = *param_1;
      sift_down_int_by_score(param_1,0,lVar5 + -1,0,local_res8,param_4);
      param_2 = param_2 + -1;
      lVar5 = (4 - (longlong)param_1) + (longlong)param_2 >> 2;
    } while (1 < lVar5);
  }
  return;
}




/* heapsort_ptr_by_double @ 0x1800a80e0 */

// Function: heapsort_ptr_by_double
// Purpose: Performs heapsort ptr by double.
// Description: Implementation of heapsort_ptr_by_double; see body for parameter and behavior details.
void heapsort_ptr_by_double(longlong *param_1,longlong *param_2,longlong *param_3)

{
  double dVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar10 = (longlong)param_2 - (longlong)param_1 >> 3;
  if (1 < (longlong)uVar10) {
    uVar8 = ((longlong)(uVar10 - 2) >> 1) + 1;
    uVar5 = uVar8 * 2 + 2;
    do {
      lVar2 = param_1[uVar8 - 1];
      uVar8 = uVar8 - 1;
      uVar5 = uVar5 - 2;
      uVar6 = uVar8;
      uVar3 = uVar5;
      while ((longlong)uVar3 < (longlong)uVar10) {
        uVar7 = uVar3 - 1;
        if (*(double *)(param_1[uVar3] + 0x40) < *(double *)(param_1[uVar3 - 1] + 0x40) ||
            *(double *)(param_1[uVar3] + 0x40) == *(double *)(param_1[uVar3 - 1] + 0x40)) {
          uVar7 = uVar3;
        }
        param_1[uVar6] = param_1[uVar7];
        uVar6 = uVar7;
        uVar3 = uVar7 * 2 + 2;
      }
      if (uVar3 == uVar10) {
        param_1[uVar6] = param_1[uVar3 - 1];
        uVar6 = uVar3 - 1;
      }
      if ((longlong)uVar8 < (longlong)uVar6) {
        dVar1 = *(double *)(lVar2 + 0x40);
        do {
          uVar3 = (longlong)(uVar6 - 1) >> 1;
          if (*(double *)(param_1[uVar3] + 0x40) <= dVar1) break;
          param_1[uVar6] = param_1[uVar3];
          uVar6 = uVar3;
        } while ((longlong)uVar8 < (longlong)uVar3);
      }
      param_1[uVar6] = lVar2;
    } while (uVar8 != 0);
  }
  uVar8 = 0;
  uVar5 = (ulonglong)((longlong)param_3 + (7 - (longlong)param_2)) >> 3;
  if (param_3 < param_2) {
    uVar5 = uVar8;
  }
  uVar6 = uVar8;
  plVar9 = param_2;
  if (uVar5 != 0) {
    do {
      lVar2 = *plVar9;
      if (*(double *)(*param_1 + 0x40) < *(double *)(lVar2 + 0x40)) {
        uVar7 = 2;
        *plVar9 = *param_1;
        bVar11 = uVar10 == 2;
        uVar3 = uVar8;
        uVar4 = uVar8;
        if (2 < (longlong)uVar10) {
          do {
            uVar3 = uVar7 - 1;
            if (*(double *)(param_1[uVar7] + 0x40) < *(double *)(param_1[uVar7 - 1] + 0x40) ||
                *(double *)(param_1[uVar7] + 0x40) == *(double *)(param_1[uVar7 - 1] + 0x40)) {
              uVar3 = uVar7;
            }
            uVar7 = uVar3 * 2 + 2;
            param_1[uVar4] = param_1[uVar3];
            bVar11 = uVar7 == uVar10;
            uVar4 = uVar3;
          } while ((longlong)uVar7 < (longlong)uVar10);
        }
        if (bVar11) {
          param_1[uVar3] = param_1[uVar7 - 1];
          uVar3 = uVar7 - 1;
        }
        if (0 < (longlong)uVar3) {
          dVar1 = *(double *)(lVar2 + 0x40);
          do {
            uVar7 = (longlong)(uVar3 - 1) >> 1;
            if (*(double *)(param_1[uVar7] + 0x40) <= dVar1) break;
            param_1[uVar3] = param_1[uVar7];
            uVar3 = uVar7;
          } while (0 < (longlong)uVar7);
        }
        param_1[uVar3] = lVar2;
      }
      uVar6 = uVar6 + 1;
      plVar9 = plVar9 + 1;
    } while (uVar6 < uVar5);
  }
  if (1 < (longlong)uVar10) {
    param_2 = param_2 + -1;
    do {
      uVar10 = uVar10 - 1;
      lVar2 = *param_2;
      uVar6 = 2;
      *param_2 = *param_1;
      bVar11 = uVar10 == 2;
      uVar5 = uVar8;
      uVar3 = uVar8;
      if (2 < (longlong)uVar10) {
        do {
          uVar5 = uVar6 - 1;
          if (*(double *)(param_1[uVar6] + 0x40) < *(double *)(param_1[uVar6 - 1] + 0x40) ||
              *(double *)(param_1[uVar6] + 0x40) == *(double *)(param_1[uVar6 - 1] + 0x40)) {
            uVar5 = uVar6;
          }
          uVar6 = uVar5 * 2 + 2;
          param_1[uVar3] = param_1[uVar5];
          bVar11 = uVar6 == uVar10;
          uVar3 = uVar5;
        } while ((longlong)uVar6 < (longlong)uVar10);
      }
      if (bVar11) {
        param_1[uVar5] = param_1[uVar6 - 1];
        uVar5 = uVar6 - 1;
      }
      if (0 < (longlong)uVar5) {
        dVar1 = *(double *)(lVar2 + 0x40);
        do {
          uVar10 = (longlong)(uVar5 - 1) >> 1;
          if (*(double *)(param_1[uVar10] + 0x40) <= dVar1) break;
          param_1[uVar5] = param_1[uVar10];
          uVar5 = uVar10;
        } while (0 < (longlong)uVar10);
      }
      param_2 = param_2 + -1;
      param_1[uVar5] = lVar2;
      uVar10 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < (longlong)uVar10);
  }
  return;
}




/* heapsort_float @ 0x1800a83a0 */

// Function: heapsort_float
// Purpose: Performs heapsort float.
// Description: Implementation of heapsort_float; see body for parameter and behavior details.
void heapsort_float(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float *pfVar8;
  ulonglong uVar9;
  bool bVar10;
  
  uVar9 = (longlong)param_2 - (longlong)param_1 >> 2;
  if (1 < (longlong)uVar9) {
    uVar7 = ((longlong)(uVar9 - 2) >> 1) + 1;
    uVar4 = uVar7 * 2 + 2;
    do {
      fVar1 = param_1[uVar7 - 1];
      uVar7 = uVar7 - 1;
      uVar4 = uVar4 - 2;
      uVar5 = uVar7;
      uVar2 = uVar4;
      while ((longlong)uVar2 < (longlong)uVar9) {
        uVar6 = uVar2 - 1;
        if (param_1[uVar2 - 1] < param_1[uVar2] || param_1[uVar2 - 1] == param_1[uVar2]) {
          uVar6 = uVar2;
        }
        param_1[uVar5] = param_1[uVar6];
        uVar5 = uVar6;
        uVar2 = uVar6 * 2 + 2;
      }
      if (uVar2 == uVar9) {
        param_1[uVar5] = param_1[uVar2 - 1];
        uVar5 = uVar2 - 1;
      }
      while ((longlong)uVar7 < (longlong)uVar5) {
        uVar2 = (longlong)(uVar5 - 1) >> 1;
        if (fVar1 <= param_1[uVar2]) break;
        param_1[uVar5] = param_1[uVar2];
        uVar5 = uVar2;
      }
      param_1[uVar5] = fVar1;
    } while (uVar7 != 0);
  }
  uVar7 = 0;
  uVar4 = (ulonglong)((longlong)param_3 + (3 - (longlong)param_2)) >> 2;
  if (param_3 < param_2) {
    uVar4 = uVar7;
  }
  uVar5 = uVar7;
  pfVar8 = param_2;
  if (uVar4 != 0) {
    do {
      fVar1 = *pfVar8;
      if (fVar1 < *param_1) {
        uVar6 = 2;
        *pfVar8 = *param_1;
        bVar10 = uVar9 == 2;
        uVar2 = uVar7;
        uVar3 = uVar7;
        if (2 < (longlong)uVar9) {
          do {
            uVar2 = uVar6 - 1;
            if (param_1[uVar6 - 1] < param_1[uVar6] || param_1[uVar6 - 1] == param_1[uVar6]) {
              uVar2 = uVar6;
            }
            uVar6 = uVar2 * 2 + 2;
            param_1[uVar3] = param_1[uVar2];
            bVar10 = uVar6 == uVar9;
            uVar3 = uVar2;
          } while ((longlong)uVar6 < (longlong)uVar9);
        }
        if (bVar10) {
          param_1[uVar2] = param_1[uVar6 - 1];
          uVar2 = uVar6 - 1;
        }
        while (0 < (longlong)uVar2) {
          uVar6 = (longlong)(uVar2 - 1) >> 1;
          if (fVar1 <= param_1[uVar6]) break;
          param_1[uVar2] = param_1[uVar6];
          uVar2 = uVar6;
        }
        param_1[uVar2] = fVar1;
      }
      uVar5 = uVar5 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar5 < uVar4);
  }
  if (1 < (longlong)uVar9) {
    param_2 = param_2 + -1;
    do {
      fVar1 = *param_2;
      uVar9 = uVar9 - 1;
      uVar5 = 2;
      *param_2 = *param_1;
      bVar10 = uVar9 == 2;
      uVar2 = uVar7;
      uVar4 = uVar7;
      if (2 < (longlong)uVar9) {
        do {
          uVar4 = uVar5 - 1;
          if (param_1[uVar5 - 1] < param_1[uVar5] || param_1[uVar5 - 1] == param_1[uVar5]) {
            uVar4 = uVar5;
          }
          uVar5 = uVar4 * 2 + 2;
          param_1[uVar2] = param_1[uVar4];
          bVar10 = uVar5 == uVar9;
          uVar2 = uVar4;
        } while ((longlong)uVar5 < (longlong)uVar9);
      }
      if (bVar10) {
        param_1[uVar4] = param_1[uVar5 - 1];
        uVar4 = uVar5 - 1;
      }
      while (0 < (longlong)uVar4) {
        uVar9 = (longlong)(uVar4 - 1) >> 1;
        if (fVar1 <= param_1[uVar9]) break;
        param_1[uVar4] = param_1[uVar9];
        uVar4 = uVar9;
      }
      param_2 = param_2 + -1;
      param_1[uVar4] = fVar1;
      uVar9 = (4 - (longlong)param_1) + (longlong)param_2 >> 2;
    } while (1 < (longlong)uVar9);
  }
  return;
}




/* partition_ptr_by_score @ 0x1800a8640 */

// Function: partition_ptr_by_score
// Purpose: Performs partition ptr by score.
// Description: Implementation of partition_ptr_by_score; see body for parameter and behavior details.
longlong * partition_ptr_by_score(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  
  lVar2 = *param_3;
  do {
    lVar3 = *param_1;
    plVar5 = (longlong *)tree_map_find_by_string(param_4 + 0x90,local_res8,lVar3 + 0x20);
    plVar5 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar5 + 0x40),local_res10,lVar2 + 0x20);
    if (extraout_XMM0_Da == *(float *)(*plVar5 + 0x40)) {
      if (*(int *)(lVar3 + 0x30) == 0) {
        bVar4 = false;
      }
      else if (*(int *)(lVar2 + 0x30) == 0) {
        bVar4 = true;
      }
      else {
        pbVar6 = *(byte **)(lVar3 + 0x28);
        lVar8 = *(longlong *)(lVar2 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar4 = 0 < (int)(bVar1 - uVar7);
      }
    }
    else {
      bVar4 = *(float *)(*plVar5 + 0x40) < extraout_XMM0_Da;
    }
    if (bVar4) {
      param_1 = param_1 + 1;
    }
    else {
      do {
        lVar8 = param_2[-1];
        param_2 = param_2 + -1;
        plVar5 = (longlong *)tree_map_find_by_string(param_4 + 0x90,local_res18,lVar2 + 0x20);
        plVar5 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar5 + 0x40),local_res20,lVar8 + 0x20)
        ;
        if (extraout_XMM0_Da_00 == *(float *)(*plVar5 + 0x40)) {
          if (*(int *)(lVar2 + 0x30) == 0) {
            bVar4 = false;
          }
          else if (*(int *)(lVar8 + 0x30) == 0) {
            bVar4 = true;
          }
          else {
            pbVar6 = *(byte **)(lVar2 + 0x28);
            lVar9 = *(longlong *)(lVar8 + 0x28) - (longlong)pbVar6;
            do {
              bVar1 = *pbVar6;
              uVar7 = (uint)pbVar6[lVar9];
              if (bVar1 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            bVar4 = 0 < (int)(bVar1 - uVar7);
          }
        }
        else {
          bVar4 = *(float *)(*plVar5 + 0x40) < extraout_XMM0_Da_00;
        }
      } while (bVar4);
      if (param_2 <= param_1) {
        return param_1;
      }
      *param_1 = lVar8;
      param_1 = param_1 + 1;
      *param_2 = lVar3;
    }
  } while( true );
}




/* partition_int_by_score @ 0x1800a87b0 */

// Function: partition_int_by_score
// Purpose: Performs partition int by score.
// Description: Implementation of partition_int_by_score; see body for parameter and behavior details.
int * partition_int_by_score(int *param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  iVar1 = *param_3;
  do {
    puVar4 = (undefined8 *)param_4[2];
    iVar2 = *param_1;
    puVar5 = puVar4;
    puVar7 = param_4;
    if (puVar4 == (undefined8 *)0x0) {
LAB_1800a8809:
      puVar7 = param_4;
    }
    else {
      do {
        if (*(int *)(puVar5 + 4) < iVar1) {
          puVar5 = (undefined8 *)*puVar5;
        }
        else {
          puVar7 = puVar5;
          puVar5 = (undefined8 *)puVar5[1];
        }
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar7 == param_4) || (iVar1 < *(int *)(puVar7 + 4))) goto LAB_1800a8809;
    }
    puVar6 = param_4;
    puVar5 = puVar4;
    if (puVar4 == (undefined8 *)0x0) {
LAB_1800a883e:
      puVar6 = param_4;
    }
    else {
      do {
        if (*(int *)(puVar5 + 4) < iVar2) {
          puVar5 = (undefined8 *)*puVar5;
        }
        else {
          puVar6 = puVar5;
          puVar5 = (undefined8 *)puVar5[1];
        }
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar6 == param_4) || (iVar2 < *(int *)(puVar6 + 4))) goto LAB_1800a883e;
    }
    if (*(float *)((longlong)puVar6 + 0x24) <= *(float *)((longlong)puVar7 + 0x24)) {
      do {
        iVar3 = param_2[-1];
        param_2 = param_2 + -1;
        puVar5 = puVar4;
        puVar7 = param_4;
        if (puVar4 == (undefined8 *)0x0) {
LAB_1800a8899:
          puVar7 = param_4;
        }
        else {
          do {
            if (*(int *)(puVar5 + 4) < iVar3) {
              puVar5 = (undefined8 *)*puVar5;
            }
            else {
              puVar7 = puVar5;
              puVar5 = (undefined8 *)puVar5[1];
            }
          } while (puVar5 != (undefined8 *)0x0);
          if ((puVar7 == param_4) || (iVar3 < *(int *)(puVar7 + 4))) goto LAB_1800a8899;
        }
        puVar6 = param_4;
        puVar5 = puVar4;
        if (puVar4 == (undefined8 *)0x0) {
LAB_1800a88cf:
          puVar6 = param_4;
        }
        else {
          do {
            if (*(int *)(puVar5 + 4) < iVar1) {
              puVar5 = (undefined8 *)*puVar5;
            }
            else {
              puVar6 = puVar5;
              puVar5 = (undefined8 *)puVar5[1];
            }
          } while (puVar5 != (undefined8 *)0x0);
          if ((puVar6 == param_4) || (iVar1 < *(int *)(puVar6 + 4))) goto LAB_1800a88cf;
        }
      } while (*(float *)((longlong)puVar7 + 0x24) < *(float *)((longlong)puVar6 + 0x24));
      if (param_2 <= param_1) {
        return param_1;
      }
      *param_1 = iVar3;
      param_1 = param_1 + 1;
      *param_2 = iVar2;
    }
    else {
      param_1 = param_1 + 1;
    }
  } while( true );
}




/* sift_down_ptr_by_score @ 0x1800a8910 */

// Function: sift_down_ptr_by_score
// Purpose: Performs sift down ptr by score.
// Description: Implementation of sift_down_ptr_by_score; see body for parameter and behavior details.
void sift_down_ptr_by_score(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong *param_5,longlong param_6)

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined1 local_res8 [8];
  longlong local_res10;
  
  lVar4 = param_6;
  plVar5 = param_5;
  do {
    lVar9 = param_4 * 2;
    lVar3 = lVar9 + 2;
    local_res10 = param_2;
    param_5 = plVar5;
    if (param_3 <= lVar3) {
      if (lVar3 == param_3) {
        *(undefined8 *)(param_1 + param_4 * 8) = *(undefined8 *)(param_1 + -8 + lVar3 * 8);
        param_4 = lVar9 + 1;
      }
      if (param_2 < param_4) {
        do {
          lVar9 = *plVar5;
          lVar10 = param_4 + -1 >> 1;
          lVar3 = *(longlong *)(param_1 + lVar10 * 8);
          plVar6 = (longlong *)tree_map_find_by_string(lVar4 + 0x90,&local_res10,lVar3 + 0x20);
          plVar6 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar6 + 0x40),&param_5,lVar9 + 0x20);
          if (extraout_XMM0_Da_00 == *(float *)(*plVar6 + 0x40)) {
            if (*(int *)(lVar3 + 0x30) == 0) {
              bVar2 = false;
            }
            else if (*(int *)(lVar9 + 0x30) == 0) {
              bVar2 = true;
            }
            else {
              pbVar7 = *(byte **)(lVar3 + 0x28);
              lVar11 = *(longlong *)(lVar9 + 0x28) - (longlong)pbVar7;
              do {
                bVar1 = *pbVar7;
                uVar8 = (uint)pbVar7[lVar11];
                if (bVar1 != uVar8) break;
                pbVar7 = pbVar7 + 1;
              } while (uVar8 != 0);
              bVar2 = 0 < (int)(bVar1 - uVar8);
            }
          }
          else {
            bVar2 = *(float *)(*plVar6 + 0x40) < extraout_XMM0_Da_00;
          }
          if (!bVar2) {
            *(longlong *)(param_1 + param_4 * 8) = lVar9;
            return;
          }
          *(longlong *)(param_1 + param_4 * 8) = lVar3;
          param_4 = lVar10;
        } while (param_2 < lVar10);
        *(longlong *)(param_1 + lVar10 * 8) = *plVar5;
      }
      else {
        *(longlong *)(param_1 + param_4 * 8) = *plVar5;
      }
      return;
    }
    lVar10 = *(longlong *)(param_1 + lVar3 * 8);
    lVar11 = *(longlong *)(param_1 + -8 + lVar3 * 8);
    plVar5 = (longlong *)tree_map_find_by_string(lVar4 + 0x90,&param_6,lVar10 + 0x20);
    plVar5 = (longlong *)tree_map_find_by_string(*(undefined4 *)(*plVar5 + 0x40),local_res8,lVar11 + 0x20);
    if (extraout_XMM0_Da == *(float *)(*plVar5 + 0x40)) {
      if (*(int *)(lVar10 + 0x30) == 0) {
        bVar2 = false;
      }
      else if (*(int *)(lVar11 + 0x30) == 0) {
        bVar2 = true;
      }
      else {
        pbVar7 = *(byte **)(lVar10 + 0x28);
        lVar10 = *(longlong *)(lVar11 + 0x28) - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar10];
          if (bVar1 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar8);
      }
    }
    else {
      bVar2 = *(float *)(*plVar5 + 0x40) < extraout_XMM0_Da;
    }
    lVar9 = lVar9 + 1;
    if (!bVar2) {
      lVar9 = lVar3;
    }
    *(undefined8 *)(param_1 + param_4 * 8) = *(undefined8 *)(param_1 + lVar9 * 8);
    param_2 = local_res10;
    param_4 = lVar9;
    plVar5 = param_5;
  } while( true );
}




/* sift_down_int_by_score @ 0x1800a8b10 */

// Function: sift_down_int_by_score
// Purpose: Performs sift down int by score.
// Description: Implementation of sift_down_int_by_score; see body for parameter and behavior details.
void sift_down_int_by_score(longlong param_1,longlong param_2,longlong param_3,longlong param_4,int *param_5,
                  undefined8 *param_6)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar3 = lVar8 + 2;
    if (param_3 <= lVar3) break;
    puVar7 = (undefined8 *)param_6[2];
    iVar4 = *(int *)(param_1 + -4 + lVar3 * 4);
    iVar1 = *(int *)(param_1 + lVar3 * 4);
    puVar5 = puVar7;
    puVar6 = param_6;
    if (puVar7 == (undefined8 *)0x0) {
LAB_1800a8b99:
      puVar6 = param_6;
    }
    else {
      do {
        if (*(int *)(puVar5 + 4) < iVar4) {
          puVar2 = (undefined8 *)*puVar5;
        }
        else {
          puVar2 = (undefined8 *)puVar5[1];
          puVar6 = puVar5;
        }
        puVar5 = puVar2;
      } while (puVar2 != (undefined8 *)0x0);
      if ((puVar6 == param_6) || (iVar4 < *(int *)(puVar6 + 4))) goto LAB_1800a8b99;
    }
    puVar5 = param_6;
    if (puVar7 == (undefined8 *)0x0) {
LAB_1800a8bcc:
      puVar5 = param_6;
    }
    else {
      do {
        if (*(int *)(puVar7 + 4) < iVar1) {
          puVar7 = (undefined8 *)*puVar7;
        }
        else {
          puVar5 = puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
      } while (puVar7 != (undefined8 *)0x0);
      if ((puVar5 == param_6) || (iVar1 < *(int *)(puVar5 + 4))) goto LAB_1800a8bcc;
    }
    lVar8 = lVar8 + 1;
    if (*(float *)((longlong)puVar5 + 0x24) < *(float *)((longlong)puVar6 + 0x24) ||
        *(float *)((longlong)puVar5 + 0x24) == *(float *)((longlong)puVar6 + 0x24)) {
      lVar8 = lVar3;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + lVar8 * 4);
    param_4 = lVar8;
  }
  if (lVar3 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + lVar3 * 4);
    param_4 = lVar8 + 1;
  }
  if (param_2 < param_4) {
    do {
      lVar8 = param_4 + -1 >> 1;
      puVar7 = (undefined8 *)param_6[2];
      iVar4 = *param_5;
      iVar1 = *(int *)(param_1 + lVar8 * 4);
      puVar5 = puVar7;
      puVar6 = param_6;
      if (puVar7 == (undefined8 *)0x0) {
LAB_1800a8c69:
        puVar6 = param_6;
      }
      else {
        do {
          if (*(int *)(puVar5 + 4) < iVar4) {
            puVar5 = (undefined8 *)*puVar5;
          }
          else {
            puVar6 = puVar5;
            puVar5 = (undefined8 *)puVar5[1];
          }
        } while (puVar5 != (undefined8 *)0x0);
        if ((puVar6 == param_6) || (iVar4 < *(int *)(puVar6 + 4))) goto LAB_1800a8c69;
      }
      puVar5 = param_6;
      if (puVar7 == (undefined8 *)0x0) {
LAB_1800a8c9c:
        puVar5 = param_6;
      }
      else {
        do {
          if (*(int *)(puVar7 + 4) < iVar1) {
            puVar7 = (undefined8 *)*puVar7;
          }
          else {
            puVar5 = puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
        } while (puVar7 != (undefined8 *)0x0);
        if ((puVar5 == param_6) || (iVar1 < *(int *)(puVar5 + 4))) goto LAB_1800a8c9c;
      }
      if (*(float *)((longlong)puVar5 + 0x24) <= *(float *)((longlong)puVar6 + 0x24)) {
        *(int *)(param_1 + param_4 * 4) = iVar4;
        return;
      }
      *(int *)(param_1 + param_4 * 4) = iVar1;
      param_4 = lVar8;
    } while (param_2 < lVar8);
    iVar4 = *param_5;
  }
  else {
    iVar4 = *param_5;
  }
  *(int *)(param_1 + param_4 * 4) = iVar4;
  return;
}




/* resource_desc_copy @ 0x1800a8cf0 */

undefined8 *
// Function: resource_desc_copy
// Purpose: Performs resource desc copy.
// Description: Implementation of resource_desc_copy; see body for parameter and behavior details.
resource_desc_copy(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = *param_2;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 2);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 2) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  plVar1 = (longlong *)param_2[4];
  param_1[4] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 5,param_2 + 5,param_3,param_4,uVar5);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x4c);
  uVar3 = *(undefined4 *)(param_2 + 10);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 10) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar4;
  plVar1 = (longlong *)param_2[0xb];
  param_1[0xb] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_1;
}




/* resource_desc_destruct @ 0x1800a8d70 */

// Function: resource_desc_destruct
// Purpose: Performs resource desc destruct.
// Description: Implementation of resource_desc_destruct; see body for parameter and behavior details.
void resource_desc_destruct(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}




/* find_shader_warn @ 0x1800a8df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: find_shader_warn
// Purpose: Performs find shader warn.
// Description: Implementation of find_shader_warn; see body for parameter and behavior details.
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




/* pod_init_3field @ 0x1800a8ef0 */

undefined8 *
// Function: pod_init_3field
// Purpose: Performs pod init 3field.
// Description: Implementation of pod_init_3field; see body for parameter and behavior details.
pod_init_3field(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 1) = param_3;
  *(undefined2 *)((longlong)param_1 + 0xc) = param_4;
  return param_1;
}




/* resource_obj_copy @ 0x1800a8f00 */

// Function: resource_obj_copy
// Purpose: Performs resource obj copy.
// Description: Implementation of resource_obj_copy; see body for parameter and behavior details.
undefined4 * resource_obj_copy(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined1 *)((longlong)param_1 + 0x27) = *(undefined1 *)((longlong)param_2 + 0x27);
  plVar1 = *(longlong **)(param_2 + 10);
  *(longlong **)(param_1 + 10) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  param_1[0xc] = param_2[0xc];
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  return param_1;
}




/* resource_obj_destruct @ 0x1800a8fa0 */

// Function: resource_obj_destruct
// Purpose: Performs resource obj destruct.
// Description: Implementation of resource_obj_destruct; see body for parameter and behavior details.
void resource_obj_destruct(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  return;
}




/* resource_obj_init @ 0x1800a8fd0 */

// Function: resource_obj_init
// Purpose: Performs resource obj init.
// Description: Implementation of resource_obj_init; see body for parameter and behavior details.
undefined8 * resource_obj_init(undefined8 *param_1)

{
  longlong *plVar1;
  
  param_1[5] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  param_1[2] = 1;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x24) = 1;
  plVar1 = (longlong *)param_1[5];
  param_1[5] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  return param_1;
}




/* basic_filebuf_ctor @ 0x1800a9050 */

basic_streambuf<char,std::char_traits<char>_> *
// Function: basic_filebuf_ctor
// Purpose: Performs basic filebuf ctor.
// Description: Implementation of basic_filebuf_ctor; see body for parameter and behavior details.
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
// Function: basic_filebuf_open_wide
// Purpose: Performs basic filebuf open wide.
// Description: Implementation of basic_filebuf_open_wide; see body for parameter and behavior details.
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

// Function: basic_ofstream_deleting_destructor
// Purpose: Performs basic ofstream deleting destructor.
// Description: Implementation of basic_ofstream_deleting_destructor; see body for parameter and behavior details.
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

// Function: basic_ofstream_dtor_thunk
// Purpose: Performs basic ofstream dtor thunk.
// Description: Implementation of basic_ofstream_dtor_thunk; see body for parameter and behavior details.
void basic_ofstream_dtor_thunk(longlong param_1)

{
  basic_ofstream_deleting_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}




/* basic_filebuf_deleting_destructor @ 0x1800a91e0 */

// Function: basic_filebuf_deleting_destructor
// Purpose: Performs basic filebuf deleting destructor.
// Description: Implementation of basic_filebuf_deleting_destructor; see body for parameter and behavior details.
void * basic_filebuf_deleting_destructor(void *param_1,ulonglong param_2)

{
  basic_filebuf_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* basic_filebuf_lock @ 0x1800a9220 */

// Function: basic_filebuf_lock
// Purpose: Performs basic filebuf lock.
// Description: Implementation of basic_filebuf_lock; see body for parameter and behavior details.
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

// Function: basic_filebuf_unlock
// Purpose: Performs basic filebuf unlock.
// Description: Implementation of basic_filebuf_unlock; see body for parameter and behavior details.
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

// Function: basic_filebuf_pbackfail
// Purpose: Performs basic filebuf pbackfail.
// Description: Implementation of basic_filebuf_pbackfail; see body for parameter and behavior details.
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

// Function: basic_filebuf_uflow
// Purpose: Performs basic filebuf uflow.
// Description: Implementation of basic_filebuf_uflow; see body for parameter and behavior details.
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




/* string_push_back_char @ 0x1800a9450 */

// Function: string_push_back_char
// Purpose: Performs string push back char.
// Description: Implementation of string_push_back_char; see body for parameter and behavior details.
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




/* basic_filebuf_underflow @ 0x1800a95a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: basic_filebuf_underflow
// Purpose: Performs basic filebuf underflow.
// Description: Implementation of basic_filebuf_underflow; see body for parameter and behavior details.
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

// Function: basic_filebuf_xsgetn
// Purpose: Performs basic filebuf xsgetn.
// Description: Implementation of basic_filebuf_xsgetn; see body for parameter and behavior details.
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

// Function: basic_filebuf_xsputn
// Purpose: Performs basic filebuf xsputn.
// Description: Implementation of basic_filebuf_xsputn; see body for parameter and behavior details.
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

// Function: basic_filebuf_seekoff
// Purpose: Performs basic filebuf seekoff.
// Description: Implementation of basic_filebuf_seekoff; see body for parameter and behavior details.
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

// Function: basic_filebuf_seekpos
// Purpose: Performs basic filebuf seekpos.
// Description: Implementation of basic_filebuf_seekpos; see body for parameter and behavior details.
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

// Function: basic_filebuf_setbuf
// Purpose: Performs basic filebuf setbuf.
// Description: Implementation of basic_filebuf_setbuf; see body for parameter and behavior details.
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

// Function: basic_filebuf_sync
// Purpose: Performs basic filebuf sync.
// Description: Implementation of basic_filebuf_sync; see body for parameter and behavior details.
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




/* cpp_throw_bad_cast @ 0x1800a9cc0 */

// Function: cpp_throw_bad_cast
// Purpose: Performs cpp throw bad cast.
// Description: Implementation of cpp_throw_bad_cast; see body for parameter and behavior details.
undefined8 * cpp_throw_bad_cast(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  param_1[2] = 0;
  param_1[1] = "bad cast";
  *param_1 = std::bad_cast::vftable;
  return param_1;
}




/* bad_cast_destructor @ 0x1800a9d00 */

// Function: bad_cast_destructor
// Purpose: Performs bad cast destructor.
// Description: Implementation of bad_cast_destructor; see body for parameter and behavior details.
void bad_cast_destructor(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  return;
}




/* bad_cast_deleting_destructor @ 0x1800a9d30 */

// Function: bad_cast_deleting_destructor
// Purpose: Performs bad cast deleting destructor.
// Description: Implementation of bad_cast_deleting_destructor; see body for parameter and behavior details.
undefined8 * bad_cast_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* bad_cast_copy_ctor @ 0x1800a9d90 */

// Function: bad_cast_copy_ctor
// Purpose: Performs bad cast copy ctor.
// Description: Implementation of bad_cast_copy_ctor; see body for parameter and behavior details.
undefined8 * bad_cast_copy_ctor(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::bad_cast::vftable;
  return param_1;
}




/* locale_facet_release @ 0x1800a9de0 */

// Function: locale_facet_release
// Purpose: Performs locale facet release.
// Description: Implementation of locale_facet_release; see body for parameter and behavior details.
void locale_facet_release(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a9df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar1)(puVar1,1);
    return;
  }
  return;
}




/* use_facet_codecvt @ 0x1800a9e00 */

// Function: use_facet_codecvt
// Purpose: Performs use facet codecvt.
// Description: Implementation of use_facet_codecvt; see body for parameter and behavior details.
_Facet_base * use_facet_codecvt(locale *param_1)

{
  longlong lVar1;
  __uint64 _Var2;
  _Locimp *p_Var3;
  _Facet_base *p_Var4;
  _Lockit local_res8 [8];
  _Facet_base *local_res10;
  _Facet_base *local_res18;
  undefined1 local_30 [24];
  
  std::_Lockit::_Lockit(local_res8,0);
  local_res10 = DAT_180e57a78;
  _Var2 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar1 = *(longlong *)(param_1 + 8);
  if (_Var2 < *(ulonglong *)(lVar1 + 0x18)) {
    p_Var4 = *(_Facet_base **)(*(longlong *)(lVar1 + 0x10) + _Var2 * 8);
    if (p_Var4 != (_Facet_base *)0x0) goto LAB_1800a9ec6;
  }
  else {
    p_Var4 = (_Facet_base *)0x0;
  }
  if (*(char *)(lVar1 + 0x24) == '\0') {
LAB_1800a9e73:
    if (p_Var4 != (_Facet_base *)0x0) goto LAB_1800a9ec6;
  }
  else {
    p_Var3 = std::locale::_Getgloballocale();
    if (_Var2 < *(ulonglong *)(p_Var3 + 0x18)) {
      p_Var4 = *(_Facet_base **)(*(longlong *)(p_Var3 + 0x10) + _Var2 * 8);
      goto LAB_1800a9e73;
    }
  }
  p_Var4 = local_res10;
  if (local_res10 == (_Facet_base *)0x0) {
    _Var2 = std::codecvt<char,char,_Mbstatet>::_Getcat((facet **)&local_res10,param_1);
    p_Var4 = local_res10;
    if (_Var2 == 0xffffffffffffffff) {
      cpp_throw_bad_cast(local_30);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_30,(ThrowInfo *)&DAT_180ce3580);
    }
    local_res18 = local_res10;
    std::_Facet_Register(local_res10);
    (**(code **)(*(longlong *)p_Var4 + 8))(p_Var4);
    DAT_180e57a78 = local_res10;
    local_res18 = (_Facet_base *)0x0;
    p_Var4 = local_res10;
  }
LAB_1800a9ec6:
  std::_Lockit::~_Lockit(local_res8);
  return p_Var4;
}




/* basic_filebuf_imbue @ 0x1800a9f00 */

// Function: basic_filebuf_imbue
// Purpose: Performs basic filebuf imbue.
// Description: Implementation of basic_filebuf_imbue; see body for parameter and behavior details.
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




/* locale_facet_holder_destroy @ 0x1800a9f50 */

// Function: locale_facet_holder_destroy
// Purpose: Performs locale facet holder destroy.
// Description: Implementation of locale_facet_holder_destroy; see body for parameter and behavior details.
void locale_facet_holder_destroy(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800a9f81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1);
      return;
    }
  }
  return;
}




/* basic_filebuf_destructor @ 0x1800a9f90 */

// Function: basic_filebuf_destructor
// Purpose: Performs basic filebuf destructor.
// Description: Implementation of basic_filebuf_destructor; see body for parameter and behavior details.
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

// Function: basic_ofstream_destructor
// Purpose: Performs basic ofstream destructor.
// Description: Implementation of basic_ofstream_destructor; see body for parameter and behavior details.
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




/* xml_serialize_element @ 0x1800aa090 */

/* WARNING: Removing unreachable block (ram,0x0001800aa26d) */

// Function: xml_serialize_element
// Purpose: Performs xml serialize element.
// Description: Implementation of xml_serialize_element; see body for parameter and behavior details.
void xml_serialize_element(longlong *param_1,longlong *param_2,undefined8 *param_3,uint param_4,uint param_5
                  )

{
  undefined1 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  
  if ((param_4 & 1) == 0) {
    lVar7 = *param_2;
    lVar11 = param_2[1];
    local_68 = lVar7;
    uStack_60 = lVar11;
    if (0 < (int)param_5) {
      uVar9 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar11,9);
        if (lVar7 != 0) {
          ostream_put_cstr(lVar11,lVar7);
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *param_2 = lVar7;
    param_2[1] = lVar11;
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3c);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar7);
  }
  puVar2 = (undefined1 *)*param_3;
  lVar11 = *param_2;
  lVar8 = param_2[1];
  lVar7 = 0;
  if (puVar2 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
  }
  else {
    lVar7 = param_3[2];
    puVar6 = puVar2;
  }
  puVar10 = &DAT_180e57a6c;
  local_68 = lVar11;
  uStack_60 = lVar8;
  if (puVar2 != (undefined1 *)0x0) {
    puVar10 = puVar2;
  }
  while (puVar10 != puVar6 + lVar7) {
    uVar1 = *puVar10;
    puVar10 = puVar10 + 1;
    ostream_put_char(lVar8,uVar1);
    if (lVar11 != 0) {
      ostream_put_cstr(lVar8,lVar11);
    }
  }
  lVar11 = 0;
  local_68 = *param_2;
  uStack_60 = param_2[1];
  puVar4 = (undefined4 *)xml_serialize_attributes(local_58,&local_68,param_3);
  lVar7 = param_3[1];
  uVar12 = puVar4[1];
  uVar13 = puVar4[2];
  uVar14 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)((longlong)param_2 + 4) = uVar12;
  *(undefined4 *)(param_2 + 1) = uVar13;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar14;
  if (((lVar7 == 0) || (param_3[3] == 0)) && (param_3[6] == 0)) {
    lVar7 = param_2[1];
    ostream_put_char(lVar7,0x2f);
    lVar11 = *param_2;
    if (lVar11 != 0) {
      ostream_put_cstr(lVar7,lVar11);
    }
    ostream_put_char(lVar7,0x3e);
    goto joined_r0x0001800aa43b;
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3e);
  lVar8 = *param_2;
  if (lVar8 != 0) {
    ostream_put_cstr(lVar7,lVar8);
  }
  lVar3 = param_3[6];
  if (lVar3 == 0) {
    puVar2 = (undefined1 *)param_3[1];
    local_68 = *param_2;
    uStack_60 = param_2[1];
    if (puVar2 == (undefined1 *)0x0) {
      puVar6 = &DAT_180e57a6c;
      puVar10 = &DAT_180e57a6c;
    }
    else {
      puVar6 = puVar2 + param_3[3];
      puVar10 = &DAT_180e57a6c;
      if (puVar2 != (undefined1 *)0x0) {
        puVar10 = puVar2;
      }
    }
LAB_1800aa2ad:
    puVar4 = (undefined4 *)xml_escape_text(local_58,puVar10,puVar6,0,&local_68);
    uVar12 = puVar4[1];
    uVar13 = puVar4[2];
    uVar14 = puVar4[3];
    *(undefined4 *)param_2 = *puVar4;
    *(undefined4 *)((longlong)param_2 + 4) = uVar12;
    *(undefined4 *)(param_2 + 1) = uVar13;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar14;
  }
  else {
    if ((*(longlong *)(lVar3 + 0x58) == 0) && (*(int *)(lVar3 + 0x28) == 2)) {
      puVar2 = *(undefined1 **)(lVar3 + 8);
      local_68 = *param_2;
      uStack_60 = param_2[1];
      if (puVar2 == (undefined1 *)0x0) {
        puVar6 = &DAT_180e57a6c;
      }
      else {
        lVar11 = *(longlong *)(lVar3 + 0x18);
        puVar6 = puVar2;
      }
      puVar6 = puVar6 + lVar11;
      puVar10 = &DAT_180e57a6c;
      if (puVar2 != (undefined1 *)0x0) {
        puVar10 = puVar2;
      }
      goto LAB_1800aa2ad;
    }
    if (((param_4 & 1) == 0) && (ostream_put_char(lVar7,10), lVar8 != 0)) {
      ostream_put_cstr(lVar7,lVar8);
    }
    lVar7 = param_3[6];
    uVar12 = (undefined4)*param_2;
    uVar13 = *(undefined4 *)((longlong)param_2 + 4);
    local_68 = *param_2;
    uVar14 = (undefined4)param_2[1];
    uVar15 = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_60 = param_2[1];
    if (lVar7 != 0) {
      do {
        local_68 = CONCAT44(uVar13,uVar12);
        uStack_60 = CONCAT44(uVar15,uVar14);
        plVar5 = (longlong *)xml_node_serialize(local_58,&local_68,lVar7,param_4,param_5 + 1);
        lVar7 = *(longlong *)(lVar7 + 0x58);
        uVar12 = (undefined4)*plVar5;
        uVar13 = *(undefined4 *)((longlong)plVar5 + 4);
        local_68 = *plVar5;
        uVar14 = (undefined4)plVar5[1];
        uVar15 = *(undefined4 *)((longlong)plVar5 + 0xc);
        uStack_60 = plVar5[1];
      } while (lVar7 != 0);
    }
    lVar11 = uStack_60;
    lVar7 = local_68;
    *(undefined4 *)param_2 = uVar12;
    *(undefined4 *)((longlong)param_2 + 4) = uVar13;
    *(undefined4 *)(param_2 + 1) = uVar14;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar15;
    if ((param_4 & 1) == 0) {
      if (0 < (int)param_5) {
        uVar9 = (ulonglong)param_5;
        do {
          ostream_put_char(lVar11,9);
          if (lVar7 != 0) {
            ostream_put_cstr(lVar11,lVar7);
          }
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      *(undefined4 *)param_2 = uVar12;
      *(undefined4 *)((longlong)param_2 + 4) = uVar13;
      *(undefined4 *)(param_2 + 1) = uVar14;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar15;
    }
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3c);
  lVar11 = *param_2;
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7,lVar11);
  }
  ostream_put_char(lVar7);
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7);
  }
  puVar2 = (undefined1 *)*param_3;
  lVar7 = *param_2;
  lVar11 = param_2[1];
  if (puVar2 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar8 = 0;
  }
  else {
    lVar8 = param_3[2];
    puVar6 = puVar2;
  }
  puVar10 = &DAT_180e57a6c;
  local_68 = lVar7;
  uStack_60 = lVar11;
  if (puVar2 != (undefined1 *)0x0) {
    puVar10 = puVar2;
  }
  while (puVar10 != puVar6 + lVar8) {
    uVar1 = *puVar10;
    puVar10 = puVar10 + 1;
    ostream_put_char(lVar11,uVar1);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar11,lVar7);
    }
  }
  *param_2 = lVar7;
  param_2[1] = lVar11;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3e);
  lVar11 = *param_2;
joined_r0x0001800aa43b:
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7,lVar11);
  }
  lVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar7;
  return;
}




/* xml_serialize_cdata @ 0x1800aa470 */

longlong *
// Function: xml_serialize_cdata
// Purpose: Performs xml serialize cdata.
// Description: Implementation of xml_serialize_cdata; see body for parameter and behavior details.
xml_serialize_cdata(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar8 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x5b);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x43);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x44);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x41);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x54);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x41);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar7 = 0;
  }
  else {
    lVar7 = *(longlong *)(param_3 + 0x18);
    puVar6 = puVar4;
  }
  puVar9 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar9 = puVar4;
  }
  while (puVar9 != puVar6 + lVar7) {
    uVar1 = *puVar9;
    puVar9 = puVar9 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x5d);
  lVar5 = *param_2;
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x5d);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x3e);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}




/* xml_find_attribute @ 0x1800aa6d0 */

// Function: xml_find_attribute
// Purpose: Performs xml find attribute.
// Description: Implementation of xml_find_attribute; see body for parameter and behavior details.
undefined8 * xml_find_attribute(longlong param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x40);
  }
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x40);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      lVar5 = 0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      lVar5 = puVar3[2];
    }
    if (lVar5 == (longlong)pcVar6 - (longlong)param_2) {
      pcVar1 = pcVar4 + lVar5;
      if (pcVar1 <= pcVar4) {
        return puVar3;
      }
      lVar5 = (longlong)param_2 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar5]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) {
          return puVar3;
        }
      }
    }
    puVar3 = (undefined8 *)puVar3[6];
  } while( true );
}




/* xml_escape_text @ 0x1800aa780 */

longlong *
// Function: xml_escape_text
// Purpose: Performs xml escape text.
// Description: Implementation of xml_escape_text; see body for parameter and behavior details.
xml_escape_text(longlong *param_1,char *param_2,char *param_3,char param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  
  if (param_2 != param_3) {
    lVar1 = *param_5;
    lVar2 = param_5[1];
    do {
      cVar3 = *param_2;
      if (cVar3 != param_4) {
        if (cVar3 == '\"') {
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x71);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x75);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x6f;
LAB_1800aa947:
          ostream_put_char(lVar2,uVar4);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x74;
        }
        else if (cVar3 == '&') {
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x61);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x6d);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x70;
        }
        else {
          if (cVar3 != '\'') {
            if (cVar3 == '<') {
              ostream_put_char(lVar2,0x26);
              if (lVar1 != 0) {
                ostream_put_cstr(lVar2,lVar1);
              }
              uVar4 = 0x6c;
            }
            else {
              if (cVar3 != '>') goto LAB_1800aa97e;
              ostream_put_char(lVar2,0x26);
              if (lVar1 != 0) {
                ostream_put_cstr(lVar2,lVar1);
              }
              uVar4 = 0x67;
            }
            goto LAB_1800aa947;
          }
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x61);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x70);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x6f);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x73;
        }
        ostream_put_char(lVar2,uVar4);
        if (lVar1 != 0) {
          ostream_put_cstr(lVar2,lVar1);
        }
        cVar3 = ';';
      }
LAB_1800aa97e:
      ostream_put_char(lVar2,cVar3);
      if (lVar1 != 0) {
        ostream_put_cstr(lVar2,lVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  lVar1 = param_5[1];
  *param_1 = *param_5;
  param_1[1] = lVar1;
  return param_1;
}




/* xml_serialize_attributes @ 0x1800aa9d0 */

// Function: xml_serialize_attributes
// Purpose: Performs xml serialize attributes.
// Description: Implementation of xml_serialize_attributes; see body for parameter and behavior details.
longlong * xml_serialize_attributes(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined7 uVar17;
  undefined8 uVar16;
  longlong lVar18;
  undefined1 *puVar19;
  longlong lVar20;
  undefined8 *puVar21;
  longlong local_68;
  longlong lStack_60;
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  puVar21 = *(undefined8 **)(param_3 + 0x40);
  if (puVar21 != (undefined8 *)0x0) {
    lVar18 = param_2[1];
    lVar20 = *param_2;
    do {
      ostream_put_char(lVar18);
      if (lVar20 != 0) {
        ostream_put_cstr(lVar18);
      }
      puVar3 = (undefined1 *)*puVar21;
      lVar18 = *param_2;
      lVar20 = param_2[1];
      if (puVar3 == (undefined1 *)0x0) {
        puVar13 = &DAT_180e57a6c;
        lVar14 = 0;
      }
      else {
        lVar14 = puVar21[2];
        puVar13 = puVar3;
      }
      puVar19 = &DAT_180e57a6c;
      local_68 = lVar18;
      lStack_60 = lVar20;
      if (puVar3 != (undefined1 *)0x0) {
        puVar19 = puVar3;
      }
      while (puVar19 != puVar13 + lVar14) {
        uVar1 = *puVar19;
        puVar19 = puVar19 + 1;
        ostream_put_char(lVar20,uVar1);
        if (lVar18 != 0) {
          ostream_put_cstr(lVar20,lVar18);
        }
      }
      *param_2 = lVar18;
      param_2[1] = lVar20;
      lVar14 = param_2[1];
      ostream_put_char(lVar14);
      lVar4 = *param_2;
      if (lVar4 != 0) {
        ostream_put_cstr(lVar14);
      }
      pcVar5 = (char *)puVar21[1];
      if (pcVar5 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        lVar15 = 0;
      }
      else {
        lVar15 = puVar21[3];
        pcVar10 = pcVar5;
      }
      pcVar11 = &DAT_180e57a6c;
      if (pcVar5 != (char *)0x0) {
        pcVar11 = pcVar5;
      }
      do {
        if (pcVar11 == pcVar10 + lVar15) {
          bVar9 = false;
          goto LAB_1800aab04;
        }
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\"');
      bVar9 = true;
LAB_1800aab04:
      uVar17 = (undefined7)((ulonglong)(pcVar10 + lVar15) >> 8);
      if (bVar9) {
        ostream_put_char(lVar14,CONCAT71(uVar17,0x27));
        if (lVar4 != 0) {
          ostream_put_cstr(lVar14,lVar4);
        }
        puVar3 = (undefined1 *)puVar21[1];
        if (puVar3 == (undefined1 *)0x0) {
          puVar13 = &DAT_180e57a6c;
          lVar14 = 0;
        }
        else {
          lVar14 = puVar21[3];
          puVar13 = puVar3;
        }
        puVar19 = &DAT_180e57a6c;
        if (puVar3 != (undefined1 *)0x0) {
          puVar19 = puVar3;
        }
        local_68 = lVar18;
        lStack_60 = lVar20;
        puVar12 = (undefined4 *)xml_escape_text(local_58,puVar19,puVar13 + lVar14,0x22,&local_68);
        uVar16 = 0x27;
      }
      else {
        ostream_put_char(lVar14,CONCAT71(uVar17,0x22));
        if (lVar4 != 0) {
          ostream_put_cstr(lVar14,lVar4);
        }
        puVar3 = (undefined1 *)puVar21[1];
        if (puVar3 == (undefined1 *)0x0) {
          puVar13 = &DAT_180e57a6c;
          lVar14 = 0;
        }
        else {
          lVar14 = puVar21[3];
          puVar13 = puVar3;
        }
        puVar19 = &DAT_180e57a6c;
        if (puVar3 != (undefined1 *)0x0) {
          puVar19 = puVar3;
        }
        local_68 = lVar18;
        lStack_60 = lVar20;
        puVar12 = (undefined4 *)xml_escape_text(local_48,puVar19,puVar13 + lVar14,0x27,&local_68);
        uVar16 = 0x22;
      }
      uVar6 = puVar12[1];
      uVar7 = puVar12[2];
      uVar8 = puVar12[3];
      *(undefined4 *)param_2 = *puVar12;
      *(undefined4 *)((longlong)param_2 + 4) = uVar6;
      *(undefined4 *)(param_2 + 1) = uVar7;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar8;
      lVar18 = param_2[1];
      ostream_put_char(lVar18,uVar16);
      lVar20 = *param_2;
      if (lVar20 != 0) {
        ostream_put_cstr(lVar18,lVar20);
      }
    } while ((puVar21[4] != 0) && (puVar21 = (undefined8 *)puVar21[6], puVar21 != (undefined8 *)0x0)
            );
  }
  lVar18 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar18;
  return param_1;
}




/* xml_serialize_comment @ 0x1800aac50 */

longlong *
// Function: xml_serialize_comment
// Purpose: Performs xml serialize comment.
// Description: Implementation of xml_serialize_comment; see body for parameter and behavior details.
xml_serialize_comment(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar8 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x2d);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar7 = 0;
  }
  else {
    lVar7 = *(longlong *)(param_3 + 0x18);
    puVar6 = puVar4;
  }
  puVar9 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar9 = puVar4;
  }
  while (puVar9 != puVar6 + lVar7) {
    uVar1 = *puVar9;
    puVar9 = puVar9 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x2d);
  lVar5 = *param_2;
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x2d);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x3e);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}




/* xml_serialize_doctype @ 0x1800aae30 */

longlong *
// Function: xml_serialize_doctype
// Purpose: Performs xml serialize doctype.
// Description: Implementation of xml_serialize_doctype; see body for parameter and behavior details.
xml_serialize_doctype(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar7 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x44);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x4f);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x43);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x54);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x59);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x50);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x45);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
    lVar6 = 0;
  }
  else {
    lVar6 = *(longlong *)(param_3 + 0x18);
    puVar5 = puVar4;
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar8 = puVar4;
  }
  while (puVar8 != puVar5 + lVar6) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar6 = param_2[1];
  ostream_put_char(lVar6,0x3e);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar6);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}




/* xml_node_get_content @ 0x1800ab060 */

// Function: xml_node_get_content
// Purpose: Performs xml node get content.
// Description: Implementation of xml_node_get_content; see body for parameter and behavior details.
undefined1 * xml_node_get_content(longlong param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180e57a6c;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_1 + 8);
  }
  return puVar1;
}




/* xml_serialize_processing_instruction @ 0x1800ab080 */

// Function: xml_serialize_processing_instruction
// Purpose: Performs xml serialize processing instruction.
// Description: Implementation of xml_serialize_processing_instruction; see body for parameter and behavior details.
void xml_serialize_processing_instruction(longlong *param_1,longlong *param_2,undefined8 *param_3,byte param_4,uint param_5
                  )

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  
  if ((param_4 & 1) == 0) {
    lVar9 = *param_2;
    lVar2 = param_2[1];
    if (0 < (int)param_5) {
      uVar7 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar2,9);
        if (lVar9 != 0) {
          ostream_put_cstr(lVar2,lVar9);
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *param_2 = lVar9;
    param_2[1] = lVar2;
  }
  lVar9 = param_2[1];
  ostream_put_char(lVar9,0x3c);
  lVar2 = *param_2;
  if (lVar2 != 0) {
    ostream_put_cstr(lVar9,lVar2);
  }
  ostream_put_char(lVar9,0x3f);
  if (lVar2 != 0) {
    ostream_put_cstr(lVar9,lVar2);
  }
  puVar3 = (undefined1 *)*param_3;
  lVar2 = *param_2;
  lVar4 = param_2[1];
  lVar9 = 0;
  if (puVar3 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
    lVar6 = lVar9;
  }
  else {
    puVar5 = puVar3;
    lVar6 = param_3[2];
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar3 != (undefined1 *)0x0) {
    puVar8 = puVar3;
  }
  while (puVar8 != puVar5 + lVar6) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar4,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar4,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar4;
  lVar6 = param_2[1];
  ostream_put_char(lVar6,0x20);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar6);
  }
  puVar3 = (undefined1 *)param_3[1];
  if (puVar3 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
  }
  else {
    lVar9 = param_3[3];
    puVar5 = puVar3;
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar3 != (undefined1 *)0x0) {
    puVar8 = puVar3;
  }
  while (puVar8 != puVar5 + lVar9) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar4,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar4,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar4;
  lVar9 = param_2[1];
  ostream_put_char(lVar9,0x3f);
  lVar6 = *param_2;
  if (lVar6 != 0) {
    ostream_put_cstr(lVar9,lVar6);
  }
  ostream_put_char(lVar9,0x3e);
  if (lVar6 != 0) {
    ostream_put_cstr(lVar9,lVar6);
  }
  *param_1 = lVar2;
  param_1[1] = lVar4;
  return;
}




/* ostream_put_char @ 0x1800ab280 */

// Function: ostream_put_char
// Purpose: Performs ostream put char.
// Description: Implementation of ostream_put_char; see body for parameter and behavior details.
longlong * ostream_put_char(longlong *param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  char local_28;
  
  iVar6 = 0;
  ostream_sentry_ctor(&local_30,param_1,param_3,param_4,0);
  if (local_28 != '\0') {
    lVar5 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
    if (lVar5 < 2) {
      lVar5 = 0;
    }
    else {
      lVar5 = lVar5 + -1;
    }
    lVar4 = *param_1;
    iVar7 = 4;
    if ((*(uint *)((longlong)*(int *)(lVar4 + 4) + 0x18 + (longlong)param_1) & 0x1c0) == 0x40) {
LAB_1800ab33c:
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          ((longlong)*(int *)(lVar4 + 4) + 0x48 + (longlong)param_1),param_2);
      if (iVar3 == -1) {
        iVar6 = iVar7;
      }
      for (; (iVar6 == 0 && (0 < lVar5)); lVar5 = lVar5 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) {
          iVar6 = iVar7;
        }
      }
    }
    else {
      while (iVar6 == 0) {
        if (lVar5 < 1) {
          lVar4 = *param_1;
          goto LAB_1800ab33c;
        }
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) {
          iVar6 = iVar7;
        }
        lVar5 = lVar5 + -1;
      }
    }
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),iVar6,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_30);
  }
  plVar1 = *(longlong **)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) == basic_filebuf_unlock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _unlock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}




/* ostream_sentry_ctor @ 0x1800ab440 */

// Function: ostream_sentry_ctor
// Purpose: Performs ostream sentry ctor.
// Description: Implementation of ostream_sentry_ctor; see body for parameter and behavior details.
undefined8 * ostream_sentry_ctor(undefined8 *param_1,basic_ostream<char,std::char_traits<char>_> *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  longlong lVar2;
  
  *param_1 = param_2;
  plVar1 = *(longlong **)(param_2 + (longlong)*(int *)(*(longlong *)param_2 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 8) == basic_filebuf_lock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _lock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 8))();
    }
  }
  lVar2 = *(longlong *)param_2;
  if (((*(int *)(param_2 + (longlong)*(int *)(lVar2 + 4) + 0x10) == 0) &&
      (this = *(basic_ostream<char,std::char_traits<char>_> **)
               (param_2 + (longlong)*(int *)(lVar2 + 4) + 0x50),
      this != (basic_ostream<char,std::char_traits<char>_> *)0x0)) && (this != param_2)) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    lVar2 = *(longlong *)param_2;
  }
  *(bool *)(param_1 + 1) = *(int *)(param_2 + (longlong)*(int *)(lVar2 + 4) + 0x10) == 0;
  return param_1;
}




/* ostream_sentry_unlock @ 0x1800ab4f0 */

// Function: ostream_sentry_unlock
// Purpose: Performs ostream sentry unlock.
// Description: Implementation of ostream_sentry_unlock; see body for parameter and behavior details.
void ostream_sentry_unlock(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) != basic_filebuf_unlock) {
      (**(code **)(*plVar1 + 0x10))();
      return;
    }
    if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
      _unlock_file((FILE *)plVar1[0x10]);
      return;
    }
  }
  return;
}




/* ostream_sentry_dtor @ 0x1800ab550 */

// Function: ostream_sentry_dtor
// Purpose: Performs ostream sentry dtor.
// Description: Implementation of ostream_sentry_dtor; see body for parameter and behavior details.
void ostream_sentry_dtor(undefined8 *param_1)

{
  bool bVar1;
  
  bVar1 = std::uncaught_exception();
  if (!bVar1) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx
              ((basic_ostream<char,std::char_traits<char>_> *)*param_1);
  }
  ostream_sentry_unlock(param_1);
  return;
}




/* ostream_put_cstr @ 0x1800ab590 */

// Function: ostream_put_cstr
// Purpose: Performs ostream put cstr.
// Description: Implementation of ostream_put_cstr; see body for parameter and behavior details.
longlong * ostream_put_cstr(longlong *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  __int64 _Var4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  char local_28;
  
  iVar6 = 0;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (param_2[lVar8] != '\0');
  lVar7 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  if ((lVar7 < 1) || (lVar7 <= lVar8)) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 - lVar8;
  }
  ostream_sentry_ctor(&local_30,param_1,param_3,param_4,0);
  if (local_28 == '\0') {
    iVar6 = 4;
  }
  else {
    lVar5 = *param_1;
    if ((*(uint *)((longlong)*(int *)(lVar5 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; 0 < lVar7; lVar7 = lVar7 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) goto LAB_1800ab693;
      }
      lVar5 = *param_1;
    }
    _Var4 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                      (*(basic_streambuf<char,std::char_traits<char>_> **)
                        ((longlong)*(int *)(lVar5 + 4) + 0x48 + (longlong)param_1),param_2,lVar8);
    if (_Var4 == lVar8) {
      for (; 0 < lVar7; lVar7 = lVar7 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) goto LAB_1800ab693;
      }
    }
    else {
LAB_1800ab693:
      iVar6 = 4;
    }
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),iVar6,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_30);
  }
  plVar1 = *(longlong **)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) == basic_filebuf_unlock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _unlock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}




/* xml_node_serialize @ 0x1800ab740 */

longlong *
// Function: xml_node_serialize
// Purpose: Performs xml node serialize.
// Description: Implementation of xml_node_serialize; see body for parameter and behavior details.
xml_node_serialize(longlong *param_1,longlong *param_2,longlong param_3,ulonglong param_4,uint param_5)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *local_58;
  longlong lStack_50;
  undefined1 local_48 [32];
  
  switch(*(undefined4 *)(param_3 + 0x28)) {
  case 0:
    plVar8 = (longlong *)*param_2;
    lVar7 = param_2[1];
    for (lVar1 = *(longlong *)(param_3 + 0x30); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x58)) {
      local_58 = plVar8;
      lStack_50 = lVar7;
      plVar3 = (longlong *)xml_node_serialize(local_48,&local_58,lVar1,param_4 & 0xffffffff,param_5);
      plVar8 = (longlong *)*plVar3;
      lVar7 = plVar3[1];
    }
    goto LAB_1800aba35;
  case 1:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_element(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 2:
    if ((param_4 & 1) == 0) {
      plVar3 = (longlong *)*param_2;
      lVar7 = param_2[1];
      if (0 < (int)param_5) {
        uVar6 = (ulonglong)param_5;
        local_58 = plVar3;
        lStack_50 = lVar7;
        do {
          ostream_put_char(lVar7,9);
          if (plVar3 != (longlong *)0x0) {
            ostream_put_cstr(lVar7,plVar3);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    puVar2 = *(undefined1 **)(param_3 + 8);
    if (puVar2 == (undefined1 *)0x0) {
      puVar4 = &DAT_180e57a6c;
      lVar7 = 0;
    }
    else {
      lVar7 = *(longlong *)(param_3 + 0x18);
      puVar4 = puVar2;
    }
    puVar5 = &DAT_180e57a6c;
    if (puVar2 != (undefined1 *)0x0) {
      puVar5 = puVar2;
    }
    plVar3 = (longlong *)xml_escape_text(local_48,puVar5,puVar4 + lVar7,0,&local_58);
    break;
  case 3:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_cdata(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 4:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_comment(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 5:
    plVar3 = (longlong *)*param_2;
    lVar7 = param_2[1];
    local_58 = plVar3;
    lStack_50 = lVar7;
    if ((param_4 & 1) == 0) {
      if (0 < (int)param_5) {
        uVar6 = (ulonglong)param_5;
        do {
          ostream_put_char(lVar7,9);
          if (plVar3 != (longlong *)0x0) {
            ostream_put_cstr(lVar7,plVar3);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      local_58 = (longlong *)*param_2;
      lStack_50 = param_2[1];
    }
    lVar7 = lStack_50;
    ostream_put_char(lStack_50,0x3c);
    plVar3 = local_58;
    if (local_58 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,local_58);
    }
    ostream_put_char(lVar7,0x3f);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x78);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x6d);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x6c);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_attributes(local_48,&local_58,param_3);
    lVar7 = *plVar3;
    lVar1 = plVar3[1];
    ostream_put_char(lVar1,0x3f);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar1,lVar7);
    }
    ostream_put_char(lVar1,0x3e);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar1,lVar7);
    }
    *param_2 = lVar7;
    param_2[1] = lVar1;
    goto switchD_1800ab78a_default;
  case 6:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_doctype(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 7:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_processing_instruction(local_48,&local_58,param_3,param_4,param_5);
    break;
  default:
    goto switchD_1800ab78a_default;
  }
  plVar8 = (longlong *)*plVar3;
  lVar7 = plVar3[1];
LAB_1800aba35:
  *param_2 = (longlong)plVar8;
  param_2[1] = lVar7;
switchD_1800ab78a_default:
  if ((param_4 & 1) == 0) {
    lVar7 = param_2[1];
    ostream_put_char(lVar7,10);
    if (*param_2 != 0) {
      ostream_put_cstr(lVar7);
    }
  }
  lVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar7;
  return param_1;
}




/* _Reset_back @ 0x1800abab0 */

/* Library Function - Single Match
    private: void __cdecl std::basic_filebuf<char,struct std::char_traits<char> >::_Reset_back(void)
   __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back
          (basic_filebuf<char,std::char_traits<char>_> *this)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((basic_filebuf<char,std::char_traits<char>_> *)**(longlong **)(this + 0x18) == this + 0x70) {
    lVar1 = *(longlong *)(this + 0x88);
    uVar2 = *(undefined8 *)(this + 0x90);
    **(longlong **)(this + 0x18) = lVar1;
    **(longlong **)(this + 0x38) = lVar1;
    **(int **)(this + 0x50) = (int)uVar2 - (int)lVar1;
  }
  return;
}




/* basic_filebuf_overflow @ 0x1800abae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: basic_filebuf_overflow
// Purpose: Performs basic filebuf overflow.
// Description: Implementation of basic_filebuf_overflow; see body for parameter and behavior details.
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

// Function: basic_filebuf_sync_flush
// Purpose: Performs basic filebuf sync flush.
// Description: Implementation of basic_filebuf_sync_flush; see body for parameter and behavior details.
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

// Function: basic_filebuf_attach_file
// Purpose: Performs basic filebuf attach file.
// Description: Implementation of basic_filebuf_attach_file; see body for parameter and behavior details.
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
// Function: basic_filebuf_close
// Purpose: Performs basic filebuf close.
// Description: Implementation of basic_filebuf_close; see body for parameter and behavior details.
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




/* exception_dtor @ 0x1800abe70 */

// Function: exception_dtor
// Purpose: Performs exception dtor.
// Description: Implementation of exception_dtor; see body for parameter and behavior details.
void exception_dtor(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  return;
}




/* exception_scalar_deleting_dtor @ 0x1800abea0 */

// Function: exception_scalar_deleting_dtor
// Purpose: Performs exception scalar deleting dtor.
// Description: Implementation of exception_scalar_deleting_dtor; see body for parameter and behavior details.
undefined8 * exception_scalar_deleting_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* cpp_handle_unknown_exception @ 0x1800abef0 */

// Function: cpp_handle_unknown_exception
// Purpose: Performs cpp handle unknown exception.
// Description: Implementation of cpp_handle_unknown_exception; see body for parameter and behavior details.
char * cpp_handle_unknown_exception(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  return pcVar1;
}




/* exception_copy_ctor @ 0x1800abf10 */

// Function: exception_copy_ctor
// Purpose: Performs exception copy ctor.
// Description: Implementation of exception_copy_ctor; see body for parameter and behavior details.
undefined8 * exception_copy_ctor(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  return param_1;
}




/* xml_write_file_error @ 0x1800abf50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: xml_write_file_error
// Purpose: Performs xml write file error.
// Description: Implementation of xml_write_file_error; see body for parameter and behavior details.
void xml_write_file_error(undefined8 param_1,char *param_2)

{
  longlong lVar1;
  undefined1 auStackY_748 [32];
  basic_ios<char,std::char_traits<char>_> *local_708;
  undefined **ppuStack_700;
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined8 local_6d8;
  int iStack_6cc;
  undefined *local_6c8;
  basic_streambuf<char,std::char_traits<char>_> local_6c0 [8];
  basic_ostream<char,std::char_traits<char>_> local_6b8 [120];
  longlong local_640;
  basic_ios<char,std::char_traits<char>_> local_620 [104];
  undefined1 local_5b8 [16];
  undefined **local_5a8;
  char *local_5a0;
  undefined4 local_598;
  char local_590 [264];
  undefined **local_488 [68];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_6d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_748;
  local_5a8 = rglConstString<256>::vftable;
  local_5a0 = local_590;
  local_598 = 0;
  local_590[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_598 = (undefined4)lVar1;
    strcpy_s(local_590,0x100,param_2);
  }
  path_expand_base(local_488,&local_5a8);
  FUN_180722d50(&local_6f8);
  local_488[0] = rglString_base::vftable;
  local_5a8 = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_268,0x118);
  local_6c8 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_620);
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)&local_6c8,local_6c0,false);
  *(undefined ***)(local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_6cc + (longlong)*(int *)(local_6c8 + 4)) =
       *(int *)(local_6c8 + 4) + -0xa8;
  basic_filebuf_ctor(local_6c0);
  lVar1 = basic_filebuf_open_wide(local_6c0,local_268);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8),2,false);
  }
  if (local_640 == 0) {
    FUN_180722320("Could not write xml file %s",param_2);
  }
  ppuStack_700 = &local_6c8;
  local_708 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  xml_node_serialize(local_5b8,&local_708,param_1,0);
  lVar1 = basic_filebuf_close(local_6c0);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8),2,false);
  }
  local_708 = local_620;
  *(undefined ***)(local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_6cc + (longlong)*(int *)(local_6c8 + 4)) =
       *(int *)(local_6c8 + 4) + -0xa8;
  basic_filebuf_destructor(local_6c0);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_6b8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_620);
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}




/* intrusive_list_push_back @ 0x1800ac210 */

// Function: intrusive_list_push_back
// Purpose: Performs intrusive list push back.
// Description: Implementation of intrusive_list_push_back; see body for parameter and behavior details.
void intrusive_list_push_back(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_1 + 0x38);
    *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x58) = param_2;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(longlong *)(param_2 + 0x20) = param_1;
    *(undefined8 *)(param_2 + 0x58) = 0;
    return;
  }
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(longlong *)(param_1 + 0x30) = param_2;
  *(longlong *)(param_1 + 0x38) = param_2;
  *(longlong *)(param_2 + 0x20) = param_1;
  *(undefined8 *)(param_2 + 0x58) = 0;
  return;
}




/* varstring_pair_ctor @ 0x1800ac250 */

// Function: varstring_pair_ctor
// Purpose: Performs varstring pair ctor.
// Description: Implementation of varstring_pair_ctor; see body for parameter and behavior details.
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

// Function: fixed_string_equals_cstr
// Purpose: Performs fixed string equals cstr.
// Description: Implementation of fixed_string_equals_cstr; see body for parameter and behavior details.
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




/* gpu_device_d3d11_dtor @ 0x1800ac340 */

// Function: gpu_device_d3d11_dtor
// Purpose: Performs gpu device d3d11 dtor.
// Description: Implementation of gpu_device_d3d11_dtor; see body for parameter and behavior details.
undefined8 * gpu_device_d3d11_dtor(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_18025b960();
  *param_1 = rglGPU_device_d3d11::vftable;
  param_1[0x2438] = 0;
  param_1[0x2439] = 0;
  param_1[0x243a] = 0;
  *(undefined4 *)(param_1 + 0x243b) = 3;
  param_1[0x243c] = 0;
  plVar1 = (longlong *)param_1[0x394];
  param_1[0x394] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x38f];
  param_1[0x38f] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x390];
  param_1[0x390] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x391];
  param_1[0x391] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0x3ae] = 0;
  plVar1 = (longlong *)param_1[0x243c];
  param_1[0x243c] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0x3ad] = 0;
  param_1[0x3af] = 0;
  *(undefined1 *)(param_1 + 0x2437) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0x1c;
  LOCK();
  *(undefined4 *)(param_1 + 0x243d) = 0;
  UNLOCK();
  memset(param_1 + 0x3c1,0,0x103b0);
  return param_1;
}




/* gpu_device_d3d11_scalar_dtor @ 0x1800ac490 */

// Function: gpu_device_d3d11_scalar_dtor
// Purpose: Performs gpu device d3d11 scalar dtor.
// Description: Implementation of gpu_device_d3d11_scalar_dtor; see body for parameter and behavior details.
void * gpu_device_d3d11_scalar_dtor(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x121e0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x121e0) + 0x38))();
  }
  if (*(longlong *)((longlong)param_1 + 0x121c0) != 0) {
    FUN_18074b280();
  }
  gpu_device_d3d11_destroy_members(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* gpu_device_d3d11_destroy_members @ 0x1800ac510 */

// Function: gpu_device_d3d11_destroy_members
// Purpose: Performs gpu device d3d11 destroy members.
// Description: Implementation of gpu_device_d3d11_destroy_members; see body for parameter and behavior details.
void gpu_device_d3d11_destroy_members(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x1d50) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1d50) + 0x38))();
  }
  clear_adapter_desc_vector();
  if (*(longlong **)(param_1 + 0x1cd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1cd0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1cc8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1cc8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1cc0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1cc0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1cb8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1cb8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1cb0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1cb0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1ca8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1ca8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1ca0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1ca0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c98) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c98) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c90) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c88) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c80) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c78) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1c70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1c70) + 0x38))();
  }
  _Mtx_destroy_in_situ();
  return;
}




/* clear_adapter_desc_list @ 0x1800ac660 */

// Function: clear_adapter_desc_list
// Purpose: Performs clear adapter desc list.
// Description: Implementation of clear_adapter_desc_list; see body for parameter and behavior details.
void clear_adapter_desc_list(void)

{
  clear_adapter_desc_vector();
  return;
}




/* d3d11_create_dxgi_factory_warn @ 0x1800ac680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: d3d11_create_dxgi_factory_warn
// Purpose: Performs d3d11 create dxgi factory warn.
// Description: Implementation of d3d11_create_dxgi_factory_warn; see body for parameter and behavior details.
void d3d11_create_dxgi_factory_warn(longlong param_1)

{
  undefined8 *puVar1;
  size_t *psVar2;
  size_t sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  char *_Dst;
  size_t sVar7;
  undefined1 *_Src;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStackY_3b8 [32];
  longlong *local_388;
  size_t local_380;
  undefined **local_378;
  char *local_370;
  uint local_368;
  ulonglong local_360;
  undefined ***local_358;
  longlong local_350;
  undefined8 local_348;
  longlong *local_338;
  int local_330;
  undefined **local_328;
  undefined1 *local_320;
  uint local_318;
  undefined1 local_310 [128];
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined4 local_270;
  undefined1 local_26c;
  wchar_t local_268 [128];
  int local_168;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  char local_138 [256];
  ulonglong local_38;
  
  local_348 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3b8;
  *(undefined4 *)(param_1 + 0x121bc) = 4;
  puVar1 = (undefined8 *)(param_1 + 0x1d68);
  local_350 = param_1;
  iVar5 = CreateDXGIFactory1(&DAT_180ae4be0,puVar1);
  pcVar10 = (char *)0x0;
  if (iVar5 < 0) {
    *(undefined4 *)(param_1 + 0x121bc) = 1;
    iVar5 = CreateDXGIFactory1(&DAT_180ae4bf0,puVar1);
    if (iVar5 < 0) {
      *(undefined4 *)(param_1 + 0x121bc) = 0;
      iVar5 = CreateDXGIFactory1(&DAT_180ae4bd0,puVar1);
      if (iVar5 < 0) {
        render_handle_device_removed(iVar5,"Could not create DXGI factory");
      }
    }
  }
  psVar2 = (size_t *)(param_1 + 0x1d20);
  sVar3 = *(size_t *)(param_1 + 0x1d28);
  sVar7 = *psVar2;
  local_380 = sVar7;
  if (sVar7 != sVar3) {
    do {
      local_358 = (undefined ***)(sVar7 + 0x10);
      *local_358 = rglString_base::vftable;
      local_380 = sVar7 + 0xd0;
      sVar7 = local_380;
    } while (local_380 != sVar3);
    sVar7 = *psVar2;
  }
  *(size_t *)(param_1 + 0x1d28) = sVar7;
  iVar5 = (**(code **)(*(longlong *)*puVar1 + 0x38))((longlong *)*puVar1,0,&local_388);
  pcVar11 = pcVar10;
  lVar4 = param_1;
  do {
    if (iVar5 == -0x7785fffe) {
      *(undefined4 *)(lVar4 + 0x1d48) = 0;
      return;
    }
    (**(code **)(*local_388 + 0x40))(local_388,local_268);
    local_358 = &local_328;
    local_328 = rglConstString<128>::vftable;
    local_320 = local_310;
    local_318 = 0;
    local_310[0] = 0;
    local_338 = (longlong *)0x0;
    local_330 = 6;
    (*(code *)rglConstString<128>::vftable[2])(&local_328);
    local_290 = 0;
    local_288 = 0;
    local_280 = 0;
    local_278 = 0;
    local_270 = 0;
    local_26c = 0;
    local_338 = local_388;
    memset(local_138,0,0x100);
    local_380 = 0;
    wcstombs_s(&local_380,local_138,0x100,local_268,0x100);
    (*(code *)local_328[2])(&local_328,local_138);
    local_288 = local_158;
    local_280 = local_150;
    local_278 = local_148;
    local_378 = rglVarString::vftable;
    local_360 = 0;
    local_370 = (char *)0x0;
    local_368 = 0;
    _Dst = pcVar10;
    if (local_318 == 0) {
LAB_1800ac942:
      pcVar9 = pcVar10;
      if (local_320 != (undefined1 *)0x0) {
        pcVar9 = (char *)0x0;
        local_368 = 0;
        if (_Dst != (char *)0x0) {
          *_Dst = '\0';
        }
      }
    }
    else {
      iVar5 = local_318 + 1;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *_Dst = '\0';
      local_370 = _Dst;
      uVar6 = FUN_18074b310(_Dst);
      local_360 = CONCAT44(local_360._4_4_,uVar6);
      if ((int)local_318 < 1) goto LAB_1800ac942;
      _Src = &DAT_180a6d643;
      if (local_320 != (undefined1 *)0x0) {
        _Src = local_320;
      }
      memcpy(_Dst,_Src,(longlong)(int)(local_318 + 1));
      local_368 = local_318;
      pcVar9 = (char *)(ulonglong)local_318;
    }
    pcVar8 = _Dst;
    if ((int)pcVar9 != 0) {
      do {
        if ((byte)(*pcVar8 + 0xbfU) < 0x1a) {
          *pcVar8 = *pcVar8 + ' ';
        }
        pcVar9 = pcVar9 + -1;
        pcVar8 = pcVar8 + 1;
      } while (pcVar9 != (char *)0x0);
    }
    local_330 = 0;
    if (local_168 != 0x10de) {
      if (local_168 == 0x1002) {
        local_330 = 1;
      }
      else if (local_168 == 0x8086) {
        local_330 = 2;
      }
      else {
        local_330 = (local_168 != 0x1414) + 5;
      }
    }
    if ((DAT_180d8dce0 != '\0') || (local_330 != 5)) {
      if (*(ulonglong *)(param_1 + 0x1d28) < *(ulonglong *)(param_1 + 0x1d30)) {
        *(ulonglong *)(param_1 + 0x1d28) = *(ulonglong *)(param_1 + 0x1d28) + 0xd0;
        profile_scene_entry_copy();
      }
      else {
        adapter_desc_vector_push_back(psVar2,&local_338);
      }
    }
    local_378 = rglVarString::vftable;
    if (_Dst != (char *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_370 = (char *)0x0;
    local_360 = local_360 & 0xffffffff00000000;
    local_378 = rglString_base::vftable;
    local_358 = &local_328;
    local_328 = rglString_base::vftable;
    pcVar11 = (char *)(ulonglong)((int)pcVar11 + 1);
    iVar5 = (**(code **)(*(longlong *)*puVar1 + 0x38))((longlong *)*puVar1,pcVar11,&local_388);
    lVar4 = local_350;
  } while( true );
}




/* aftermath_initialize @ 0x1800aca90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800ad01a) */
/* WARNING: Removing unreachable block (ram,0x0001800ad4bb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: aftermath_initialize
// Purpose: Performs aftermath initialize.
// Description: Implementation of aftermath_initialize; see body for parameter and behavior details.
void aftermath_initialize(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char (*pacVar11) [8];
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 *_Dst;
  void *pvVar14;
  undefined1 *puVar15;
  HMODULE hModule;
  INT_PTR IVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  longlong lVar21;
  undefined1 auStackY_3a8 [32];
  longlong *local_350;
  undefined8 local_348;
  longlong *local_340;
  undefined4 local_338;
  undefined4 local_334;
  longlong *local_330;
  longlong *local_328;
  undefined **local_320;
  char *local_318;
  undefined4 local_310;
  undefined8 local_308;
  undefined **local_300;
  char *local_2f8;
  undefined4 local_2f0;
  undefined8 local_2e8;
  undefined **local_2e0;
  char (*local_2d8) [8];
  undefined4 local_2d0;
  undefined8 local_2c8;
  undefined8 *local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined **local_2a8;
  LPCSTR local_2a0;
  undefined8 local_288;
  undefined1 *local_280;
  undefined1 *local_278;
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_288 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3a8;
  iVar20 = 0;
  local_2b0 = 0;
  uVar9 = crash_write_dump(DAT_180d9d9a8,8,8,3);
  *(undefined8 *)(param_1 + 0x10) = uVar9;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x120,8,3);
  uVar9 = option_manager_init(uVar9);
  *(undefined8 *)(param_1 + 8) = uVar9;
  lVar21 = DAT_180d91d28;
  local_320 = rglVarString::vftable;
  local_308 = 0;
  local_318 = (char *)0x0;
  local_310 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_318 = pcVar10;
  uVar6 = FUN_18074b310(pcVar10);
  uVar4 = s_rglResource_cache_180ae5c48._12_4_;
  uVar3 = s_rglResource_cache_180ae5c48._8_4_;
  uVar7 = s_rglResource_cache_180ae5c48._4_4_;
  *(undefined4 *)pcVar10 = s_rglResource_cache_180ae5c48._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar7;
  *(undefined4 *)(pcVar10 + 8) = uVar3;
  *(undefined4 *)(pcVar10 + 0xc) = uVar4;
  *(undefined2 *)(pcVar10 + 0x10) = s_rglResource_cache_180ae5c48._16_2_;
  local_310 = 0x11;
  *(undefined4 *)(lVar21 + 0x470) = 0xffffffff;
  local_320 = rglVarString::vftable;
  local_308._0_4_ = uVar6;
  FUN_18074b280(pcVar10);
  lVar21 = DAT_180d95ed8;
  local_318 = (char *)0x0;
  local_308 = (ulonglong)local_308._4_4_ << 0x20;
  local_320 = rglString_base::vftable;
  local_300 = rglVarString::vftable;
  local_2e8 = 0;
  local_2f8 = (char *)0x0;
  local_2f0 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_2f8 = pcVar10;
  uVar6 = FUN_18074b310(pcVar10);
  uVar4 = s_Mesh_geometry_buffers_180af3898._12_4_;
  uVar3 = s_Mesh_geometry_buffers_180af3898._8_4_;
  uVar7 = s_Mesh_geometry_buffers_180af3898._4_4_;
  *(undefined4 *)pcVar10 = s_Mesh_geometry_buffers_180af3898._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar7;
  *(undefined4 *)(pcVar10 + 8) = uVar3;
  *(undefined4 *)(pcVar10 + 0xc) = uVar4;
  *(undefined4 *)(pcVar10 + 0x10) = s_Mesh_geometry_buffers_180af3898._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_Mesh_geometry_buffers_180af3898._20_2_;
  local_2f0 = 0x15;
  *(undefined4 *)(lVar21 + 0x298) = 0xffffffff;
  local_300 = rglVarString::vftable;
  local_2e8._0_4_ = uVar6;
  FUN_18074b280(pcVar10);
  lVar21 = DAT_180d91cf0;
  local_2f8 = (char *)0x0;
  local_2e8 = (ulonglong)local_2e8._4_4_ << 0x20;
  local_300 = rglString_base::vftable;
  local_2e0 = rglVarString::vftable;
  local_2c8 = 0;
  local_2d8 = (char (*) [8])0x0;
  local_2d0 = 0;
  pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar11)[0] = '\0';
  local_2d8 = pacVar11;
  uVar7 = FUN_18074b310(pacVar11);
  *pacVar11 = s_Granite_180adf250;
  local_2d0 = 7;
  *(undefined4 *)(lVar21 + 0x168) = 0xffffffff;
  local_2e0 = rglVarString::vftable;
  local_2c8._0_4_ = uVar7;
  FUN_18074b280(pacVar11);
  local_2d8 = (char (*) [8])0x0;
  local_2c8 = (ulonglong)local_2c8._4_4_ << 0x20;
  local_2e0 = rglString_base::vftable;
  *(undefined4 *)(param_1 + 0x1d4c) = 3;
  puVar12 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x8c60,0x10,3);
  local_328 = puVar12;
  FUN_1802dd4d0(puVar12);
  *puVar12 = rglGraphics_command_list_d3d11::vftable;
  puVar12[0x1084] = 0;
  *(undefined4 *)(puVar12 + 0x1085) = 0;
  puVar12[0x1086] = 0;
  puVar12[0x1087] = 0;
  puVar12[0x1088] = 0;
  *(undefined4 *)(puVar12 + 0x1089) = 0xffffffff;
  puVar12[0x108a] = 0;
  memset(puVar12 + 0x108b,0,0x800);
  *(undefined8 **)(param_1 + 0x1cd8) = puVar12;
  iVar8 = *(int *)(DAT_180d91da8 + 0x1810);
  *(int *)(param_1 + 0x1d40) = iVar8;
  if ((ulonglong)((*(longlong *)(param_1 + 0x1d28) - *(longlong *)(param_1 + 0x1d20)) / 0xd0) <=
      (ulonglong)(longlong)iVar8) {
    *(undefined4 *)(param_1 + 0x1d40) = 0;
    iVar8 = 0;
  }
  plVar1 = *(longlong **)((longlong)iVar8 * 0xd0 + *(longlong *)(param_1 + 0x1d20));
  lVar21 = 4;
  local_328 = plVar1;
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,4);
  plVar2 = (longlong *)**(undefined8 **)(param_1 + 0x1d20);
  *(undefined1 *)(param_1 + 0x1d60) = 0;
  local_340 = (longlong *)0x0;
  iVar8 = (**(code **)(*plVar2 + 0x38))(plVar2,0,&local_340);
  do {
    if (iVar8 == -0x7785fffe) {
      if ((*(char *)(param_1 + 0x1d60) == '\0') &&
         ((*(longlong *)(param_1 + 0x121c8) - *(longlong *)(param_1 + 0x121c0) & 0xfffffffffffffff8U
          ) != 0)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      *(undefined1 *)(param_1 + 0x1d60) = uVar5;
      gpu_device_enumerate_display_modes(param_1);
      local_338 = 0xb100;
      local_334 = 0xb000;
      local_348 = 0;
      puVar12 = (undefined8 *)(param_1 + 0x1d78);
      iVar8 = D3D11CreateDevice(plVar1,0,0,0);
      FUN_180722460(
                   "Cannot create GPU device! Please try restarting your computer or graphics driver. Also, please make sure that your graphics driver is up to date."
                   );
      (**(code **)**(undefined8 **)(param_1 + 0x1d78))
                (*(undefined8 **)(param_1 + 0x1d78),&DAT_180ae4bb8,&local_330);
      (**(code **)(*local_330 + 0x60))(local_330,1);
      if (local_330 != (longlong *)0x0) {
        (**(code **)(*local_330 + 0x10))();
        local_330 = (longlong *)0x0;
      }
      local_2c0 = (undefined8 *)0x0;
      iVar20 = (*(code *)**(undefined8 **)*puVar12)
                         ((undefined8 *)*puVar12,&DAT_180ae4ba8,&local_2c0);
      if ((-1 < iVar20) &&
         (iVar20 = (**(code **)*local_2c0)(local_2c0,&DAT_180ae4b98,&local_350), -1 < iVar20)) {
        (**(code **)(*local_350 + 0xf8))(local_350,0,1);
        (**(code **)(*local_350 + 0xf8))(local_350,1,1);
        (**(code **)(*local_350 + 0xf8))(local_350,2,1);
      }
      if (iVar8 < 0) {
        if (DAT_180d8dce0 == '\0') {
          FUN_180722460(
                       "This application requires Direct3D 11 installed. Please update your graphics card driver to the latest version.\n"
                       );
        }
        iVar8 = D3D11CreateDevice(0,2,0);
        if (iVar8 < 0) {
          if (DAT_180d8dce0 == '\0') {
            FUN_180722460(
                         "This application requires Direct3D 11 installed. Please update your graphics card driver to the latest version.\n"
                         );
          }
          iVar8 = D3D11CreateDevice(0,4,0,0);
          if ((iVar8 < 0) && (DAT_180d8dce0 == '\0')) {
            FUN_180722460(
                         "This application requires Direct3D 11 installed. Please update your graphics card driver to the latest version.\n"
                         );
          }
        }
      }
      get_product_name(&local_2a8);
      MultiByteToWideChar(0xfde9,0,local_2a0,-1,local_268,0x118);
      uVar9 = local_348;
      lVar13 = DAT_180d91d18;
      local_350 = (longlong *)*puVar12;
      if (*(longlong *)(DAT_180d91d18 + 0xf908) == 0) {
        puVar15 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0xf8,8,3);
        puVar19 = puVar15 + 0x48;
        local_280 = puVar15;
        do {
          asset_metadata_get_self(puVar19);
          puVar19 = puVar19 + 8;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        local_278 = puVar15 + 0x70;
        _Mtx_init_in_situ(local_278,2);
        *(undefined2 *)(puVar15 + 0xd8) = 0;
        *(undefined8 *)(puVar15 + 0xe0) = 0;
        *(undefined4 *)(puVar15 + 0xf0) = 0x3c23d70a;
        *(undefined8 *)(puVar15 + 0xc0) = 0;
        *(undefined4 *)(puVar15 + 0x68) = 0;
        *puVar15 = 0;
        *(longlong **)(puVar15 + 200) = local_350;
        *(undefined8 *)(puVar15 + 0xd0) = uVar9;
        *(undefined8 *)(puVar15 + 0xe8) = 0;
        *(undefined8 *)(puVar15 + 8) = 0x4000000000000000;
        *(undefined8 *)(puVar15 + 0x10) = 0x4000000000000000;
        *(undefined8 *)(puVar15 + 0x18) = 0x3ffb851ec0000000;
        *(undefined8 *)(puVar15 + 0x20) = 0x3ffb851ec0000000;
        *(undefined8 *)(puVar15 + 0x28) = 0x3ff8000000000000;
        *(undefined8 *)(puVar15 + 0x30) = 0x3ff8000000000000;
        *(undefined8 *)(puVar15 + 0x38) = 0x4008000000000000;
        *(undefined8 *)(puVar15 + 0x40) = 0x4008000000000000;
        FUN_1802ef5f0(puVar15,*(undefined8 *)(puVar15 + 200));
        *(undefined1 **)(lVar13 + 0xf908) = puVar15;
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x1cd8) + 0x8420) = local_348;
      puVar18 = *(undefined8 **)(*(longlong *)(param_1 + 0x1cd8) + 0x8420);
      (**(code **)*puVar18)(puVar18,&DAT_180ae4b88,&DAT_180d91de8);
      lVar21 = (longlong)*(int *)(param_1 + 0x1d40) * 0xd0 + *(longlong *)(param_1 + 0x1d20);
      if ((*(int *)(lVar21 + 8) == 0) && (*(int *)(param_1 + 0x121bc) != 0)) {
        hModule = LoadLibraryA("GFSDK_Aftermath_Lib.x64.dll");
        if (hModule == (HMODULE)0x0) {
          DAT_180d95ef9 = false;
        }
        else {
          DAT_180da5550 = GetProcAddress(hModule,"GFSDK_Aftermath_DX11_Initialize");
          DAT_180da5558 = GetProcAddress(hModule,"GFSDK_Aftermath_DX11_CreateContextHandle");
          _DAT_180da5560 = GetProcAddress(hModule,"GFSDK_Aftermath_GetData");
          DAT_180da5568 = GetProcAddress(hModule,"GFSDK_Aftermath_SetEventMarker");
          (*DAT_180da5550)(0x206,0x4000000b,*(undefined8 *)(DAT_180d91cf8 + 0x1d78));
          IVar16 = (*DAT_180da5558)(*(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420),
                                    &DAT_180da5548);
          DAT_180d95ef9 = ((uint)IVar16 & 0xfff00000) != 0xbad00000;
        }
      }
      else {
        DAT_180d95ef9 = false;
      }
      local_2b8 = 0;
      (**(code **)(*(longlong *)*puVar12 + 0x108))((longlong *)*puVar12,8,&local_2b8);
      *(byte *)((longlong)*(int *)(param_1 + 0x1d40) * 0xd0 + 0xca + *(longlong *)(param_1 + 0x1d20)
               ) = (byte)(local_2b8._4_4_ >> 1) & 1;
      if (*(int *)(lVar21 + 8) == 0) {
        *(undefined1 *)
         ((longlong)*(int *)(param_1 + 0x1d40) * 0xd0 + 0xca + *(longlong *)(param_1 + 0x1d20)) = 0;
      }
      if (local_328 != (longlong *)0x0) {
        (**(code **)(*local_328 + 0x10))();
      }
      local_2a8 = rglVarString::vftable;
      if (local_2a0 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      return;
    }
    puVar12 = *(undefined8 **)(param_1 + 0x121c8);
    if (puVar12 < *(undefined8 **)(param_1 + 0x121d0)) {
      *(undefined8 **)(param_1 + 0x121c8) = puVar12 + 1;
      *puVar12 = local_340;
    }
    else {
      puVar18 = *(undefined8 **)(param_1 + 0x121c0);
      lVar13 = (longlong)puVar12 - (longlong)puVar18 >> 3;
      if (lVar13 == 0) {
        lVar13 = 1;
LAB_1800ace91:
        _Dst = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(param_1 + 0x121d8));
        puVar12 = *(undefined8 **)(param_1 + 0x121c8);
        puVar18 = *(undefined8 **)(param_1 + 0x121c0);
      }
      else {
        lVar13 = lVar13 * 2;
        if (lVar13 != 0) goto LAB_1800ace91;
        _Dst = (undefined8 *)0x0;
      }
      puVar17 = _Dst;
      if (puVar18 != puVar12) {
        pvVar14 = memmove(_Dst,puVar18,(longlong)puVar12 - (longlong)puVar18);
        puVar17 = (undefined8 *)
                  ((longlong)pvVar14 + ((longlong)puVar12 - (longlong)puVar18 >> 3) * 8);
      }
      *puVar17 = local_340;
      if (*(longlong *)(param_1 + 0x121c0) != 0) {
        FUN_18074b280();
      }
      *(undefined8 **)(param_1 + 0x121c0) = _Dst;
      *(undefined8 **)(param_1 + 0x121c8) = puVar17 + 1;
      *(undefined8 **)(param_1 + 0x121d0) = _Dst + lVar13;
    }
    local_350 = (longlong *)((ulonglong)local_350 & 0xffffffff00000000);
    iVar8 = (**(code **)(*local_340 + 0x40))
                      (local_340,*(undefined4 *)(param_1 + 0x1d80),1,&local_350);
    if ((iVar8 == -0x7785ffde) || ((int)local_350 == 0)) {
      *(undefined1 *)(param_1 + 0x1d60) = 1;
    }
    iVar20 = iVar20 + 1;
    iVar8 = (**(code **)(*plVar2 + 0x38))(plVar2,iVar20,&local_340);
    plVar1 = local_328;
  } while( true );
}




/* gpu_device_present @ 0x1800ad530 */

// Function: gpu_device_present
// Purpose: Performs gpu device present.
// Description: Implementation of gpu_device_present; see body for parameter and behavior details.
bool gpu_device_present(longlong param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_res10 [2];
  
  uVar3 = 2;
  if ((DAT_180d8dce0 == '\0') && (*(int *)(param_1 + 0x121bc) == 4)) {
    local_res10[0] = 0;
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x1d68) + 0xe0))
                      (*(longlong **)(param_1 + 0x1d68),0,local_res10,4);
    if ((iVar2 < 0) || (local_res10[0] == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    *(char *)(param_1 + 0x121b8) = cVar1;
    uVar3 = 2;
    if (cVar1 != '\0') {
      uVar3 = 0x802;
    }
  }
  iVar2 = (**(code **)(*(longlong *)*param_2 + 0x68))
                    ((longlong *)*param_2,0,param_3,param_4,0,uVar3);
  return -1 < iVar2;
}




/* gpu_device_create_swapchain @ 0x1800ad5e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_swapchain
// Purpose: Performs gpu device create swapchain.
// Description: Implementation of gpu_device_create_swapchain; see body for parameter and behavior details.
void gpu_device_create_swapchain(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  int local_98 [2];
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  ulonglong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  ulonglong local_6c;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 local_4c;
  undefined4 local_44;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_64 = 0;
  local_5c = 0;
  local_88 = param_2;
  local_84 = param_3;
  if (DAT_180d8dce0 == '\0') {
    if (*(int *)(param_1 + 0x121bc) == 4) {
      local_98[0] = 0;
      iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d68) + 0xe0))
                        (*(longlong **)(param_1 + 0x1d68),0,local_98,4);
      if ((iVar3 < 0) || (local_98[0] == 0)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 1;
      }
      *(byte *)(param_1 + 0x121b8) = bVar2;
      local_5c = (uint)bVar2 * 0x800;
      local_64 = (uint)bVar2 << 2;
      if (DAT_180d8dce0 != '\0') goto LAB_1800ad711;
    }
    local_5c = local_5c + 2;
    if (*(int *)(param_1 + 0x121bc) != 0) {
      local_a8 = &local_90;
      local_80 = (ulonglong)*(uint *)(param_1 + 0x1d80);
      local_60 = 0;
      local_78 = 1;
      uStack_74 = 0;
      local_6c = (ulonglong)*(uint *)(param_1 + 0x1d4c);
      local_70 = 0x20;
      local_90 = 0;
      local_b0 = 0;
      local_b8 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x1d68) + 0x78))
                (*(longlong **)(param_1 + 0x1d68),*(undefined8 *)(param_1 + 0x1d78),
                 *(undefined8 *)(*(longlong *)(DAT_180d91cf0 + 8) + 8),&local_88);
      *(undefined8 *)(param_1 + 0x1d70) = local_90;
      goto LAB_1800ad7ab;
    }
  }
LAB_1800ad711:
  local_60 = *(undefined4 *)(param_1 + 0x1d4c);
  local_78 = *(undefined4 *)(param_1 + 0x1d80);
  local_5c = 0;
  local_44 = 0;
  uVar1 = *(undefined8 *)(*(longlong *)(DAT_180d91cf0 + 8) + 8);
  uStack_58 = (undefined4)uVar1;
  local_54 = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_6c = 1;
  uStack_74 = 0;
  local_70 = 0;
  local_4c = 0x200000000;
  local_64 = 0x20;
  uStack_50 = 1;
  local_80 = 0x100000000;
  (**(code **)(**(longlong **)(param_1 + 0x1d68) + 0x50))
            (*(longlong **)(param_1 + 0x1d68),*(undefined8 *)(param_1 + 0x1d78),&local_88,
             param_1 + 0x1d70);
LAB_1800ad7ab:
  (**(code **)(**(longlong **)(param_1 + 0x1d68) + 0x40))
            (*(longlong **)(param_1 + 0x1d68),*(undefined8 *)(*(longlong *)(DAT_180d91cf0 + 8) + 8),
             2);
  return;
}




/* init_resource_descriptor @ 0x1800ad7f0 */

// Function: init_resource_descriptor
// Purpose: Performs init resource descriptor.
// Description: Implementation of init_resource_descriptor; see body for parameter and behavior details.
undefined8 * init_resource_descriptor(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  return param_2;
}




/* d3d11_warn_device_ref_count @ 0x1800ad830 */

// Function: d3d11_warn_device_ref_count
// Purpose: Performs d3d11 warn device ref count.
// Description: Implementation of d3d11_warn_device_ref_count; see body for parameter and behavior details.
void d3d11_warn_device_ref_count(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong local_res10;
  longlong local_60 [2];
  undefined1 *local_50;
  undefined1 *local_48;
  
  if (DAT_180d9a130 != (longlong *)0x0) {
    (**(code **)(*DAT_180d9a130 + 8))();
    if (DAT_180d9a130 != (longlong *)0x0) {
      FUN_18074b280();
    }
    DAT_180d9a130 = (longlong *)0x0;
  }
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar2 = _Thrd_id();
  if (iVar2 == iVar3) {
    FUN_1802df5d0(*(undefined8 *)(param_1 + 0x1cd8));
  }
  else {
    local_50 = &LAB_1800b88d0;
    local_48 = &LAB_1800b88c0;
    local_60[0] = param_1;
    render_thread_run_blocking(local_60);
  }
  plVar5 = (longlong *)(param_1 + 0x1e50);
  local_res10 = 2;
  do {
    lVar12 = 2;
    plVar13 = plVar5;
    do {
      lVar14 = 3;
      do {
        lVar6 = 4;
        plVar8 = plVar13;
        do {
          lVar10 = 2;
          plVar4 = plVar8;
          do {
            if ((longlong *)*plVar4 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar4 + 0x10))();
              *plVar4 = 0;
            }
            plVar4 = plVar4 + 1;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          plVar8 = plVar8 + 0xc;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        plVar13 = plVar13 + 2;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    plVar5 = plVar5 + 0x30;
    local_res10 = local_res10 + -1;
  } while (local_res10 != 0);
  plVar5 = (longlong *)(param_1 + 0x2150);
  lVar12 = 0xd;
  do {
    if ((longlong *)*plVar5 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar5 + 0x10))();
      *plVar5 = 0;
    }
    plVar5 = plVar5 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  plVar5 = (longlong *)(param_1 + 0x21b8);
  lVar12 = 2;
  do {
    lVar14 = 2;
    do {
      lVar6 = 8;
      do {
        lVar10 = 2;
        do {
          lVar7 = 8;
          do {
            lVar9 = 8;
            do {
              lVar11 = 2;
              do {
                if ((longlong *)*plVar5 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar5 + 0x10))();
                  *plVar5 = 0;
                }
                plVar5 = plVar5 + 1;
                lVar11 = lVar11 + -1;
              } while (lVar11 != 0);
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  plVar5 = (longlong *)(param_1 + 0x1e08);
  lVar12 = 9;
  do {
    if ((longlong *)*plVar5 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar5 + 0x10))();
      *plVar5 = 0;
    }
    plVar5 = plVar5 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  puVar1 = *(undefined8 **)(param_1 + 0x1cd8);
  if (puVar1 != (undefined8 *)0x0) {
    lVar12 = __RTCastToVoid(puVar1);
    *puVar1 = rglGraphics_command_list_d3d11::vftable;
    if ((longlong *)puVar1[0x1084] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar1[0x1084] + 0x10))();
      puVar1[0x1084] = 0;
    }
    *puVar1 = rglGraphics_command_list::vftable;
    if ((longlong *)puVar1[0x104d] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar1[0x104d] + 0x38))();
    }
    FUN_1802df060(puVar1 + 0xfe8);
    if (lVar12 != 0) {
      FUN_18074b280(lVar12);
    }
  }
  *(undefined8 *)(param_1 + 0x1cd8) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x50))(*(longlong **)(param_1 + 0x1d70),0,0);
  if (*(longlong **)(param_1 + 0x1d70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x10))();
    *(undefined8 *)(param_1 + 0x1d70) = 0;
  }
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x10))();
  if (iVar3 != 0) {
    log_message_level(DAT_180d91db0,0,"\nError: Non-Zero Device Reference Count! (ERC%d)\n",iVar3);
  }
  return;
}




/* gpu_device_recreate_sampler_states @ 0x1800adba0 */

// Function: gpu_device_recreate_sampler_states
// Purpose: Performs gpu device recreate sampler states.
// Description: Implementation of gpu_device_recreate_sampler_states; see body for parameter and behavior details.
void gpu_device_recreate_sampler_states(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 local_res8;
  undefined4 local_resc;
  
  if (*(longlong *)(param_1 + 0x1d78) == 0) {
    return;
  }
  plVar4 = (longlong *)(param_1 + 0x1e08);
  lVar5 = 9;
  do {
    if ((longlong *)*plVar4 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar4 + 0x10))();
      *plVar4 = 0;
    }
    plVar4 = plVar4 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  uVar3 = 0;
  local_res8 = 0x7000000;
  local_resc = 1;
  if ((*(int *)(DAT_180d91da8 + 0x460) - 3U & 0xfffffffd) == 0) {
    uVar3 = 2;
  }
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e08) = uVar2;
  local_res8 = 0x7000200;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e10) = uVar2;
  local_res8 = 0x7000007;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e18) = uVar2;
  local_res8 = 0x7000207;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e20) = uVar2;
  local_res8 = 0x7000107;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e28) = uVar2;
  iVar1 = *(int *)(DAT_180d91da8 + 0x2a0);
  if (iVar1 == 0) {
    local_resc = 1;
    local_res8 = 6;
    goto LAB_1800add38;
  }
  if (iVar1 == 1) {
    local_res8 = 7;
    local_resc = 1;
    goto LAB_1800add38;
  }
  if (iVar1 == 2) {
LAB_1800add2e:
    local_resc = 2;
  }
  else if (iVar1 == 3) {
    local_resc = 4;
  }
  else if (iVar1 == 4) {
    local_resc = 8;
  }
  else {
    if (iVar1 != 5) goto LAB_1800add2e;
    local_resc = 0x10;
  }
  local_res8._0_3_ = CONCAT12(uVar3,8);
  local_res8 = (uint)(uint3)local_res8;
LAB_1800add38:
  local_res8._0_2_ = (ushort)(byte)local_res8;
  local_res8 = CONCAT13(7,(uint3)local_res8);
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e30) = uVar2;
  local_res8 = 0x300020a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e38) = uVar2;
  local_res8 = 0x600020a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e40) = uVar2;
  local_res8 = 0x300030a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e48) = uVar2;
  return;
}




/* d3d11_handle_device_removed @ 0x1800addc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: d3d11_handle_device_removed
// Purpose: Performs d3d11 handle device removed.
// Description: Implementation of d3d11_handle_device_removed; see body for parameter and behavior details.
void d3d11_handle_device_removed(longlong param_1,int param_2,int param_3,char param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_258 [32];
  undefined4 local_238;
  undefined4 local_230;
  longlong *local_228;
  longlong *local_220;
  undefined8 local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  undefined ***local_1f0;
  undefined ***local_1e8;
  longlong local_1e0 [2];
  undefined1 *local_1d0;
  code *local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [128];
  undefined **local_120;
  char *local_118;
  undefined4 local_110;
  char local_108 [128];
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  ulonglong local_48;
  ulonglong uVar14;
  
  local_1c0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  iVar5 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar4 = _Thrd_id();
  uVar14 = 0;
  if (iVar4 == iVar5) {
    if (*(longlong *)(param_1 + 0x121e0) != 0) {
      FUN_180277ed0();
      local_208 = *(longlong **)(param_1 + 0x121e0);
      *(undefined8 *)(param_1 + 0x121e0) = 0;
      if (local_208 != (longlong *)0x0) {
        (**(code **)(*local_208 + 0x38))();
      }
    }
    FUN_1802df5d0(*(undefined8 *)(param_1 + 0x1cd8));
  }
  else {
    thread_exit_cleanup(DAT_180d8dce8);
    local_210 = local_1e0;
    local_1d0 = &LAB_1800b8880;
    local_1c8 = device_thread_release_resources;
    local_1e0[0] = param_1;
    render_thread_run_blocking(local_1e0);
  }
  (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x48))
            (*(longlong **)(param_1 + 0x1d70),0,&DAT_180ae4b78,&local_228);
  if (local_228 != (longlong *)0x0) {
    (**(code **)(*local_228 + 0x10))();
    local_228 = (longlong *)0x0;
  }
  if (param_4 != '\0') {
    if (*(int *)(DAT_180d91da8 + 0x1ea0) == 2) {
      iStack_60 = 0x3c;
      iStack_5c = 1;
      lVar11 = *(longlong *)(DAT_180d91cf0 + 0x100);
      uVar15 = *(longlong *)(DAT_180d91cf0 + 0x108) - lVar11 >> 4;
      if (uVar15 != 0) {
        uVar13 = uVar14;
        fVar17 = DAT_180b27598;
        do {
          if (((float)param_2 == *(float *)(lVar11 + uVar13 * 0x10)) &&
             ((float)param_3 == *(float *)(lVar11 + 4 + uVar13 * 0x10))) {
            fVar1 = *(float *)(lVar11 + 0xc + uVar13 * 0x10);
            fVar2 = *(float *)(lVar11 + 8 + uVar13 * 0x10);
            fVar16 = (float)((uint)(fVar2 / fVar1 - *(float *)(DAT_180d91da8 + 0x1e30)) &
                            DAT_180b28950);
            if (fVar16 < fVar17) {
              iStack_60 = (int)fVar2;
              iStack_5c = (int)fVar1;
              fVar17 = fVar16;
            }
          }
          uVar13 = (ulonglong)((int)uVar13 + 1);
        } while (uVar13 < uVar15);
      }
      local_58 = *(undefined4 *)(param_1 + 0x1d80);
      uStack_54 = 0;
      uStack_50 = 0;
      local_68 = param_2;
      iStack_64 = param_3;
      (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x78))
                (*(longlong **)(param_1 + 0x1d70),&local_220);
      if (local_220 == (longlong *)0x0) {
        local_88 = CONCAT44(iStack_64,local_68);
        uStack_80 = CONCAT44(iStack_5c,iStack_60);
        local_78 = CONCAT44(uStack_54,local_58);
        local_70 = uStack_50;
        (**(code **)**(undefined8 **)(param_1 + 0x1d78))
                  (*(undefined8 **)(param_1 + 0x1d78),&DAT_180ae4b58,&local_200);
        (**(code **)(*local_200 + 0x30))(local_200,&DAT_180ae4b68,&local_1f8);
        (**(code **)(*local_1f8 + 0x38))(local_1f8,0,&local_220);
      }
      else {
        (**(code **)(*local_220 + 0x48))
                  (local_220,&local_68,&local_88,*(undefined8 *)(param_1 + 0x1d78));
      }
      (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x70))
                (*(longlong **)(param_1 + 0x1d70),&local_88);
      (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x50))
                (*(longlong **)(param_1 + 0x1d70),1,local_220);
      option_set_invalid_value_default_4(DAT_180d91da8,local_88 & 0xffffffff);
      option_set_invalid_value_default_3(DAT_180d91da8,local_88._4_4_);
      option_set_invalid_value_warn((uStack_80 & 0xffffffff) / (uStack_80 >> 0x20),
                    (uStack_80 & 0xffffffff) % (uStack_80 >> 0x20));
      uStack_80 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x70))();
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x50))(*(longlong **)(param_1 + 0x1d70),0,0);
    }
  }
  if (*(char *)(param_1 + 0x121b8) == '\0') {
    local_230 = 2;
  }
  else {
    local_230 = 0x802;
  }
  local_238 = 0;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x68))
                    (*(longlong **)(param_1 + 0x1d70),0,param_2,param_3);
  if (iVar5 < 0) {
    if ((iVar5 + 0x7785fffbU & 0xfffffffd) == 0) {
      uVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x138))();
      render_handle_device_removed(uVar6,"Direct3D 11 device has been removed or reset. Please restart the game.");
    }
  }
  else {
    (**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x48))
              (*(longlong **)(param_1 + 0x1d70),0,&DAT_180ae4b78,&local_228);
    local_218 = 0;
    (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x48))
              (*(longlong **)(param_1 + 0x1d78),local_228,0,&local_218);
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    plVar8 = (longlong *)FUN_180277160(uVar7,4);
    if (plVar8 != (longlong *)0x0) {
      local_210 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_210 = *(longlong **)(param_1 + 0x121e0);
    *(longlong **)(param_1 + 0x121e0) = plVar8;
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    plVar8 = (longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x10);
    (**(code **)(*plVar8 + 0x10))(plVar8,"default_render_target");
    *(longlong **)(*(longlong *)(param_1 + 0x121e0) + 0x170) = local_228;
    local_1f0 = &local_120;
    local_120 = rglConstString<128>::vftable;
    local_118 = local_108;
    local_108[0] = '\0';
    local_110 = 0x15;
    strcpy_s(local_108,0x80,"default_render_target");
    local_1e8 = &local_120;
    *(longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x168) = *(longlong *)(param_1 + 0x121e0);
    puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,3);
    puVar10 = puVar9;
    do {
      *puVar10 = 0;
      puVar10[1] = 0;
      uVar12 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar12;
      puVar10 = puVar10 + 2;
    } while (uVar12 == 0);
    *(undefined8 **)(*(longlong *)(param_1 + 0x121e0) + 0x1d8) = puVar9;
    *(undefined2 *)(*(longlong *)(param_1 + 0x121e0) + 0x332) = 1;
    lVar11 = *(longlong *)(param_1 + 0x121e0);
    *(undefined1 *)(lVar11 + 0x335) = 1;
    *(undefined4 *)(lVar11 + 0x35c) = 1;
    lVar3 = DAT_180d91cf0;
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x1d8);
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    *(undefined8 *)(lVar11 + 8) = local_218;
    lVar11 = *(longlong *)(param_1 + 0x121e0);
    *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    LOCK();
    *(undefined4 *)(lVar11 + 0x388) = 2;
    UNLOCK();
    LOCK();
    *(undefined1 *)(lVar11 + 0x38c) = 1;
    UNLOCK();
    FUN_180279c60(*(undefined8 *)(param_1 + 0x121e0));
    if ((*(longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x1d8) != 0) && (DAT_180d91cf0 != 0)) {
      *(longlong *)(*(longlong *)(param_1 + 0x121e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    local_1e8 = &local_1b8;
    local_1b8 = rglConstString<128>::vftable;
    local_1b0 = local_1a0;
    local_1a0[0] = '\0';
    local_1a8 = 0x15;
    strcpy_s(local_1a0,0x80,"default_render_target");
    lVar11 = *(longlong *)(param_1 + 0x121e0);
    plVar8 = *(longlong **)(lVar11 + 0x1d8);
    if (plVar8 == (longlong *)0x0) {
      plVar8 = (longlong *)0x0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      lVar11 = *(longlong *)(param_1 + 0x121e0);
    }
    *plVar8 = lVar11;
  }
  return;
}




/* d3d11_handle_device_removed_2 @ 0x1800ae450 */

// Function: d3d11_handle_device_removed_2
// Purpose: Performs d3d11 handle device removed 2.
// Description: Implementation of d3d11_handle_device_removed_2; see body for parameter and behavior details.
undefined8 d3d11_handle_device_removed_2(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  int local_res8 [2];
  
  linked_hashmap_dtor_180239860(DAT_180d95ed8);
  iVar1 = *(int *)(DAT_180d91da8 + 0x1f80);
  if (0 < *(int *)(param_1 + 0x1d5c)) {
    iVar1 = 1;
  }
  if ((((param_2 != (undefined8 *)0x0) || (*(char *)(param_1 + 0x121b8) == '\0')) ||
      ((**(code **)(**(longlong **)(param_1 + 0x1d70) + 0x58))
                 (*(longlong **)(param_1 + 0x1d70),local_res8,0), local_res8[0] != 0)) ||
     (uVar5 = 0x200, iVar1 != 0)) {
    uVar5 = 0;
  }
  iVar4 = 0;
  if ((-1 < iVar1) && (iVar4 = iVar1, 4 < iVar1)) {
    iVar4 = 4;
  }
  if (param_2 == (undefined8 *)0x0) {
    plVar3 = *(longlong **)(param_1 + 0x1d70);
  }
  else {
    plVar3 = (longlong *)*param_2;
  }
  iVar1 = (**(code **)(*plVar3 + 0x40))(plVar3,iVar4,uVar5);
  if (iVar1 < 0) {
    if ((iVar1 + 0x7785fffbU & 0xfffffffd) == 0) {
      uVar2 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x138))();
      render_handle_device_removed(uVar2,"Direct3D 11 device has been removed or reset. Please restart the game.");
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}




/* get_texture_size_limits @ 0x1800ae540 */

// Function: get_texture_size_limits
// Purpose: Performs get texture size limits.
// Description: Implementation of get_texture_size_limits; see body for parameter and behavior details.
undefined4 * get_texture_size_limits(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0x4000;
  param_2[1] = 0x4000;
  param_2[2] = 0x800;
  return param_2;
}




/* gpu_device_create_gpu_buffer @ 0x1800ae560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_gpu_buffer
// Purpose: Performs gpu device create gpu buffer.
// Description: Implementation of gpu_device_create_gpu_buffer; see body for parameter and behavior details.
ulonglong gpu_device_create_gpu_buffer(longlong param_1,uint param_2,int param_3,int param_4,uint param_5,
                       undefined4 param_6,longlong param_7,longlong param_8)

{
  uint uVar1;
  int iVar2;
  errno_t eVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong lVar5;
  undefined8 *puVar6;
  char *_Src;
  undefined8 *puVar7;
  bool bVar8;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  undefined8 local_154;
  int local_14c;
  uint local_148;
  undefined8 *local_140;
  uint local_138;
  longlong local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 local_100;
  int local_f8;
  uint local_f4;
  uint local_f0;
  undefined4 local_ec;
  uint local_e8;
  uint local_e4;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_118 = param_8;
  puVar7 = (undefined8 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  if ((param_2 & 1) != 0) {
    local_f0 = 8;
  }
  local_138 = param_2 & 4;
  if (local_138 != 0) {
    local_f0 = local_f0 | 0x80;
  }
  if ((param_2 & 0x200) != 0) {
    local_f0 = local_f0 | 4;
  }
  if ((param_2 >> 10 & 1) != 0) {
    local_f0 = local_f0 | 1;
  }
  if ((param_2 >> 0xb & 1) != 0) {
    local_f0 = local_f0 | 2;
  }
  if ((param_2 & 0x10) != 0) {
    local_ec = 0x20000;
  }
  if ((param_2 & 0x20) != 0) {
    local_ec = 0x10000;
  }
  uVar1 = param_5;
  local_130 = param_1;
  if ((((param_2 & 0x140) == 0) && ((param_2 & 0xc00) == 0)) && ((param_2 & 0x200) == 0)) {
    uVar1 = FUN_180261cb0(param_6);
  }
  local_f8 = uVar1 * param_4;
  local_e8 = (uint)puVar7;
  local_f4 = local_e8;
  if (param_3 != 0) {
    if (param_3 == 1) {
      local_f4 = 1;
    }
    else if (param_3 == 2) {
      local_f4 = 3;
    }
    else if (param_3 == 3) {
      local_f4 = 2;
    }
  }
  local_e4 = local_e8;
  if ((param_2 & 0x40) != 0) {
    local_e8 = 0x40;
    local_e4 = param_5;
  }
  bVar8 = (param_2 & 0x401) != 0x401;
  if (!bVar8) {
    local_e8 = local_e8 | 0x20;
  }
  if ((param_2 >> 8 & 1) != 0) {
    local_e8 = local_e8 | 0x10;
  }
  puVar6 = puVar7;
  if (param_7 != 0) {
    local_110 = *(undefined8 *)(param_7 + 0x10);
    puVar6 = &local_110;
    local_108 = puVar7;
  }
  local_140 = puVar7;
  local_128 = puVar7;
  local_120 = puVar7;
  iVar2 = (**(code **)(**(longlong **)(local_130 + 0x1d78) + 0x18))
                    (*(longlong **)(local_130 + 0x1d78),&local_f8,puVar6,&local_140);
  if (iVar2 < 0) {
    uVar4 = render_handle_device_removed(iVar2,
                          "d3d_device_->CreateBuffer failed at rglGPU_device::create_gpu_buffer");
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    lVar5 = local_130;
    if ((param_2 & 1) != 0) {
      local_154 = 0xb;
      local_148 = 0;
      if (bVar8) {
        local_14c = param_4;
        local_158 = engine_format_to_dxgi(param_6);
      }
      else {
        local_148 = 1;
        local_158 = 0x27;
        local_14c = (param_5 >> 2) * param_4;
      }
      lVar5 = local_130;
      iVar2 = (**(code **)(**(longlong **)(local_130 + 0x1d78) + 0x38))
                        (*(longlong **)(local_130 + 0x1d78),local_140,&local_158,&local_128);
      if (iVar2 < 0) {
        uVar4 = render_handle_device_removed(iVar2,
                              "d3d_device_->CreateShaderResourceView failed at rglGPU_device::create_gpu_buffer"
                             );
        return uVar4 & 0xffffffffffffff00;
      }
    }
    uVar1 = 0;
    if (local_138 != 0) {
      local_154 = 1;
      if ((param_2 & 8) != 0) {
        uVar1 = 2;
      }
      if ((param_2 >> 0xd & 1) != 0) {
        uVar1 = uVar1 | 4;
      }
      local_148 = uVar1;
      if (!bVar8) {
        local_148 = uVar1 | 1;
      }
      if ((param_2 & 0x40) == 0) {
        if (bVar8) {
          local_14c = param_4;
          local_158 = engine_format_to_dxgi(param_6);
        }
        else {
          local_158 = 0x27;
          local_14c = param_4;
        }
      }
      else {
        local_158 = 0;
        local_14c = param_4;
      }
      iVar2 = (**(code **)(**(longlong **)(lVar5 + 0x1d78) + 0x40))
                        (*(longlong **)(lVar5 + 0x1d78),local_140,&local_158,&local_120);
      if (iVar2 < 0) {
        uVar4 = render_handle_device_removed(iVar2,
                              "d3d_device_->CreateUnorderedAccessView failed at rglGPU_device::create_gpu_buffer"
                             );
        return uVar4 & 0xffffffffffffff00;
      }
    }
    *(undefined8 **)(local_118 + 0x10) = local_140;
    *(undefined8 **)(local_118 + 0x18) = local_128;
    *(undefined8 **)(local_118 + 0x20) = local_120;
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = *(undefined4 *)(local_118 + 0x68);
    _Src = "";
    if (*(char **)(local_118 + 0x60) != (char *)0x0) {
      _Src = *(char **)(local_118 + 0x60);
    }
    eVar3 = strcpy_s(local_c0,0x80,_Src);
    uVar4 = CONCAT71((int7)(CONCAT44(extraout_var,eVar3) >> 8),1);
  }
  return uVar4;
}




/* gpu_device_is_ready @ 0x1800ae910 */

// Function: gpu_device_is_ready
// Purpose: Performs gpu device is ready.
// Description: Implementation of gpu_device_is_ready; see body for parameter and behavior details.
bool gpu_device_is_ready(longlong param_1)

{
  return *(longlong *)(param_1 + 0x1d78) != 0;
}



