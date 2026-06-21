/* Module 6: address range 0x1800665f0 .. 0x1800811a0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* compile_terrain_shaders_init @ 0x1800665f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void compile_terrain_shaders_init(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *_Dst;
  undefined8 uVar13;
  undefined1 *_Dst_00;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  uint uVar19;
  size_t _Size;
  undefined1 auStack_268 [32];
  undefined1 local_248;
  longlong *local_238;
  undefined4 local_230;
  undefined **local_228;
  char *local_220;
  uint local_218;
  uint local_210;
  undefined **local_208;
  void *local_200;
  uint local_1f8;
  undefined4 local_1f0;
  undefined **local_1e8;
  void *local_1e0;
  int local_1d8;
  undefined4 local_1d0;
  longlong **local_1c8;
  undefined8 local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  undefined **local_1a8;
  ulonglong *local_1a0;
  uint local_198;
  ulonglong local_190 [2];
  undefined **local_180 [5];
  undefined8 local_158;
  undefined1 *local_150;
  uint local_148;
  ulonglong local_140;
  char local_138 [256];
  ulonglong local_38;
  
  plVar3 = DAT_180d91db0;
  uVar13 = DAT_180d8dce8;
  local_1c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  _Dst_00 = (undefined1 *)0x0;
  uVar8 = 0;
  uVar5 = 0;
  local_230 = 0;
  local_238 = DAT_180d91db0;
  local_1a8 = rglConstString<16>::vftable;
  local_1a0 = local_190;
  local_190[0] = local_190[0] & 0xffffffffffffff00;
  local_198 = 6;
  strcpy_s((char *)local_190,0x10,"Logger");
  lVar10 = FUN_1800631e0(uVar13,&local_1a8);
  plVar3[0x32] = lVar10;
  local_1a8 = rglString_base::vftable;
  FUN_1807231a0(DAT_180d91cf0 + 0x1d8,&local_228,&DAT_180ade488);
  if (0 < *(int *)(param_2 + 0x10)) {
    uVar16 = local_218 + *(int *)(param_2 + 0x10);
    if (uVar16 != 0) {
      uVar19 = uVar16 + 1;
      if (local_220 == (char *)0x0) {
        if ((int)uVar19 < 0x10) {
          uVar19 = 0x10;
        }
        local_220 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar19,0x13);
        *local_220 = '\0';
      }
      else {
        if (uVar19 <= local_210) goto LAB_18006674a;
        local_248 = 0x13;
        local_220 = (char *)crash_handle_exception(DAT_180d9d9a8,local_220,uVar19,0x10);
      }
      local_210 = FUN_18074b310(local_220);
    }
LAB_18006674a:
    memcpy(local_220 + local_218,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_218 = uVar16;
  }
  FUN_1807278c0(&local_208,&local_228);
  FUN_1807279a0(&local_208);
  memset(local_138,0,0x100);
  pcVar11 = "";
  if (local_220 != (char *)0x0) {
    pcVar11 = local_220;
  }
  pcVar11 = strrchr(pcVar11,0x2f);
  if (pcVar11 == (char *)0x0) {
    pcVar11 = "";
    if (local_220 != (char *)0x0) {
      pcVar11 = local_220;
    }
  }
  else {
    pcVar11 = pcVar11 + 1;
  }
  pcVar12 = strchr(pcVar11,0x2e);
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "";
    if (local_220 != (char *)0x0) {
      pcVar12 = local_220;
    }
    pcVar12 = pcVar12 + (int)local_218;
  }
  _Size = (longlong)pcVar12 - (longlong)pcVar11;
  if (_Size != 0) {
    memcpy(local_138,pcVar11,_Size);
  }
  local_138[_Size] = '\0';
  lVar10 = FUN_180722e70(&local_1a8,DAT_180d91cf0 + 0x328);
  local_230 = 2;
  pcVar11 = "";
  if (*(char **)(lVar10 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(lVar10 + 8);
  }
  pcVar11 = strstr(pcVar11,"CompileTerrainShaders");
  local_230 = 0;
  local_1a8 = rglVarString::vftable;
  if (local_1a0 != (ulonglong *)0x0) {
    FUN_18074b280();
  }
  local_1a0 = (ulonglong *)0x0;
  local_190[0] = local_190[0] & 0xffffffff00000000;
  local_1a8 = rglString_base::vftable;
  if (pcVar11 == (char *)0x0) {
    FUN_180066110(&local_208,local_138);
  }
  DVar4 = GetCurrentProcessId();
  local_1a8 = rglVarString::vftable;
  local_190[0] = 0;
  local_1a0 = (ulonglong *)0x0;
  local_198 = 0;
  lVar10 = -1;
  do {
    lVar17 = lVar10;
    lVar10 = lVar17 + 1;
  } while (local_138[lVar17 + 1] != '\0');
  uVar16 = (uint)(lVar17 + 1);
  _Dst = _Dst_00;
  if (0 < (int)uVar16) {
    iVar18 = (int)lVar17 + 2;
    iVar9 = iVar18;
    if (iVar18 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst = 0;
    local_1a0 = (ulonglong *)_Dst;
    uVar5 = FUN_18074b310(_Dst);
    local_190[0] = CONCAT44(local_190[0]._4_4_,uVar5);
    memcpy(_Dst,local_138,(longlong)iVar18);
    local_198 = uVar16;
  }
  uVar16 = local_198;
  uVar19 = local_198 + 1;
  if (uVar19 != 0) {
    uVar6 = local_198 + 2;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar6 <= uVar5) goto LAB_180066999;
      local_248 = 0x13;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10);
    }
    local_1a0 = (ulonglong *)_Dst;
    uVar5 = FUN_18074b310(_Dst);
    local_190[0] = CONCAT44(local_190[0]._4_4_,uVar5);
  }
LAB_180066999:
  *(undefined2 *)(_Dst + uVar16) = DAT_180adf678;
  local_198 = uVar19;
  FUN_180722250(&local_158,0x20,&DAT_180b2447c,DVar4);
  lVar10 = -1;
  do {
    lVar17 = lVar10;
    lVar10 = lVar17 + 1;
  } while (*(char *)((longlong)&local_158 + lVar17 + 1) != '\0');
  iVar9 = (int)(lVar17 + 1);
  uVar16 = uVar19;
  if (0 < iVar9) {
    uVar16 = iVar9 + uVar19;
    if (uVar16 != 0) {
      uVar6 = uVar16 + 1;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar6 <= uVar5) goto LAB_180066a4c;
        local_248 = 0x13;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10);
      }
      local_1a0 = (ulonglong *)_Dst;
      uVar7 = FUN_18074b310(_Dst);
      local_190[0] = CONCAT44(local_190[0]._4_4_,uVar7);
    }
LAB_180066a4c:
    memcpy(_Dst + uVar19,&local_158,(longlong)((int)lVar17 + 2));
    local_198 = uVar16;
  }
  uVar13 = FUN_180722830(local_180,&local_228);
  FUN_180722d50(&local_1e8,uVar13);
  uVar5 = local_1f8;
  local_180[0] = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (undefined1 *)0x0;
  local_148 = 0;
  if (0 < (int)local_1f8) {
    iVar9 = local_1f8 + 1;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_00 = 0;
    local_150 = _Dst_00;
    uVar8 = FUN_18074b310(_Dst_00);
    local_140 = CONCAT44(local_140._4_4_,uVar8);
    memcpy(_Dst_00,local_200,(longlong)(int)(local_1f8 + 1));
    local_148 = uVar5;
  }
  uVar5 = local_148;
  uVar19 = local_148 + 1;
  if (uVar19 != 0) {
    uVar6 = local_148 + 2;
    if (_Dst_00 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst_00 = 0;
      local_150 = _Dst_00;
      uVar8 = FUN_18074b310(_Dst_00);
      local_140 = CONCAT44(local_140._4_4_,uVar8);
    }
    else if (uVar8 < uVar6) {
      local_248 = 0x13;
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar6,0x10);
      local_150 = _Dst_00;
      uVar8 = FUN_18074b310(_Dst_00);
      local_140 = CONCAT44(local_140._4_4_,uVar8);
    }
  }
  *(undefined2 *)(_Dst_00 + uVar5) = DAT_180ae0560;
  uVar5 = uVar19;
  if (0 < (int)uVar16) {
    uVar5 = uVar19 + uVar16;
    local_148 = uVar19;
    if (uVar5 != 0) {
      uVar6 = uVar5 + 1;
      if (_Dst_00 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *_Dst_00 = 0;
      }
      else {
        if (uVar6 <= uVar8) goto LAB_180066c2a;
        local_248 = 0x13;
        _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar6,0x10);
      }
      local_150 = _Dst_00;
      uVar8 = FUN_18074b310(_Dst_00);
      local_140 = CONCAT44(local_140._4_4_,uVar8);
    }
LAB_180066c2a:
    memcpy(_Dst_00 + uVar19,_Dst,(longlong)(int)(uVar16 + 1));
  }
  local_148 = uVar5;
  if (local_1d8 < 1) goto LAB_180066cce;
  uVar16 = local_1d8 + uVar5;
  if (uVar16 != 0) {
    if (_Dst_00 == (undefined1 *)0x0) {
      iVar9 = uVar16 + 1;
      if (iVar9 < 0x10) {
        iVar9 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
      *_Dst_00 = 0;
    }
    else {
      if (uVar16 + 1 <= uVar8) goto LAB_180066cb6;
      local_248 = 0x13;
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar16 + 1,0x10);
    }
    local_150 = _Dst_00;
    uVar7 = FUN_18074b310(_Dst_00);
    local_140 = CONCAT44(local_140._4_4_,uVar7);
  }
LAB_180066cb6:
  memcpy(_Dst_00 + uVar5,local_1e0,(longlong)(local_1d8 + 1));
  local_148 = uVar16;
LAB_180066cce:
  uVar5 = local_148;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar3 = local_238;
  plVar14 = (longlong *)FUN_18006a360(uVar13,1,local_238);
  local_1b8 = plVar14;
  if (plVar14 != (longlong *)0x0) {
    (**(code **)(*plVar14 + 0x28))(plVar14);
  }
  *(undefined4 *)((longlong)plVar14 + 0x5c) = 0xc;
  plVar14[0xd] = -1;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_180722b50(plVar14 + 7,uVar5);
  }
  if (uVar5 != 0) {
    memcpy((void *)plVar14[8],_Dst_00,(ulonglong)uVar5);
  }
  *(uint *)(plVar14 + 9) = uVar5;
  if (plVar14[8] != 0) {
    *(undefined1 *)((ulonglong)uVar5 + plVar14[8]) = 0;
  }
  *(undefined4 *)((longlong)plVar14 + 0x54) = 0;
  puVar1 = (undefined8 *)plVar3[0x32];
  pcVar2 = *(code **)*puVar1;
  local_1c8 = &local_238;
  local_238 = plVar14;
  (**(code **)(*plVar14 + 0x28))(plVar14);
  (*pcVar2)(puVar1,&local_238);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar15 = (longlong *)FUN_18006a360(uVar13,0,plVar3);
  local_1b0 = plVar15;
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x28))(plVar15);
  }
  puVar1 = (undefined8 *)plVar3[0x32];
  pcVar2 = *(code **)*puVar1;
  local_1c8 = &local_238;
  local_238 = plVar15;
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x28))(plVar15);
  }
  (*pcVar2)(puVar1,&local_238);
  FUN_180243630(plVar3[0x32]);
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x38))(plVar15);
  }
  (**(code **)(*plVar14 + 0x38))(plVar14);
  local_158 = rglVarString::vftable;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_150 = (undefined1 *)0x0;
  local_140 = local_140 & 0xffffffff00000000;
  local_158 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  if (local_1e0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_1e0 = (void *)0x0;
  local_1d0 = 0;
  local_1e8 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_1a0 = (ulonglong *)0x0;
  local_190[0] = local_190[0] & 0xffffffff00000000;
  local_1a8 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  if (local_200 != (void *)0x0) {
    FUN_18074b280();
  }
  local_200 = (void *)0x0;
  local_1f0 = 0;
  local_208 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  if (local_220 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180066f00 @ 0x180066f00 */

void FUN_180066f00(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar3 = DAT_180d91db0;
  local_res8 = param_1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  plVar5 = (longlong *)FUN_18006a360(uVar4,0,lVar3);
  local_res18 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar6 = (longlong *)FUN_18006a360(uVar4,4,lVar3);
  local_res20 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar7 = (longlong *)FUN_18006a360(uVar4,0,lVar3);
  if (plVar7 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_res18 = plVar7;
  if (plVar5 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar5;
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(lVar3 + 400));
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  return;
}




/* FUN_1800670d0 @ 0x1800670d0 */

void FUN_1800670d0(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar3 = DAT_180d91db0;
  local_res8 = param_1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  plVar5 = (longlong *)FUN_18006a360(uVar4,0,lVar3);
  local_res18 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar6 = (longlong *)FUN_18006a360(uVar4,3,lVar3);
  local_res20 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar7 = (longlong *)FUN_18006a360(uVar4,0,lVar3);
  if (plVar7 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_res18 = plVar7;
  if (plVar5 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar5;
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(lVar3 + 400));
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  return;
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
  puVar4 = (ulonglong *)FUN_18004dfb0();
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
        FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd);
      }
    }
    else if ((*(ulonglong *)(param_1 + 0x10) & param_3) != 0) {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      plVar6 = (longlong *)FUN_18006a360(uVar5,5,param_1);
      plStack_100b0 = plVar6;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      (**(code **)(plVar6[7] + 0x10))(plVar6 + 7,&DAT_180ae0564);
      GetLocalTime((LPSYSTEMTIME)&pplStack_100a8);
      FUN_18006a230(acStack_10060,0x20,"%02hu:%02hu:%02hu.%03hu",WStack_100a0);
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




/* FUN_180067620 @ 0x180067620 */

void FUN_180067620(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  log_message_format(param_1,param_2,0xffffffff00000000,param_3,param_4,&stack0x00000028);
  return;
}




/* FUN_180067650 @ 0x180067650 */

void FUN_180067650(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  log_message_format(param_1,0,0xffffffff00000000,0xd,param_2,&local_res18);
  return;
}




/* FUN_180067690 @ 0x180067690 */

void FUN_180067690(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  log_message_format(param_1,param_2,0xffffffff00000000,0xd,param_3,&local_res20);
  return;
}




/* FUN_1800676d0 @ 0x1800676d0 */

void FUN_1800676d0(void)

{
  log_message_format();
  return;
}




/* FUN_180067700 @ 0x180067700 */

void FUN_180067700(void)

{
  log_message_format();
  return;
}




/* FUN_180067730 @ 0x180067730 */

void FUN_180067730(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  lVar3 = DAT_180d91db0;
  if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
    local_res8 = param_1;
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
    plVar5 = (longlong *)FUN_18006a360(uVar4,6,lVar3);
    local_res10 = plVar5;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    puVar1 = *(undefined8 **)(lVar3 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res18 = &local_res8;
    local_res8 = plVar5;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    (*pcVar2)(puVar1,&local_res8);
    FUN_180243630(*(undefined8 *)(lVar3 + 400));
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))(plVar5);
    }
  }
  return;
}




/* get_day_name @ 0x180067800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void get_day_name(void)

{
  undefined **_Src;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  tm *ptVar4;
  undefined8 *puVar5;
  undefined8 *_Src_00;
  char *_Dst;
  ulonglong uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 auStack_208 [32];
  char *local_1e8;
  undefined4 local_1d8;
  undefined **local_1d0;
  undefined8 *local_1c8;
  uint local_1c0;
  ulonglong local_1b8;
  undefined **local_1b0;
  undefined8 *local_1a8;
  undefined4 local_1a0;
  ulonglong local_198;
  __time64_t local_190;
  tm *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined **local_170;
  char *local_168;
  char *local_160;
  char *local_158;
  char *local_150;
  char *local_148;
  char *local_140;
  char local_138 [256];
  ulonglong local_38;
  
  local_178 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  _Dst = (char *)0x0;
  local_1d8 = 0;
  local_180 = DAT_180d91db0;
  local_190 = _time64((__time64_t *)0x0);
  ptVar4 = _localtime64(&local_190);
  local_188 = ptVar4;
  memset(local_138,0,0xff);
  local_170 = (undefined **)0x180ae0594;
  local_168 = "Monday";
  local_160 = "Tuesday";
  local_158 = "Wednesday";
  local_150 = "Thursday";
  local_148 = "Friday";
  local_140 = "Saturday";
  local_1b0 = rglVarString::vftable;
  local_198 = 0;
  local_1a8 = (undefined8 *)0x0;
  local_1a0 = 0;
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar5 = 0;
  local_1a8 = puVar5;
  uVar1 = FUN_18074b310(puVar5);
  local_198 = CONCAT44(local_198._4_4_,uVar1);
  *puVar5 = DAT_180ae05e8;
  *(undefined2 *)(puVar5 + 1) = DAT_180ae05f0;
  local_1a0 = 9;
  _Src = (&local_170)[ptVar4->tm_wday];
  local_1d0 = rglVarString::vftable;
  local_1b8 = 0;
  local_1c8 = (undefined8 *)0x0;
  local_1c0 = 0;
  local_1d8 = 1;
  _Src_00 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)_Src_00 = 0;
  local_1c8 = _Src_00;
  uVar2 = FUN_18074b310(_Src_00);
  *_Src_00 = *puVar5;
  *(undefined1 *)(_Src_00 + 1) = *(undefined1 *)(puVar5 + 1);
  local_1c0 = 9;
  *(undefined1 *)((longlong)_Src_00 + 9) = 0;
  local_1b8 = (ulonglong)uVar2;
  uVar9 = 0;
  pcVar8 = _Dst;
  if (_Src != (undefined **)0x0) {
    pcVar8 = (char *)0xffffffffffffffff;
    do {
      pcVar8 = pcVar8 + 1;
    } while (*(char *)((longlong)_Src + (longlong)pcVar8) != '\0');
  }
  iVar7 = (int)pcVar8;
  if (0 < iVar7) {
    if ((iVar7 + 9U != 0) && (uVar2 < iVar7 + 10U)) {
      local_1e8 = (char *)CONCAT71(local_1e8._1_7_,0x13);
      _Src_00 = (undefined8 *)crash_handle_exception(DAT_180d9d9a8,_Src_00,iVar7 + 10U,0x10);
      local_1c8 = _Src_00;
      uVar1 = FUN_18074b310(_Src_00);
      local_1b8 = CONCAT44(local_1b8._4_4_,uVar1);
    }
    memcpy((undefined1 *)((longlong)_Src_00 + 9),_Src,(longlong)(iVar7 + 1));
    local_1c0 = iVar7 + 9U;
  }
  uVar2 = local_1c0;
  local_170 = rglVarString::vftable;
  local_158 = (char *)0x0;
  local_168 = (char *)0x0;
  local_160 = (char *)((ulonglong)local_160 & 0xffffffff00000000);
  local_1d8 = 3;
  uVar3 = 0;
  if (_Src_00 == (undefined8 *)0x0) {
LAB_180067abd:
    uVar9 = uVar3;
    if (uVar2 != 0) {
      memcpy(_Dst,_Src_00,(ulonglong)uVar2);
    }
  }
  else if (local_1c0 != 0) {
    iVar7 = local_1c0 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *_Dst = '\0';
    local_168 = _Dst;
    uVar3 = FUN_18074b310(_Dst);
    local_158 = (char *)CONCAT44(local_158._4_4_,uVar3);
    goto LAB_180067abd;
  }
  if (_Dst != (char *)0x0) {
    _Dst[uVar2] = '\0';
  }
  local_158 = (char *)((ulonglong)local_158 & 0xffffffff);
  if (uVar2 + 10 != 0) {
    uVar3 = uVar2 + 0xb;
    local_160._0_4_ = uVar2;
    if (_Dst == (char *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *_Dst = '\0';
    }
    else {
      if (uVar3 <= uVar9) goto LAB_180067b4d;
      local_1e8 = (char *)CONCAT71(local_1e8._1_7_,0x13);
      _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar3,0x10);
    }
    local_168 = _Dst;
    uVar1 = FUN_18074b310(_Dst);
    local_158 = (char *)CONCAT44(local_158._4_4_,uVar1);
  }
LAB_180067b4d:
  uVar6 = (ulonglong)uVar2;
  *(undefined8 *)(_Dst + uVar6) = DAT_180ae05f8;
  *(undefined2 *)(_Dst + uVar6 + 8) = DAT_180ae0600;
  _Dst[uVar6 + 10] = DAT_180ae0602;
  local_160 = (char *)CONCAT44(local_160._4_4_,uVar2 + 10);
  local_1d8 = 2;
  local_1d0 = rglVarString::vftable;
  if (_Src_00 != (undefined8 *)0x0) {
    FUN_18074b280(_Src_00);
  }
  local_1c8 = (undefined8 *)0x0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  local_1d0 = rglString_base::vftable;
  local_1b0 = rglVarString::vftable;
  FUN_18074b280(puVar5);
  local_1a8 = (undefined8 *)0x0;
  local_198 = local_198 & 0xffffffff00000000;
  local_1b0 = rglString_base::vftable;
  pcVar8 = "";
  if (_Dst != (char *)0x0) {
    pcVar8 = _Dst;
  }
  strftime(local_138,0xff,pcVar8,local_188);
  local_1e8 = local_138;
  FUN_180067700(local_180,4,0xffffffffffffffff,4);
  local_1d8 = 0;
  local_170 = rglVarString::vftable;
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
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
    FUN_18005bd00(lVar11,&local_168,local_1b8);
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
      FUN_180067620(DAT_180d91db0,0,0xd,"%s Console Started...\n");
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
    uVar2 = FUN_180061db0("Can not change console color.\n");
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
            FUN_180061db0(&DAT_180ae08bc,puVar9);
          }
          BVar4 = SetConsoleTextAttribute(DAT_180d9ff60,0xf);
          if (BVar4 == 0) {
            FUN_180061db0("Can not change console color.\n");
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




/* FUN_1800687f0 @ 0x1800687f0 */

void FUN_1800687f0(longlong param_1,longlong param_2,code *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  undefined **local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  if (param_1 != param_2) {
    iVar5 = 0;
    lVar4 = param_2 - param_1 >> 5;
    for (lVar2 = lVar4; lVar2 != 0; lVar2 = lVar2 >> 1) {
      iVar5 = iVar5 + 1;
    }
    FUN_180068d80(param_1,param_2,(longlong)(iVar5 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar4 < 0x1d) {
      FUN_180068bd0(param_1,param_2,param_3);
    }
    else {
      lVar2 = param_1 + 0x380;
      FUN_180068bd0(param_1,lVar2,param_3);
      for (; lVar2 != param_2; lVar2 = lVar2 + 0x20) {
        local_50 = rglVarString::vftable;
        local_40 = *(undefined4 *)(lVar2 + 0x10);
        local_48 = *(undefined8 *)(lVar2 + 8);
        local_38 = *(undefined8 *)(lVar2 + 0x18);
        *(undefined4 *)(lVar2 + 0x10) = 0;
        *(undefined8 *)(lVar2 + 8) = 0;
        *(undefined8 *)(lVar2 + 0x18) = 0;
        cVar1 = (*param_3)(&local_50,lVar2 + -0x20);
        lVar4 = lVar2;
        if (cVar1 != '\0') {
          puVar3 = (undefined8 *)(lVar2 + -0x18);
          do {
            if (puVar3[4] != 0) {
              FUN_18074b280();
            }
            puVar3[6] = 0;
            puVar3[4] = 0;
            *(undefined4 *)(puVar3 + 5) = 0;
            *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(puVar3 + 1);
            puVar3[4] = *puVar3;
            *(undefined4 *)((longlong)puVar3 + 0x34) = *(undefined4 *)((longlong)puVar3 + 0x14);
            *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(puVar3 + 2);
            *(undefined4 *)(puVar3 + 1) = 0;
            *puVar3 = 0;
            puVar3[2] = 0;
            lVar4 = lVar4 + -0x20;
            cVar1 = (*param_3)(&local_50,puVar3 + -5);
            puVar3 = puVar3 + -4;
          } while (cVar1 != '\0');
        }
        if (*(longlong *)(lVar4 + 8) != 0) {
          FUN_18074b280();
        }
        *(undefined4 *)(lVar4 + 0x10) = local_40;
        *(undefined8 *)(lVar4 + 8) = local_48;
        *(undefined4 *)(lVar4 + 0x1c) = local_38._4_4_;
        *(undefined4 *)(lVar4 + 0x18) = (undefined4)local_38;
      }
    }
  }
  return;
}




/* FUN_1800689d0 @ 0x1800689d0 */

void FUN_1800689d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  if (param_1 != param_2) {
    iVar10 = 0;
    lVar9 = param_2 - param_1 >> 5;
    for (lVar4 = lVar9; lVar4 != 0; lVar4 = lVar4 >> 1) {
      iVar10 = iVar10 + 1;
    }
    FUN_180069080(param_1,param_2,(longlong)(iVar10 + -1) * 2,param_4,0xfffffffffffffffe);
    if (lVar9 < 0x1d) {
      FUN_180069480(param_1,param_2);
    }
    else {
      lVar4 = param_1 + 0x380;
      FUN_180069480(param_1,lVar4);
      for (; lVar4 != param_2; lVar4 = lVar4 + 0x20) {
        iVar10 = *(int *)(lVar4 + 0x10);
        lVar9 = *(longlong *)(lVar4 + 8);
        uVar2 = *(undefined4 *)(lVar4 + 0x1c);
        uVar3 = *(undefined4 *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined8 *)(lVar4 + 8) = 0;
        *(undefined8 *)(lVar4 + 0x18) = 0;
        lVar8 = lVar4;
        for (puVar7 = (undefined8 *)(lVar4 + -0x18); *(int *)(puVar7 + 1) != 0; puVar7 = puVar7 + -4
            ) {
          if (iVar10 != 0) {
            pbVar5 = (byte *)*puVar7;
            lVar11 = lVar9 - (longlong)pbVar5;
            do {
              bVar1 = *pbVar5;
              uVar6 = (uint)pbVar5[lVar11];
              if (bVar1 != uVar6) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
            if ((int)(bVar1 - uVar6) < 1) break;
          }
          if (puVar7[4] != 0) {
            FUN_18074b280();
          }
          puVar7[6] = 0;
          puVar7[4] = 0;
          *(undefined4 *)(puVar7 + 5) = 0;
          *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar7 + 1);
          puVar7[4] = *puVar7;
          *(undefined4 *)((longlong)puVar7 + 0x34) = *(undefined4 *)((longlong)puVar7 + 0x14);
          *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(puVar7 + 2);
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          puVar7[2] = 0;
          lVar8 = lVar8 + -0x20;
        }
        if (*(longlong *)(lVar8 + 8) != 0) {
          FUN_18074b280();
        }
        *(int *)(lVar8 + 0x10) = iVar10;
        *(longlong *)(lVar8 + 8) = lVar9;
        *(undefined4 *)(lVar8 + 0x1c) = uVar2;
        *(undefined4 *)(lVar8 + 0x18) = uVar3;
      }
    }
  }
  return;
}




/* FUN_180068bd0 @ 0x180068bd0 */

void FUN_180068bd0(undefined8 *param_1,undefined8 *param_2,code *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined **local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  puVar4 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar4 + 4, puVar4 != param_2) {
      local_50 = rglVarString::vftable;
      local_40 = *(undefined4 *)(puVar4 + 2);
      puVar1 = puVar4 + 1;
      local_48 = *puVar1;
      local_38 = puVar4[3];
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar1 = 0;
      puVar4[3] = 0;
      puVar6 = puVar4;
      puVar3 = puVar4;
      while (puVar3 != param_1) {
        puVar2 = puVar1 + -4;
        puVar3 = puVar1 + -5;
        cVar5 = (*param_3)(&local_50);
        if (cVar5 == '\0') break;
        if (puVar6[1] != 0) {
          FUN_18074b280();
        }
        puVar6[3] = 0;
        puVar6[1] = 0;
        *(undefined4 *)(puVar6 + 2) = 0;
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar1 + -3);
        puVar6[1] = *puVar2;
        *(undefined4 *)((longlong)puVar6 + 0x1c) = *(undefined4 *)((longlong)puVar1 + -0xc);
        *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar1 + -2);
        *(undefined4 *)(puVar1 + -3) = 0;
        *puVar2 = 0;
        puVar1[-2] = 0;
        puVar6 = puVar6 + -4;
        puVar1 = puVar2;
      }
      if (puVar6[1] != 0) {
        FUN_18074b280();
      }
      *(undefined4 *)(puVar6 + 2) = local_40;
      puVar6[1] = local_48;
      *(undefined4 *)((longlong)puVar6 + 0x1c) = local_38._4_4_;
      *(undefined4 *)(puVar6 + 3) = (undefined4)local_38;
    }
  }
  return;
}




/* FUN_180068d80 @ 0x180068d80 */

void FUN_180068d80(ulonglong param_1,ulonglong param_2,longlong param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  uVar11 = 0xfffffffffffffffe;
  if (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0)) {
    uVar10 = param_2;
    do {
      param_2 = uVar10;
      if (param_3 < 1) break;
      uVar5 = uVar10 - 0x20;
      uVar8 = (((longlong)(uVar10 - param_1) >> 5) - ((longlong)(uVar10 - param_1) >> 0x3f) >> 1) *
              0x20 + param_1;
      cVar1 = (*param_4)(param_1,uVar8);
      if (cVar1 == '\0') {
        cVar1 = (*param_4)(param_1,uVar5);
        uVar4 = param_1;
        if (cVar1 == '\0') {
          cVar1 = (*param_4)(uVar8,uVar5);
          goto LAB_180068e32;
        }
      }
      else {
        cVar1 = (*param_4)(uVar8);
        uVar4 = uVar8;
        if (cVar1 == '\0') {
          cVar1 = (*param_4)(param_1,uVar5);
          uVar8 = param_1;
LAB_180068e32:
          uVar4 = uVar8;
          if (cVar1 != '\0') {
            uVar4 = uVar5;
          }
        }
      }
      local_50 = rglVarString::vftable;
      local_38 = 0;
      local_48 = (undefined1 *)0x0;
      local_40 = 0;
      uVar5 = uVar10;
      param_2 = param_1;
      if (*(int *)(uVar4 + 0x10) == 0) {
LAB_180068f79:
        if (*(longlong *)(uVar4 + 8) != 0) {
          local_40 = 0;
          if (local_48 != (undefined1 *)0x0) {
            *local_48 = 0;
          }
          local_38 = local_38 & 0xffffffff;
        }
      }
      else {
        iVar2 = *(int *)(uVar4 + 0x10) + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        local_48 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *local_48 = 0;
        uVar8 = (ulonglong)local_48 & 0xffffffffffc00000;
        uVar3 = 0;
        if (uVar8 != 0) {
          lVar6 = uVar8 + 0x80 + ((longlong)local_48 - uVar8 >> 0x10) * 0x50;
          puVar7 = (uint *)(lVar6 - (ulonglong)*(uint *)(lVar6 + 4));
          if ((*(byte *)((longlong)puVar7 + 0xe) & 2) == 0) {
            uVar3 = puVar7[7];
            if (0x3ffffff < puVar7[7]) {
              uVar3 = *puVar7 << 0x10;
            }
          }
          else {
            uVar3 = puVar7[7];
            if (uVar3 < 0x4000000) {
              uVar9 = (ulonglong)uVar3;
            }
            else {
              uVar9 = (ulonglong)*puVar7 << 0x10;
            }
            if (0x3ffffff < uVar3) {
              uVar3 = *puVar7 << 0x10;
            }
            uVar3 = uVar3 - (int)(((longlong)local_48 -
                                  (((longlong)((longlong)puVar7 + (-0x80 - uVar8)) / 0x50) * 0x10000
                                  + uVar8)) % uVar9);
          }
        }
        local_38 = CONCAT44(local_38._4_4_,uVar3);
        if (*(int *)(uVar4 + 0x10) == 0) goto LAB_180068f79;
        memcpy(local_48,*(void **)(uVar4 + 8),(ulonglong)(*(int *)(uVar4 + 0x10) + 1));
        local_40 = *(undefined4 *)(uVar4 + 0x10);
        local_38 = CONCAT44(*(undefined4 *)(uVar4 + 0x1c),(undefined4)local_38);
      }
      while( true ) {
        while (cVar1 = (*param_4)(param_2,&local_50), cVar1 != '\0') {
          param_2 = param_2 + 0x20;
        }
        uVar5 = uVar5 - 0x20;
        cVar1 = (*param_4)(&local_50,uVar5);
        while (cVar1 != '\0') {
          uVar5 = uVar5 - 0x20;
          cVar1 = (*param_4)(&local_50,uVar5);
        }
        if (uVar5 <= param_2) break;
        FUN_18006a040(param_2,uVar5);
        param_2 = param_2 + 0x20;
      }
      local_50 = rglVarString::vftable;
      if (local_48 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_48 = (undefined1 *)0x0;
      local_38 = local_38 & 0xffffffff00000000;
      local_50 = rglString_base::vftable;
      param_3 = param_3 + -1;
      FUN_180068d80(param_2,uVar10,param_3,param_4);
      uVar10 = param_2;
    } while (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0));
  }
  if (param_3 == 0) {
    FUN_180069660(param_1,param_2,param_2,param_4,uVar11);
  }
  return;
}




/* FUN_180069080 @ 0x180069080 */

void FUN_180069080(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  if (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0)) {
    uVar9 = param_2;
    do {
      param_2 = uVar9;
      if (param_3 < 1) break;
      uVar7 = (((longlong)(uVar9 - param_1) >> 5) - ((longlong)(uVar9 - param_1) >> 0x3f) >> 1) *
              0x20 + param_1;
      if (*(int *)(uVar7 + 0x10) == 0) {
LAB_180069210:
        uVar6 = uVar7;
        if ((*(int *)(uVar9 - 0x10) != 0) && (uVar6 = param_1, *(int *)(param_1 + 0x10) != 0)) {
          pbVar2 = *(byte **)(uVar9 - 0x18);
          pbVar4 = pbVar2;
          do {
            bVar1 = *pbVar4;
            uVar3 = (uint)pbVar4[*(longlong *)(param_1 + 8) - (longlong)pbVar2];
            if (bVar1 != uVar3) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar3 != 0);
          if ((int)(bVar1 - uVar3) < 1) {
            if (*(int *)(uVar7 + 0x10) != 0) {
              lVar8 = *(longlong *)(uVar7 + 8) - (longlong)pbVar2;
              do {
                uVar3 = (uint)pbVar2[lVar8];
                iVar5 = *pbVar2 - uVar3;
                if (*pbVar2 != uVar3) break;
                pbVar2 = pbVar2 + 1;
              } while (uVar3 != 0);
              goto joined_r0x000180069275;
            }
            goto LAB_18006927b;
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x10) != 0) {
          pbVar2 = *(byte **)(uVar7 + 8);
          lVar8 = *(longlong *)(param_1 + 8) - (longlong)pbVar2;
          do {
            bVar1 = *pbVar2;
            uVar3 = (uint)pbVar2[lVar8];
            if (bVar1 != uVar3) break;
            pbVar2 = pbVar2 + 1;
          } while (uVar3 != 0);
          if ((int)(bVar1 - uVar3) < 1) goto LAB_180069210;
        }
        uVar6 = param_1;
        if (*(int *)(uVar9 - 0x10) != 0) {
          pbVar2 = *(byte **)(uVar9 - 0x18);
          pbVar4 = pbVar2;
          do {
            bVar1 = *pbVar4;
            uVar3 = (uint)pbVar4[*(longlong *)(uVar7 + 8) - (longlong)pbVar2];
            if (bVar1 != uVar3) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar3 != 0);
          uVar6 = uVar7;
          if ((int)(bVar1 - uVar3) < 1) {
            if (*(int *)(param_1 + 0x10) != 0) {
              lVar8 = *(longlong *)(param_1 + 8) - (longlong)pbVar2;
              do {
                uVar3 = (uint)pbVar2[lVar8];
                iVar5 = *pbVar2 - uVar3;
                uVar7 = param_1;
                if (*pbVar2 != uVar3) break;
                pbVar2 = pbVar2 + 1;
              } while (uVar3 != 0);
joined_r0x000180069275:
              uVar6 = uVar7;
              if (iVar5 < 1) goto LAB_18006919e;
            }
LAB_18006927b:
            uVar6 = uVar9 - 0x20;
          }
        }
      }
LAB_18006919e:
      pbVar2 = (byte *)0x0;
      uVar7 = uVar9;
      param_2 = param_1;
      if (*(int *)(uVar6 + 0x10) == 0) {
LAB_18006934c:
        iVar5 = 0;
        if ((*(longlong *)(uVar6 + 8) != 0) && (iVar5 = 0, pbVar2 != (byte *)0x0)) {
          *pbVar2 = 0;
        }
      }
      else {
        iVar5 = *(int *)(uVar6 + 0x10) + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        pbVar2 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *pbVar2 = 0;
        if (*(int *)(uVar6 + 0x10) == 0) goto LAB_18006934c;
        memcpy(pbVar2,*(void **)(uVar6 + 8),(ulonglong)(*(int *)(uVar6 + 0x10) + 1));
        iVar5 = *(int *)(uVar6 + 0x10);
      }
LAB_180069370:
      while (iVar5 != 0) {
        if (*(int *)(param_2 + 0x10) != 0) {
          pbVar4 = pbVar2;
          do {
            bVar1 = *pbVar4;
            uVar3 = (uint)pbVar4[*(longlong *)(param_2 + 8) - (longlong)pbVar2];
            if (bVar1 != uVar3) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar3 != 0);
          if ((int)(bVar1 - uVar3) < 1) break;
        }
        param_2 = param_2 + 0x20;
      }
      do {
        do {
          uVar6 = uVar7;
          uVar7 = uVar6 - 0x20;
          if (*(int *)(uVar6 - 0x10) == 0) goto LAB_1800693d7;
        } while (iVar5 == 0);
        pbVar4 = *(byte **)(uVar6 - 0x18);
        lVar8 = (longlong)pbVar2 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar3 = (uint)pbVar4[lVar8];
          if (bVar1 != uVar3) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar3 != 0);
      } while (0 < (int)(bVar1 - uVar3));
LAB_1800693d7:
      if (param_2 < uVar7) {
        FUN_18006a040(param_2,uVar7);
        param_2 = param_2 + 0x20;
        goto LAB_180069370;
      }
      if (pbVar2 != (byte *)0x0) {
        FUN_18074b280(pbVar2);
      }
      param_3 = param_3 + -1;
      FUN_180069080(param_2,uVar9,param_3);
      uVar9 = param_2;
    } while (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0));
  }
  if (param_3 == 0) {
    FUN_180069980(param_1,param_2,param_2);
  }
  return;
}




/* FUN_180069480 @ 0x180069480 */

void FUN_180069480(longlong param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar10 = param_1;
  if (param_1 != param_2) {
    while (lVar6 = lVar10 + 0x20, lVar6 != param_2) {
      iVar2 = *(int *)(lVar10 + 0x30);
      lVar5 = *(longlong *)(lVar10 + 0x28);
      uVar3 = *(undefined4 *)(lVar10 + 0x3c);
      uVar4 = *(undefined4 *)(lVar10 + 0x38);
      *(undefined4 *)(lVar10 + 0x30) = 0;
      *(undefined8 *)(lVar10 + 0x28) = 0;
      *(undefined8 *)(lVar10 + 0x38) = 0;
      lVar10 = lVar6;
      lVar7 = lVar6;
      while ((lVar7 != param_1 && (*(int *)(lVar7 + -0x10) != 0))) {
        if (iVar2 != 0) {
          pbVar8 = *(byte **)(lVar7 + -0x18);
          lVar11 = lVar5 - (longlong)pbVar8;
          do {
            bVar1 = *pbVar8;
            uVar9 = (uint)pbVar8[lVar11];
            if (bVar1 != uVar9) break;
            pbVar8 = pbVar8 + 1;
          } while (uVar9 != 0);
          if ((int)(bVar1 - uVar9) < 1) break;
        }
        if (*(longlong *)(lVar10 + 8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0x18) = 0;
        *(undefined8 *)(lVar10 + 8) = 0;
        *(undefined4 *)(lVar10 + 0x10) = 0;
        *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(lVar7 + -0x10);
        *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(lVar7 + -0x18);
        *(undefined4 *)(lVar10 + 0x1c) = *(undefined4 *)(lVar7 + -4);
        *(undefined4 *)(lVar10 + 0x18) = *(undefined4 *)(lVar7 + -8);
        *(undefined4 *)(lVar7 + -0x10) = 0;
        *(undefined8 *)(lVar7 + -0x18) = 0;
        *(undefined8 *)(lVar7 + -8) = 0;
        lVar10 = lVar10 + -0x20;
        lVar7 = lVar7 + -0x20;
      }
      if (*(longlong *)(lVar10 + 8) != 0) {
        FUN_18074b280();
      }
      *(int *)(lVar10 + 0x10) = iVar2;
      *(longlong *)(lVar10 + 8) = lVar5;
      *(undefined4 *)(lVar10 + 0x1c) = uVar3;
      *(undefined4 *)(lVar10 + 0x18) = uVar4;
      lVar10 = lVar6;
    }
  }
  return;
}




/* FUN_180069660 @ 0x180069660 */

void FUN_180069660(longlong param_1,longlong *param_2,longlong *param_3,code *param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  uVar6 = 0xfffffffffffffffe;
  lVar5 = (longlong)param_2 - param_1 >> 5;
  if (1 < lVar5) {
    lVar3 = (lVar5 + -2 >> 1) + 1;
    plVar4 = (longlong *)(param_1 + 8 + lVar3 * 0x20);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -4;
      local_60 = rglVarString::vftable;
      local_50 = (undefined4)plVar4[-3];
      local_58 = *plVar1;
      local_48 = plVar4[-2];
      *(undefined4 *)(plVar4 + -3) = 0;
      *plVar1 = 0;
      plVar4[-2] = 0;
      FUN_180069cb0(param_1,lVar3,lVar5,lVar3,&local_60,param_4,uVar6);
      local_60 = rglVarString::vftable;
      if (local_58 != 0) {
        FUN_18074b280();
      }
      local_58 = 0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      cVar2 = (*param_4)(plVar4 + -1,param_1);
      if (cVar2 != '\0') {
        local_60 = rglVarString::vftable;
        local_50 = (undefined4)plVar4[1];
        local_58 = *plVar4;
        local_48 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        if (*plVar4 != 0) {
          FUN_18074b280();
        }
        plVar4[2] = 0;
        *plVar4 = 0;
        *(undefined4 *)(plVar4 + 1) = 0;
        *(undefined4 *)(plVar4 + 1) = *(undefined4 *)(param_1 + 0x10);
        *plVar4 = *(longlong *)(param_1 + 8);
        *(undefined4 *)((longlong)plVar4 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(plVar4 + 2) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 8) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        FUN_180069cb0(param_1,0,lVar5,0,&local_60,param_4);
        local_60 = rglVarString::vftable;
        if (local_58 != 0) {
          FUN_18074b280();
        }
        local_58 = 0;
        local_48 = local_48 & 0xffffffff00000000;
        local_60 = rglString_base::vftable;
      }
      plVar1 = plVar4 + 3;
      plVar4 = plVar4 + 4;
    } while (plVar1 < param_3);
  }
  if (1 < lVar5) {
    param_2 = param_2 + -3;
    do {
      local_60 = rglVarString::vftable;
      local_50 = (undefined4)param_2[1];
      local_58 = *param_2;
      local_48 = param_2[2];
      *(undefined4 *)(param_2 + 1) = 0;
      *param_2 = 0;
      param_2[2] = 0;
      FUN_180061bb0(param_2 + -1,param_1);
      FUN_180069cb0(param_1,0,lVar5 + -1,0,&local_60,param_4,uVar6);
      local_60 = rglVarString::vftable;
      if (local_58 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -4;
      lVar5 = (0x18 - param_1) + (longlong)param_2 >> 5;
    } while (1 < lVar5);
  }
  return;
}




/* FUN_180069980 @ 0x180069980 */

void FUN_180069980(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  longlong local_48;
  
  lVar9 = (longlong)(param_2 - param_1) >> 5;
  if (1 < lVar9) {
    lVar6 = (lVar9 + -2 >> 1) + 1;
    plVar7 = (longlong *)(param_1 + 8 + lVar6 * 0x20);
    do {
      lVar6 = lVar6 + -1;
      plVar1 = plVar7 + -4;
      local_60 = rglVarString::vftable;
      local_50 = (undefined4)plVar7[-3];
      local_58 = *plVar1;
      local_48 = plVar7[-2];
      *(undefined4 *)(plVar7 + -3) = 0;
      *plVar1 = 0;
      plVar7[-2] = 0;
      FUN_180069e40(param_1,lVar6,lVar9,lVar6,&local_60);
      local_60 = rglVarString::vftable;
      if (local_58 != 0) {
        FUN_18074b280();
      }
      plVar7 = plVar1;
    } while (lVar6 != 0);
  }
  if (param_2 < param_3) {
    plVar7 = (longlong *)(param_2 + 8);
    lVar6 = ((param_3 - param_2) - 1 >> 5) + 1;
    do {
      if (*(int *)(param_1 + 0x10) == 0) {
        bVar3 = false;
      }
      else if ((int)plVar7[1] == 0) {
        bVar3 = true;
      }
      else {
        pbVar4 = *(byte **)(param_1 + 8);
        lVar8 = *plVar7 - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar8];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        bVar3 = 0 < (int)(bVar2 - uVar5);
      }
      if (bVar3) {
        local_60 = rglVarString::vftable;
        local_50 = (undefined4)plVar7[1];
        local_58 = *plVar7;
        local_48 = plVar7[2];
        *(undefined4 *)(plVar7 + 1) = 0;
        *plVar7 = 0;
        plVar7[2] = 0;
        if (*plVar7 != 0) {
          FUN_18074b280();
        }
        plVar7[2] = 0;
        *plVar7 = 0;
        *(undefined4 *)(plVar7 + 1) = 0;
        *(undefined4 *)(plVar7 + 1) = *(undefined4 *)(param_1 + 0x10);
        *plVar7 = *(longlong *)(param_1 + 8);
        *(undefined4 *)((longlong)plVar7 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(plVar7 + 2) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 8) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        FUN_180069e40(param_1,0,lVar9,0,&local_60);
        local_60 = rglVarString::vftable;
        if (local_58 != 0) {
          FUN_18074b280();
        }
      }
      plVar7 = plVar7 + 4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (1 < lVar9) {
    plVar7 = (longlong *)(param_2 - 0x18);
    do {
      local_60 = rglVarString::vftable;
      local_50 = (undefined4)plVar7[1];
      local_58 = *plVar7;
      local_48 = plVar7[2];
      *(undefined4 *)(plVar7 + 1) = 0;
      *plVar7 = 0;
      plVar7[2] = 0;
      FUN_180061bb0(plVar7 + -1,param_1);
      FUN_180069e40(param_1,0,lVar9 + -1,0,&local_60);
      local_60 = rglVarString::vftable;
      if (local_58 != 0) {
        FUN_18074b280();
      }
      plVar7 = plVar7 + -4;
      lVar9 = (0x18 - param_1) + (longlong)plVar7 >> 5;
    } while (1 < lVar9);
  }
  return;
}




/* FUN_180069cb0 @ 0x180069cb0 */

void FUN_180069cb0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,code *param_6)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar3 = param_4 * 2;
    lVar4 = lVar3 + 2;
    if (param_3 <= lVar4) break;
    lVar2 = lVar4 * 0x20 + param_1;
    cVar1 = (*param_6)(lVar2,lVar2 + -0x20);
    if (cVar1 != '\0') {
      lVar4 = lVar3 + 1;
    }
    lVar3 = param_4 * 0x20 + param_1;
    lVar2 = lVar4 * 0x20 + param_1;
    if (*(longlong *)(lVar3 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar3 + 0x18) = 0;
    *(undefined8 *)(lVar3 + 8) = 0;
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(lVar2 + 0x10);
    *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar2 + 8);
    *(undefined4 *)(lVar3 + 0x1c) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    param_4 = lVar4;
  }
  if (lVar4 == param_3) {
    FUN_180061bb0(param_4 * 0x20 + param_1,param_1 + -0x20 + lVar4 * 0x20);
    param_4 = lVar3 + 1;
  }
  while (param_2 < param_4) {
    lVar3 = param_4 + -1 >> 1;
    lVar4 = lVar3 * 0x20 + param_1;
    cVar1 = (*param_6)(lVar4,param_5);
    if (cVar1 == '\0') break;
    lVar2 = param_4 * 0x20 + param_1;
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar4 + 0x10);
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar4 + 8);
    *(undefined4 *)(lVar2 + 0x1c) = *(undefined4 *)(lVar4 + 0x1c);
    *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(lVar4 + 0x18);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 8) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    param_4 = lVar3;
  }
  FUN_180061bb0(param_4 * 0x20 + param_1,param_5);
  return;
}




/* FUN_180069e40 @ 0x180069e40 */

void FUN_180069e40(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar5 = lVar6 + 2;
    if (param_3 <= lVar5) break;
    lVar7 = lVar5 * 0x20 + param_1;
    if (*(int *)(lVar5 * 0x20 + -0x10 + param_1) == 0) {
      bVar2 = false;
    }
    else if (*(int *)(lVar7 + 0x10) == 0) {
      bVar2 = true;
    }
    else {
      pbVar3 = *(byte **)(lVar7 + -0x18);
      lVar7 = *(longlong *)(lVar7 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar7];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      bVar2 = 0 < (int)(bVar1 - uVar4);
    }
    lVar6 = lVar6 + 1;
    if (!bVar2) {
      lVar6 = lVar5;
    }
    lVar5 = param_4 * 0x20 + param_1;
    lVar7 = lVar6 * 0x20 + param_1;
    if (*(longlong *)(lVar5 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar5 + 0x18) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(lVar7 + 0x10);
    *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(lVar7 + 8);
    *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar7 + 0x1c);
    *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(lVar7 + 0x18);
    *(undefined4 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 8) = 0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    param_4 = lVar6;
  }
  if (lVar5 == param_3) {
    FUN_180061bb0(param_4 * 0x20 + param_1,param_1 + -0x20 + lVar5 * 0x20);
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    lVar5 = lVar6 * 0x20 + param_1;
    if (*(int *)(param_5 + 0x10) == 0) break;
    if (*(int *)(lVar5 + 0x10) != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar7 = *(longlong *)(lVar5 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar7];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) break;
    }
    lVar7 = param_4 * 0x20 + param_1;
    if (*(longlong *)(lVar7 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar7 + 0x18) = 0;
    *(undefined8 *)(lVar7 + 8) = 0;
    *(undefined4 *)(lVar7 + 0x10) = 0;
    *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)(lVar5 + 0x10);
    *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar5 + 8);
    *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(lVar5 + 0x1c);
    *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    param_4 = lVar6;
  }
  FUN_180061bb0(param_4 * 0x20 + param_1,param_5);
  return;
}




/* FUN_18006a040 @ 0x18006a040 */

void FUN_18006a040(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_180061bb0();
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 8) = uVar4;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}




/* FID_conflict:sprintf_s @ 0x18006a120 */

/* Library Function - Multiple Matches With Different Base Names
    sprintf_s
    swprintf_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl FID_conflict_sprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  puVar2 = (undefined8 *)FUN_18004dfb0();
  iVar1 = __stdio_common_vsprintf_s(*puVar2,_Dst,_SizeInWords,_Format,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* FUN_18006a180 @ 0x18006a180 */

ulonglong FUN_18006a180(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong in_RAX;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  
  lVar4 = *param_1;
  iVar9 = 0;
  uVar7 = param_1[1] - lVar4 >> 5;
  if (uVar7 != 0) {
    uVar2 = *(uint *)(param_2 + 0x10);
    lVar10 = 0;
    do {
      uVar3 = *(uint *)(lVar10 + 0x10 + lVar4);
      pbVar5 = (byte *)(ulonglong)uVar3;
      uVar6 = uVar2;
      if (uVar3 == uVar2) {
        if (uVar3 != 0) {
          pbVar5 = *(byte **)(lVar10 + 8 + lVar4);
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar8;
            uVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (uVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18006a1ee:
        if (uVar6 == 0) {
          return CONCAT71((int7)((ulonglong)pbVar5 >> 8),1);
        }
      }
      else if (uVar3 == 0) goto LAB_18006a1ee;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x20;
      in_RAX = (ulonglong)iVar9;
    } while (in_RAX < uVar7);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18006a230 @ 0x18006a230 */

void FUN_18006a230(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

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
  
  puVar2 = (ulonglong *)FUN_18004dfb0();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 2,_DstBuf,_MaxCount,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* FUN_18006a2c0 @ 0x18006a2c0 */

undefined8 * FUN_18006a2c0(undefined8 *param_1,ulonglong param_2)

{
  param_1[7] = rglVarString::vftable;
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[7] = rglString_base::vftable;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18006a360 @ 0x18006a360 */

undefined8 *
FUN_18006a360(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglLogger_task::vftable;
  plVar1 = param_1 + 7;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[10] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 6) = param_2;
  param_1[5] = param_3;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0xb) = 0xd;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0xe;
  param_1[0xd] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return param_1;
}




/* FUN_18006a430 @ 0x18006a430 */

longlong FUN_18006a430(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 0x18) = FUN_18006e100;
  return param_1;
}




/* FUN_18006a460 @ 0x18006a460 */

longlong FUN_18006a460(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 0x18) = _guard_check_icall;
  return param_1;
}




/* FUN_18006a490 @ 0x18006a490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18006a490(undefined8 *param_1)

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




/* write_stack_dump @ 0x18006aa10 */

/* WARNING: Removing unreachable block (ram,0x00018006ab9a) */

void write_stack_dump(undefined8 param_1,void *param_2)

{
  char *pcVar1;
  FILE *_File;
  undefined1 *puVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  undefined8 local_48;
  FILE *local_40;
  undefined **local_30;
  undefined1 *local_28;
  
  local_48 = 0;
  local_40 = (FILE *)0x0;
  FUN_1807231a0(param_1,&local_30,"/stack.txt");
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  FUN_180729d70(&local_48,puVar2,&DAT_180ae0a9c);
  _File = local_40;
  sVar5 = 0xffffffffffffffff;
  sVar3 = sVar5;
  sVar4 = sVar5;
  if (param_2 != (void *)0x0) {
    do {
      sVar3 = sVar3 + 1;
    } while (*(char *)((longlong)param_2 + sVar3) != '\0');
    if (sVar3 != 0) {
      fwrite(param_2,sVar3,1,local_40);
    }
  }
  do {
    sVar3 = sVar4 + 1;
    pcVar1 = &DAT_180d8fcf1 + sVar4;
    sVar4 = sVar3;
  } while (*pcVar1 != '\0');
  if (sVar3 != 0) {
    fwrite("-----------------------------------------------\n",0x30,1,_File);
    fwrite(&DAT_180d8fcf0,sVar3,1,_File);
    DAT_180d8fcf0 = 0;
  }
  do {
    sVar3 = sVar5 + 1;
    pcVar1 = &DAT_180d8dcf1 + sVar5;
    sVar5 = sVar3;
  } while (*pcVar1 != '\0');
  if (sVar3 != 0) {
    fwrite(&DAT_180ade7e8,1,1,_File);
    fwrite(&DAT_180d8dcf0,sVar3,1,_File);
    FUN_18004e620(0);
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_40 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18006abd0 @ 0x18006abd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18006abd0(longlong param_1)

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




/* load_config_files @ 0x18006b010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int load_config_files(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 *_Dst;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  undefined1 auStack_378 [32];
  undefined1 local_358;
  undefined **local_348;
  undefined1 *local_340;
  uint local_338;
  ulonglong local_330;
  longlong local_328;
  undefined8 *local_320;
  undefined8 *puStack_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined8 local_300;
  FILE *local_2f8;
  undefined8 local_2e8;
  FILE *local_2e0;
  undefined8 *local_2c8;
  undefined8 *puStack_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined **local_2a8;
  longlong local_2a0;
  undefined4 local_290;
  undefined **local_288;
  undefined1 *local_280;
  undefined4 local_270;
  undefined **local_268;
  undefined1 *local_260;
  undefined4 local_250;
  undefined8 local_248;
  char local_238 [512];
  ulonglong local_38;
  
  local_248 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  local_328 = param_1;
  get_configs_path(&local_2a8);
  local_320 = (undefined8 *)0x0;
  puStack_318 = (undefined8 *)0x0;
  local_310 = 0;
  local_308 = 3;
  local_2c8 = (undefined8 *)0x0;
  puStack_2c0 = (undefined8 *)0x0;
  local_2b8 = 0;
  local_2b0 = 3;
  FUN_180728f80(&local_2a8,&local_320,&local_2c8);
  uVar9 = (longlong)puStack_318 - (longlong)local_320 >> 5;
  puVar1 = local_2c8;
  puVar3 = puStack_2c0;
  if ((int)uVar9 != 0) {
    lVar15 = 0;
    uVar9 = uVar9 & 0xffffffff;
    do {
      puVar1 = local_320;
      _Dst = (undefined1 *)0x0;
      memset(local_238,0,0x200);
      FUN_180727330(lVar15 + (longlong)puVar1,local_238);
      lVar4 = local_328;
      local_348 = rglVarString::vftable;
      local_330 = 0;
      local_340 = (undefined1 *)0x0;
      local_338 = 0;
      uVar16 = *(uint *)(local_328 + 0x10);
      puVar11 = _Dst;
      puVar10 = _Dst;
      if (0 < (int)uVar16) {
        puVar11 = (undefined1 *)0x0;
        iVar12 = 0;
        if (uVar16 != 0) {
          iVar12 = uVar16 + 1;
          if (iVar12 < 0x10) {
            iVar12 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12,0x13);
          *_Dst = 0;
          local_340 = _Dst;
          puVar10 = (undefined1 *)FUN_18074b310(_Dst);
          local_330 = CONCAT44(local_330._4_4_,(int)puVar10);
          iVar12 = *(int *)(lVar4 + 0x10);
          puVar11 = (undefined1 *)((ulonglong)puVar10 & 0xffffffff);
        }
        memcpy(_Dst,*(void **)(lVar4 + 8),(longlong)(iVar12 + 1));
        local_338 = uVar16;
      }
      uVar16 = local_338;
      uVar6 = (uint)puVar10;
      uVar14 = local_338 + 1;
      if (uVar14 != 0) {
        uVar5 = local_338 + 2;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar5 <= (uint)puVar11) goto LAB_18006b202;
          local_358 = 0x13;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10);
        }
        local_340 = _Dst;
        uVar6 = FUN_18074b310(_Dst);
        local_330 = CONCAT44(local_330._4_4_,uVar6);
      }
LAB_18006b202:
      *(undefined2 *)(_Dst + uVar16) = DAT_180adeae0;
      lVar4 = -1;
      do {
        lVar13 = lVar4;
        lVar4 = lVar13 + 1;
      } while (local_238[lVar13 + 1] != '\0');
      iVar12 = (int)(lVar13 + 1);
      local_338 = uVar14;
      if (0 < iVar12) {
        uVar16 = iVar12 + uVar14;
        if (uVar16 != 0) {
          uVar5 = uVar16 + 1;
          if (_Dst == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *_Dst = 0;
          }
          else {
            if (uVar5 <= uVar6) goto LAB_18006b2a0;
            local_358 = 0x13;
            _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10);
          }
          local_340 = _Dst;
          uVar7 = FUN_18074b310(_Dst);
          local_330 = CONCAT44(local_330._4_4_,uVar7);
        }
LAB_18006b2a0:
        memcpy(_Dst + uVar14,local_238,(longlong)((int)lVar13 + 2));
        local_338 = uVar16;
      }
      FUN_1807299f0(&local_348);
      local_348 = rglVarString::vftable;
      if (local_340 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_340 = (undefined1 *)0x0;
      local_330 = local_330 & 0xffffffff00000000;
      local_348 = rglString_base::vftable;
      lVar15 = lVar15 + 0x20;
      uVar9 = uVar9 - 1;
      puVar1 = local_2c8;
      puVar3 = puStack_2c0;
      param_1 = local_328;
    } while (uVar9 != 0);
  }
  for (; puVar2 = puStack_2c0, puVar1 != puStack_2c0; puVar1 = puVar1 + 4) {
    puStack_2c0 = puVar3;
    (**(code **)*puVar1)(puVar1,0);
    puVar3 = puStack_2c0;
    puStack_2c0 = puVar2;
  }
  puVar1 = local_320;
  puVar2 = puStack_318;
  puStack_2c0 = puVar3;
  if (local_2c8 != (undefined8 *)0x0) {
    FUN_18074b280();
    puVar1 = local_320;
    puVar2 = puStack_318;
  }
  for (; puVar3 = puStack_318, puVar1 != puStack_318; puVar1 = puVar1 + 4) {
    puStack_318 = puVar2;
    (**(code **)*puVar1)(puVar1,0);
    puVar2 = puStack_318;
    puStack_318 = puVar3;
  }
  puStack_318 = puVar2;
  if (local_320 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_2a8 = rglVarString::vftable;
  if (local_2a0 != 0) {
    FUN_18074b280();
  }
  local_2a0 = 0;
  local_290 = 0;
  local_2a8 = rglString_base::vftable;
  local_300 = 0;
  local_2f8 = (FILE *)0x0;
  FUN_1807231a0(param_1,&local_288,"/engine_config.txt");
  puVar11 = &DAT_180a6d643;
  if (local_280 != (undefined1 *)0x0) {
    puVar11 = local_280;
  }
  FUN_180729d70(&local_300,puVar11,&DAT_180ae0a9c);
  debug_print_option_values(DAT_180d91da8,&local_300);
  if (local_2f8 != (FILE *)0x0) {
    fclose(local_2f8);
    local_2f8 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_288 = rglVarString::vftable;
  if (local_280 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_280 = (undefined1 *)0x0;
  local_270 = 0;
  local_288 = rglString_base::vftable;
  if (local_2f8 != (FILE *)0x0) {
    fclose(local_2f8);
    local_2f8 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_2e8 = 0;
  local_2e0 = (FILE *)0x0;
  FUN_1807231a0(param_1,&local_268,"/user_config.txt");
  puVar11 = &DAT_180a6d643;
  if (local_260 != (undefined1 *)0x0) {
    puVar11 = local_260;
  }
  FUN_180729d70(&local_2e8,puVar11,&DAT_180ae0a9c);
  iVar8 = debug_print_option_values(DAT_180d91d38,&local_2e8);
  iVar12 = DAT_180d9d9f0;
  if (local_2e0 != (FILE *)0x0) {
    fclose(local_2e0);
    local_2e0 = (FILE *)0x0;
    LOCK();
    UNLOCK();
    iVar12 = DAT_180d9d9f0 + -1;
    iVar8 = DAT_180d9d9f0;
  }
  DAT_180d9d9f0 = iVar12;
  local_268 = rglVarString::vftable;
  if (local_260 != (undefined1 *)0x0) {
    iVar8 = FUN_18074b280();
  }
  local_260 = (undefined1 *)0x0;
  local_250 = 0;
  local_268 = rglString_base::vftable;
  if (local_2e0 != (FILE *)0x0) {
    iVar8 = fclose(local_2e0);
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  return iVar8;
}




/* FUN_18006b540 @ 0x18006b540 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18006b540(longlong *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  DWORD dwProcessId;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  ulonglong uVar7;
  HANDLE hObject;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  bool bVar21;
  undefined1 auStack_2228 [32];
  undefined4 local_2208;
  char local_21f8 [4];
  uint local_21f4;
  uint local_21f0 [2];
  undefined **local_21e8;
  undefined8 *local_21e0;
  int local_21d8;
  undefined8 local_21d0;
  ulonglong local_21c8;
  undefined8 *local_21c0;
  undefined **local_21b8;
  char *local_21b0;
  HANDLE local_2198;
  undefined8 *local_2190;
  undefined8 *puStack_2188;
  undefined8 local_2180;
  undefined4 local_2178;
  undefined8 local_2170;
  undefined8 *local_2168;
  undefined8 local_2158;
  undefined8 local_2038 [1024];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18006b55c;
  local_2170 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2228;
  FUN_18005b2c0();
  FUN_18071f280(&local_2158);
  FUN_180722d50(&local_21b8);
  local_2158 = rglString_base::vftable;
  local_21f8[0] = '/';
  uVar20 = 0;
  cVar3 = *local_21b0;
  uVar13 = uVar20;
  while (cVar3 != '\0') {
    pcVar6 = strchr(local_21f8,(int)local_21b0[uVar13]);
    if (pcVar6 != (char *)0x0) {
      local_21b0[uVar13] = '\\';
    }
    uVar13 = uVar13 + 1;
    cVar3 = local_21b0[uVar13];
  }
  local_21c8 = 0;
  local_2190 = (undefined8 *)0x0;
  puStack_2188 = (undefined8 *)0x0;
  local_2180 = 0;
  local_2178 = 3;
  uVar13 = uVar20;
  if ((DAT_180d9da28 != (longlong *)0x0) &&
     (cVar3 = (**(code **)(*DAT_180d9da28 + 0x28))(), uVar13 = 0, cVar3 != '\0')) {
    (*(code *)DAT_180d9da28[0x15])();
    FUN_180722ca0(&local_21e8);
    local_21f4 = CONCAT22(local_21f4._2_2_,10);
    if (local_21e0 != (undefined8 *)0x0) {
      FUN_18005bd00(&local_21e8,&local_2190,&local_21f4);
    }
    uVar7 = (longlong)puStack_2188 - (longlong)local_2190 >> 5;
    uVar13 = uVar20;
    if ((int)uVar7 != 0) {
      uVar13 = uVar7 & 0xffffffff;
      uVar7 = uVar7 & 0xffffffff;
      puVar14 = local_2190;
      local_21c8 = uVar13;
      do {
        if ((ulonglong)param_1[1] < (ulonglong)param_1[2]) {
          param_1[1] = param_1[1] + 0x20;
          FUN_180722e70();
        }
        else {
          FUN_18005df60(param_1,puVar14);
        }
        pcVar6 = "";
        if (local_21b0 != (char *)0x0) {
          pcVar6 = local_21b0;
        }
        pcVar1 = *(char **)(*param_1 + 8 + uVar20);
        pcVar11 = "";
        if (pcVar1 != (char *)0x0) {
          pcVar11 = pcVar1;
        }
        pcVar6 = strstr(pcVar11,pcVar6);
        if (pcVar6 != (char *)0x0) {
          lVar15 = *param_1 + uVar20;
          iVar4 = *(int *)(lVar15 + 0x10);
          FUN_180722b50(lVar15);
          *(undefined2 *)((ulonglong)*(uint *)(lVar15 + 0x10) + *(longlong *)(lVar15 + 8)) =
               DAT_180ae0188;
          *(int *)(lVar15 + 0x10) = iVar4 + 1;
        }
        puVar14 = puVar14 + 4;
        uVar20 = uVar20 + 0x20;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    local_21e8 = rglVarString::vftable;
    if (local_21e0 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    local_21e0 = (undefined8 *)0x0;
    local_21d0 = (ulonglong)local_21d0._4_4_ << 0x20;
    local_21e8 = rglString_base::vftable;
  }
  uVar20 = 0;
  dwProcessId = GetCurrentProcessId();
  hObject = OpenProcess(0x410,0,dwProcessId);
  local_2198 = hObject;
  if (hObject == (HANDLE)0x0) {
    uVar16 = 0;
    puVar14 = local_2190;
    puVar17 = local_2190;
    puVar9 = puStack_2188;
  }
  else {
    local_21f0[0] = 0;
    memset(local_2038,0,0x2000);
    local_2208 = 3;
    iVar4 = K32EnumProcessModulesEx(hObject,local_2038,0x2000,local_21f0);
    if ((iVar4 != 0) && (local_21f4 = 0, (local_21f0[0] & 0xfffffff8) != 0)) {
      do {
        uVar18 = (uint)uVar20;
        iVar4 = K32GetModuleFileNameExA(hObject,local_2038[uVar20],&local_2158,0x104);
        if (iVar4 != 0) {
          puVar14 = (undefined8 *)0x0;
          local_21e8 = rglVarString::vftable;
          local_21c0 = (undefined8 *)0x0;
          local_21e0 = (undefined8 *)0x0;
          local_21d8 = 0;
          local_21d0 = 0;
          puVar17 = (undefined8 *)0xffffffffffffffff;
          do {
            puVar9 = puVar17;
            puVar17 = (undefined8 *)((longlong)puVar9 + 1);
          } while (*(char *)((longlong)&local_2158 + (longlong)puVar17) != '\0');
          if ((int)puVar17 == 0) {
            local_21d8 = 0;
            puVar9 = puVar14;
            puVar8 = puVar14;
          }
          else {
            uVar12 = (int)puVar9 + 2;
            uVar5 = uVar12;
            if ((int)uVar12 < 0x10) {
              uVar5 = 0x10;
            }
            puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *(undefined1 *)puVar8 = 0;
            local_21e0 = puVar8;
            puVar9 = (undefined8 *)FUN_18074b310(puVar8);
            local_21d0 = CONCAT44(local_21d0._4_4_,(int)puVar9);
            local_21c0 = puVar9;
            memcpy(puVar8,&local_2158,(ulonglong)uVar12);
            puVar14 = puVar17;
            local_21d8 = (int)puVar17;
          }
          lVar15 = 0;
          puVar17 = (undefined8 *)param_1[1];
          if (puVar17 < (undefined8 *)param_1[2]) {
            param_1[1] = (longlong)(puVar17 + 4);
            *puVar17 = rglString_base::vftable;
            puVar17[1] = 0;
            *(undefined4 *)(puVar17 + 2) = 0;
            *puVar17 = rglVarString::vftable;
            *(int *)(puVar17 + 2) = (int)puVar14;
            puVar17[1] = puVar8;
            *(undefined4 *)((longlong)puVar17 + 0x1c) = 0;
            *(int *)(puVar17 + 3) = (int)puVar9;
            local_21d8 = 0;
            local_21d0._4_4_ = 0;
            local_21c0 = puVar17;
          }
          else {
            lVar10 = *param_1;
            lVar19 = (longlong)puVar17 - lVar10 >> 5;
            if (lVar19 == 0) {
              lVar19 = 1;
LAB_18006b946:
              lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 << 5,(char)param_1[3]);
              puVar17 = (undefined8 *)param_1[1];
              lVar10 = *param_1;
            }
            else {
              lVar19 = lVar19 * 2;
              if (lVar19 != 0) goto LAB_18006b946;
            }
            local_2168 = (undefined8 *)FUN_18005dec0(lVar10,puVar17,lVar15);
            *local_2168 = rglString_base::vftable;
            local_2168[1] = 0;
            *(undefined4 *)(local_2168 + 2) = 0;
            *local_2168 = rglVarString::vftable;
            *(int *)(local_2168 + 2) = (int)puVar14;
            local_2168[1] = puVar8;
            *(undefined4 *)((longlong)local_2168 + 0x1c) = 0;
            *(int *)(local_2168 + 3) = (int)local_21c0;
            local_21d8 = 0;
            local_21e0 = (undefined8 *)0x0;
            local_21d0 = 0;
            puVar9 = local_2168 + 4;
            puVar14 = (undefined8 *)param_1[1];
            puVar17 = (undefined8 *)*param_1;
            if (puVar17 != puVar14) {
              do {
                (**(code **)*puVar17)(puVar17,0);
                puVar17 = puVar17 + 4;
              } while (puVar17 != puVar14);
              puVar17 = (undefined8 *)*param_1;
            }
            if (puVar17 != (undefined8 *)0x0) {
              FUN_18074b280(puVar17);
            }
            *param_1 = lVar15;
            param_1[1] = (longlong)puVar9;
            param_1[2] = lVar19 * 0x20 + lVar15;
            uVar13 = local_21c8;
            uVar18 = local_21f4;
          }
          local_21e0 = (undefined8 *)0x0;
          local_21d0 = (ulonglong)local_21d0._4_4_ << 0x20;
          local_21e8 = rglString_base::vftable;
          lVar15 = (uVar13 & 0xffffffff) * 0x20;
          pcVar6 = "";
          if (local_21b0 != (char *)0x0) {
            pcVar6 = local_21b0;
          }
          pcVar1 = *(char **)(*param_1 + 8 + lVar15);
          pcVar11 = "";
          if (pcVar1 != (char *)0x0) {
            pcVar11 = pcVar1;
          }
          pcVar6 = strstr(pcVar11,pcVar6);
          if (pcVar6 != (char *)0x0) {
            lVar15 = *param_1 + lVar15;
            iVar4 = *(int *)(lVar15 + 0x10) + 1;
            FUN_180722b50(lVar15,iVar4);
            *(undefined2 *)((ulonglong)*(uint *)(lVar15 + 0x10) + *(longlong *)(lVar15 + 8)) =
                 DAT_180ae0188;
            *(int *)(lVar15 + 0x10) = iVar4;
          }
          uVar13 = (ulonglong)((int)uVar13 + 1);
          hObject = local_2198;
          local_21c8 = uVar13;
        }
        local_21f4 = uVar18 + 1;
        uVar20 = (ulonglong)local_21f4;
      } while (local_21f4 < local_21f0[0] >> 3);
    }
    CloseHandle(hObject);
    uVar16 = 1;
    puVar14 = local_2190;
    puVar17 = local_2190;
    puVar9 = puStack_2188;
  }
  for (; puVar2 = puStack_2188, puVar8 = local_2190, puVar14 != puStack_2188; puVar14 = puVar14 + 4)
  {
    local_2190 = puVar17;
    puStack_2188 = puVar9;
    (**(code **)*puVar14)(puVar14,0);
    puVar17 = local_2190;
    puVar9 = puStack_2188;
    puStack_2188 = puVar2;
    local_2190 = puVar8;
  }
  bVar21 = local_2190 != (undefined8 *)0x0;
  local_2190 = puVar17;
  puStack_2188 = puVar9;
  if (bVar21) {
    FUN_18074b280(puVar8);
  }
  local_21b8 = rglVarString::vftable;
  if (local_21b0 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar16;
}




/* write_module_list_dump @ 0x18006bb70 */

/* WARNING: Removing unreachable block (ram,0x00018006bd08) */

void write_module_list_dump(undefined8 param_1)

{
  FILE *_File;
  char cVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined **local_b8;
  void *local_b0;
  int local_a8;
  ulonglong local_a0;
  undefined8 *local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  FILE *local_70;
  undefined **local_58;
  undefined1 *local_50;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_98 = (undefined8 *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_88 = 0;
  local_80 = 3;
  cVar1 = FUN_18006b540(&local_98);
  puVar6 = puStack_90;
  puVar5 = local_98;
  if ((cVar1 == '\0') || (local_98 == puStack_90)) {
    FUN_180067620(DAT_180d91db0,5,3,
                  "Cannot enumerate process modules. This dump may not be debuggable!!! \n");
    FUN_180067730();
    puVar4 = puVar5;
  }
  else {
    local_78 = 0;
    local_70 = (FILE *)0x0;
    FUN_1807231a0(param_1,&local_58,"/module_list.txt");
    puVar3 = &DAT_180a6d643;
    if (local_50 != (undefined1 *)0x0) {
      puVar3 = local_50;
    }
    FUN_180729d70(&local_78,puVar3,&DAT_180ae0a9c);
    uVar2 = (longlong)puVar6 - (longlong)puVar5 >> 5;
    local_b8 = rglVarString::vftable;
    local_a0 = 0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if ((int)uVar2 != 0) {
      puVar4 = puVar5 + 1;
      uVar2 = uVar2 & 0xffffffff;
      do {
        puVar3 = &DAT_180a6d643;
        if ((undefined1 *)*puVar4 != (undefined1 *)0x0) {
          puVar3 = (undefined1 *)*puVar4;
        }
        FUN_180723470(&local_b8,&DAT_180ae08bc,puVar3);
        puVar4 = puVar4 + 4;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    _File = local_70;
    fwrite(local_b0,1,(longlong)local_a8,local_70);
    if (_File != (FILE *)0x0) {
      fclose(_File);
      local_70 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      puVar5 = local_98;
      puVar6 = puStack_90;
    }
    local_b8 = rglVarString::vftable;
    if (local_b0 != (void *)0x0) {
      FUN_18074b280();
    }
    local_b0 = (void *)0x0;
    local_a0 = local_a0 & 0xffffffff00000000;
    local_b8 = rglString_base::vftable;
    local_58 = rglVarString::vftable;
    if (local_50 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_50 = (undefined1 *)0x0;
    local_40 = 0;
    local_58 = rglString_base::vftable;
    puVar4 = puVar5;
  }
  for (; puVar5 != puVar6; puVar5 = puVar5 + 4) {
    (**(code **)*puVar5)(puVar5,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}




/* FUN_18006bda0 @ 0x18006bda0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18006bda0(longlong *param_1,longlong param_2,longlong param_3)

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
  FUN_18005b2c0();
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
  FUN_18006e4e0(&local_c0);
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
  FUN_18006e4e0(&local_80,puVar6,lVar11);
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
    puVar5 = (undefined8 *)FUN_18006e2c0(puVar6,local_b0);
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
    FUN_18006e4e0(&local_60,puVar6);
    local_108 = uVar18 | 1;
    FUN_18006e3a0(&local_a0);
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
        local_c8 = (undefined8 *)FUN_18005dec0(lVar11,puVar10);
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




/* crash_report_write_info @ 0x18006c2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018006ce61) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crash_report_write_info(undefined8 param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  FILE *_File;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  HANDLE pvVar11;
  LARGE_INTEGER LVar12;
  ulonglong uVar13;
  byte *pbVar14;
  longlong lVar15;
  int iVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  bool bVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 auStack_368 [32];
  char *local_348;
  undefined2 local_338 [2];
  undefined2 local_334 [2];
  undefined **local_330;
  void *local_328;
  int local_320;
  ulonglong local_318;
  undefined4 local_310;
  undefined **local_308;
  undefined1 *local_300;
  undefined4 local_2f8;
  ulonglong local_2f0;
  undefined **local_2e8;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  ulonglong local_2d0;
  ulonglong local_2c8;
  undefined **local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  ulonglong local_2a8;
  undefined **local_2a0;
  char *local_298;
  int local_290;
  undefined4 local_288;
  undefined8 local_280;
  FILE *local_278;
  LARGE_INTEGER local_268;
  undefined8 *local_260;
  undefined8 *puStack_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined **local_240;
  longlong local_238;
  undefined4 local_228;
  undefined8 *local_220;
  undefined8 *puStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined **local_200;
  undefined1 *local_1f8;
  undefined4 local_1e8;
  undefined **local_1e0;
  undefined1 *local_1d8;
  undefined4 local_1c8;
  undefined **local_1c0;
  undefined1 *local_1b8;
  undefined4 local_1a8;
  undefined **local_1a0;
  undefined1 *local_198;
  undefined4 local_188;
  undefined **local_180;
  undefined1 *local_178;
  undefined8 *local_160;
  undefined8 *puStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 *local_140;
  undefined8 *puStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [16];
  undefined **local_f0;
  char *local_e8;
  undefined4 local_e0;
  char local_d8 [16];
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [40];
  undefined4 local_88 [14];
  ulonglong local_50;
  ulonglong local_38;
  
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  local_310 = 0;
  FUN_1807231a0(param_1,&local_180,"/crash_tags.txt");
  local_280 = 0;
  local_278 = (FILE *)0x0;
  puVar18 = &DAT_180a6d643;
  if (local_178 != (undefined1 *)0x0) {
    puVar18 = local_178;
  }
  uVar22 = FUN_180729d70(&local_280,puVar18,&DAT_180ae0a9c);
  local_330 = rglVarString::vftable;
  local_318 = 0;
  local_328 = (void *)0x0;
  local_320 = 0;
  FUN_180054870(uVar22,&local_200);
  if ((DAT_180d9da28 == (longlong *)0x0) ||
     (cVar7 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar7 == '\0')) {
    pcVar17 = "Unknown SP version";
  }
  else {
    lVar9 = (**(code **)(DAT_180d95e48 + 0x30))();
    pcVar17 = "";
    if (*(char **)(lVar9 + 8) != (char *)0x0) {
      pcVar17 = *(char **)(lVar9 + 8);
    }
  }
  FUN_180722ca0(&local_1c0,pcVar17);
  if ((DAT_180d9da28 == (longlong *)0x0) ||
     (cVar7 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar7 == '\0')) {
    pcVar17 = "Unknown Platform";
  }
  else {
    lVar9 = (**(code **)(DAT_180d95e48 + 0x20))();
    pcVar17 = "";
    if (*(char **)(lVar9 + 8) != (char *)0x0) {
      pcVar17 = *(char **)(lVar9 + 8);
    }
  }
  FUN_180722ca0(&local_1e0,pcVar17);
  local_c8 = rglConstString<32>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = 0;
  local_310 = 4;
  FUN_18004dbf0(&local_c8,&DAT_180adebe8,0x1c3ac);
  local_348 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    local_348 = local_c0;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Build Source");
  local_310 = 0;
  local_c8 = rglString_base::vftable;
  local_348 = "Private";
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Build Target");
  local_348 = "Win64_Shipping_Client";
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Build Name");
  local_348 = &DAT_180a6d643;
  if (local_1b8 != (undefined1 *)0x0) {
    local_348 = local_1b8;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Build Version");
  local_348 = &DAT_180a6d643;
  if (local_1d8 != (undefined1 *)0x0) {
    local_348 = local_1d8;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Build Platform");
  local_1e0 = rglVarString::vftable;
  if (local_1d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1d8 = (undefined1 *)0x0;
  local_1c8 = 0;
  local_1e0 = rglString_base::vftable;
  local_1c0 = rglVarString::vftable;
  if (local_1b8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1b8 = (undefined1 *)0x0;
  local_1a8 = 0;
  local_1c0 = rglString_base::vftable;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_2e8 = rglVarString::vftable;
  local_2d0 = 0;
  local_2e0 = (undefined1 *)0x0;
  local_2d8 = 0;
  local_308 = rglVarString::vftable;
  local_2f0 = 0;
  local_300 = (undefined1 *)0x0;
  local_2f8 = 0;
  uVar10 = FUN_18071eec0();
  lVar9 = 0;
  fVar23 = DAT_180b27554;
  if ((DAT_180b27578 <= DAT_180b27554) &&
     (fVar23 = DAT_180b27554 - DAT_180b27578, fVar23 < DAT_180b27578)) {
    lVar9 = -0x8000000000000000;
  }
  FUN_180723470(&local_2e8,"%u MB",uVar10 / (ulonglong)((longlong)fVar23 + lVar9) & 0xffffffff);
  local_88[0] = 0x48;
  pvVar11 = GetCurrentProcess();
  iVar8 = K32GetProcessMemoryInfo(pvVar11,local_88,0x48);
  uVar10 = 0;
  if (iVar8 != 0) {
    uVar10 = local_50;
  }
  FUN_180723470(&local_308,"%u MB",uVar10 / (ulonglong)((longlong)fVar23 + lVar9) & 0xffffffff);
  local_348 = "";
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","CPU Page Alloc Mem");
  local_348 = &DAT_180a6d643;
  if (local_2e0 != (undefined1 *)0x0) {
    local_348 = local_2e0;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","CPU Working Mem");
  local_348 = &DAT_180a6d643;
  if (local_300 != (undefined1 *)0x0) {
    local_348 = local_300;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","CPU Commit Mem");
  local_308 = rglVarString::vftable;
  if (local_300 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_300 = (undefined1 *)0x0;
  local_2f0 = local_2f0 & 0xffffffff00000000;
  local_308 = rglString_base::vftable;
  local_2e8 = rglVarString::vftable;
  if (local_2e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  lVar9 = DAT_180d91cf0;
  local_2e0 = (undefined1 *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  local_2e8 = rglString_base::vftable;
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  LVar12 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_268);
    LVar12 = local_268;
  }
  local_348 = (char *)((double)(LVar12.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 -
                      *(double *)(lVar9 + 0x278));
  FUN_180723470(&local_330,"[%s][%s][%lf]\n","Runtime","App Run Time");
  local_348 = &DAT_180a6d643;
  if (local_1f8 != (undefined1 *)0x0) {
    local_348 = local_1f8;
  }
  FUN_180723470(&local_330,"[%s][%s][%s]\n","Runtime","Arguments");
  local_220 = (undefined8 *)0x0;
  puStack_218 = (undefined8 *)0x0;
  local_210 = 0;
  local_208 = 3;
  local_160 = (undefined8 *)0x0;
  puStack_158 = (undefined8 *)0x0;
  local_150 = 0;
  local_148 = 3;
  local_f0 = rglConstString<16>::vftable;
  local_e8 = local_d8;
  local_d8[0] = '\0';
  local_e0 = 9;
  strcpy_s(local_d8,0x10,"_MODULES_");
  FUN_18006bda0(&local_160,&local_200,&local_f0);
  puVar20 = puStack_158;
  puVar4 = local_160;
  if (1 < (ulonglong)((longlong)puStack_158 - (longlong)local_160 >> 5)) {
    local_118 = rglConstString<16>::vftable;
    local_110 = local_100;
    local_100[0] = '\0';
    local_108 = 1;
    strcpy_s(local_100,0x10,"*");
    FUN_18006bda0(&local_220,puVar4 + 4,&local_118);
    local_118 = rglString_base::vftable;
  }
  local_f0 = rglString_base::vftable;
  for (puVar19 = puVar4; puVar19 != puVar20; puVar19 = puVar19 + 4) {
    (**(code **)*puVar19)(puVar19,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  puVar4 = local_220;
  uVar10 = (longlong)puStack_218 - (longlong)local_220 >> 5;
  if (uVar10 != 0) {
    if ((DAT_180d9da28 == (longlong *)0x0) ||
       (cVar7 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar7 == '\0')) {
      pcVar17 = "Unknown version";
    }
    else {
      lVar9 = (**(code **)(DAT_180d95e48 + 0x28))();
      pcVar17 = "";
      if (*(char **)(lVar9 + 8) != (char *)0x0) {
        pcVar17 = *(char **)(lVar9 + 8);
      }
    }
    FUN_180722ca0(&local_240,pcVar17);
    local_260 = (undefined8 *)0x0;
    puStack_258 = (undefined8 *)0x0;
    local_250 = 0;
    local_248 = 3;
    local_338[0] = 10;
    if (local_238 != 0) {
      FUN_18005bd00(&local_240,&local_260,local_338);
    }
    uVar13 = (longlong)puStack_258 - (longlong)local_260 >> 5;
    puVar20 = local_260;
    puVar19 = local_260;
    puVar3 = puStack_258;
    if ((int)uVar13 != 0) {
      local_2c8 = uVar13 & 0xffffffff;
      do {
        local_140 = (undefined8 *)0x0;
        puStack_138 = (undefined8 *)0x0;
        local_130 = 0;
        local_128 = 3;
        local_334[0] = 0x23;
        if (puVar20[1] != 0) {
          FUN_18005bd00(puVar20,&local_140,local_334);
        }
        puVar5 = puStack_138;
        puVar3 = local_140;
        puVar19 = local_140;
        if (((longlong)puStack_138 - (longlong)local_140 & 0xffffffffffffffe0U) == 0x40) {
          FUN_180722e70(&local_2a0,local_140);
          if (local_298 != (char *)0x0) {
            local_290 = 0;
            lVar15 = 0;
            lVar9 = 0;
            cVar7 = *local_298;
            while (cVar7 != '\0') {
              if (' ' < local_298[lVar9]) {
                if (lVar15 != lVar9) {
                  local_298[lVar15] = local_298[lVar9];
                }
                local_290 = local_290 + 1;
                lVar15 = lVar15 + 1;
              }
              lVar9 = lVar9 + 1;
              cVar7 = local_298[lVar9];
            }
            local_298[lVar15] = '\0';
          }
          iVar8 = 0;
          if (uVar10 != 0) {
            puVar19 = puVar4 + 1;
            do {
              iVar2 = *(int *)(puVar19 + 1);
              iVar16 = local_290;
              if (iVar2 == local_290) {
                if (iVar2 != 0) {
                  pbVar14 = (byte *)*puVar19;
                  lVar9 = (longlong)local_298 - (longlong)pbVar14;
                  do {
                    pbVar1 = pbVar14 + lVar9;
                    iVar16 = (uint)*pbVar14 - (uint)*pbVar1;
                    if (iVar16 != 0) break;
                    pbVar14 = pbVar14 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_18006cbce:
                if (iVar16 == 0) {
                  local_348 = &DAT_180a6d643;
                  if ((undefined1 *)puVar3[5] != (undefined1 *)0x0) {
                    local_348 = (undefined1 *)puVar3[5];
                  }
                  puVar18 = &DAT_180a6d643;
                  if ((undefined1 *)puVar3[1] != (undefined1 *)0x0) {
                    puVar18 = (undefined1 *)puVar3[1];
                  }
                  FUN_180723470(&local_330,"[%s][%s][%s]\n","GameModules",puVar18);
                  break;
                }
              }
              else if (iVar2 == 0) goto LAB_18006cbce;
              iVar8 = iVar8 + 1;
              puVar19 = puVar19 + 4;
            } while ((ulonglong)(longlong)iVar8 < uVar10);
          }
          local_2a0 = rglVarString::vftable;
          if (local_298 != (char *)0x0) {
            FUN_18074b280();
          }
          local_298 = (char *)0x0;
          local_288 = 0;
          local_2a0 = rglString_base::vftable;
          for (puVar19 = puVar3; puVar19 != puVar5; puVar19 = puVar19 + 4) {
            (**(code **)*puVar19)(puVar19,0);
          }
        }
        else {
          for (; puVar19 != puVar5; puVar19 = puVar19 + 4) {
            (**(code **)*puVar19)(puVar19,0);
          }
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        puVar20 = puVar20 + 4;
        local_2c8 = local_2c8 - 1;
      } while (local_2c8 != 0);
      local_2c8 = 0;
      puVar20 = local_260;
      puVar19 = local_260;
      puVar3 = puStack_258;
    }
    for (; puVar6 = puStack_258, puVar5 = local_260, puVar20 != puStack_258; puVar20 = puVar20 + 4)
    {
      local_260 = puVar19;
      puStack_258 = puVar3;
      (**(code **)*puVar20)(puVar20,0);
      puVar19 = local_260;
      puVar3 = puStack_258;
      puStack_258 = puVar6;
      local_260 = puVar5;
    }
    bVar21 = local_260 != (undefined8 *)0x0;
    local_260 = puVar19;
    puStack_258 = puVar3;
    if (bVar21) {
      FUN_18074b280(puVar5);
    }
    local_240 = rglVarString::vftable;
    if (local_238 != 0) {
      FUN_18074b280();
    }
    local_238 = 0;
    local_228 = 0;
    local_240 = rglString_base::vftable;
  }
  if ((DAT_180d95e48 == 0) || (*(int *)(DAT_180d91cf0 + 0x3a8) == 0)) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  if (((DAT_180d91cf0 != 0) && (*(int *)(DAT_180d91cf0 + 0x3a8) == 1)) && (bVar21)) {
    lVar9 = (**(code **)(DAT_180d95e48 + 0x18))();
    puVar18 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
      puVar18 = *(undefined1 **)(lVar9 + 8);
    }
    FUN_180722ca0(&local_1a0,puVar18);
    puVar18 = &DAT_180a6d643;
    if (local_198 != (undefined1 *)0x0) {
      puVar18 = local_198;
    }
    FUN_180723470(&local_330,&DAT_180adec74,puVar18);
    local_1a0 = rglVarString::vftable;
    if (local_198 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_198 = (undefined1 *)0x0;
    local_188 = 0;
    local_1a0 = rglString_base::vftable;
  }
  _File = local_278;
  fwrite(local_328,1,(longlong)local_320,local_278);
  puVar20 = puStack_218;
  puVar19 = puVar4;
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_278 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar4 = local_220;
    puVar20 = puStack_218;
    puVar19 = local_220;
  }
  for (; puVar3 = puStack_218, puVar4 != puStack_218; puVar4 = puVar4 + 4) {
    puStack_218 = puVar20;
    (**(code **)*puVar4)(puVar4,0);
    puVar20 = puStack_218;
    puStack_218 = puVar3;
  }
  puStack_218 = puVar20;
  if (puVar19 != (undefined8 *)0x0) {
    FUN_18074b280(puVar19);
  }
  local_200 = rglVarString::vftable;
  if (local_1f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1f8 = (undefined1 *)0x0;
  local_1e8 = 0;
  local_200 = rglString_base::vftable;
  local_330 = rglVarString::vftable;
  if (local_328 != (void *)0x0) {
    FUN_18074b280();
  }
  local_318 = local_318 & 0xffffffff00000000;
  local_328 = (void *)0x0;
  local_330 = rglString_base::vftable;
  local_180 = rglVarString::vftable;
  if (local_178 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* parse_crash_dump_args @ 0x18006cee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_crash_dump_args(longlong param_1,longlong param_2,byte param_3,byte param_4)

{
  undefined1 *puVar1;
  undefined1 auStack_2c8 [40];
  byte local_2a0;
  undefined1 local_298 [8];
  char *local_290;
  undefined1 *local_288;
  undefined1 *local_280;
  undefined1 *local_278;
  undefined1 *local_270;
  undefined8 local_268;
  char local_260 [8];
  char acStack_258 [8];
  char local_250 [8];
  char acStack_248 [8];
  char local_240 [8];
  char acStack_238 [8];
  char local_230 [4];
  char local_22c;
  undefined1 local_228 [128];
  undefined1 local_1a8 [128];
  undefined1 local_128 [128];
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  local_230 = (char  [4])s_____CrashUploader_Publish_CrashU_180ae0c68._48_4_;
  local_22c = s_____CrashUploader_Publish_CrashU_180ae0c68[0x34];
  local_260 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._0_8_;
  acStack_258 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._8_8_;
  local_240 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._32_8_;
  acStack_238 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._40_8_;
  local_250 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._16_8_;
  acStack_248 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._24_8_;
  memset(local_228,0,0x80);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180065460(local_228,"--reportfolder=\"%s\"",puVar1);
  memset(local_1a8,0,0x80);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180065460(local_1a8,"--dumpserver=\"%s\"",puVar1);
  memset(local_128,0,0x80);
  FUN_180065460(local_128);
  memset(local_a8,0,0x80);
  FUN_180065460(local_a8,"--commitsymbols");
  local_290 = local_260;
  local_268 = 0;
  local_288 = local_228;
  local_280 = local_1a8;
  local_278 = local_128;
  local_270 = local_a8;
  local_2a0 = param_4 | param_3;
  FUN_1807205a0(local_298);
  return;
}




/* load_engine_user_config @ 0x18006d090 */

void load_engine_user_config(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong *local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  uint local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined ***local_68;
  longlong **local_60;
  undefined4 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_b0 = *(longlong **)(DAT_180d9d998 + 0x18);
  FUN_180722e70(&local_a8,DAT_180d91cf0 + 0x1d8);
  iVar6 = local_98 + 3;
  if (iVar6 != 0) {
    uVar3 = local_98 + 4;
    if (local_a0 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_a0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_a0 = 0;
    }
    else {
      if (uVar3 <= local_90) goto LAB_18006d155;
      local_a0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_a0,uVar3,0x10,0x13);
    }
    local_90 = FUN_18074b310(local_a0);
  }
LAB_18006d155:
  *(undefined4 *)(local_a0 + local_98) = DAT_180ae0cf0;
  local_98 = iVar6;
  cVar2 = FUN_18071fce0(&local_a8);
  if (cVar2 == '\0') {
    FUN_18071fbf0(&local_a8);
  }
  local_68 = &local_a8;
  local_60 = &local_b0;
  FUN_18006d320(&local_68,DAT_180d91da8,"engine_config.txt");
  FUN_18006d320(&local_68,DAT_180d91d38,"user_config.txt");
  pcVar1 = *(code **)(*local_b0 + 0x40);
  uVar4 = FUN_180722e70(&local_68,DAT_180d91db0 + 0x28);
  (*pcVar1)(local_b0,uVar4);
  local_68 = (undefined ***)rglVarString::vftable;
  if (local_60 != (longlong **)0x0) {
    FUN_18074b280();
  }
  local_60 = (longlong **)0x0;
  local_50 = 0;
  local_68 = (undefined ***)rglString_base::vftable;
  pcVar1 = *(code **)(*local_b0 + 0x40);
  uVar4 = FUN_180722e70(&local_88,DAT_180d91db0 + 0xe0);
  (*pcVar1)(local_b0,uVar4);
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  if (param_2 == 0) {
    lVar5 = FUN_1800635c0(DAT_180d8dce8);
    (**(code **)(*local_b0 + 8))(local_b0,param_1,*(undefined4 *)(lVar5 + 0x38));
  }
  else {
    pcVar1 = *(code **)(*local_b0 + 0x10);
    uVar4 = FUN_180722ca0(&local_88,param_2);
    (*pcVar1)(local_b0,param_1,uVar4);
    local_88 = rglVarString::vftable;
    if (local_80 != 0) {
      FUN_18074b280();
    }
    local_80 = 0;
    local_70 = 0;
    local_88 = rglString_base::vftable;
  }
  FUN_180727c30(&local_a8);
  local_a8 = rglVarString::vftable;
  if (local_a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18006d320 @ 0x18006d320 */

void FUN_18006d320(longlong *param_1,undefined8 param_2,undefined8 param_3)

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




/* generate_error_report @ 0x18006d580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void generate_error_report(undefined8 param_1,undefined8 param_2,char param_3,char param_4,
                  undefined8 param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char (*pacVar6) [8];
  ulonglong uVar7;
  HANDLE pvVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  undefined1 auStack_1f8 [32];
  char *local_1d8;
  undefined *local_1d0;
  char *local_1c8;
  char local_1b8;
  undefined **local_1b0;
  char (*local_1a8) [8];
  int local_1a0;
  undefined8 local_198;
  undefined **local_190;
  longlong local_188;
  undefined **local_170;
  undefined1 *local_168;
  undefined4 local_160;
  ulonglong local_158;
  undefined **local_150;
  undefined1 *local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined **local_130;
  undefined8 local_128;
  undefined4 local_120;
  ulonglong local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_f8;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined ***local_a0;
  undefined4 local_98 [14];
  ulonglong local_60;
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  local_1b8 = param_4;
  cVar1 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  iVar5 = 0;
  if (cVar1 != '\0') {
    local_1b0 = rglVarString::vftable;
    local_198 = 0;
    local_1a8 = (char (*) [8])0x0;
    local_1a0 = 0;
    lVar10 = -1;
    do {
      lVar12 = lVar10;
      lVar10 = lVar12 + 1;
    } while ((&DAT_180d8fcf1)[lVar12] != '\0');
    iVar5 = (int)(lVar12 + 1);
    if (iVar5 == 0) {
      local_1a0 = 0;
    }
    else {
      uVar11 = (int)lVar12 + 2;
      uVar2 = uVar11;
      if ((int)uVar11 < 0x10) {
        uVar2 = 0x10;
      }
      local_1a8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *(undefined1 *)local_1a8 = 0;
      uVar3 = FUN_18074b310(local_1a8);
      local_198 = CONCAT44(local_198._4_4_,uVar3);
      memcpy(local_1a8,&DAT_180d8fcf0,(ulonglong)uVar11);
      local_1a0 = iVar5;
    }
    load_engine_user_config(&local_1b0,0);
    local_1b0 = rglVarString::vftable;
    if (local_1a8 == (char (*) [8])0x0) {
      return;
    }
    FUN_18074b280();
    return;
  }
  if (((DAT_180d8dcc4 != '\0') || (DAT_180d8dcc7 != '\0')) ||
     (*(int *)(DAT_180d91d38 + 0x10e0) == 1)) {
    FUN_180067620(DAT_180d91db0,5,3,"Skipping report generation. Error reporting disabled.\n\n");
    FUN_180067730();
    return;
  }
  if ((param_3 == '\0') && (DAT_180d8dcd1 == '\0')) {
    if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
      iVar4 = MessageBoxA((HWND)0x0,
                          "The application faced a problem. We need to collect necessary files to fix this problem. Would you like to upload these files now ?"
                          ,"*_*",0x40004);
      switch(iVar4) {
      case 1:
        break;
      default:
        iVar5 = 1;
        break;
      case 4:
        iVar5 = 2;
        break;
      case 5:
        iVar5 = 3;
        break;
      case 6:
        iVar5 = 4;
        break;
      case 7:
        iVar5 = 5;
      }
      if (iVar5 == 4) goto LAB_18006d776;
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      local_1c8 = 
      "The application faced a problem. We need to collect necessary files to fix this problem. Would you like to upload these files now ?"
      ;
      local_1d0 = &DAT_180ae0db4;
      local_1d8 = "Messagebox [%s] message: %s\n";
      FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd);
    }
    FUN_180067620(DAT_180d91db0,5,3,"Dump generation canceled by the user.\n");
  }
  else {
LAB_18006d776:
    FUN_1800548c0(&local_190);
    local_1b0 = rglVarString::vftable;
    local_198 = 0;
    local_1a8 = (char (*) [8])0x0;
    local_1a0 = 0;
    pacVar6 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar6)[0] = '\0';
    local_1a8 = pacVar6;
    uVar3 = FUN_18074b310(pacVar6);
    *pacVar6 = s_crashes_180ae0de0;
    local_1a0 = 7;
    local_198._0_4_ = uVar3;
    iVar5 = FUN_180724340(&local_190,&local_1b0);
    local_1b0 = rglVarString::vftable;
    FUN_18074b280(pacVar6);
    local_1a8 = (char (*) [8])0x0;
    local_198 = (ulonglong)local_198._4_4_ << 0x20;
    local_1b0 = rglString_base::vftable;
    FUN_1807250f0(&local_190,&local_c8,iVar5 + 7,0xffffffffffffffff);
    local_130 = rglVarString::vftable;
    local_118 = 0;
    local_128 = 0;
    local_120 = 0;
    local_150 = rglVarString::vftable;
    local_138 = 0;
    local_148 = (undefined1 *)0x0;
    local_140 = 0;
    local_170 = rglVarString::vftable;
    local_158 = 0;
    local_168 = (undefined1 *)0x0;
    local_160 = 0;
    uVar7 = FUN_18071eec0();
    lVar10 = 0;
    fVar13 = DAT_180b27554;
    if ((DAT_180b27578 <= DAT_180b27554) &&
       (fVar13 = DAT_180b27554 - DAT_180b27578, fVar13 < DAT_180b27578)) {
      lVar10 = -0x8000000000000000;
    }
    FUN_180723470(&local_150,"%u MB",uVar7 / (ulonglong)((longlong)fVar13 + lVar10) & 0xffffffff);
    local_98[0] = 0x48;
    pvVar8 = GetCurrentProcess();
    iVar5 = K32GetProcessMemoryInfo(pvVar8,local_98,0x48);
    uVar7 = 0;
    if (iVar5 != 0) {
      uVar7 = local_60;
    }
    FUN_180723470(&local_170,"%u MB",uVar7 / (ulonglong)((longlong)fVar13 + lVar10) & 0xffffffff);
    FUN_180067620(DAT_180d91db0,5,3,&DAT_180ade7e8);
    local_1d8 = &DAT_180a6d643;
    if (local_148 != (undefined1 *)0x0) {
      local_1d8 = local_148;
    }
    FUN_180067620(DAT_180d91db0,5,3,"Working Memory: %s\n");
    local_1d8 = &DAT_180a6d643;
    if (local_168 != (undefined1 *)0x0) {
      local_1d8 = local_168;
    }
    FUN_180067620(DAT_180d91db0,5,3,"Commit Memory: %s\n\n");
    local_1d8 = "";
    FUN_180067620(DAT_180d91db0,5,3,"Page Allocator Memory: %s\n");
    local_1d8 = &DAT_180a6d643;
    if (local_c0 != (undefined1 *)0x0) {
      local_1d8 = local_c0;
    }
    FUN_180067620(DAT_180d91db0,5,3,"DumpTimeStamp: %s \n");
    local_1d8 = "Disabled";
    if (param_3 != '\0') {
      local_1d8 = "Enabled";
    }
    FUN_180067620(DAT_180d91db0,5,3,"AutoReport: %s \n\n");
    FUN_180067730();
    if (((local_1b8 == '\0') || (DAT_180d8dcc3 != '\0')) || (*(int *)(DAT_180d91d38 + 0x1150) != 0))
    {
      FUN_180067620(DAT_180d91db0,5,3,"Skipping dump generation. Dump generation disabled.\n\n");
      FUN_180067730();
    }
    else {
      FUN_180720970(&local_190);
    }
    local_a0 = &local_110;
    uVar9 = FUN_180722e70(&local_110,&local_190);
    FUN_18006a490(uVar9);
    write_stack_dump(&local_190,param_5);
    FUN_18006abd0(&local_190);
    get_configs_path(&local_110);
    FUN_1807231a0(&local_110,&local_e8,"/LauncherData.xml");
    FUN_1807231a0(&local_190,&local_1b0,"/LauncherData.xml");
    FUN_1807299f0(&local_1b0,&local_e8);
    local_1b0 = rglVarString::vftable;
    if (local_1a8 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_1a8 = (char (*) [8])0x0;
    local_198 = local_198 & 0xffffffff00000000;
    local_1b0 = rglString_base::vftable;
    local_e8 = rglVarString::vftable;
    if (local_e0 != 0) {
      FUN_18074b280();
    }
    local_e0 = 0;
    local_d0 = 0;
    local_e8 = rglString_base::vftable;
    local_110 = rglVarString::vftable;
    if (local_108 != 0) {
      FUN_18074b280();
    }
    local_108 = 0;
    local_f8 = 0;
    local_110 = rglString_base::vftable;
    load_config_files(&local_190);
    write_module_list_dump(&local_190);
    crash_report_write_info(&local_190);
    parse_crash_dump_args(&local_190,param_2,param_3,0);
    local_170 = rglVarString::vftable;
    if (local_168 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_168 = (undefined1 *)0x0;
    local_158 = local_158 & 0xffffffff00000000;
    local_170 = rglString_base::vftable;
    local_150 = rglVarString::vftable;
    if (local_148 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_148 = (undefined1 *)0x0;
    local_138 = local_138 & 0xffffffff00000000;
    local_150 = rglString_base::vftable;
    local_128 = 0;
    local_118 = local_118 & 0xffffffff00000000;
    local_130 = rglString_base::vftable;
    local_c8 = rglVarString::vftable;
    if (local_c0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_c0 = (undefined1 *)0x0;
    local_b0 = 0;
    local_c8 = rglString_base::vftable;
    local_190 = rglVarString::vftable;
    if (local_188 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* generate_error_report_2 @ 0x18006dcf0 */

void generate_error_report_2(undefined8 param_1,undefined8 param_2,char param_3,char param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char (*pacVar7) [8];
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined **local_a0;
  char (*local_98) [8];
  int local_90;
  undefined8 local_88;
  undefined **local_80;
  longlong local_78;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  
  cVar2 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if (cVar2 != '\0') {
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (char (*) [8])0x0;
    local_90 = 0;
    lVar1 = -1;
    do {
      lVar10 = lVar1;
      lVar1 = lVar10 + 1;
    } while ((&DAT_180d8fcf1)[lVar10] != '\0');
    iVar6 = (int)(lVar10 + 1);
    if (iVar6 == 0) {
      local_90 = 0;
    }
    else {
      uVar9 = (int)lVar10 + 2;
      uVar3 = uVar9;
      if ((int)uVar9 < 0x10) {
        uVar3 = 0x10;
      }
      local_98 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *(undefined1 *)local_98 = 0;
      uVar4 = FUN_18074b310(local_98);
      local_88 = CONCAT44(local_88._4_4_,uVar4);
      memcpy(local_98,&DAT_180d8fcf0,(ulonglong)uVar9);
      local_90 = iVar6;
    }
    load_engine_user_config(&local_a0,param_5);
    local_a0 = rglVarString::vftable;
    if (local_98 == (char (*) [8])0x0) {
      return;
    }
    FUN_18074b280();
    return;
  }
  if ((DAT_180d8dcc4 != '\0') || (*(int *)(DAT_180d91d38 + 0x10e0) == 1)) {
    FUN_180067620(DAT_180d91db0,5,3,"Skipping report generation. Error reporting disabled.\n\n");
    FUN_180067730();
    return;
  }
  iVar6 = 0;
  if ((param_3 == '\0') && (DAT_180d8dcd1 == '\0')) {
    if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
      iVar5 = MessageBoxA((HWND)0x0,
                          "The application faced a problem. We need to collect necessary files to fix this problem. Would you like to upload these files now ?"
                          ,"*_*",0x40004);
      switch(iVar5) {
      case 1:
        break;
      default:
        iVar6 = 1;
        break;
      case 4:
        iVar6 = 2;
        break;
      case 5:
        iVar6 = 3;
        break;
      case 6:
        iVar6 = 4;
        break;
      case 7:
        iVar6 = 5;
      }
      if (iVar6 == 4) goto LAB_18006deb6;
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    &DAT_180ae0db4,
                    "The application faced a problem. We need to collect necessary files to fix this problem. Would you like to upload these files now ?"
                   );
    }
    FUN_180067620(DAT_180d91db0,5,3,"Dump generation canceled by the user.\n");
  }
  else {
LAB_18006deb6:
    FUN_1800548c0(&local_80);
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (char (*) [8])0x0;
    local_90 = 0;
    pacVar7 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar7)[0] = '\0';
    local_98 = pacVar7;
    uVar4 = FUN_18074b310(pacVar7);
    *pacVar7 = s_crashes_180ae0de0;
    local_90 = 7;
    local_88._0_4_ = uVar4;
    iVar6 = FUN_180724340(&local_80,&local_a0);
    local_a0 = rglVarString::vftable;
    FUN_18074b280(pacVar7);
    local_98 = (char (*) [8])0x0;
    local_88 = (ulonglong)local_88._4_4_ << 0x20;
    local_a0 = rglString_base::vftable;
    FUN_1807250f0(&local_80,&local_60,iVar6 + 7,0xffffffffffffffff);
    if (((param_4 == '\0') || (DAT_180d8dcc3 != '\0')) || (*(int *)(DAT_180d91d38 + 0x1150) != 0)) {
      FUN_180067620(DAT_180d91db0,5,3,"Skipping dump generation. Dump generation disabled.\n\n");
      FUN_180067730();
    }
    else {
      FUN_180720970(&local_80);
    }
    uVar8 = FUN_180722e70(&local_a0,&local_80);
    FUN_18006a490(uVar8);
    write_stack_dump(&local_80,param_5);
    crash_report_write_info(&local_80);
    parse_crash_dump_args(&local_80,param_2,param_3,1);
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    local_80 = rglVarString::vftable;
    if (local_78 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18006e100 @ 0x18006e100 */

void FUN_18006e100(void)

{
  return;
}




/* FUN_18006e120 @ 0x18006e120 */

void FUN_18006e120(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  puVar4 = (undefined8 *)param_1[1];
  lVar1 = 0;
  if (puVar4 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 4);
    *puVar4 = rglString_base::vftable;
    puVar4[1] = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    *puVar4 = rglVarString::vftable;
    puVar4[3] = 0;
    puVar4[1] = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 0x10);
    puVar4[1] = *(undefined8 *)(param_2 + 8);
    *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    return;
  }
  lVar3 = *param_1;
  lVar6 = (longlong)puVar4 - lVar3 >> 5;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18006e1f4;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar4 = (undefined8 *)param_1[1];
  lVar3 = *param_1;
LAB_18006e1f4:
  puVar2 = (undefined8 *)FUN_18005dec0(lVar3,puVar4,lVar1);
  *puVar2 = rglString_base::vftable;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 2) = 0;
  *puVar2 = rglVarString::vftable;
  puVar2[3] = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 2) = 0;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 0x10);
  puVar2[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)puVar2 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  puVar4 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar4) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar4);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = lVar1;
  param_1[1] = (longlong)(puVar2 + 4);
  param_1[2] = lVar6 * 0x20 + lVar1;
  return;
}




/* FUN_18006e2c0 @ 0x18006e2c0 */

longlong FUN_18006e2c0(void *param_1,ulonglong param_2,undefined8 param_3,char *param_4,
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




/* throw_string_invalid_position @ 0x18006e380 */

void throw_string_invalid_position(void)

{
  code *pcVar1;
  
  std::_Xout_of_range("invalid string position");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_18006e3a0 @ 0x18006e3a0 */

void FUN_18006e3a0(longlong *param_1)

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




/* FUN_18006e400 @ 0x18006e400 */

void FUN_18006e400(void)

{
  FUN_18006e3a0();
  return;
}




/* throw_string_too_long @ 0x18006e420 */

void throw_string_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("string too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_18006e440 @ 0x18006e440 */

void FUN_18006e440(ulonglong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_1 < 0x1000) {
    if (param_1 != 0) {
      FUN_1809dc4f8();
      return;
    }
    return;
  }
  uVar2 = param_1 + 0x27;
  if (uVar2 <= param_1) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar1 = FUN_1809dc4f8(uVar2);
  if (lVar1 != 0) {
    *(longlong *)((lVar1 + 0x27U & 0xffffffffffffffe0) - 8) = lVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _invalid_parameter_noinfo_noreturn();
}




/* _Deallocate<16,0> @ 0x18006e4a0 */

/* Library Function - Single Match
    void __cdecl std::_Deallocate<16,0>(void * __ptr64,unsigned __int64)
   
   Library: Visual Studio 2019 Release */

void __cdecl std::_Deallocate<16,0>(void *param_1,__uint64 param_2)

{
  void *_Memory;
  
  _Memory = param_1;
  if ((0xfff < param_2) &&
     (_Memory = *(void **)((longlong)param_1 + -8),
     0x1f < (ulonglong)((longlong)param_1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* FUN_18006e4e0 @ 0x18006e4e0 */

longlong * FUN_18006e4e0(longlong *param_1,void *param_2,size_t param_3)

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
    _Dst = (void *)FUN_18006e440(uVar5 + 1);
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
        FUN_180067650(DAT_180d91db0,"Async read operation failed %d",DVar5);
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
      plVar7 = (longlong *)FUN_180071170(uVar6,&local_60);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      uVar2 = DAT_180d8dce8;
      local_res20 = plVar7;
      if (*(char *)(lVar1 + 0x368) == '\0') {
        plVar7[4] = -4;
        (**(code **)(*plVar7 + 0x28))(plVar7);
        FUN_180062df0(uVar2,&local_res20);
      }
      else {
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x28))(plVar7);
        }
        FUN_180063150(uVar2,&local_res20);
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
  FUN_180067650(DAT_180d91db0,"Async load failure %s",puVar11);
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
    FUN_180070490(local_88,local_c8);
    local_res18 = local_88;
    local_58 = FUN_180070220;
    local_50 = &LAB_180070210;
    local_68[0] = (undefined1 ***)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    local_68[0][2] = (undefined1 **)0x0;
    local_68[0][3] = (undefined1 **)_guard_check_icall;
    local_res20 = local_68[0];
    local_40 = local_68[0];
    if (local_68[0] != local_88) {
      FUN_180070490(local_68[0],local_88);
    }
    local_res18 = local_88;
    if (local_78 != (code *)0x0) {
      (*local_78)(local_88,0,0);
    }
    local_res10 = (undefined8 ***)local_c8;
    if (local_b8 != (code *)0x0) {
      (*local_b8)(local_c8,0,0);
    }
    ppuVar9 = (undefined8 **)FUN_180071170(uVar8,local_68);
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
    FUN_180062df0(uVar8,&local_res8);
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
  FUN_180071020(DAT_180d91dc0 + 0x10,&local_res10);
  iVar7 = _Cnd_signal(lVar4 + 0x278);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar4 = DAT_180d91dc0;
  local_res18 = *(undefined1 ****)(param_2 + 0x1b0);
  FUN_180071020(DAT_180d91dc0 + 0x10,&local_res18);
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




/* FUN_18006eb40 @ 0x18006eb40 */

void FUN_18006eb40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_18006eb70 @ 0x18006eb70 */

void FUN_18006eb70(longlong *param_1)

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
  FUN_180071020(lVar6 + 0x10,&local_res8);
  iVar8 = _Cnd_signal(lVar6 + 0x278);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  local_res10 = *(longlong **)(param_1[1] + 0x1b0);
  lVar6 = *param_1;
  FUN_180071020(lVar6 + 0x10,&local_res10);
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
  FUN_180063870(lVar6 + 0x68,&local_88);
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




/* FUN_18006f260 @ 0x18006f260 */

void FUN_18006f260(void)

{
  _Mtx_destroy_in_situ();
  return;
}




/* FUN_18006f290 @ 0x18006f290 */

void FUN_18006f290(void)

{
  _Mtx_destroy_in_situ();
  return;
}




/* open_file_async_read @ 0x18006f2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * open_file_async_read(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  HANDLE FileHandle;
  HANDLE pvVar5;
  LPCSTR lpFileName;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  char *_Src;
  undefined1 auStackY_2e8 [32];
  longlong local_288 [4];
  undefined1 local_268 [8];
  LPCSTR local_260;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_2e8;
  path_expand_base(local_268);
  _Src = "";
  lpFileName = "";
  if (local_260 != (LPCSTR)0x0) {
    lpFileName = local_260;
  }
  puVar7 = (undefined8 *)0x0;
  FileHandle = CreateFileA(lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x60000001,
                           (HANDLE)0x0);
  if (FileHandle == (HANDLE)0xffffffffffffffff) {
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      _Src = *(char **)(param_2 + 8);
    }
    FUN_180067650(DAT_180d91db0,"Unable to open file for asynchronous read operation %s\n",_Src);
    FUN_180722460("File read failed! Please try to verify your installation!");
LAB_18006f3c4:
    if (*(longlong *)(param_2 + 0x178) != 0) {
      (**(code **)(param_2 + 0x180))();
    }
    return (undefined8 *)0x0;
  }
  pvVar5 = CreateIoCompletionPort(FileHandle,*(HANDLE *)(param_1 + 0x213430),0,0);
  if (pvVar5 != *(HANDLE *)(param_1 + 0x213430)) {
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      _Src = *(char **)(param_2 + 8);
    }
    FUN_180067650(DAT_180d91db0,"Unable to associate CP handle with file %s\n",_Src);
    goto LAB_18006f3c4;
  }
  lVar2 = param_1 + 0x2133e0;
  iVar4 = _Mtx_lock(lVar2);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x2133d8);
  if (puVar6 == (undefined8 *)0x0) {
    uVar3 = *(ulonglong *)(param_1 + 0x2133d0);
    if (0xff < uVar3) {
      iVar4 = _Mtx_unlock(lVar2);
      puVar6 = puVar7;
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      goto LAB_18006f4fe;
    }
    puVar6 = (undefined8 *)(uVar3 * 0x130 + param_1 + 0x2003d0);
    *(ulonglong *)(param_1 + 0x2133d0) = uVar3 + 1;
  }
  else {
    *(undefined8 *)(param_1 + 0x2133d8) = *puVar6;
  }
  memset(puVar6 + 1,0,0x128);
  *puVar6 = rglAsyncIO_file_record::vftable;
  plVar1 = puVar6 + 1;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  *plVar1 = (longlong)rglConstString<256>::vftable;
  puVar6[2] = puVar6 + 4;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined1 *)(puVar6 + 4) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  LOCK();
  *(undefined4 *)(puVar6 + 0x24) = 0;
  UNLOCK();
  *puVar6 = rglAsyncIO_file_record_windows::vftable;
  puVar6[0x25] = 0xffffffffffffffff;
  iVar4 = _Mtx_unlock(lVar2);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
LAB_18006f4fe:
  *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_2 + 0x10);
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)puVar6[2],0x100,_Src);
  puVar6[0x25] = FileHandle;
  if (0 < *(int *)(param_2 + 0x10)) {
    do {
      uVar8 = (int)puVar7 + 1;
      puVar7 = (undefined8 *)(ulonglong)uVar8;
    } while ((int)uVar8 < *(int *)(param_2 + 0x10));
  }
  FUN_18006fbc0(param_1 + 0x330,local_288,puVar7,param_2);
  *(undefined8 **)(local_288[0] + 0x118) = puVar6;
  return puVar6;
}




/* submit_async_read_operation @ 0x18006f5b0 */

undefined8 submit_async_read_operation(longlong param_1,HANDLE param_2,longlong param_3)

{
  longlong lVar1;
  _union_540 *p_Var2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  LPOVERLAPPED lpOverlapped;
  _struct_541 _Var10;
  HANDLE pvVar11;
  
  pvVar11 = (HANDLE)(*(ulonglong *)(param_3 + 0x118) & 0xfffffffffffff000);
  uVar9 = (*(longlong *)(param_3 + 0x120) - (longlong)pvVar11) + *(ulonglong *)(param_3 + 0x118);
  _Var10 = (_struct_541)
           ((ulonglong)(-(uint)((uVar9 & 0xfff) != 0) & 0x1000) + (uVar9 & 0xfffffffffffff000));
  lVar1 = param_1 + 0x200380;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lpOverlapped = *(LPOVERLAPPED *)(param_1 + 0x200378);
  if (lpOverlapped == (LPOVERLAPPED)0x0) {
    uVar3 = *(ulonglong *)(param_1 + 0x200370);
    if (0xfff < uVar3) {
      iVar5 = _Mtx_unlock(lVar1);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      lpOverlapped = (LPOVERLAPPED)0x0;
      goto LAB_18006f6dc;
    }
    lpOverlapped = (LPOVERLAPPED)(uVar3 * 0x200 + param_1 + 0x370);
    *(ulonglong *)(param_1 + 0x200370) = uVar3 + 1;
  }
  else {
    *(ULONG_PTR *)(param_1 + 0x200378) = lpOverlapped->Internal;
    lpOverlapped->Internal = 0;
  }
  memset(lpOverlapped,0,0x200);
  FUN_1800703d0(lpOverlapped + 1);
  iVar5 = _Mtx_unlock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
LAB_18006f6dc:
  FUN_18006f7f0(lpOverlapped + 1,param_3);
  p_Var2 = &lpOverlapped[0xf].u;
  p_Var2->Pointer = (PVOID)0x0;
  lpOverlapped[0xf].InternalHigh = 0;
  lpOverlapped[0xf].Internal = 0;
  cVar4 = FUN_180073330(param_1,lpOverlapped + 1,lpOverlapped + 0xf,&lpOverlapped[0xf].InternalHigh,
                        p_Var2);
  if (cVar4 == '\0') {
    FUN_18006fb30(param_1 + 0x370,lpOverlapped);
    uVar8 = 0;
  }
  else {
    lpOverlapped->Internal = 0;
    lpOverlapped->InternalHigh = 0;
    lpOverlapped->hEvent = (HANDLE)0x0;
    lpOverlapped[0xe].InternalHigh = uVar9;
    lpOverlapped[0xe].u.s = _Var10;
    lpOverlapped[0xe].hEvent = pvVar11;
    (lpOverlapped->u).Pointer = pvVar11;
    lpOverlapped[0xf].hEvent = param_2;
    LOCK();
    *(int *)((longlong)param_2 + 0x120) = *(int *)((longlong)param_2 + 0x120) + 1;
    UNLOCK();
    BVar6 = ReadFile(*(HANDLE *)((longlong)param_2 + 0x128),p_Var2->Pointer,_Var10.Offset,
                     (LPDWORD)0x0,lpOverlapped);
    if (BVar6 == 0) {
      DVar7 = GetLastError();
      if (DVar7 != 0x3e5) {
        FUN_180067650(DAT_180d91db0,"Unable to submit async read operation for Error :%d\n",DVar7);
        async_load_failure_handler(param_1,lpOverlapped);
        return 0;
      }
    }
    else {
      FUN_180067650(DAT_180d91db0,"sync read occurred\n");
    }
    uVar8 = 1;
  }
  return uVar8;
}




/* FUN_18006f7f0 @ 0x18006f7f0 */

longlong FUN_18006f7f0(longlong param_1,longlong param_2)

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




/* FUN_18006f980 @ 0x18006f980 */

void FUN_18006f980(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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




/* FUN_18006fa10 @ 0x18006fa10 */

void FUN_18006fa10(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  
  cVar4 = FUN_18006fdf0(param_1 + 0x10,&local_res8);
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
    cVar4 = FUN_18006fdf0(param_1 + 0x10,&local_res8);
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
  FUN_180070890(param_2 + 4);
  *param_2 = *(undefined8 *)(param_1 + 0x200008);
  *(undefined8 **)(param_1 + 0x200008) = param_2;
  iVar1 = _Mtx_unlock(param_1 + 0x200010);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18006fbc0 @ 0x18006fbc0 */

longlong *
FUN_18006fbc0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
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
  lVar2 = FUN_180070820(param_1,*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 8),param_4);
  if (lVar2 == 0) {
    FUN_180772c10(param_1 + 0x20,&param_5,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x18),1);
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x128,*(undefined1 *)(param_1 + 0x2c));
    FUN_180070350(lVar2);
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




/* FUN_18006fdf0 @ 0x18006fdf0 */

undefined8 FUN_18006fdf0(ulonglong *param_1,undefined8 *param_2)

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
    cVar5 = FUN_180070040(uVar9,param_2);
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
            FUN_1800659a0(*(undefined8 *)(uVar11 + 0x50));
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




/* FUN_180070040 @ 0x180070040 */

undefined8 FUN_180070040(longlong param_1,undefined8 *param_2)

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
        FUN_1800659a0(*(undefined8 *)(param_1 + 0x50));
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




/* FUN_180070220 @ 0x180070220 */

TypeDescriptor * FUN_180070220(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  TypeDescriptor *pTVar3;
  undefined8 uVar4;
  
  if (param_3 == 3) {
    pTVar3 = &<lambda_3bac0e5ff0e73a65940ab3af26a1b7aa>::RTTI_Type_Descriptor;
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




/* FUN_180070350 @ 0x180070350 */

undefined8 * FUN_180070350(undefined8 *param_1,longlong param_2)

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




/* FUN_1800703d0 @ 0x1800703d0 */

undefined8 * FUN_1800703d0(undefined8 *param_1)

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




/* FUN_180070490 @ 0x180070490 */

void FUN_180070490(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_1,param_2,2);
    uVar1 = *(undefined8 *)(param_2 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(code **)(param_2 + 0x18) = _guard_check_icall;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}




/* FUN_1800704f0 @ 0x1800704f0 */

void * FUN_1800704f0(void *param_1,ulonglong param_2)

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




/* FUN_180070580 @ 0x180070580 */

void FUN_180070580(longlong param_1,void *param_2,int param_3)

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




/* FUN_1800705e0 @ 0x1800705e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1800705e0(longlong param_1,char *param_2,void *param_3)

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




/* FUN_1800707d0 @ 0x1800707d0 */

void * FUN_1800707d0(void *param_1,ulonglong param_2)

{
  *(undefined ***)((longlong)param_1 + 8) = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180070820 @ 0x180070820 */

longlong FUN_180070820(undefined8 param_1,longlong param_2,longlong param_3)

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




/* FUN_180070890 @ 0x180070890 */

void FUN_180070890(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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




/* FUN_180070900 @ 0x180070900 */

void FUN_180070900(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglString_base::vftable;
  return;
}




/* FUN_180070930 @ 0x180070930 */

void FUN_180070930(longlong param_1,longlong *param_2)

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




/* FUN_180070a00 @ 0x180070a00 */

void FUN_180070a00(longlong param_1,longlong param_2)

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




/* FUN_180070a30 @ 0x180070a30 */

undefined8 * FUN_180070a30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180070a80 @ 0x180070a80 */

undefined8 * FUN_180070a80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180070ab0 @ 0x180070ab0 */

void FUN_180070ab0(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




/* FUN_180070ac0 @ 0x180070ac0 */

void * FUN_180070ac0(void *param_1,ulonglong param_2)

{
  FUN_180070b00();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180070b00 @ 0x180070b00 */

void FUN_180070b00(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x138) = lVar8;
            *(undefined4 *)(lVar9 + 0x130) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x130);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_180070ba2:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (plVar5[1] +
                  ((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                 & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_180070ba2;
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x130);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x138) = lVar8;
        *(undefined4 *)(lVar9 + 0x130) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




/* FUN_180070c80 @ 0x180070c80 */

undefined8 * FUN_180070c80(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_180070f8b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::
               ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>::
               ProducerBase::vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::
               ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>::
               ImplicitProducer::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    FUN_180064210(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_180070f8b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_180071020 @ 0x180071020 */

ulonglong FUN_180071020(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  lVar4 = FUN_180070c80();
  if (lVar4 == 0) {
    return 0;
  }
  uVar1 = *(ulonglong *)(lVar4 + 0x20);
  if ((uVar1 & 0x1f) == 0) {
    uVar5 = (*(longlong *)(lVar4 + 0x28) - uVar1) - 0x20;
    if ((0x8000000000000000 < uVar5) &&
       (plVar2 = *(longlong **)(lVar4 + 0x60), plVar2 != (longlong *)0x0)) {
      uVar5 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar6 = *(ulonglong **)(plVar2[3] + uVar5 * 8);
      if ((*puVar6 == 1) || (puVar6[1] == 0)) {
        *puVar6 = uVar1;
        plVar2[1] = uVar5;
      }
      else {
        uVar5 = FUN_180064210(lVar4);
        if ((char)uVar5 == '\0') goto LAB_180071123;
        plVar2 = *(longlong **)(lVar4 + 0x60);
        uVar5 = *plVar2 - 1U & plVar2[1] + 1U;
        puVar6 = *(ulonglong **)(plVar2[3] + uVar5 * 8);
        *puVar6 = uVar1;
        plVar2[1] = uVar5;
      }
      uVar5 = FUN_180064d30(*(undefined8 *)(lVar4 + 0x50));
      if (uVar5 != 0) {
        *(undefined8 *)(uVar5 + 0x108) = 0;
        puVar6[1] = uVar5;
        *(ulonglong *)(lVar4 + 0x40) = uVar5;
        goto LAB_18007113a;
      }
      plVar2 = *(longlong **)(lVar4 + 0x60);
      uVar5 = plVar2[1] - 1;
      plVar2[1] = *plVar2 - 1U & uVar5;
      puVar6[1] = 0;
    }
LAB_180071123:
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
LAB_18007113a:
    uVar3 = *param_2;
    *(undefined8 *)(*(longlong *)(lVar4 + 0x40) + (ulonglong)((uint)uVar1 & 0x1f) * 8) = uVar3;
    *(ulonglong *)(lVar4 + 0x20) = uVar1 + 1;
    uVar5 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar5;
}




/* FUN_180071170 @ 0x180071170 */

undefined8 *
FUN_180071170(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglSimpleTask_unwaitable::vftable;
  param_1[7] = 0;
  param_1[8] = _guard_check_icall;
  if (param_1 + 5 != param_2) {
    uVar1 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(param_1 + 5,param_2,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[2];
    }
    param_1[7] = uVar1;
    param_1[8] = param_2[3];
  }
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}




/* FUN_180071240 @ 0x180071240 */

undefined8 FUN_180071240(void)

{
  return 0;
}




/* FUN_180071250 @ 0x180071250 */

undefined8 FUN_180071250(void)

{
  return 0;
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




/* FUN_1800712d0 @ 0x1800712d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1800712d0(void)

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




/* FUN_180071380 @ 0x180071380 */

undefined8 * FUN_180071380(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* FUN_1800713b0 @ 0x1800713b0 */

void * FUN_1800713b0(void *param_1,ulonglong param_2)

{
  FUN_18017b100();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180071400 @ 0x180071400 */

void FUN_180071400(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180071410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x68))((longlong *)*DAT_180d9d998,param_1);
  return;
}




/* FUN_180071420 @ 0x180071420 */

undefined8 * FUN_180071420(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInitialization_task::vftable;
  param_1[0x19] = rglVarString::vftable;
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
  }
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x19] = rglString_base::vftable;
  FUN_18004b720(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* init_platform_apis @ 0x1800714c0 */

/* WARNING: Switch with 1 destination removed at 0x0001800719d1 : 7 cases all go to same destination
    */
/* WARNING: Switch with 1 destination removed at 0x000180071f9e : 7 cases all go to same destination
    */

void init_platform_apis(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 uVar8;
  FILE *pFVar9;
  char *_Str;
  longlong lVar10;
  undefined8 *puVar11;
  FILE *pFVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  LPCSTR lpText;
  int *piVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  size_t _Size;
  FILE *pFVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 extraout_XMM0_Qa;
  FILE *local_res8;
  FILE *local_res10;
  FILE *local_res18;
  longlong *local_res20;
  undefined1 local_298 [8];
  undefined1 local_290 [40];
  int local_268;
  undefined1 local_260 [32];
  undefined1 local_240 [8];
  char *local_238;
  int local_228;
  int local_220;
  char local_21c;
  undefined1 local_218 [32];
  undefined1 local_1f8 [8];
  char *local_1f0;
  undefined4 local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined1 local_1d0;
  undefined8 local_1c8;
  undefined **local_1b8;
  LPCSTR local_1b0;
  undefined4 local_1a0;
  undefined8 local_198;
  FILE *local_190;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c0;
  undefined1 local_b8 [32];
  undefined8 local_98;
  FILE *local_90;
  longlong *local_88;
  FILE *local_68;
  
  local_98 = 0xfffffffffffffffe;
  pFVar12 = (FILE *)0x0;
  SetErrorMode(1);
  cVar4 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if (cVar4 == '\0') {
    SetUnhandledExceptionFilter(FUN_180071400);
  }
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
  DAT_180d91dc8 = FUN_180075ea0(uVar8);
  get_engine_state_name(local_298);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x450,8,3);
  DAT_180d91cf0 = (longlong *)init_default_window(uVar8);
  uVar8 = guid_to_string();
  parse_command_line_args(uVar8,param_1 + 200);
  if ((*(char *)(DAT_180d95e28 + 0x20) == '\0') && (*(char *)(DAT_180d95e28 + 0x21) == '\0')) {
    local_res8 = (FILE *)FUN_1809dc4f8(0x450);
    local_290._32_8_ = module_native_base_path(local_res8);
  }
  else {
    local_290._32_8_ = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    ((FILE *)local_290._32_8_)->_ptr = (char *)rglApplication_base::vftable;
    *(undefined1 *)&((FILE *)local_290._32_8_)->_cnt = 1;
    ((FILE *)local_290._32_8_)->_ptr = (char *)rglEditor_application::vftable;
    ((FILE *)local_290._32_8_)->_tmpfname = (char *)0x0;
    *(undefined1 *)&((FILE *)local_290._32_8_)->_base = 0;
    ((FILE *)local_290._32_8_)->_flag = 0;
    ((FILE *)local_290._32_8_)->_file = 0;
    *(undefined1 *)&((FILE *)local_290._32_8_)->_charbuf = 0;
    plVar13 = (longlong *)((FILE *)local_290._32_8_)->_tmpfname;
    ((FILE *)local_290._32_8_)->_tmpfname = (char *)0x0;
    local_res8 = (FILE *)local_290._32_8_;
    if (plVar13 != (longlong *)0x0) {
      (**(code **)(*plVar13 + 0x38))();
    }
  }
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0xd0) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_1 + 0xd0);
  }
  (**(code **)(((FILE *)local_290._32_8_)->_ptr + 0x58))(local_290._32_8_,puVar14);
  (**(code **)(*(char **)local_290._32_8_ + 0x68))(local_290._32_8_,local_298);
  if (local_21c == '\0') {
    local_268 = 0;
  }
  else if (DAT_180d8dcc1 == '\0') {
    local_268 = (DAT_180d8dcc0 != '\0') + 2;
  }
  else {
    local_268 = 1;
  }
  DAT_180d91d80 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  local_res10 = (FILE *)&DAT_180d91d80->_cnt;
  *(undefined8 *)local_res10 = 0;
  DAT_180d91d80->_base = (char *)0x0;
  DAT_180d91d80->_flag = 0;
  DAT_180d91d80->_file = 0;
  DAT_180d91d80->_charbuf = 3;
  local_res8 = DAT_180d91d80;
  FUN_180185950();
  pFVar9 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x478,8,3);
  pFVar9->_ptr = (char *)0x0;
  *(undefined8 *)&pFVar9->_cnt = 0;
  pFVar9->_base = (char *)0x0;
  pFVar9->_flag = 3;
  pFVar9->_charbuf = 0;
  pFVar9->_bufsiz = 0;
  pFVar9->_tmpfname = (char *)0x0;
  pFVar9[1]._ptr = (char *)0x0;
  pFVar9[1]._cnt = 3;
  local_res10 = (FILE *)&pFVar9[1]._base;
  *(char **)local_res10 = (char *)0x0;
  pFVar9[1]._flag = 0;
  pFVar9[1]._file = 0;
  pFVar9[1]._charbuf = 0;
  pFVar9[1]._bufsiz = 0;
  *(undefined4 *)&pFVar9[1]._tmpfname = 3;
  *(undefined1 *)&pFVar9[2]._ptr = 0;
  *(undefined8 *)((longlong)&pFVar9[2]._ptr + 4) = 0xffffffffffffffff;
  *(undefined4 *)&pFVar9[2].field_0xc = 0;
  *(undefined2 *)&pFVar9[2]._base = 0;
  *(undefined1 *)((longlong)&pFVar9[2]._base + 2) = 0;
  local_res8 = pFVar9;
  memset((void *)((longlong)&pFVar9[2]._base + 4),0,0x400);
  plVar13 = DAT_180d91cf0;
  DAT_180d91d50 = pFVar9;
  DAT_180d91cf0[99] = local_290._32_8_;
  *(int *)(plVar13 + 0x75) = local_268;
  FUN_180722f70(plVar13 + 0x76,local_260);
  FUN_180722f70(plVar13 + 0x7a,local_240);
  FUN_180722f70(plVar13 + 0x5f,local_218);
  FUN_180722f70(plVar13 + 0x5b,(FILE *)local_1f8);
  *(undefined1 *)((longlong)plVar13 + 0x1a9) = local_298[0];
  FUN_180722f70(plVar13 + 0x36,local_290);
  if ((*(char *)((longlong)plVar13 + 0x1a9) == '\0') && (DAT_180d8dce0 == '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((bVar5) || (uVar6 = 0, DAT_180d8dcc2 != '\0')) {
    uVar6 = 1;
  }
  *(undefined1 *)((longlong)plVar13 + 0x1a9) = uVar6;
  *(undefined4 *)((longlong)plVar13 + 0x41c) = local_1d8;
  *(undefined4 *)(plVar13 + 0x84) = local_1d4;
  *(undefined1 *)((longlong)plVar13 + 0x419) = local_1d0;
  uVar8 = FUN_18071f560(&local_d8);
  FUN_180061bb0(plVar13 + 0x3b,uVar8);
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  local_d0 = 0;
  local_c0 = 0;
  local_d8 = rglString_base::vftable;
  (**(code **)(**(longlong **)(DAT_180d9d998 + 0x18) + 0x38))
            (*(longlong **)(DAT_180d9d998 + 0x18),*(undefined1 *)((longlong)DAT_180d91cf0 + 0x1a9));
  log_system_and_build_info();
  DAT_180d9d984 = 1;
  cVar4 = path_resolve_base_a();
  if (cVar4 == '\0') {
    cVar4 = path_resolve_base_c();
    pFVar9 = pFVar12;
    if (cVar4 == '\0') {
      cVar4 = path_resolve_base_b();
      if (cVar4 == '\0') {
        FUN_180722320();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_180cfe2b0 = 7;
      pFVar19 = pFVar12;
    }
    else {
      DAT_180cfe2b0 = 1;
      pFVar19 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x88,8,3);
      pFVar19->_ptr = (char *)ftmmModule_extension::vftable;
      pFVar19->_ptr = (char *)ftmmEpic_module_extension::vftable;
      *(undefined8 *)&pFVar19->_cnt = 0;
      pFVar19->_base = (char *)0x0;
      pFVar19->_flag = 0;
      pFVar19->_file = 0;
      pFVar19->_charbuf = 3;
      pFVar12 = pFVar19 + 1;
      pFVar12->_ptr = (char *)rglString_base::vftable;
      *(undefined8 *)&pFVar19[1]._cnt = 0;
      *(undefined4 *)&pFVar19[1]._base = 0;
      pFVar12->_ptr = (char *)rglVarString::vftable;
      pFVar19[1]._flag = 0;
      pFVar19[1]._file = 0;
      *(undefined8 *)&pFVar19[1]._cnt = 0;
      *(undefined4 *)&pFVar19[1]._base = 0;
      pFVar19[1]._tmpfname = (char *)0x0;
      pFVar19[2]._ptr = (char *)0x0;
      pFVar19[1]._charbuf = 0;
      pFVar19[1]._bufsiz = 0;
      *(undefined1 *)&pFVar19->_tmpfname = 0;
      local_res8 = pFVar19;
      local_res10 = pFVar12;
      (**(code **)(pFVar12->_ptr + 0x10))(pFVar12,"Unable to initialize Epic API.");
      *(char **)&pFVar19[2]._cnt = "aeac94c7a11048758064b82f8f8d20ed";
      pFVar19[2]._base = "08e68a8960d4417e9d30ef8a6489df4c";
      *(char **)&pFVar19[2]._flag = "bec9e73c1ea542c6ba39a5d660205d85";
      epic_games_launcher_init(pFVar19,param_1 + 200);
      cVar4 = '\0';
      if (*(char *)&pFVar19->_tmpfname == '\0') {
        do {
          if (pFVar19[1]._charbuf != 0) break;
          if (pFVar19[1]._tmpfname != (char *)0x0) {
            EOS_Platform_Tick();
          }
          Sleep(1);
          cVar4 = *(char *)&pFVar19->_tmpfname;
        } while (cVar4 == '\0');
        if ((cVar4 == '\0') && (pFVar19[1]._charbuf == 1)) goto LAB_180071a42;
      }
      FUN_180722e70(&local_1b8,pFVar12);
      lpText = "";
      if (local_1b0 != (LPCSTR)0x0) {
        lpText = local_1b0;
      }
      if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
        MessageBoxA((HWND)0x0,lpText,"Warning",0x41030);
      }
      else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
        FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                      "Warning",lpText);
      }
      DAT_180d8dcd4 = 5;
      *(undefined1 *)((longlong)DAT_180d91cf0 + 0x255) = 0;
      local_1b8 = rglVarString::vftable;
      if (local_1b0 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_1b0 = (LPCSTR)0x0;
      local_1a0 = 0;
      local_1b8 = rglString_base::vftable;
    }
  }
  else {
    DAT_180cfe2b0 = 0;
    pFVar19 = (FILE *)0x0;
    _Str = (char *)(**(code **)(*(longlong *)DAT_180d91cf0[99] + 0x138))();
    local_198 = 0;
    local_190 = (FILE *)0x0;
    FUN_180729d70(&local_198,"steam_appid.txt",&DAT_180ae0a9c);
    pFVar9 = local_190;
    if (local_190 != (FILE *)0x0) {
      _Size = 0xffffffffffffffff;
      do {
        _Size = _Size + 1;
      } while (_Str[_Size] != '\0');
      fwrite(_Str,_Size,1,local_190);
      fclose(pFVar9);
      local_190 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    pFVar9 = local_190;
    DAT_180d9d988 = atoi(_Str);
    cVar4 = SteamAPI_Init();
    if (cVar4 == '\0') {
      pFVar19 = pFVar12;
      if (DAT_180d8dce0 == '\0') {
        if (DAT_180d8dcc2 == '\0') {
          MessageBoxA((HWND)0x0,"Unable to initialize Steam API.","Warning",0x41030);
        }
        else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
          FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                        "Warning","Unable to initialize Steam API.");
        }
        DAT_180d8dcd4 = 5;
        *(undefined1 *)((longlong)DAT_180d91cf0 + 0x255) = 0;
      }
    }
    else if (DAT_180d8dce0 == '\0') {
      pFVar19 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
      pFVar19->_ptr = (char *)ftmmModule_extension::vftable;
      pFVar19->_ptr = (char *)ftmmSteam_module_extension::vftable;
      *(FILE **)&pFVar19->_cnt = pFVar9;
      pFVar19->_base = (char *)pFVar9;
      *(FILE **)&pFVar19->_flag = pFVar9;
      pFVar19->_charbuf = 3;
    }
  }
LAB_180071a42:
  platform_detect(pFVar19);
  plVar13 = DAT_180d91cf0;
  if (*DAT_180d91cf0 == 0) {
    uVar8 = crash_write_dump(DAT_180d9d9a8,0x9d0,8,3);
    lVar10 = FUN_180164ca0(uVar8);
    *plVar13 = lVar10;
    module_load_modules(lVar10,0);
  }
  resource_check_safe_mode();
  DAT_180d95e68 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
  *DAT_180d95e68 = (longlong)pFVar9;
  DAT_180d95e68[1] = (longlong)pFVar9;
  DAT_180d95e68[3] = (longlong)pFVar9;
  DAT_180d95e68[4] = (longlong)pFVar9;
  DAT_180d95e68[5] = (longlong)pFVar9;
  *(undefined4 *)(DAT_180d95e68 + 6) = 3;
  *(undefined4 *)(DAT_180d95e68 + 2) = 1;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0xd0) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_1 + 0xd0);
  }
  FUN_180067700(DAT_180d91db0,0,0xffffffff00000000,9,"Command Args: %s\n",puVar14);
  if (DAT_180d8dce0 != '\0') {
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0xd0) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_1 + 0xd0);
    }
    FUN_180067700(DAT_180d91db0,0,0xffffffff00000000,0xd,"TEST MODE!\n",puVar14);
  }
  try_get_cache_save_privilege();
  plVar13 = DAT_180d91cf0;
  puVar11 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x170,8,3);
  *puVar11 = rglApp_window_base::vftable;
  puVar11[3] = pFVar9;
  puVar11[4] = pFVar9;
  puVar11[5] = pFVar9;
  *(undefined4 *)(puVar11 + 6) = 3;
  puVar11[1] = pFVar9;
  puVar11[2] = pFVar9;
  *(undefined2 *)((longlong)puVar11 + 0x3c) = 0;
  *puVar11 = rglApp_window_winapi::vftable;
  puVar11[0x29] = rglString_base::vftable;
  puVar11[0x2a] = pFVar9;
  uVar21 = SUB84(pFVar9,0);
  *(undefined4 *)(puVar11 + 0x2b) = uVar21;
  puVar11[0x29] = rglVarString::vftable;
  puVar11[0x2c] = 0;
  puVar11[0x2a] = pFVar9;
  *(undefined4 *)(puVar11 + 0x2b) = uVar21;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  *(undefined8 *)((longlong)puVar11 + 0xac) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xb4) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xbc) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xc4) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xcc) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xd4) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xdc) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xe4) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xec) = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  *(undefined8 *)((longlong)puVar11 + 0xf4) = 0;
  *(undefined8 *)((longlong)puVar11 + 0xfc) = 0;
  *(undefined8 *)((longlong)puVar11 + 0x104) = 0;
  *(undefined8 *)((longlong)puVar11 + 0x10c) = 0;
  *(undefined8 *)((longlong)puVar11 + 0x114) = 0;
  *(undefined8 *)((longlong)puVar11 + 0x11c) = 0;
  *(undefined4 *)((longlong)puVar11 + 0x124) = 0;
  *(undefined4 *)(puVar11 + 0x25) = 0;
  *(undefined4 *)((longlong)puVar11 + 300) = 0;
  *(undefined4 *)(puVar11 + 0x26) = 0;
  *(undefined8 *)((longlong)puVar11 + 0x134) = 0;
  LOCK();
  *(undefined4 *)((longlong)puVar11 + 0x13c) = uVar21;
  UNLOCK();
  *(undefined4 *)(puVar11 + 0x14) = uVar21;
  plVar13[1] = (longlong)puVar11;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x2050,8,3);
  DAT_180d91d58 = FUN_1802206d0(uVar8);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x100,8,3);
  DAT_180d95ee8 = FUN_180248810(uVar8);
  if (local_220 == 0) {
    pFVar12 = (FILE *)crash_write_dump(DAT_180d9d9a8,600,8,3);
    local_res10 = pFVar12;
    video_create_encoder(pFVar12);
    pFVar12->_ptr = (char *)rglNull_Sound_manager::vftable;
    DAT_180d91d00 = pFVar12;
  }
  else if (local_220 == 1) {
    uVar8 = crash_write_dump(DAT_180d9d9a8,0x478,8,3);
    DAT_180d91d00 = (FILE *)FUN_18024e210(uVar8);
  }
  else if (local_220 == 2) {
    pFVar12 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x260,8,3);
    local_res10 = pFVar12;
    video_create_encoder(pFVar12);
    pFVar12->_ptr = (char *)rglDedicated_server_fmod::vftable;
    DAT_180d91d00 = pFVar12;
  }
  else {
    pFVar12 = (FILE *)crash_write_dump(DAT_180d9d9a8,600,8,3);
    local_res10 = pFVar12;
    video_create_encoder(pFVar12);
    pFVar12->_ptr = (char *)rglNull_Sound_manager::vftable;
    DAT_180d91d00 = pFVar12;
  }
  DAT_180d95e18 = (FILE *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
  DAT_180d95e18->_ptr = (char *)pFVar9;
  *(FILE **)&DAT_180d95e18->_cnt = pFVar9;
  DAT_180d95e18->_base = (char *)physx::PxErrorCallback::vftable;
  DAT_180d95e18->_base = (char *)rglPhysx_error_callback::vftable;
  *(undefined ***)&DAT_180d95e18->_flag = physx::PxAllocatorCallback::vftable;
  *(undefined ***)&DAT_180d95e18->_flag = rglPhysx_allocator::vftable;
  *(FILE **)&DAT_180d95e18->_charbuf = pFVar9;
  DAT_180d95e18->_tmpfname = (char *)pFVar9;
  DAT_180d95e18[1]._ptr = (char *)pFVar9;
  *(FILE **)&DAT_180d95e18[1]._cnt = pFVar9;
  *(undefined4 *)&DAT_180d95e18[1]._base = 0x3f800000;
  *(undefined4 *)((longlong)&DAT_180d95e18[1]._base + 4) = 0x41200000;
  *(FILE **)&DAT_180d95e18[1]._flag = pFVar9;
  *(undefined ***)&DAT_180d95e18[1]._charbuf = physx::PxDeletionListener::vftable;
  *(undefined ***)&DAT_180d95e18[1]._charbuf = rglPhysX_deletion_listener::vftable;
  DAT_180d95e18[1]._tmpfname = (char *)pFVar9;
  DAT_180d95e18[2]._ptr = (char *)pFVar9;
  piVar15 = &DAT_180d95e18[2]._cnt;
  DAT_180d95e18[2]._charbuf = 0;
  DAT_180d95e18[2]._bufsiz = 0;
  *(undefined4 *)&DAT_180d95e18[3]._ptr = 3;
  *(int **)piVar15 = piVar15;
  DAT_180d95e18[2]._base = (char *)piVar15;
  *(FILE **)&DAT_180d95e18[2]._flag = pFVar9;
  *(undefined1 *)&DAT_180d95e18[2]._charbuf = 0;
  DAT_180d95e18[2]._tmpfname = (char *)pFVar9;
  local_res10 = DAT_180d95e18;
  physx_pvd_connect(0,local_1c8);
  module_info_file_find(DAT_180d91cf0);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  pFVar12 = DAT_180d91d00;
  local_res10 = (FILE *)local_b8;
  local_68 = DAT_180d91d00;
  local_b8._16_8_ = FUN_180072a50;
  local_b8._24_8_ = &LAB_180072a30;
  local_b8._0_8_ = crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  *(undefined1 **)local_b8._0_8_ = &LAB_180072b34;
  *(undefined4 *)(local_b8._0_8_ + 8) = uVar21;
  *(FILE **)(local_b8._0_8_ + 0x10) = pFVar9;
  *(FILE **)(local_b8._0_8_ + 0x18) = pFVar12;
  pFVar9 = (FILE *)FUN_180072d40(uVar8,local_b8);
  pFVar12 = pFVar9;
  local_90 = pFVar9;
  uVar8 = DAT_180d8dce8;
  if (pFVar9 != (FILE *)0x0) {
    (**(code **)(pFVar9->_ptr + 0x28))(pFVar9);
    uVar8 = DAT_180d8dce8;
    local_res10 = pFVar9;
    (**(code **)(pFVar9->_ptr + 0x28))(pFVar9);
    pFVar12 = local_res10;
  }
  local_res10 = pFVar12;
  FUN_180062df0(uVar8,&local_res10);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x440,8,3);
  DAT_180d95e90 = FUN_1801f2990(uVar8);
  uVar8 = shader_compile_all(extraout_XMM0_Qa,0);
  FUN_1801f4800(uVar8,0);
  shader_load_compressed_cache();
  *(undefined1 *)(DAT_180d95e90 + 0x308) = 1;
  puVar11 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  cVar4 = FUN_180057310();
  uVar8 = 0x20000;
  if (cVar4 != '\0') {
    uVar8 = 0x4000000;
  }
  iVar17 = 0;
  *puVar11 = 0;
  puVar11[3] = uVar8;
  uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar8,0xf);
  *puVar11 = uVar8;
  LOCK();
  puVar11[1] = 0;
  UNLOCK();
  *(undefined4 *)(puVar11 + 2) = 0;
  puVar1 = puVar11 + 4;
  puVar11[5] = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[9] = puVar11;
  *puVar1 = puVar1;
  puVar11[5] = puVar1;
  puVar11[6] = 0;
  *(undefined1 *)(puVar11 + 7) = 0;
  puVar11[8] = 0;
  puVar1 = puVar11 + 10;
  puVar11[0xb] = 0;
  puVar11[0xc] = 0;
  puVar11[0xd] = 0;
  puVar11[0xf] = puVar11;
  *puVar1 = puVar1;
  puVar11[0xb] = puVar1;
  puVar11[0xc] = 0;
  *(undefined1 *)(puVar11 + 0xd) = 0;
  puVar11[0xe] = 0;
  local_res8 = (FILE *)(puVar11 + 0x10);
  _Mtx_init_in_situ(local_res8,2);
  puVar11[0x1a] = 0;
  puVar11[0x1b] = 0;
  puVar11[0x1c] = 0;
  *(undefined2 *)(puVar11 + 0x1d) = 0;
  fVar3 = DAT_180b26e1c;
  DAT_180d95ea8 = puVar11;
  *(float *)(DAT_180d91cf0 + 0x4d) = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
  FUN_180259db0();
  d3d11_create_dxgi_factory_warn(DAT_180d91cf8);
  FUN_180195750(DAT_180d91cf0[1]);
  if (*(int *)(DAT_180d91da8 + 0x1a40) != 0) {
    iVar23 = 0;
    piVar15 = (int *)(*(longlong *)(DAT_180d91cf8 + 0x1d28) - *(longlong *)(DAT_180d91cf8 + 0x1d20))
    ;
    uVar20 = (longlong)piVar15 / 0xd0;
    iVar22 = iVar17;
    if (((uVar20 != 0) &&
        (piVar15 = (int *)(*(longlong *)(DAT_180d91cf8 + 0x1d20) + 8), iVar22 = iVar23,
        *piVar15 == 2)) && (uVar20 != 0)) {
      do {
        if ((*piVar15 != 2) && (iVar22 = iVar17, *piVar15 != 5)) break;
        iVar17 = iVar17 + 1;
        piVar15 = piVar15 + 0x34;
        iVar22 = iVar23;
      } while ((ulonglong)(longlong)iVar17 < uVar20);
    }
    uVar8 = option_set_invalid_value_default_5(piVar15,iVar22);
    FUN_180122640(uVar8,0);
    lVar10 = DAT_180d91da8;
    local_res8 = (FILE *)((ulonglong)local_res8 & 0xffffffff00000000);
    uVar21 = 0;
    if (*(longlong *)(DAT_180d91da8 + 0x1aa0) != 0) {
      cVar4 = (**(code **)(DAT_180d91da8 + 0x1aa8))(&local_res8);
      if (cVar4 == '\0') {
        if (DAT_180d8dce0 == '\0') {
          puVar14 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar10 + 0x1a50) != (undefined1 *)0x0) {
            puVar14 = *(undefined1 **)(lVar10 + 0x1a50);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar14);
        }
        uVar21 = *(undefined4 *)(lVar10 + 0x1a88);
      }
      else {
        uVar21 = local_res8._0_4_;
      }
    }
    *(undefined4 *)(lVar10 + 0x1a40) = uVar21;
    FUN_18004d420(0);
  }
  plVar13 = DAT_180d91cf0;
  *(float *)(DAT_180d91cf0 + 0x4d) = fVar3 / (float)*(int *)(DAT_180d91da8 + 0x1b90);
  engine_message_pump(plVar13[1],*(undefined8 *)(param_1 + 0xe8));
  lVar10 = *(longlong *)(DAT_180d91cf0[1] + 0x18);
  iVar17 = (int)((*(longlong *)(DAT_180d91cf0[1] + 0x20) - lVar10) / 0x70);
  if ((iVar17 < 2) || (iVar17 <= *(int *)(DAT_180d91da8 + 0x1f10))) {
    iVar17 = GetSystemMetrics(0);
    iVar22 = GetSystemMetrics(1);
  }
  else {
    lVar16 = (longlong)*(int *)(DAT_180d91da8 + 0x1f10) * 0x70;
    uVar7 = *(int *)(lVar10 + 0x60 + lVar16) - *(int *)(lVar10 + 0x58 + lVar16);
    uVar18 = (int)uVar7 >> 0x1f;
    iVar17 = (uVar7 ^ uVar18) - uVar18;
    uVar7 = *(int *)(lVar10 + 100 + lVar16) - *(int *)(lVar10 + 0x5c + lVar16);
    uVar18 = (int)uVar7 >> 0x1f;
    iVar22 = (uVar7 ^ uVar18) - uVar18;
  }
  if ((*(int *)(DAT_180d91da8 + 0x1d50) == 0) || (*(int *)(DAT_180d91da8 + 0x1dc0) == 0)) {
    if (*(int *)(DAT_180d91da8 + 0x1ea0) == 0) {
      option_set_invalid_value_default_4(DAT_180d91da8,0x500);
      iVar23 = 0x2d0;
    }
    else {
      option_set_invalid_value_default_4(DAT_180d91da8,iVar17);
      iVar23 = iVar22;
    }
    option_set_invalid_value_default_3(DAT_180d91da8,iVar23);
  }
  iVar23 = *(int *)(DAT_180d91da8 + 0x1d50);
  iVar24 = *(int *)(DAT_180d91da8 + 0x1dc0);
  if (*(int *)(DAT_180d91da8 + 0x1ea0) != 2) {
    if (iVar23 <= iVar17) {
      iVar17 = iVar23;
    }
    iVar23 = iVar17;
    if (iVar22 < iVar24) {
      iVar24 = iVar22;
    }
  }
  aftermath_initialize(DAT_180d91cf8);
  FUN_1800ad5e0(DAT_180d91cf8,iVar23,iVar24);
  loading_screen_load_core_tpac();
  uVar8 = DAT_180d8dce8;
  if (pFVar9 != (FILE *)0x0) {
    local_res8 = (FILE *)&local_res18;
    local_res18 = pFVar9;
    (**(code **)(pFVar9->_ptr + 0x28))(pFVar9);
    FUN_1800633d0(uVar8,&local_res18,0);
  }
  if (*(int *)(DAT_180d91d90 + 0x690) != 0) {
    FUN_180051460();
  }
  (**(code **)(*(longlong *)DAT_180d91cf0[99] + 0x70))();
  lVar10 = DAT_180d91db0;
  uVar20 = *(ulonglong *)(DAT_180d91db0 + 0x10);
  if (DAT_180d8dce0 == '\0') {
    uVar20 = *(ulonglong *)(DAT_180d91d90 + 0x9a8) | *(ulonglong *)(DAT_180d91d90 + 0x930);
  }
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar13 = (longlong *)FUN_18006a360(uVar8,7,lVar10);
  local_88 = plVar13;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar13[0xd] = uVar20;
  puVar11 = *(undefined8 **)(lVar10 + 400);
  pcVar2 = *(code **)*puVar11;
  local_res8 = (FILE *)&local_res20;
  local_res20 = plVar13;
  (**(code **)(*plVar13 + 0x28))(plVar13);
  (*pcVar2)(puVar11,&local_res20);
  uVar8 = (**(code **)(*plVar13 + 0x38))(plVar13);
  config_set_option_2(uVar8,0);
  FUN_18004d420(0);
  if (pFVar9 != (FILE *)0x0) {
    (**(code **)(pFVar9->_ptr + 0x38))(pFVar9);
  }
  local_1f8 = (undefined1  [8])rglVarString::vftable;
  if (local_1f0 != (char *)0x0) {
    local_res8 = (FILE *)local_1f8;
    FUN_18074b280();
  }
  local_1f0 = (char *)0x0;
  local_1e0 = 0;
  local_1f8 = (undefined1  [8])rglString_base::vftable;
  local_res8 = (FILE *)local_218;
  local_218._0_8_ = rglVarString::vftable;
  if (local_218._8_8_ != 0) {
    FUN_18074b280();
  }
  local_218._8_8_ = 0;
  local_218._24_4_ = 0;
  local_218._0_8_ = rglString_base::vftable;
  local_res8 = (FILE *)local_240;
  local_240 = (undefined1  [8])rglVarString::vftable;
  if (local_238 != (char *)0x0) {
    FUN_18074b280();
  }
  local_238 = (char *)0x0;
  local_228 = 0;
  local_240 = (undefined1  [8])rglString_base::vftable;
  local_res8 = (FILE *)local_260;
  local_260._0_8_ = rglVarString::vftable;
  if (local_260._8_8_ != 0) {
    FUN_18074b280();
  }
  local_260._8_8_ = 0;
  local_260._24_4_ = 0;
  local_260._0_8_ = rglString_base::vftable;
  local_res8 = (FILE *)local_290;
  local_290._0_8_ = rglVarString::vftable;
  if (local_290._8_8_ != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180072920 @ 0x180072920 */

void FUN_180072920(longlong param_1)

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




/* FUN_180072a50 @ 0x180072a50 */

TypeDescriptor * FUN_180072a50(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_3 == 3) {
    return &std::
            _Binder<std::_Unforced,void_(__cdecl_rglSound_manager::*)(char_const*___ptr64,unsigned_int)___ptr64,rglSound_manager*___ptr64&___ptr64,std::nullptr_t,int>
            ::RTTI_Type_Descriptor;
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
      puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar2 = *puVar1;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      *param_1 = (longlong)puVar2;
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




/* FUN_180072cc0 @ 0x180072cc0 */

void * FUN_180072cc0(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)((longlong)param_1 + 0xd8) != (code *)0x0) {
    (**(code **)((longlong)param_1 + 0xd8))((longlong)param_1 + 200,0,0,param_4,0xfffffffffffffffe);
  }
  FUN_18004b720(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180072d30 @ 0x180072d30 */

void FUN_180072d30(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180072d3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xe0))(param_1 + 200);
  return;
}




/* FUN_180072d40 @ 0x180072d40 */

undefined8 *
FUN_180072d40(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_18004bae0();
  *param_1 = rglSimpleTask::vftable;
  param_1[0x1b] = 0;
  param_1[0x1c] = _guard_check_icall;
  if (param_1 + 0x19 != param_2) {
    uVar1 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(param_1 + 0x19,param_2,1,param_4,uVar2);
      uVar1 = param_2[2];
    }
    param_1[0x1b] = uVar1;
    param_1[0x1c] = param_2[3];
  }
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}




/* FUN_180072df0 @ 0x180072df0 */

void FUN_180072df0(void)

{
  FUN_180072e10();
  return;
}




/* FUN_180072e10 @ 0x180072e10 */

void FUN_180072e10(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x13) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* thunk_FUN_1800468a0 @ 0x180072e80 */

void thunk_FUN_1800468a0(void)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  if (DAT_180d9da28 != 0) {
    (**(code **)(DAT_180d9da28 + 0x88))(1);
  }
  DAT_180d9d98c = 1;
  FUN_180063360(DAT_180d8dce8);
  config_set_option_2();
  FUN_18004d420(0);
  if (DAT_180d8dcd3 != '\0') {
    LOCK();
    *(undefined4 *)(*(longlong *)(DAT_180d91cf0 + 0xd0) + 0xd4) = 0;
    UNLOCK();
  }
  engine_final_cleanup();
  if ((DAT_180d8dce0 == '\0') &&
     (plVar1 = *(longlong **)(DAT_180d9d998 + 0x18), plVar1 != (longlong *)0x0)) {
    cVar3 = (**(code **)*plVar1)(plVar1);
    if (cVar3 != '\0') {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  if ((DAT_180d91d00 != (longlong *)0x0) && ((char)DAT_180d91d00[0x41] == '\0')) {
    (**(code **)(*DAT_180d91d00 + 0x38))();
  }
  lVar2 = DAT_180d95e18;
  (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x108))
            (*(longlong **)(DAT_180d95e18 + 0x28),DAT_180d95e18 + 0x50);
  plVar1 = *(longlong **)(lVar2 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  *(undefined8 *)(lVar2 + 0x38) = 0;
  if (*(undefined8 **)(lVar2 + 0x30) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(lVar2 + 0x30))();
    *(undefined8 *)(lVar2 + 0x30) = 0;
  }
  lVar2 = DAT_180d95e18;
  if (DAT_180d95e18 != 0) {
    FUN_18004d980();
    *(undefined ***)(lVar2 + 0x50) = physx::PxDeletionListener::vftable;
    *(undefined8 *)(lVar2 + 0x18) = rglPhysx_allocator::vftable;
    *(undefined8 *)(lVar2 + 0x18) = physx::PxAllocatorCallback::vftable;
    *(undefined ***)(lVar2 + 0x10) = physx::PxErrorCallback::vftable;
    FUN_18074b280(lVar2);
  }
  DAT_180d95e18 = 0;
  timeEndPeriod(1);
  lVar2 = DAT_180d91db8;
  if (DAT_180d91db8 != 0) {
    FUN_1800bf7f0(DAT_180d91db8);
    FUN_18074b280(lVar2);
  }
  lVar2 = DAT_180d91cf0;
  DAT_180d91db8 = 0;
  if (DAT_180d91cf0 != 0) {
    FUN_18004f270(DAT_180d91cf0);
    FUN_18074b280(lVar2);
  }
  DAT_180d91cf0 = 0;
  FUN_180724600(DAT_180d9d9a0);
  lVar2 = DAT_180d9d9a0;
  if (DAT_180d9d9a0 != 0) {
    FUN_180724600(DAT_180d9d9a0);
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar2);
  }
  DAT_180d9d9a0 = 0;
  return;
}




/* FUN_180072e90 @ 0x180072e90 */

undefined8 * FUN_180072e90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglFinal_cleanup_task::vftable;
  FUN_18004b720();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180072ee0 @ 0x180072ee0 */

void FUN_180072ee0(longlong param_1)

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




/* rgl_async_io_init @ 0x180072f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * rgl_async_io_init(undefined8 *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_a8 [32];
  longlong **local_88;
  longlong *local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  *param_1 = rglAsync_file_read_manager::vftable;
  uVar7 = 0;
  param_1[1] = 0;
  local_60 = param_1 + 2;
  *local_60 = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  puVar3 = param_1 + 0xd;
  lVar10 = 0x20;
  lVar9 = 0x20;
  puVar4 = puVar3;
  local_68 = param_1;
  do {
    FUN_18005e2f0(puVar4);
    puVar4 = puVar4 + 2;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *(undefined8 *)((longlong)param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[9] = 0;
  param_1[10] = 0x20;
  param_1[0xb] = puVar3;
  do {
    *(undefined4 *)puVar3 = 0;
    puVar3 = puVar3 + 2;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  param_1[0xc] = 0;
  param_1[8] = param_1 + 10;
  param_1[6] = 0x15;
  lVar9 = FUN_18005e330();
  param_1[5] = lVar9;
  if (lVar9 == 0) {
    param_1[6] = 0;
    uVar2 = uVar7;
  }
  else {
    uVar2 = param_1[6];
  }
  uVar8 = uVar7;
  if (uVar2 != 0) {
    do {
      *(undefined1 *)(uVar7 + 0x141 + param_1[5]) = 0;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + 0x148;
    } while (uVar8 < (ulonglong)param_1[6]);
  }
  local_88 = (longlong **)(param_1 + 0x4f);
  _Cnd_init_in_situ();
  local_88 = (longlong **)(param_1 + 0x58);
  _Mtx_init_in_situ(local_88,2);
  *(undefined4 *)(param_1 + 0x65) = 0;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0x80;
  local_88 = (longlong **)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x6a) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x35c) = 3;
  param_1[0x68] = 1;
  param_1[0x67] = &DAT_180cea000;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x140038,8,3);
  memset(puVar3 + 4,0,0x140000);
  puVar3[0x28004] = 0;
  puVar3[0x28005] = 0;
  param_1[99] = puVar3;
  param_1[0x6c] = 0x10000000;
  puVar3[1] = 0x10000000;
  *puVar3 = 0;
  puVar3[2] = 0x10000000;
  puVar4 = (undefined8 *)FUN_180075dd0(puVar3 + 4);
  puVar3[3] = puVar4;
  *puVar4 = 0;
  *(undefined8 *)(puVar3[3] + 8) = 0x10000000;
  *(undefined8 *)(puVar3[3] + 0x10) = 0;
  *(undefined8 *)(puVar3[3] + 0x18) = 0;
  *(undefined1 *)(puVar3[3] + 0x20) = 0;
  uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x10000000,3);
  param_1[100] = uVar5;
  uVar5 = DAT_180d8dce8;
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 10;
  strcpy_s(local_40,0x10,"rglAsyncIO");
  uVar5 = FUN_1800631e0(uVar5,&local_58);
  param_1[0x62] = uVar5;
  local_58 = rglString_base::vftable;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x410,8,3);
  plVar6 = (longlong *)FUN_180075c20(uVar5,param_1,param_1[0x62]);
  if (plVar6 != (longlong *)0x0) {
    local_78 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_78 = (longlong *)param_1[1];
  param_1[1] = plVar6;
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x38))();
  }
  puVar3 = (undefined8 *)param_1[0x62];
  pcVar1 = *(code **)*puVar3;
  local_88 = &local_80;
  local_80 = (longlong *)param_1[1];
  if (local_80 != (longlong *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  (*pcVar1)(puVar3,&local_80);
  return param_1;
}




/* FUN_1800732b0 @ 0x1800732b0 */

void * FUN_1800732b0(void *param_1,ulonglong param_2)

{
  FUN_180073570();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1800732f0 @ 0x1800732f0 */

void FUN_1800732f0(void)

{
  FUN_180074120();
  return;
}




/* FUN_180073310 @ 0x180073310 */

void FUN_180073310(void)

{
  FUN_180074120();
  return;
}




/* FUN_180073330 @ 0x180073330 */

undefined8
FUN_180073330(longlong param_1,longlong param_2,longlong *param_3,longlong *param_4,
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
      plVar2 = (longlong *)FUN_1800755c0(param_1,lVar3);
      *(longlong **)(param_2 + 400) = plVar2;
      if (plVar2 == (longlong *)0x0) goto LAB_18007350f;
      lVar3 = *(longlong *)(param_1 + 800) + *plVar2;
      *param_3 = lVar3;
      *param_5 = lVar3;
    }
  }
  else {
    plVar2 = (longlong *)FUN_1800755c0(param_1,lVar3);
    *(longlong **)(param_2 + 0x188) = plVar2;
    if (plVar2 == (longlong *)0x0) {
LAB_18007350f:
      FUN_180070930(param_1,*(undefined8 *)(param_2 + 0x188));
      FUN_180070930(param_1,*(undefined8 *)(param_2 + 400));
      return 0;
    }
    lVar3 = *plVar2 + *(longlong *)(param_1 + 800);
    *param_4 = lVar3;
    *param_5 = lVar3;
    if (*param_3 == 0) {
      plVar2 = (longlong *)FUN_1800755c0(param_1,*(undefined8 *)(param_2 + 0x138));
      *(longlong **)(param_2 + 400) = plVar2;
      if (plVar2 == (longlong *)0x0) goto LAB_18007350f;
      *param_3 = *plVar2 + *(longlong *)(param_1 + 800);
    }
  }
  return 1;
}




/* FUN_180073570 @ 0x180073570 */

void FUN_180073570(undefined8 *param_1)

{
  *param_1 = rglAsync_file_read_manager::vftable;
  FUN_180074120();
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_18005e650(param_1 + 2);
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
      cVar11 = FUN_180074a70(param_1 + 0xd0,&local_1f8);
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
        cVar11 = FUN_180074a70(param_1 + 0xd0,&local_1f8);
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
      FUN_180070890();
      bVar9 = true;
    }
    plVar5 = *(longlong **)(param_1 + 200);
    if ((undefined **)*plVar5 == rglAsync_file_read_manager_windows::vftable) {
      cVar11 = FUN_18006fdf0(plVar5 + 2,&local_240);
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
        cVar11 = FUN_18006fdf0(plVar5 + 2,&local_240);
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
          FUN_180067650(DAT_180d91db0,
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
          FUN_1800741e0(param_1 + 0x3d0,&local_1f8);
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
          FUN_180074310(uVar21,&local_1f8);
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
          FUN_180075390(&local_238,lVar12,uVar21,lVar15);
          lVar10 = local_238;
          FUN_180074310(local_238,&local_1f8);
          lVar12 = *(longlong *)(param_1 + 0x3d8);
          lVar24 = *plVar26;
          if (lVar24 != lVar12) {
            do {
              FUN_180070890(lVar24);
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




/* FUN_180074120 @ 0x180074120 */

void FUN_180074120(longlong param_1)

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




/* FUN_1800741e0 @ 0x1800741e0 */

void FUN_1800741e0(longlong *param_1,undefined8 param_2)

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
    FUN_180074310(uVar4);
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
  FUN_180075390(&local_res8,lVar5,uVar4,lVar1);
  FUN_180074310(local_res8,param_2);
  lVar5 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar5) {
    do {
      FUN_180070890(lVar2);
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




/* FUN_180074310 @ 0x180074310 */

longlong FUN_180074310(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_180070350();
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




/* FUN_180074490 @ 0x180074490 */

void FUN_180074490(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ImplicitProducer::
             vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x3530);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x3538) = lVar8;
            *(undefined4 *)(lVar9 + 0x3530) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x3530);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_180074541:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                  + plVar5[1] & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_180074541;
    FUN_180070890((ulonglong)((uint)uVar10 & 0x1f) * 0x1a8 + lVar9);
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x3530);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x3538) = lVar8;
        *(undefined4 *)(lVar9 + 0x3530) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x3530);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
             vftable;
  return;
}




/* FUN_180074640 @ 0x180074640 */

undefined8 * FUN_180074640(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_18007494b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
               vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ImplicitProducer
               ::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    FUN_180064210(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_18007494b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_1800749e0 @ 0x1800749e0 */

void * FUN_1800749e0(void *param_1,ulonglong param_2)

{
  FUN_180074490();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180074a20 @ 0x180074a20 */

void FUN_180074a20(longlong param_1,longlong param_2)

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




/* FUN_180074a70 @ 0x180074a70 */

undefined8 FUN_180074a70(ulonglong *param_1,undefined8 param_2)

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
    cVar5 = FUN_180074da0(uVar9,param_2,uVar6,uVar11,0xfffffffffffffffe);
    if (cVar5 != '\0') {
      return 1;
    }
    uVar7 = *param_1;
    while (uVar7 != 0) {
      if (uVar7 != uVar9) {
        if (*(char *)(uVar7 + 0x48) == '\0') {
          cVar5 = FUN_180075020(uVar7,param_2);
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
              FUN_180075240(param_2,lVar3);
              FUN_180070890(lVar3);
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




/* FUN_180074c50 @ 0x180074c50 */

undefined8 FUN_180074c50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
    FUN_180074310((ulonglong)((uint)uVar1 & 0x1f) * 0x1a8 + *(longlong *)(param_1 + 0x40));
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
      cVar3 = FUN_180064210(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      plVar2 = *(longlong **)(param_1 + 0x60);
      uVar4 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar5 = *(ulonglong **)(plVar2[3] + uVar4 * 8);
      *puVar5 = uVar1;
      plVar2[1] = uVar4;
    }
    uVar4 = FUN_180074eb0(*(undefined8 *)(param_1 + 0x50));
    if (uVar4 != 0) {
      *(undefined8 *)(uVar4 + 0x3508) = 0;
      FUN_180074310(uVar4,param_2,param_3,param_4,uVar6);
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




/* FUN_180074da0 @ 0x180074da0 */

undefined8 FUN_180074da0(longlong param_1,undefined8 param_2)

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
    uVar7 = FUN_180075020();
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
        FUN_180075240(param_2,lVar3,plVar1,lVar5,0xfffffffffffffffe,lVar6,uVar4);
        FUN_180070890(lVar3);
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




/* FUN_180074eb0 @ 0x180074eb0 */

longlong FUN_180074eb0(longlong param_1)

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




/* FUN_180074fe0 @ 0x180074fe0 */

void FUN_180074fe0(longlong *param_1)

{
  FUN_180070890((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x1a8 + *param_1);
  *(undefined1 *)((*param_1 - (ulonglong)(*(uint *)(param_1 + 1) & 0x1f)) + 0x352f) = 1;
  return;
}




/* FUN_180075020 @ 0x180075020 */

ulonglong FUN_180075020(longlong param_1,undefined8 param_2)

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
      FUN_180075240(param_2,lVar10,uVar11,plVar1,0xfffffffffffffffe,uVar6,uVar8,lVar5);
      FUN_180070890(lVar10);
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




/* FUN_1800751a0 @ 0x1800751a0 */

void FUN_1800751a0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  FUN_180070890((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x1a8 + *param_1);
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




/* FUN_180075240 @ 0x180075240 */

longlong FUN_180075240(longlong param_1,longlong param_2)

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
    FUN_180070490(lVar1,param_2 + 0x148);
  }
  lVar1 = param_1 + 0x168;
  if (lVar1 != param_2 + 0x168) {
    if (*(code **)(param_1 + 0x178) != (code *)0x0) {
      (**(code **)(param_1 + 0x178))(lVar1,0,0);
    }
    FUN_180070490(lVar1,param_2 + 0x168);
  }
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  return param_1;
}




/* FUN_180075390 @ 0x180075390 */

longlong *
FUN_180075390(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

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




/* FUN_180075590 @ 0x180075590 */

undefined8 * FUN_180075590(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglCompressor_interface::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1800755c0 @ 0x1800755c0 */

longlong * FUN_1800755c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  plVar5 = *(longlong **)(param_1 + 0x318);
  uVar4 = param_2 + 0xfU & 0xfffffffffffffff0;
  plVar3 = (longlong *)0x0;
  plVar2 = (longlong *)plVar5[3];
  if (plVar2 != (longlong *)0x0) {
    do {
      if ((((char)plVar2[4] == '\0') && (uVar4 <= (ulonglong)plVar2[1])) &&
         ((plVar3 == (longlong *)0x0 || ((ulonglong)plVar2[1] < (ulonglong)plVar3[1])))) {
        plVar3 = plVar2;
      }
      plVar2 = (longlong *)plVar2[2];
    } while (plVar2 != (longlong *)0x0);
    if (plVar3 != (longlong *)0x0) {
      if (uVar4 < (ulonglong)plVar3[1]) {
        plVar2 = (longlong *)FUN_180075dd0(plVar5 + 4);
        *(undefined1 *)(plVar2 + 4) = 0;
        *plVar2 = *plVar3 + uVar4;
        plVar2[1] = plVar3[1] - uVar4;
        lVar1 = plVar3[2];
        plVar2[2] = lVar1;
        if (lVar1 != 0) {
          *(longlong **)(lVar1 + 0x18) = plVar2;
        }
        plVar3[2] = (longlong)plVar2;
        plVar2[3] = (longlong)plVar3;
        plVar3[1] = uVar4;
      }
      *(undefined1 *)(plVar3 + 4) = 1;
      *plVar5 = *plVar5 + uVar4;
      plVar5[2] = plVar5[2] - uVar4;
      return plVar3;
    }
  }
  return (longlong *)0x0;
}




/* FUN_180075670 @ 0x180075670 */

void * FUN_180075670(void *param_1,ulonglong param_2)

{
  FUN_180075b90();
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_180075a60((longlong)param_1 + 0xd0);
  FUN_18004b720(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180075700 @ 0x180075700 */

void FUN_180075700(void)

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




/* FUN_180075a20 @ 0x180075a20 */

undefined8 * FUN_180075a20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
             vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180075a50 @ 0x180075a50 */

void FUN_180075a50(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
             vftable;
  return;
}




/* FUN_180075a60 @ 0x180075a60 */

void FUN_180075a60(longlong *param_1)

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




/* FUN_180075b40 @ 0x180075b40 */

void FUN_180075b40(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_180075a60(param_1);
  return;
}




/* FUN_180075b90 @ 0x180075b90 */

void FUN_180075b90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x1a8) {
    FUN_180070890(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180075c00 @ 0x180075c00 */

void FUN_180075c00(void)

{
  FUN_180075b90();
  return;
}




/* FUN_180075c20 @ 0x180075c20 */

undefined8 * FUN_180075c20(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  FUN_18004bae0();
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
    FUN_18005e2f0(puVar5);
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
  lVar4 = FUN_180075700();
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




/* FUN_180075dd0 @ 0x180075dd0 */

undefined8 * FUN_180075dd0(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x140008);
  if (puVar2 == (undefined8 *)0x0) {
    uVar1 = *(ulonglong *)(param_1 + 0x140000);
    if (0x7fff < uVar1) {
      return (undefined8 *)0x0;
    }
    *(ulonglong *)(param_1 + 0x140000) = uVar1 + 1;
    puVar2 = (undefined8 *)(param_1 + uVar1 * 0x28);
  }
  else {
    *(undefined8 *)(param_1 + 0x140008) = *puVar2;
    *puVar2 = 0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  return puVar2;
}




/* FUN_180075e30 @ 0x180075e30 */

void FUN_180075e30(undefined8 *param_1)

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




/* FUN_180075ea0 @ 0x180075ea0 */

undefined4 *
FUN_180075ea0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 3;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined4 **)param_1 = param_1;
  *(undefined4 **)(param_1 + 2) = param_1;
  _Mtx_init_in_situ(param_1 + 8,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0x1c) = 1;
  puVar1 = param_1 + 0x1e;
  *puVar1 = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 3;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  _Mtx_init_in_situ(param_1 + 0x26,0x102);
  *(undefined8 *)(param_1 + 0x3a) = 1;
  puVar1 = param_1 + 0x3c;
  *puVar1 = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 3;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x3e) = puVar1;
  _Mtx_init_in_situ(param_1 + 0x44,0x102);
  *(undefined8 *)(param_1 + 0x58) = 1;
  param_1[0x5a] = 0;
  return param_1;
}




/* FUN_180075fc0 @ 0x180075fc0 */

void FUN_180075fc0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  char local_30;
  
  lVar6 = DAT_180d91dc8;
  FUN_180076790(DAT_180d91dc8);
  *(int *)(lVar6 + 0xec) = *(int *)(lVar6 + 0xec) + 1;
  lVar1 = lVar6 + 0x98;
  while( true ) {
    iVar7 = _Mtx_lock(lVar1);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    plVar3 = *(longlong **)(lVar6 + 0x78);
    if ((plVar3 == (longlong *)(lVar6 + 0x78)) || (*(uint *)(lVar6 + 0xec) <= *(uint *)(plVar3 + 2))
       ) break;
    puVar5 = (undefined8 *)plVar3[3];
    lVar9 = plVar3[3];
    uVar2 = plVar3[4];
    plVar3 = *(longlong **)(*plVar3 + 8);
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    *(longlong *)plVar3[1] = *plVar3;
    FUN_18074b280();
    *(longlong *)(lVar6 + 0x90) = *(longlong *)(lVar6 + 0x90) + -1;
    iVar7 = _Mtx_unlock(lVar1);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    local_30 = (char)uVar2;
    if (local_30 == '\0') {
      if (puVar5 != (undefined8 *)0x0) {
        lVar9 = __RTCastToVoid(puVar5);
        (**(code **)*puVar5)(puVar5,0);
        if (lVar9 != 0) {
          FUN_18074b280(lVar9);
        }
      }
    }
    else if (lVar9 != 0) {
      uVar4 = *(ulonglong *)(lVar9 + -0x10);
      uVar8 = uVar4 >> 0x20;
      uVar10 = 0;
      if ((int)(uVar4 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar10 + lVar9))((undefined8 *)(uVar10 + lVar9),0);
          uVar10 = (ulonglong)(uint)((int)uVar10 + (int)uVar4);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      FUN_18074b280(lVar9 + -0x10);
    }
  }
  iVar7 = _Mtx_unlock(lVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  FUN_180076970(lVar6 + 0xf0);
  return;
}




/* FUN_180076160 @ 0x180076160 */

void FUN_180076160(void)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char local_30;
  
  lVar7 = DAT_180d91dc8;
  FUN_180063360(DAT_180d8dce8);
  FUN_1800765f0(lVar7);
  lVar1 = lVar7 + 0x98;
  while( true ) {
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    if (*(longlong *)(lVar7 + 0x90) == 0) break;
    plVar2 = *(longlong **)(lVar7 + 0x78);
    lVar5 = plVar2[3];
    puVar4 = (undefined8 *)plVar2[3];
    lVar10 = plVar2[4];
    plVar2 = *(longlong **)(*plVar2 + 8);
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    *(longlong *)plVar2[1] = *plVar2;
    FUN_18074b280();
    *(longlong *)(lVar7 + 0x90) = *(longlong *)(lVar7 + 0x90) + -1;
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    local_30 = (char)lVar10;
    if (local_30 == '\0') {
      if (puVar4 != (undefined8 *)0x0) {
        lVar10 = __RTCastToVoid(puVar4);
        (**(code **)*puVar4)(puVar4,0);
        if (lVar10 != 0) {
          FUN_18074b280(lVar10);
        }
      }
    }
    else if (lVar5 != 0) {
      uVar3 = *(ulonglong *)(lVar5 + -0x10);
      uVar11 = uVar3 >> 0x20;
      uVar12 = 0;
      if ((int)(uVar3 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar12 + lVar5))((undefined8 *)(uVar12 + lVar5),0);
          uVar12 = (ulonglong)(uint)((int)uVar12 + (int)uVar3);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar9 = _Mtx_unlock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  lVar1 = lVar7 + 0x110;
  while( true ) {
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    if (*(longlong *)(lVar7 + 0x108) == 0) break;
    plVar2 = *(longlong **)(lVar7 + 0xf0);
    plVar6 = (longlong *)plVar2[3];
    lVar10 = plVar2[4];
    plVar2 = *(longlong **)(*plVar2 + 8);
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    *(longlong *)plVar2[1] = *plVar2;
    FUN_18074b280();
    *(longlong *)(lVar7 + 0x108) = *(longlong *)(lVar7 + 0x108) + -1;
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    cVar8 = (**(code **)(*plVar6 + 0x40))(plVar6);
    while (cVar8 == '\0') {
      Sleep(1);
      cVar8 = (**(code **)(*plVar6 + 0x40))(plVar6);
    }
    local_30 = (char)lVar10;
    if (local_30 == '\0') {
      lVar10 = __RTCastToVoid(plVar6);
      (**(code **)*plVar6)(plVar6,0);
      if (lVar10 != 0) {
        FUN_18074b280(lVar10);
      }
    }
    else {
      uVar3 = plVar6[-2];
      uVar11 = uVar3 >> 0x20;
      uVar12 = 0;
      if ((int)(uVar3 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar12 + (longlong)plVar6))
                    ((undefined8 *)(uVar12 + (longlong)plVar6),0);
          uVar12 = (ulonglong)(uint)((int)uVar12 + (int)uVar3);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      FUN_18074b280(plVar6 + -2);
    }
  }
  iVar9 = _Mtx_unlock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  return;
}




/* FUN_180076420 @ 0x180076420 */

void FUN_180076420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint7 uStack_f;
  
  lVar3 = DAT_180d91dc8;
  uVar7 = 0xfffffffffffffffe;
  if (DAT_180d91dc8 != 0) {
    lVar6 = DAT_180d91dc8 + 0xf0;
    lVar1 = DAT_180d91dc8 + 0x110;
    iVar4 = _Mtx_lock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    iVar4 = *(int *)(lVar3 + 0x164);
    iVar2 = *(int *)(lVar3 + 0x160);
    plVar5 = (longlong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(lVar3 + 0x100),param_4,uVar7);
    uStack_18 = (undefined4)param_1;
    uStack_14 = (undefined4)((ulonglong)param_1 >> 0x20);
    *(int *)(plVar5 + 2) = iVar4 + iVar2;
    *(undefined4 *)((longlong)plVar5 + 0x14) = uStack_1c;
    *(undefined4 *)(plVar5 + 3) = uStack_18;
    *(undefined4 *)((longlong)plVar5 + 0x1c) = uStack_14;
    plVar5[4] = (ulonglong)uStack_f << 8;
    *plVar5 = lVar6;
    plVar5[1] = *(longlong *)(lVar3 + 0xf8);
    **(longlong **)(lVar3 + 0xf8) = (longlong)plVar5;
    *(longlong **)(lVar3 + 0xf8) = plVar5;
    *(longlong *)(lVar3 + 0x108) = *(longlong *)(lVar3 + 0x108) + 1;
    iVar4 = _Mtx_unlock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return;
}




/* FUN_1800764f0 @ 0x1800764f0 */

undefined8 FUN_1800764f0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = _Mtx_lock(param_1 + 0x20);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  iVar2 = _Mtx_unlock(param_1 + 0x20);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return uVar1;
}




/* FUN_180076550 @ 0x180076550 */

void FUN_180076550(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  _Mtx_destroy_in_situ();
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* FUN_1800765b0 @ 0x1800765b0 */

void FUN_1800765b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* FUN_1800765f0 @ 0x1800765f0 */

void FUN_1800765f0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_50;
  
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    if (param_1[3] == 0) break;
    plVar3 = (longlong *)*param_1;
    lVar5 = plVar3[3];
    lVar2 = plVar3[4];
    plVar3 = *(longlong **)(*plVar3 + 8);
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    *(longlong *)plVar3[1] = *plVar3;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_50 = (char)lVar2;
    if (local_50 == '\0') {
      if (lVar5 != 0) {
        if (*(longlong *)(lVar5 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar5 + 0x1b8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar5 + 0x1b8) + 0x38))();
        }
        FUN_18074b280(lVar5);
      }
    }
    else if (lVar5 != 0) {
      uVar4 = *(ulonglong *)(lVar5 + -0x10);
      uVar7 = uVar4 >> 0x20;
      uVar8 = 0;
      if ((int)(uVar4 >> 0x20) != 0) {
        do {
          if (*(longlong *)(uVar8 + lVar5 + 0x1d8) != 0) {
            FUN_18074b280();
          }
          plVar3 = *(longlong **)(uVar8 + lVar5 + 0x1b8);
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          uVar8 = (ulonglong)(uint)((int)uVar8 + (int)uVar4);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* FUN_180076790 @ 0x180076790 */

void FUN_180076790(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_50;
  
  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    plVar3 = (longlong *)*param_1;
    if ((plVar3 == param_1) || (*(uint *)((longlong)param_1 + 0x74) <= *(uint *)(plVar3 + 2)))
    break;
    lVar5 = plVar3[3];
    uVar2 = plVar3[4];
    plVar3 = *(longlong **)(*plVar3 + 8);
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    *(longlong *)plVar3[1] = *plVar3;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_50 = (char)uVar2;
    if (local_50 == '\0') {
      if (lVar5 != 0) {
        if (*(longlong *)(lVar5 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar5 + 0x1b8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar5 + 0x1b8) + 0x38))();
        }
        FUN_18074b280(lVar5);
      }
    }
    else if (lVar5 != 0) {
      uVar4 = *(ulonglong *)(lVar5 + -0x10);
      uVar7 = uVar4 >> 0x20;
      uVar8 = 0;
      if ((int)(uVar4 >> 0x20) != 0) {
        do {
          if (*(longlong *)(uVar8 + lVar5 + 0x1d8) != 0) {
            FUN_18074b280();
          }
          plVar3 = *(longlong **)(uVar8 + lVar5 + 0x1b8);
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          uVar8 = (ulonglong)(uint)((int)uVar8 + (int)uVar4);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* FUN_180076940 @ 0x180076940 */

void FUN_180076940(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* FUN_180076970 @ 0x180076970 */

void FUN_180076970(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  char local_30;
  
  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    plVar9 = (longlong *)*param_1;
    while( true ) {
      if (plVar9 == param_1) goto LAB_180076abd;
      cVar5 = (**(code **)(*(longlong *)plVar9[3] + 0x40))();
      if (cVar5 != '\0') break;
      plVar9 = (longlong *)*plVar9;
    }
    if (*(uint *)((longlong)param_1 + 0x74) <= *(uint *)(plVar9 + 2)) break;
    puVar4 = (undefined8 *)plVar9[3];
    lVar3 = plVar9[3];
    lVar8 = plVar9[4];
    plVar9 = *(longlong **)(*plVar9 + 8);
    *(longlong *)(*plVar9 + 8) = plVar9[1];
    *(longlong *)plVar9[1] = *plVar9;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_30 = (char)lVar8;
    if (local_30 == '\0') {
      if (puVar4 != (undefined8 *)0x0) {
        lVar8 = __RTCastToVoid(puVar4);
        (**(code **)*puVar4)(puVar4,0);
        if (lVar8 != 0) {
          FUN_18074b280(lVar8);
        }
      }
    }
    else if (lVar3 != 0) {
      uVar2 = *(ulonglong *)(lVar3 + -0x10);
      uVar7 = uVar2 >> 0x20;
      uVar10 = 0;
      if ((int)(uVar2 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar10 + lVar3))((undefined8 *)(uVar10 + lVar3),0);
          uVar10 = (ulonglong)(uint)((int)uVar10 + (int)uVar2);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar3 + -0x10);
    }
  }
LAB_180076abd:
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* FUN_180076af0 @ 0x180076af0 */

void FUN_180076af0(undefined8 *param_1)

{
  longlong lVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    lVar1 = __RTCastToVoid();
    (**(code **)*param_1)(param_1,0);
    if (lVar1 != 0) {
      FUN_18074b280(lVar1);
    }
  }
  return;
}




/* FUN_180076b30 @ 0x180076b30 */

void FUN_180076b30(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  return;
}




/* FUN_180076b60 @ 0x180076b60 */

void FUN_180076b60(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1d8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x1b8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1b8) + 0x38))();
  }
  return;
}




/* FUN_180076bc0 @ 0x180076bc0 */

undefined8 *
FUN_180076bc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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




/* show_error_message @ 0x180076c50 */

/* WARNING: Switch with 1 destination removed at 0x000180076eab : 7 cases all go to same destination
    */

ulonglong show_error_message(undefined8 param_1,LPCSTR param_2)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  DWORD DVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined1 *puVar11;
  LPCSTR pCVar12;
  bool bVar13;
  undefined **local_70;
  LPCSTR local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined **local_50;
  undefined1 *local_48;
  
  lVar3 = DAT_180d8dce8;
  uVar10 = FUN_1801153d0(param_2);
  if ((char)uVar10 == '\0') {
    DVar6 = WaitForSingleObject(DAT_180d9fcc8,0);
    uVar10 = CONCAT44(extraout_var,DVar6);
    if (DVar6 == 0) {
      if (lVar3 != 0) {
        FUN_1800626f0(lVar3);
      }
      bVar13 = true;
      cVar5 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
      if ((cVar5 == '\0') && (BVar7 = IsDebuggerPresent(), BVar7 != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (lVar3 != 0) {
        iVar9 = *(int *)(**(longlong **)(lVar3 + 8) + 0x48);
        iVar8 = _Thrd_id();
        bVar13 = iVar8 == iVar9;
      }
      FUN_180115ab0(&local_50,0,0);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (LPCSTR)0x0;
      local_60 = 0;
      FUN_180723470(&local_70,"ERROR: %s",param_2);
      FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                    "\n<##########################################################################################>\n\n"
                   );
      pCVar12 = "";
      if (local_68 != (LPCSTR)0x0) {
        pCVar12 = local_68;
      }
      FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,&DAT_180ae1920,pCVar12);
      puVar11 = &DAT_180a6d643;
      if (local_48 != (undefined1 *)0x0) {
        puVar11 = local_48;
      }
      FUN_180067700(DAT_180d91db0,5,0xffffffff00000000,3,puVar11);
      FUN_180067730();
      pCVar12 = "";
      if (local_68 != (LPCSTR)0x0) {
        pCVar12 = local_68;
      }
      OutputDebugStringA(pCVar12);
      FUN_18004e800(param_2);
      lVar4 = DAT_180d91dd0;
      if (((bVar13) && (DAT_180d91dd0 != 0)) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
        FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                      *(undefined4 *)(DAT_180d91dd0 + 0x160c));
        *(undefined1 *)(lVar4 + 0x1609) = 1;
      }
      if (DAT_180d8dcc2 == '\0') {
        if (DAT_180d8dce0 == '\0') {
          MessageBoxA((HWND)0x0,param_2,"ERROR",0x41010);
        }
        else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
          FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                        "ERROR",param_2);
        }
      }
      else if (DAT_180d8dce0 == '\0') {
        pCVar12 = "";
        if (local_68 != (LPCSTR)0x0) {
          pCVar12 = local_68;
        }
        FUN_180722640(pCVar12);
      }
      iVar9 = FUN_1801156b0(param_2);
      if ((!bVar2) && (iVar9 == 0)) {
        generate_error_report();
      }
      ui_show_always_ignore_messagebox(param_2,0);
      if (DAT_180d91cf0 == 0) {
        _Exit(5);
        pcVar1 = (code *)swi(3);
        uVar10 = (*pcVar1)();
        return uVar10;
      }
      FUN_18005a240();
      if (lVar3 != 0) {
        FUN_180062770(lVar3);
      }
      do {
        BVar7 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
        uVar10 = CONCAT44(extraout_var_00,BVar7);
      } while (BVar7 == 0);
      local_70 = rglVarString::vftable;
      if (local_68 != (LPCSTR)0x0) {
        uVar10 = FUN_18074b280();
      }
      local_68 = (LPCSTR)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      local_50 = rglVarString::vftable;
      if (local_48 != (undefined1 *)0x0) {
        uVar10 = FUN_18074b280();
      }
    }
  }
  return uVar10 & 0xffffffffffffff00;
}




/* show_warning_message @ 0x180077010 */

/* WARNING: Removing unreachable block (ram,0x000180077395) */
/* WARNING: Removing unreachable block (ram,0x0001800773b0) */
/* WARNING: Removing unreachable block (ram,0x0001800773b5) */
/* WARNING: Removing unreachable block (ram,0x00018007757d) */
/* WARNING: Switch with 1 destination removed at 0x000180077513 : 7 cases all go to same destination
    */

ulonglong show_warning_message(undefined8 param_1,LPCSTR param_2,char param_3)

{
  undefined1 uVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  DWORD DVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong in_RAX;
  undefined4 extraout_var;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  LPCSTR pCVar14;
  undefined1 *puVar15;
  uint uVar16;
  longlong lVar17;
  undefined1 *puVar18;
  LPCSTR pCVar19;
  bool bVar20;
  byte local_e8;
  undefined **local_e0;
  LPCSTR local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  LPCSTR local_98;
  uint local_90;
  ulonglong local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_40;
  
  lVar4 = DAT_180d8dce8;
  local_40 = 0xfffffffffffffffe;
  puVar18 = (undefined1 *)0x0;
  if (((DAT_180d91cf0 != 0) && (local_e8 = 0, DAT_180d8dce0 != '\0')) &&
     (in_RAX = FUN_1801153d0(param_2), (char)in_RAX == '\0')) {
    DVar6 = WaitForSingleObject(DAT_180d9fcc8,0);
    in_RAX = CONCAT44(extraout_var,DVar6);
    if (DVar6 == 0) {
      if (lVar4 != 0) {
        FUN_1800626f0(lVar4);
      }
      bVar20 = true;
      cVar5 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
      if ((cVar5 == '\0') && (BVar7 = IsDebuggerPresent(), BVar7 != 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (lVar4 != 0) {
        iVar9 = *(int *)(**(longlong **)(lVar4 + 8) + 0x48);
        iVar8 = _Thrd_id();
        bVar20 = iVar8 == iVar9;
      }
      local_c0 = rglVarString::vftable;
      local_a8 = 0;
      local_b8 = (undefined1 *)0x0;
      local_b0 = 0;
      if (!bVar3) {
        lVar11 = FUN_180115ab0(&local_e0,0,0);
        local_b0 = *(undefined4 *)(lVar11 + 0x10);
        puVar18 = *(undefined1 **)(lVar11 + 8);
        local_a8 = *(undefined8 *)(lVar11 + 0x18);
        *(undefined4 *)(lVar11 + 0x10) = 0;
        *(undefined8 *)(lVar11 + 8) = 0;
        *(undefined8 *)(lVar11 + 0x18) = 0;
        local_e0 = rglVarString::vftable;
        local_b8 = puVar18;
        if (local_d8 != (LPCSTR)0x0) {
          FUN_18074b280();
        }
        local_d8 = (LPCSTR)0x0;
        local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
        local_e0 = rglString_base::vftable;
      }
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (LPCSTR)0x0;
      local_90 = 0;
      FUN_180722b50(&local_a0,9);
      *(undefined8 *)(local_98 + local_90) = s_WARNING__180ae1930._0_8_;
      *(undefined2 *)(local_98 + (ulonglong)local_90 + 8) = s_WARNING__180ae1930._8_2_;
      local_90 = 9;
      pCVar19 = local_98;
      if (param_2 != (LPCSTR)0x0) {
        lVar11 = -1;
        do {
          lVar17 = lVar11;
          lVar11 = lVar17 + 1;
        } while (param_2[lVar11] != '\0');
        if (0 < (int)lVar11) {
          iVar9 = (int)lVar17;
          uVar16 = iVar9 + 10;
          FUN_180722b50(&local_a0,uVar16);
          pCVar19 = local_98;
          memcpy(local_98 + local_90,param_2,(longlong)(iVar9 + 2));
          local_90 = uVar16;
        }
      }
      FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                    "\n<##########################################################################################>\n\n"
                   );
      pCVar14 = "";
      if (pCVar19 != (LPCSTR)0x0) {
        pCVar14 = pCVar19;
      }
      FUN_1800676d0(DAT_180d91db0,2,0xffffffff00000000,"\n %s \n ",pCVar14);
      puVar15 = &DAT_180a6d643;
      if (puVar18 != (undefined1 *)0x0) {
        puVar15 = puVar18;
      }
      FUN_180067700(DAT_180d91db0,2,0xffffffff00000000,3,puVar15);
      FUN_180067730();
      pCVar14 = "";
      if (pCVar19 != (LPCSTR)0x0) {
        pCVar14 = pCVar19;
      }
      OutputDebugStringA(pCVar14);
      FUN_18004e800(param_2);
      if (((DAT_180d8dce0 != '\0') && (bVar3)) &&
         ((*(char *)(DAT_180d91cf0 + 0x25) != '\0' ||
          ((param_3 == '\0' || (*(int *)(DAT_180d91cf0 + 0x3a8) == 2)))))) {
        if (DAT_180d8dcd1 == '\0') {
          pcVar2 = (code *)swi(3);
          uVar12 = (*pcVar2)();
          return uVar12;
        }
        local_e8 = 1;
      }
      if (DAT_180d8dcc2 == '\0') {
        if (bVar20) {
          if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
            FUN_180195b30(*(longlong *)(DAT_180d91cf0 + 8));
          }
          lVar11 = DAT_180d91dd0;
          if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
            FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),
                          *(char *)(DAT_180d91d58 + 0x2028) != '\0',
                          *(undefined4 *)(DAT_180d91dd0 + 0x160c));
            *(undefined1 *)(lVar11 + 0x1609) = 1;
          }
        }
        local_e0 = rglVarString::vftable;
        local_c8 = 0;
        local_d8 = (LPCSTR)0x0;
        local_d0 = 0;
        pCVar14 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *pCVar14 = '\0';
        local_d8 = pCVar14;
        uVar10 = FUN_18074b310(pCVar14);
        *(undefined8 *)pCVar14 = s_RGL_WARNING_180ae1960._0_8_;
        *(undefined4 *)(pCVar14 + 8) = s_RGL_WARNING_180ae1960._8_4_;
        local_d0 = 0xb;
        local_c8._0_4_ = uVar10;
        if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
          MessageBoxA((HWND)0x0,param_2,pCVar14,0x41030);
        }
        else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
          FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                        pCVar14,param_2);
        }
        local_e0 = rglVarString::vftable;
        FUN_18074b280(pCVar14);
        local_d8 = (LPCSTR)0x0;
        local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
        local_e0 = rglString_base::vftable;
      }
      else if (DAT_180d8dce0 == '\0') {
        FUN_180722640("RGL WARNING - %s\n",param_2);
      }
      iVar9 = FUN_1801156b0(param_2);
      if (((!bVar3) && (iVar9 == 0)) && (*(char *)(DAT_180d91cf0 + 0x2b) != '\0')) {
        uVar1 = *(undefined1 *)(DAT_180d91cf0 + 0x1a9);
        uVar13 = FUN_180722e70(&local_80,DAT_180d91cf0 + 0x1b0);
        uVar13 = FUN_180722e70(&local_e0,uVar13);
        local_80 = rglVarString::vftable;
        if (local_78 != 0) {
          uVar13 = FUN_18074b280();
        }
        local_78 = 0;
        local_68 = 0;
        local_80 = rglString_base::vftable;
        puVar15 = &DAT_180a6d643;
        if (puVar18 != (undefined1 *)0x0) {
          puVar15 = puVar18;
        }
        generate_error_report(uVar13,&local_e0,uVar1,0,puVar15);
        local_e0 = rglVarString::vftable;
        if (local_d8 != (LPCSTR)0x0) {
          FUN_18074b280();
        }
        local_d8 = (LPCSTR)0x0;
        local_c8 = local_c8 & 0xffffffff00000000;
        local_e0 = rglString_base::vftable;
      }
      ui_show_always_ignore_messagebox(param_2,0);
      if (DAT_180d91cf0 == 0) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = *(char *)(DAT_180d91cf0 + 0x2a);
      }
      if (*(char *)(DAT_180d91cf0 + 0x25) == '\0') {
        if (cVar5 != '\0') {
          DAT_180d8dcd4 = 5;
        }
      }
      else {
        FUN_18005a240(DAT_180d91cf0,5);
      }
      if ((DAT_180d8dcc2 == '\0') && (bVar20)) {
        if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
          FUN_180195a40();
        }
        if (DAT_180d91dd0 != 0) {
          FUN_18009c740(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
        }
      }
      if (lVar4 != 0) {
        FUN_180062770(lVar4);
      }
      do {
        BVar7 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
      } while (BVar7 == 0);
      local_a0 = rglVarString::vftable;
      if (pCVar19 != (LPCSTR)0x0) {
        FUN_18074b280(pCVar19);
      }
      local_98 = (LPCSTR)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (puVar18 != (undefined1 *)0x0) {
        FUN_18074b280(puVar18);
      }
      return (ulonglong)local_e8;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* rgl_post_content_warning @ 0x180077700 */

/* WARNING: Removing unreachable block (ram,0x000180077a48) */
/* WARNING: Removing unreachable block (ram,0x000180077a62) */
/* WARNING: Removing unreachable block (ram,0x000180077a67) */
/* WARNING: Removing unreachable block (ram,0x000180077bb8) */
/* WARNING: Switch with 1 destination removed at 0x000180077b6b : 7 cases all go to same destination
    */

ulonglong rgl_post_content_warning(undefined8 param_1,LPCSTR param_2,char param_3)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  DWORD DVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 extraout_var;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  LPCSTR pCVar13;
  undefined1 *puVar14;
  bool bVar15;
  byte local_d8;
  undefined **local_b0;
  LPCSTR local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  undefined **local_90;
  longlong local_88;
  undefined4 local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined8 local_30;
  
  lVar3 = DAT_180d8dce8;
  local_30 = 0xfffffffffffffffe;
  puVar14 = (undefined1 *)0x0;
  local_d8 = 0;
  puVar9 = (undefined1 *)register0x00000020;
  if ((DAT_180d8dce0 != '\0') &&
     (puVar9 = (undefined1 *)FUN_1801153d0(param_2), (char)puVar9 == '\0')) {
    DVar5 = WaitForSingleObject(DAT_180d9fcc8,0);
    puVar9 = (undefined1 *)CONCAT44(extraout_var,DVar5);
    if (DVar5 == 0) {
      if (lVar3 != 0) {
        FUN_1800626f0(lVar3);
      }
      bVar15 = true;
      cVar4 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
      if ((cVar4 == '\0') && (BVar6 = IsDebuggerPresent(), BVar6 != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (lVar3 != 0) {
        iVar8 = *(int *)(**(longlong **)(lVar3 + 8) + 0x48);
        iVar7 = _Thrd_id();
        bVar15 = iVar7 == iVar8;
      }
      if (!bVar2) {
        lVar10 = FUN_180115ab0(&local_90,0,0);
        puVar14 = *(undefined1 **)(lVar10 + 8);
        *(undefined4 *)(lVar10 + 0x10) = 0;
        *(undefined8 *)(lVar10 + 8) = 0;
        *(undefined8 *)(lVar10 + 0x18) = 0;
        local_90 = rglVarString::vftable;
        if (local_88 != 0) {
          FUN_18074b280();
        }
        local_88 = 0;
        local_78 = 0;
        local_90 = rglString_base::vftable;
      }
      local_b0 = rglVarString::vftable;
      local_98 = 0;
      local_a8 = (LPCSTR)0x0;
      local_a0 = 0;
      FUN_180723470(&local_b0,"CONTENT WARNING: %s",param_2);
      FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                    "\n<##########################################################################################>\n\n"
                   );
      pCVar13 = "";
      if (local_a8 != (LPCSTR)0x0) {
        pCVar13 = local_a8;
      }
      FUN_1800676d0(DAT_180d91db0,2,0xffffffff00000000,&DAT_180ae1920,pCVar13);
      if (DAT_180cfa3c0 != '\0') {
        puVar9 = &DAT_180a6d643;
        if (puVar14 != (undefined1 *)0x0) {
          puVar9 = puVar14;
        }
        FUN_180067700(DAT_180d91db0,2,0xffffffff00000000,3,puVar9);
      }
      FUN_180067730();
      pCVar13 = "";
      if (local_a8 != (LPCSTR)0x0) {
        pCVar13 = local_a8;
      }
      OutputDebugStringA(pCVar13);
      FUN_18004e800(param_2);
      if ((DAT_180d8dce0 != '\0') && (bVar2)) {
        if ((*(char *)(DAT_180d91cf0 + 0x25) == '\0') &&
           ((param_3 != '\0' && (*(int *)(DAT_180d91cf0 + 0x3a8) != 2)))) {
          local_d8 = 1;
        }
        else if (DAT_180d8dcd1 == '\0') {
          pcVar1 = (code *)swi(3);
          uVar11 = (*pcVar1)();
          return uVar11;
        }
      }
      if (*(int *)(DAT_180d91d90 + 0x3f0) == 0) {
        if (DAT_180d8dcc2 == '\0') {
          if (bVar15) {
            if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
              FUN_180195b30(*(longlong *)(DAT_180d91cf0 + 8));
            }
            lVar10 = DAT_180d91dd0;
            if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
              FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),
                            *(char *)(DAT_180d91d58 + 0x2028) != '\0',
                            *(undefined4 *)(DAT_180d91dd0 + 0x160c));
              *(undefined1 *)(lVar10 + 0x1609) = 1;
            }
          }
          if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
            MessageBoxA((HWND)0x0,param_2,"RGL CONTENT WARNING",0x41030);
          }
          else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
            FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                          "RGL CONTENT WARNING",param_2);
          }
        }
        else if (DAT_180d8dce0 == '\0') {
          FUN_180722640("RGL CONTENT WARNING - %s\n",param_2);
        }
        iVar8 = FUN_1801156b0(param_2);
        if (((!bVar2) && (iVar8 == 0)) && (*(char *)(DAT_180d91cf0 + 0x2b) != '\0')) {
          uVar12 = FUN_180722e70(&local_70,DAT_180d91cf0 + 0x1b0);
          FUN_180722e70(&local_90,uVar12);
          local_70 = rglVarString::vftable;
          if (local_68 != 0) {
            FUN_18074b280();
          }
          local_68 = 0;
          local_58 = 0;
          local_70 = rglString_base::vftable;
          generate_error_report();
          local_90 = rglVarString::vftable;
          if (local_88 != 0) {
            FUN_18074b280();
          }
          local_88 = 0;
          local_78 = 0;
          local_90 = rglString_base::vftable;
        }
        ui_show_always_ignore_messagebox(param_2,0);
        if (DAT_180d91cf0 == 0) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = *(char *)(DAT_180d91cf0 + 0x2a);
        }
        if (*(char *)(DAT_180d91cf0 + 0x25) == '\0') {
          if (cVar4 != '\0') {
            DAT_180d8dcd4 = 5;
          }
        }
        else {
          FUN_18005a240(DAT_180d91cf0,5);
        }
        if ((DAT_180d8dcc2 == '\0') && (bVar15)) {
          if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
            FUN_180195a40();
          }
          if (DAT_180d91dd0 != 0) {
            FUN_18009c740(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
          }
        }
        if (lVar3 != 0) {
          FUN_180062770(lVar3);
        }
        do {
          BVar6 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
        } while (BVar6 == 0);
      }
      else if (*(int *)(DAT_180d91d90 + 0x3f0) == 1) {
        FUN_180722640("RGL CONTENT WARNING - %s\n",param_2);
      }
      local_b0 = rglVarString::vftable;
      if (local_a8 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_a8 = (LPCSTR)0x0;
      local_98 = local_98 & 0xffffffff00000000;
      local_b0 = rglString_base::vftable;
      if (puVar14 != (undefined1 *)0x0) {
        FUN_18074b280(puVar14);
      }
      return (ulonglong)local_d8;
    }
  }
  return (ulonglong)puVar9 & 0xffffffffffffff00;
}




/* rgl_post_error_line @ 0x180077d40 */

void rgl_post_error_line(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  DWORD DVar3;
  int iVar4;
  undefined8 uVar5;
  LPCSTR pCVar6;
  bool bVar7;
  undefined **local_30;
  LPCSTR local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  DVar3 = WaitForSingleObject(DAT_180d9fcc8,0);
  if (DVar3 == 0) {
    bVar7 = true;
    if (DAT_180d8dce8 != 0) {
      iVar1 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
      iVar4 = _Thrd_id();
      bVar7 = iVar4 == iVar1;
    }
    local_30 = rglVarString::vftable;
    local_18 = 0;
    local_28 = (LPCSTR)0x0;
    local_20 = 0;
    FUN_180723470(&local_30,"ERROR: %s",param_2);
    FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                  "\n<##########################################################################################>\n\n"
                 );
    pCVar6 = "";
    if (local_28 != (LPCSTR)0x0) {
      pCVar6 = local_28;
    }
    FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,&DAT_180ae1920,pCVar6);
    FUN_180067730();
    pCVar6 = "";
    if (local_28 != (LPCSTR)0x0) {
      pCVar6 = local_28;
    }
    OutputDebugStringA(pCVar6);
    lVar2 = DAT_180d91dd0;
    if (((bVar7) && (DAT_180d91dd0 != 0)) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
      FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                    *(undefined4 *)(DAT_180d91dd0 + 0x160c));
      *(undefined1 *)(lVar2 + 0x1609) = 1;
    }
    if (DAT_180d8dcc2 == '\0') {
      ui_show_messagebox();
    }
    else {
      uVar5 = FUN_1800481f0(&local_30);
      FUN_180722640(uVar5);
    }
    FUN_180047e70(&DAT_180d9fcc8,1);
    _Exit(5);
  }
  return;
}




/* rgl_handle_assertion @ 0x180077f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Switch with 1 destination removed at 0x000180078b3e : 7 cases all go to same destination
    */

ulonglong rgl_handle_assertion(undefined8 param_1,void *param_2,uint param_3,void *param_4,char param_5,
                       char param_6)

{
  code *pcVar1;
  bool bVar2;
  void *_Src;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  DWORD DVar8;
  uint uVar9;
  BOOL BVar10;
  int iVar11;
  longlong lVar12;
  undefined1 *_Dst;
  LPCSTR pCVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  char cVar16;
  LPCSTR pCVar17;
  byte bVar18;
  uint uVar19;
  longlong lVar20;
  byte bVar21;
  char *pcVar22;
  undefined1 auStack_188 [32];
  LPCSTR local_168;
  LPCSTR local_160;
  LPCSTR local_158;
  byte local_148;
  undefined **local_140;
  LPCSTR local_138;
  uint local_130;
  ulonglong local_128;
  char local_120;
  char local_11f;
  char local_11e;
  uint local_11c;
  undefined **local_118;
  LPCSTR local_110;
  uint local_108;
  undefined8 local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined4 local_e0;
  uint local_d8;
  uint local_d4;
  longlong local_d0;
  undefined **local_c8;
  LPCSTR local_c0;
  void *local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined4 local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  wchar_t local_58 [8];
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_120 = param_5;
  _Dst = (undefined1 *)0x0;
  uVar19 = 0;
  local_11c = 0;
  local_148 = 0;
  local_58[0] = L'\0';
  local_58[1] = L'\0';
  local_58[2] = L'\0';
  local_58[3] = L'\0';
  local_58[4] = L'\0';
  local_58[5] = L'\0';
  local_58[6] = L'\0';
  local_58[7] = L'\0';
  local_d8 = param_3;
  local_a8 = param_4;
  FID_conflict_sprintf_s(local_58,0x10,L"搥",(ulonglong)param_3);
  lVar12 = FUN_180722ca0(&local_f8,param_4);
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (undefined1 *)0x0;
  local_108 = 0;
  local_11c = 4;
  uVar9 = *(uint *)(lVar12 + 0x10);
  uVar14 = (ulonglong)uVar9;
  uVar5 = 0;
  if (*(longlong *)(lVar12 + 8) == 0) {
LAB_18007800e:
    uVar19 = uVar5;
    if (uVar9 != 0) {
      memcpy(_Dst,*(void **)(lVar12 + 8),uVar14);
    }
  }
  else if (uVar9 != 0) {
    iVar4 = uVar9 + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
    *_Dst = 0;
    local_110 = _Dst;
    uVar5 = FUN_18074b310(_Dst);
    local_100 = CONCAT44(local_100._4_4_,uVar5);
    goto LAB_18007800e;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar14] = 0;
  }
  local_100 = CONCAT44(*(undefined4 *)(lVar12 + 0x1c),(undefined4)local_100);
  local_108 = uVar9;
  if (param_2 != (void *)0x0) {
    lVar12 = -1;
    do {
      lVar20 = lVar12;
      lVar12 = lVar20 + 1;
    } while (*(char *)((longlong)param_2 + lVar12) != '\0');
    if (0 < (int)lVar12) {
      uVar5 = uVar9 + (int)lVar12;
      if (uVar5 != 0) {
        uVar6 = uVar5 + 1;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar6 <= uVar19) goto LAB_1800780d0;
          local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10);
        }
        local_110 = _Dst;
        uVar7 = FUN_18074b310(_Dst);
        local_100 = CONCAT44(local_100._4_4_,uVar7);
      }
LAB_1800780d0:
      memcpy(_Dst + uVar14,param_2,(longlong)((int)lVar20 + 2));
      local_108 = uVar5;
    }
  }
  FUN_1807231a0(&local_118,&local_c8);
  local_d4 = 0;
  local_11c = 0;
  local_118 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_110 = (LPCSTR)0x0;
  local_100 = local_100 & 0xffffffff00000000;
  local_118 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  if (local_f0 != 0) {
    FUN_18074b280();
  }
  local_f0 = 0;
  local_e0 = 0;
  local_f8 = rglString_base::vftable;
  pCVar13 = "";
  if (local_c0 != (LPCSTR)0x0) {
    pCVar13 = local_c0;
  }
  cVar3 = FUN_1801153d0(pCVar13);
  if ((cVar3 != '\0') || (DVar8 = WaitForSingleObject(DAT_180d9fcc8,1), DVar8 != 0)) {
    bVar18 = 0;
    goto LAB_180078df4;
  }
  local_d0 = DAT_180d8dce8;
  local_140 = rglVarString::vftable;
  local_128 = 0;
  local_138 = (LPCSTR)0x0;
  local_130 = 0;
  pcVar22 = "Assertion Failed!";
  if (local_120 != '\0') {
    pcVar22 = "Safe Assertion Failed!";
  }
  lVar12 = -1;
  do {
    lVar20 = lVar12;
    lVar12 = lVar20 + 1;
  } while (pcVar22[lVar12] != '\0');
  uVar9 = (uint)lVar12;
  if (0 < (int)uVar9) {
    if (uVar9 != 0) {
      iVar4 = uVar9 + 1;
      if (iVar4 < 0x10) {
        iVar4 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *local_138 = '\0';
      uVar7 = FUN_18074b310(local_138);
      local_128 = CONCAT44(local_128._4_4_,uVar7);
    }
    memcpy(local_138 + local_130,pcVar22,(longlong)((int)lVar20 + 2));
    local_130 = uVar9;
  }
  uVar9 = local_130;
  uVar5 = local_130 + 1;
  if (uVar5 != 0) {
    uVar19 = local_130 + 2;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar19 < 0x10) {
        uVar19 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar19);
      *local_138 = '\0';
    }
    else {
      if (uVar19 <= (uint)local_128) goto LAB_1800782c4;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar19,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_1800782c4:
  *(undefined2 *)(local_138 + local_130) = DAT_180ade7e8;
  uVar19 = uVar9 + 2;
  local_130 = uVar5;
  if (uVar19 != 0) {
    uVar9 = uVar9 + 3;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9);
      *local_138 = '\0';
    }
    else {
      if (uVar9 <= (uint)local_128) goto LAB_180078345;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar9,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_180078345:
  *(undefined2 *)(local_138 + local_130) = DAT_180ade7e8;
  local_130 = uVar19;
  if (param_2 != (void *)0x0) {
    lVar12 = -1;
    do {
      lVar20 = lVar12;
      lVar12 = lVar20 + 1;
    } while (*(char *)((longlong)param_2 + lVar12) != '\0');
    if (0 < (int)lVar12) {
      uVar9 = uVar19 + (int)lVar12;
      if (uVar9 != 0) {
        uVar5 = uVar9 + 1;
        if (local_138 == (LPCSTR)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *local_138 = '\0';
        }
        else {
          if (uVar5 <= (uint)local_128) goto LAB_1800783e9;
          local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
          local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar5,0x10);
        }
        uVar7 = FUN_18074b310(local_138);
        local_128 = CONCAT44(local_128._4_4_,uVar7);
      }
LAB_1800783e9:
      memcpy(local_138 + local_130,param_2,(longlong)((int)lVar20 + 2));
      local_130 = uVar9;
    }
  }
  uVar9 = local_130 + 1;
  if (uVar9 != 0) {
    uVar5 = local_130 + 2;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5);
      *local_138 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_128) goto LAB_180078470;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar5,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_180078470:
  *(undefined2 *)(local_138 + local_130) = DAT_180ae19ec;
  local_130 = uVar9;
  FUN_1807237b0(&local_140,local_d8);
  uVar9 = local_130;
  uVar5 = local_130 + 1;
  if (uVar5 != 0) {
    uVar19 = local_130 + 2;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar19 < 0x10) {
        uVar19 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar19);
      *local_138 = '\0';
    }
    else {
      if (uVar19 <= (uint)local_128) goto LAB_180078500;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar19,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_180078500:
  *(undefined2 *)(local_138 + local_130) = DAT_180ade7e8;
  uVar19 = uVar9 + 0xd;
  local_130 = uVar5;
  if (uVar19 != 0) {
    uVar9 = uVar9 + 0xe;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9);
      *local_138 = '\0';
    }
    else {
      if (uVar9 <= (uint)local_128) goto LAB_18007857f;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar9,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_18007857f:
  _Src = local_a8;
  pcVar22 = local_138 + local_130;
  *(undefined8 *)pcVar22 = s_Expression__180ae19f0._0_8_;
  *(undefined4 *)(pcVar22 + 8) = s_Expression__180ae19f0._8_4_;
  pcVar22[0xc] = s_Expression__180ae19f0[0xc];
  lVar12 = -1;
  local_130 = uVar19;
  if (local_a8 != (void *)0x0) {
    do {
      lVar20 = lVar12;
      lVar12 = lVar20 + 1;
    } while (*(char *)((longlong)local_a8 + lVar12) != '\0');
    if (0 < (int)lVar12) {
      uVar9 = uVar19 + (int)lVar12;
      if (uVar9 != 0) {
        uVar5 = uVar9 + 1;
        if (local_138 == (LPCSTR)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *local_138 = '\0';
        }
        else {
          if (uVar5 <= (uint)local_128) goto LAB_180078639;
          local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
          local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar5,0x10);
        }
        uVar7 = FUN_18074b310(local_138);
        local_128 = CONCAT44(local_128._4_4_,uVar7);
      }
LAB_180078639:
      memcpy(local_138 + local_130,_Src,(longlong)((int)lVar20 + 2));
      local_130 = uVar9;
    }
  }
  iVar4 = local_130 + 1;
  if (iVar4 != 0) {
    uVar9 = local_130 + 2;
    if (local_138 == (LPCSTR)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_138 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9);
      *local_138 = '\0';
    }
    else {
      if (uVar9 <= (uint)local_128) goto LAB_1800786c0;
      local_168 = (LPCSTR)CONCAT71(local_168._1_7_,0x13);
      local_138 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_138,uVar9,0x10);
    }
    uVar7 = FUN_18074b310(local_138);
    local_128 = CONCAT44(local_128._4_4_,uVar7);
  }
LAB_1800786c0:
  lVar12 = local_d0;
  *(undefined2 *)(local_138 + local_130) = DAT_180ade7e8;
  local_130 = iVar4;
  if (local_d0 != 0) {
    FUN_1800626f0(local_d0);
  }
  local_11e = '\x01';
  cVar3 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if ((cVar3 == '\0') && (BVar10 = IsDebuggerPresent(), BVar10 != 0)) {
    bVar21 = 1;
  }
  else {
    bVar21 = 0;
  }
  if (DAT_180d91cf0 == 0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = *(char *)(DAT_180d91cf0 + 0x24);
  }
  local_11f = cVar3;
  bVar2 = true;
  if (lVar12 != 0) {
    iVar4 = *(int *)(**(longlong **)(lVar12 + 8) + 0x48);
    iVar11 = _Thrd_id();
    local_11e = iVar11 == iVar4;
    bVar2 = (bool)local_11e;
  }
  lVar12 = DAT_180d91dd0;
  if ((DAT_180d8dcc2 == '\0') && (bVar2)) {
    if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
      FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0');
      *(undefined1 *)(lVar12 + 0x1609) = 1;
    }
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      FUN_180195b30();
    }
  }
  pCVar13 = (LPCSTR)0x0;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (LPCSTR)0x0;
  local_108 = 0;
  if (bVar21 == 0) {
    lVar12 = FUN_180115ab0(&local_f8,1);
    local_108 = *(uint *)(lVar12 + 0x10);
    pCVar13 = *(LPCSTR *)(lVar12 + 8);
    local_100 = *(ulonglong *)(lVar12 + 0x18);
    *(undefined4 *)(lVar12 + 0x10) = 0;
    *(undefined8 *)(lVar12 + 8) = 0;
    *(undefined8 *)(lVar12 + 0x18) = 0;
    local_f8 = rglVarString::vftable;
    local_110 = pCVar13;
    if (local_f0 != 0) {
      FUN_18074b280();
    }
    local_f0 = 0;
    local_e0 = 0;
    local_f8 = rglString_base::vftable;
  }
  FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                "\n<##########################################################################################>\n\n"
               );
  local_168 = "";
  if (local_138 != (LPCSTR)0x0) {
    local_168 = local_138;
  }
  FUN_1800676d0(DAT_180d91db0,4,0xffffffff00000000,&DAT_180ae1920);
  local_168 = "";
  if (pCVar13 != (LPCSTR)0x0) {
    local_168 = pCVar13;
  }
  FUN_180067700(DAT_180d91db0,4,0xffffffff00000000,3);
  FUN_180067730();
  pCVar17 = "";
  if (local_138 != (LPCSTR)0x0) {
    pCVar17 = local_138;
  }
  OutputDebugStringA(pCVar17);
  FUN_18004e800(_Src);
  if (DAT_180d8dce0 != '\0') {
    if (bVar21 != 0) {
      if (((cVar3 == '\0') && (param_6 != '\0')) && (*(int *)(DAT_180d91cf0 + 0x3a8) != 2)) {
        local_148 = 1;
      }
      else if (DAT_180d8dcd1 == '\0') {
        pcVar1 = (code *)swi(3);
        uVar14 = (*pcVar1)();
        return uVar14;
      }
    }
    if ((DAT_180d91dc8 == 0) || (*(int *)(DAT_180d91dc8 + 0x168) == 2)) {
      FUN_1800676d0(DAT_180d91db0,4,0xffffffff00000000,"Assertion Failed after final cleanup!\n");
      FUN_180067730();
      BVar10 = IsDebuggerPresent();
      if ((BVar10 != 0) && (DAT_180d8dcd1 == '\0')) {
        pcVar1 = (code *)swi(3);
        uVar14 = (*pcVar1)();
        return uVar14;
      }
    }
  }
  uVar9 = 0;
  if (DAT_180d8dcc2 == '\0') {
    pcVar22 = "ASSERT";
    if (local_120 != '\0') {
      pcVar22 = "SAFE ASSERT";
    }
    do {
      while( true ) {
        pCVar17 = "";
        if (local_138 != (LPCSTR)0x0) {
          pCVar17 = local_138;
        }
        if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) break;
        if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
          local_168 = "Messagebox [%s] message: %s\n";
          local_160 = pcVar22;
          local_158 = pCVar17;
          FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd);
        }
      }
      iVar4 = MessageBoxA((HWND)0x0,pCVar17,pcVar22,0x52012);
      cVar3 = local_11f;
      switch(iVar4) {
      case 1:
        iVar4 = 0;
        break;
      default:
        iVar4 = 1;
        break;
      case 4:
        iVar4 = 2;
        break;
      case 5:
        iVar4 = 3;
        break;
      case 6:
        iVar4 = 4;
        break;
      case 7:
        iVar4 = 5;
      }
    } while (iVar4 == 1);
    bVar18 = local_148;
    if (iVar4 == 2) {
      if (bVar21 == 0) {
        pCVar17 = "";
        if (pCVar13 != (LPCSTR)0x0) {
          pCVar17 = pCVar13;
        }
        if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
          MessageBoxA((HWND)0x0,pCVar17,"CALL STACK",0x41010);
          bVar18 = local_148;
        }
        else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
          local_160 = "CALL STACK";
          local_168 = "Messagebox [%s] message: %s\n";
          local_158 = pCVar17;
          FUN_180067700(DAT_180d91db0,3,0xffffffff00000000,0xd);
          bVar18 = local_148;
        }
      }
      else if ((param_6 == '\0') || (*(int *)(DAT_180d91cf0 + 0x3a8) == 2)) {
        if (DAT_180d8dcd1 == '\0') {
          pcVar1 = (code *)swi(3);
          uVar14 = (*pcVar1)();
          return uVar14;
        }
      }
      else {
        bVar18 = 1;
      }
    }
    else {
      uVar9 = local_d4;
      if (iVar4 == 3) goto LAB_180078b94;
    }
  }
  else {
LAB_180078b94:
    pCVar17 = "";
    if (local_c0 != (LPCSTR)0x0) {
      pCVar17 = local_c0;
    }
    iVar4 = FUN_1801156b0(pCVar17);
    FUN_180067650(DAT_180d91db0,
                  "Assertion ignored, gonna create a dump. Crash report generatable: %d, fail count: %d\n"
                  ,bVar21 ^ 1,iVar4);
    if (((bVar21 == 0) && (iVar4 == 0)) && (*(char *)(DAT_180d91cf0 + 0x2b) != '\0')) {
      cVar16 = *(char *)(DAT_180d91cf0 + 0x1a9);
      uVar15 = FUN_180722e70(&local_a0,DAT_180d91cf0 + 0x1b0);
      uVar5 = uVar9 | 1;
      local_11c = uVar5;
      uVar15 = FUN_180722e70(&local_f8,uVar15);
      if ((uVar9 & 2) != 0) {
        uVar5 = uVar9 & 0xfffffffd | 1;
        local_80 = rglVarString::vftable;
        local_11c = uVar5;
        if (local_78 != 0) {
          uVar15 = FUN_18074b280();
        }
        local_78 = 0;
        local_68 = 0;
        local_80 = rglString_base::vftable;
      }
      if ((uVar5 & 1) != 0) {
        local_11c = uVar5 & 0xfffffffe;
        local_a0 = rglVarString::vftable;
        if (local_98 != 0) {
          uVar15 = FUN_18074b280();
        }
        local_98 = 0;
        local_88 = 0;
        local_a0 = rglString_base::vftable;
      }
      local_168 = "";
      if (pCVar13 != (LPCSTR)0x0) {
        local_168 = pCVar13;
      }
      generate_error_report(uVar15,&local_f8,cVar16 != '\0',1);
      local_f8 = rglVarString::vftable;
      if (local_f0 != 0) {
        FUN_18074b280();
      }
      local_f0 = 0;
      local_e0 = 0;
      local_f8 = rglString_base::vftable;
    }
    pCVar17 = "";
    if (local_c0 != (LPCSTR)0x0) {
      pCVar17 = local_c0;
    }
    ui_show_always_ignore_messagebox(pCVar17,0);
    bVar18 = local_148;
  }
  if (DAT_180d91cf0 == 0) {
    cVar16 = '\x01';
  }
  else {
    cVar16 = *(char *)(DAT_180d91cf0 + 0x2a);
  }
  if (cVar3 == '\0') {
    if (cVar16 != '\0') {
      DAT_180d8dcd4 = 5;
    }
  }
  else {
    FUN_18005a240(cVar16,5);
  }
  if ((DAT_180d8dcc2 == '\0') && (local_11e != '\0')) {
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      FUN_180195a40();
    }
    if (DAT_180d91dd0 != 0) {
      FUN_18009c740(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
    }
  }
  if (local_d0 != 0) {
    FUN_180062770();
  }
  do {
    BVar10 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar10 == 0);
  local_118 = rglVarString::vftable;
  if (pCVar13 != (LPCSTR)0x0) {
    FUN_18074b280(pCVar13);
  }
  local_110 = (LPCSTR)0x0;
  local_100 = local_100 & 0xffffffff00000000;
  local_118 = rglString_base::vftable;
  local_140 = rglVarString::vftable;
  if (local_138 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_138 = (LPCSTR)0x0;
  local_128 = local_128 & 0xffffffff00000000;
  local_140 = rglString_base::vftable;
LAB_180078df4:
  local_c8 = rglVarString::vftable;
  if (local_c0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return (ulonglong)bVar18;
}




/* FUN_180078e80 @ 0x180078e80 */

/* WARNING: Removing unreachable block (ram,0x000180079016) */
/* WARNING: Removing unreachable block (ram,0x000180078f95) */
/* WARNING: Removing unreachable block (ram,0x00018007908c) */

void FUN_180078e80(undefined8 param_1,void *param_2,undefined4 param_3,void *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD DVar3;
  BOOL BVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  LPCSTR pCVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined **local_90;
  LPCSTR local_88;
  uint local_80;
  ulonglong local_78;
  undefined **local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  
  DVar3 = WaitForSingleObject(DAT_180d9fcc8,0);
  if (DVar3 != 0) {
    return;
  }
  puVar12 = (undefined1 *)0x0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  BVar4 = IsDebuggerPresent();
  if (BVar4 == 0) {
    lVar7 = FUN_180115ab0(&local_50,0,0);
    local_60 = *(undefined4 *)(lVar7 + 0x10);
    puVar12 = *(undefined1 **)(lVar7 + 8);
    local_58 = *(undefined8 *)(lVar7 + 0x18);
    *(undefined4 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 8) = 0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    local_50 = rglVarString::vftable;
    local_68 = puVar12;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (LPCSTR)0x0;
  local_80 = 0;
  local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *local_88 = '\0';
  uVar5 = FUN_18074b310(local_88);
  uVar2 = s_Assertion_Failed__180ae19d8._12_4_;
  uVar1 = s_Assertion_Failed__180ae19d8._8_4_;
  uVar6 = s_Assertion_Failed__180ae19d8._4_4_;
  local_78 = CONCAT44(local_78._4_4_,uVar5);
  pcVar9 = local_88 + local_80;
  *(undefined4 *)pcVar9 = s_Assertion_Failed__180ae19d8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined2 *)(pcVar9 + 0x10) = s_Assertion_Failed__180ae19d8._16_2_;
  local_80 = 0x11;
  if (local_88 == (LPCSTR)0x0) {
    local_80 = 0x11;
    local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *local_88 = '\0';
LAB_180079036:
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
  else if (uVar5 < 0x13) {
    local_80 = 0x11;
    local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,0x13,0x10,0x13);
    goto LAB_180079036;
  }
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = 0x12;
  uVar5 = 0x13;
  if (local_88 == (LPCSTR)0x0) {
    local_80 = 0x12;
    local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *local_88 = '\0';
LAB_1800790ac:
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
  else if ((uint)local_78 < 0x14) {
    local_80 = 0x12;
    local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,0x14,0x10,0x13);
    goto LAB_1800790ac;
  }
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = 0x13;
  uVar14 = uVar5;
  if (param_2 != (void *)0x0) {
    lVar7 = -1;
    do {
      lVar13 = lVar7;
      lVar7 = lVar13 + 1;
    } while (*(char *)((longlong)param_2 + lVar7) != '\0');
    iVar11 = (int)lVar7;
    uVar14 = local_80;
    if (0 < iVar11) {
      uVar14 = uVar5;
      if (iVar11 + 0x13U != 0) {
        uVar15 = iVar11 + 0x14;
        if (local_88 == (LPCSTR)0x0) {
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          local_80 = uVar5;
          local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
          *local_88 = '\0';
        }
        else {
          uVar14 = local_80;
          if (uVar15 <= (uint)local_78) goto LAB_18007915a;
          local_80 = uVar5;
          local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar15,0x10,0x13);
        }
        uVar6 = FUN_18074b310(local_88);
        local_78 = CONCAT44(local_78._4_4_,uVar6);
        uVar14 = local_80;
      }
LAB_18007915a:
      local_80 = uVar14;
      memcpy(local_88 + local_80,param_2,(longlong)((int)lVar13 + 2));
      uVar14 = iVar11 + 0x13U;
    }
  }
  local_80 = uVar14;
  uVar5 = local_80 + 1;
  if (uVar5 != 0) {
    uVar14 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar14 < 0x10) {
        uVar14 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar14 <= (uint)local_78) goto LAB_1800791db;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar14,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800791db:
  *(undefined2 *)(local_88 + local_80) = DAT_180ae19ec;
  local_80 = uVar5;
  FUN_1807237b0(&local_90,param_3);
  uVar5 = local_80;
  uVar14 = local_80 + 1;
  if (uVar14 != 0) {
    uVar15 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar15 < 0x10) {
        uVar15 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar15 <= (uint)local_78) goto LAB_18007925f;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar15,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_18007925f:
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  uVar15 = uVar5 + 0xd;
  local_80 = uVar14;
  if (uVar15 != 0) {
    uVar5 = uVar5 + 0xe;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_78) goto LAB_1800792d4;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800792d4:
  pcVar9 = local_88 + local_80;
  *(undefined8 *)pcVar9 = s_Expression__180ae19f0._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_Expression__180ae19f0._8_4_;
  pcVar9[0xc] = s_Expression__180ae19f0[0xc];
  lVar7 = -1;
  local_80 = uVar15;
  if (param_4 != (void *)0x0) {
    do {
      lVar13 = lVar7;
      lVar7 = lVar13 + 1;
    } while (*(char *)((longlong)param_4 + lVar7) != '\0');
    if (0 < (int)lVar7) {
      uVar5 = uVar15 + (int)lVar7;
      if (uVar5 != 0) {
        uVar14 = uVar5 + 1;
        if (local_88 == (LPCSTR)0x0) {
          if ((int)uVar14 < 0x10) {
            uVar14 = 0x10;
          }
          local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
          *local_88 = '\0';
        }
        else {
          if (uVar14 <= (uint)local_78) goto LAB_180079374;
          local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar14,0x10,0x13);
        }
        uVar6 = FUN_18074b310(local_88);
        local_78 = CONCAT44(local_78._4_4_,uVar6);
      }
LAB_180079374:
      memcpy(local_88 + local_80,param_4,(longlong)((int)lVar13 + 2));
      local_80 = uVar5;
    }
  }
  iVar11 = local_80 + 1;
  if (iVar11 != 0) {
    uVar5 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_78) goto LAB_1800793f0;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800793f0:
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = iVar11;
  FUN_1800676d0(DAT_180d91db0,5,0xffffffff00000000,
                "\n<##########################################################################################>\n\n"
               );
  pCVar10 = "";
  if (local_88 != (LPCSTR)0x0) {
    pCVar10 = local_88;
  }
  FUN_1800676d0(DAT_180d91db0,4,0xffffffff00000000,&DAT_180ae1920,pCVar10);
  puVar8 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar8 = puVar12;
  }
  FUN_180067700(DAT_180d91db0,4,0xffffffff00000000,3,puVar8);
  FUN_180067730();
  pCVar10 = "";
  if (local_88 != (LPCSTR)0x0) {
    pCVar10 = local_88;
  }
  OutputDebugStringA(pCVar10);
  do {
    BVar4 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar4 == 0);
  local_90 = rglVarString::vftable;
  if (local_88 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_88 = (LPCSTR)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  return;
}




/* FUN_180079540 @ 0x180079540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180079a41) */
/* WARNING: Removing unreachable block (ram,0x0001800799ad) */
/* WARNING: Removing unreachable block (ram,0x000180079acd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180079540(undefined8 param_1,void *param_2,ulonglong param_3,void *param_4,
                       undefined1 param_5,char param_6)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  DWORD DVar10;
  BOOL BVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined ***pppuVar17;
  char *pcVar18;
  LPCSTR pCVar19;
  undefined1 *puVar20;
  byte bVar21;
  uint uVar22;
  longlong lVar23;
  undefined1 uVar24;
  undefined1 auStack_168 [32];
  LPCSTR local_148;
  undefined **local_138;
  LPCSTR local_130;
  uint local_128;
  ulonglong local_120;
  char local_118;
  char local_117;
  byte local_116;
  uint local_114;
  undefined **local_110;
  undefined1 *local_108;
  uint local_100;
  undefined8 local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_d8;
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  void *local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  wchar_t local_58 [8];
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_b0 = (undefined4)param_3;
  puVar15 = (undefined1 *)0x0;
  local_114 = 0;
  local_116 = 0;
  if ((DAT_180d8dce0 != '\0') || (DAT_180d8dcc7 != '\0')) {
    return param_3 & 0xffffff00;
  }
  local_58[0] = L'\0';
  local_58[1] = L'\0';
  local_58[2] = L'\0';
  local_58[3] = L'\0';
  local_58[4] = L'\0';
  local_58[5] = L'\0';
  local_58[6] = L'\0';
  local_58[7] = L'\0';
  local_88 = param_4;
  FID_conflict_sprintf_s(local_58,0x10,L"搥",param_3 & 0xffffffff);
  lVar14 = FUN_180722ca0(&local_f0,param_4);
  local_110 = rglVarString::vftable;
  uVar22 = 0;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  local_114 = 4;
  uVar13 = *(uint *)(lVar14 + 0x10);
  uVar16 = (ulonglong)uVar13;
  uVar7 = 0;
  if (*(longlong *)(lVar14 + 8) == 0) {
LAB_180079660:
    uVar22 = uVar7;
    if (uVar13 != 0) {
      memcpy(puVar15,*(void **)(lVar14 + 8),uVar16);
    }
  }
  else if (uVar13 != 0) {
    iVar6 = uVar13 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_108 = puVar15;
    uVar7 = FUN_18074b310(puVar15);
    local_f8 = CONCAT44(local_f8._4_4_,uVar7);
    goto LAB_180079660;
  }
  if (puVar15 != (undefined1 *)0x0) {
    puVar15[uVar16] = 0;
  }
  local_f8 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_f8);
  local_100 = uVar13;
  if (param_2 != (void *)0x0) {
    lVar14 = -1;
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)((longlong)param_2 + lVar14) != '\0');
    if (0 < (int)lVar14) {
      uVar7 = uVar13 + (int)lVar14;
      if (uVar7 != 0) {
        uVar8 = uVar7 + 1;
        if (puVar15 == (undefined1 *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *puVar15 = 0;
        }
        else {
          if (uVar8 <= uVar22) goto LAB_180079721;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar8,0x10);
        }
        local_108 = puVar15;
        uVar9 = FUN_18074b310(puVar15);
        local_f8 = CONCAT44(local_f8._4_4_,uVar9);
      }
LAB_180079721:
      memcpy(puVar15 + uVar16,param_2,(longlong)((int)lVar23 + 2));
      param_4 = local_88;
      local_100 = uVar7;
    }
  }
  FUN_1807231a0(&local_110,&local_a8,local_58);
  local_114 = 0;
  local_110 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_108 = (undefined1 *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  local_e8 = 0;
  local_d8 = 0;
  local_f0 = rglString_base::vftable;
  puVar15 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar15 = local_a0;
  }
  cVar5 = FUN_1801153d0(puVar15);
  if ((cVar5 != '\0') || (DVar10 = WaitForSingleObject(DAT_180d9fcc8,0), DVar10 != 0)) {
    bVar21 = 0;
    goto LAB_18007a296;
  }
  local_117 = '\x01';
  cVar5 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if ((cVar5 == '\0') && (BVar11 = IsDebuggerPresent(), BVar11 != 0)) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  local_118 = cVar5;
  if (DAT_180d8dce8 == 0) {
LAB_180079835:
    lVar14 = DAT_180d91dd0;
    if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
      FUN_180196550(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                    *(undefined4 *)(DAT_180d91dd0 + 0x160c));
      *(undefined1 *)(lVar14 + 0x1609) = 1;
    }
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      FUN_180195b30();
    }
  }
  else {
    iVar6 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
    iVar12 = _Thrd_id();
    local_117 = iVar12 == iVar6;
    if ((bool)local_117) goto LAB_180079835;
  }
  if (cVar5 != '\0') {
    if ((param_6 == '\0') || (*(int *)(DAT_180d91cf0 + 0x3a8) == 2)) {
      pcVar1 = (code *)swi(3);
      uVar16 = (*pcVar1)();
      return uVar16;
    }
    local_116 = 1;
  }
  puVar15 = (undefined1 *)0x0;
  local_110 = rglVarString::vftable;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  if (cVar5 == '\0') {
    lVar14 = FUN_180115ab0(&local_f0,0,0);
    local_100 = *(uint *)(lVar14 + 0x10);
    puVar15 = *(undefined1 **)(lVar14 + 8);
    local_f8 = *(ulonglong *)(lVar14 + 0x18);
    *(undefined4 *)(lVar14 + 0x10) = 0;
    *(undefined8 *)(lVar14 + 8) = 0;
    *(undefined8 *)(lVar14 + 0x18) = 0;
    local_f0 = rglVarString::vftable;
    local_108 = puVar15;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_e8 = 0;
    local_d8 = 0;
    local_f0 = rglString_base::vftable;
  }
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (LPCSTR)0x0;
  local_128 = 0;
  local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *local_130 = '\0';
  uVar13 = FUN_18074b310(local_130);
  uVar4 = s_Notification_Assert__180ae1aa8._12_4_;
  uVar3 = s_Notification_Assert__180ae1aa8._8_4_;
  uVar9 = s_Notification_Assert__180ae1aa8._4_4_;
  local_120 = CONCAT44(local_120._4_4_,uVar13);
  pcVar18 = local_130 + local_128;
  *(undefined4 *)pcVar18 = s_Notification_Assert__180ae1aa8._0_4_;
  *(undefined4 *)(pcVar18 + 4) = uVar9;
  *(undefined4 *)(pcVar18 + 8) = uVar3;
  *(undefined4 *)(pcVar18 + 0xc) = uVar4;
  *(undefined4 *)(pcVar18 + 0x10) = s_Notification_Assert__180ae1aa8._16_4_;
  pcVar18[0x14] = s_Notification_Assert__180ae1aa8[0x14];
  local_128 = 0x14;
  if (local_130 == (LPCSTR)0x0) {
    local_128 = 0x14;
    local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *local_130 = '\0';
LAB_180079a64:
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
  else if (uVar13 < 0x16) {
    local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
    local_128 = 0x14;
    local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,0x16,0x10);
    goto LAB_180079a64;
  }
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  local_128 = 0x15;
  uVar13 = 0x16;
  if (local_130 == (LPCSTR)0x0) {
    local_128 = 0x15;
    local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
    *local_130 = '\0';
LAB_180079aef:
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
  else if ((uint)local_120 < 0x17) {
    local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
    local_128 = 0x15;
    local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,0x17,0x10);
    goto LAB_180079aef;
  }
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  local_128 = 0x16;
  uVar7 = uVar13;
  if (param_2 != (void *)0x0) {
    lVar14 = -1;
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)((longlong)param_2 + lVar14) != '\0');
    iVar6 = (int)lVar14;
    uVar7 = local_128;
    if (0 < iVar6) {
      uVar7 = uVar13;
      if (iVar6 + 0x16U != 0) {
        uVar22 = iVar6 + 0x17;
        if (local_130 == (LPCSTR)0x0) {
          if ((int)uVar22 < 0x10) {
            uVar22 = 0x10;
          }
          local_128 = uVar13;
          local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
          *local_130 = '\0';
        }
        else {
          uVar7 = local_128;
          if (uVar22 <= (uint)local_120) goto LAB_180079ba2;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          local_128 = uVar13;
          local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
        }
        uVar9 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar9);
        uVar7 = local_128;
      }
LAB_180079ba2:
      local_128 = uVar7;
      memcpy(local_130 + local_128,param_2,(longlong)((int)lVar23 + 2));
      uVar7 = iVar6 + 0x16U;
    }
  }
  local_128 = uVar7;
  uVar13 = local_128 + 1;
  if (uVar13 != 0) {
    uVar7 = local_128 + 2;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar7 <= (uint)local_120) goto LAB_180079c30;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar7,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079c30:
  *(undefined2 *)(local_130 + local_128) = DAT_180ae19ec;
  local_128 = uVar13;
  FUN_1807237b0(&local_138,local_b0);
  uVar13 = local_128;
  uVar7 = local_128 + 1;
  if (uVar7 != 0) {
    uVar22 = local_128 + 2;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar22 < 0x10) {
        uVar22 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar22 <= (uint)local_120) goto LAB_180079cc0;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079cc0:
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  uVar22 = uVar13 + 0xd;
  local_128 = uVar7;
  if (uVar22 != 0) {
    uVar13 = uVar13 + 0xe;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_120) goto LAB_180079d3f;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar13,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079d3f:
  pcVar18 = local_130 + local_128;
  *(undefined8 *)pcVar18 = s_Expression__180ae19f0._0_8_;
  *(undefined4 *)(pcVar18 + 8) = s_Expression__180ae19f0._8_4_;
  pcVar18[0xc] = s_Expression__180ae19f0[0xc];
  lVar14 = -1;
  local_128 = uVar22;
  if (param_4 != (void *)0x0) {
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)(lVar14 + (longlong)param_4) != '\0');
    if (0 < (int)lVar14) {
      uVar13 = uVar22 + (int)lVar14;
      if (uVar13 != 0) {
        uVar7 = uVar13 + 1;
        if (local_130 == (LPCSTR)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *local_130 = '\0';
        }
        else {
          if (uVar7 <= (uint)local_120) goto LAB_180079ded;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar7,0x10);
        }
        uVar9 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar9);
      }
LAB_180079ded:
      memcpy(local_130 + local_128,param_4,(longlong)((int)lVar23 + 2));
      local_128 = uVar13;
    }
  }
  uVar13 = local_128;
  uVar7 = local_128 + 2;
  if (uVar7 != 0) {
    uVar22 = local_128 + 3;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar22 < 0x10) {
        uVar22 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar22 <= (uint)local_120) goto LAB_180079e74;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079e74:
  *(undefined2 *)(local_130 + local_128) = DAT_180ae1ac0;
  (local_130 + local_128)[2] = DAT_180ae1ac2;
  iVar6 = uVar13 + 0x60;
  local_128 = uVar7;
  if (iVar6 != 0) {
    uVar13 = uVar13 + 0x61;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_120) goto LAB_180079efd;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar13,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079efd:
  uVar2 = _UNK_180ae1ad8;
  pCVar19 = local_130 + local_128;
  *(undefined8 *)pCVar19 = _DAT_180ae1ad0;
  *(undefined8 *)(pCVar19 + 8) = uVar2;
  uVar2 = _UNK_180ae1ae8;
  *(undefined8 *)(pCVar19 + 0x10) = _DAT_180ae1ae0;
  *(undefined8 *)(pCVar19 + 0x18) = uVar2;
  uVar2 = _UNK_180ae1af8;
  *(undefined8 *)(pCVar19 + 0x20) = _DAT_180ae1af0;
  *(undefined8 *)(pCVar19 + 0x28) = uVar2;
  uVar2 = _UNK_180ae1b08;
  *(undefined8 *)(pCVar19 + 0x30) = _DAT_180ae1b00;
  *(undefined8 *)(pCVar19 + 0x38) = uVar2;
  uVar4 = _UNK_180ae1b1c;
  uVar3 = _UNK_180ae1b18;
  uVar9 = _UNK_180ae1b14;
  *(undefined4 *)(pCVar19 + 0x40) = _DAT_180ae1b10;
  *(undefined4 *)(pCVar19 + 0x44) = uVar9;
  *(undefined4 *)(pCVar19 + 0x48) = uVar3;
  *(undefined4 *)(pCVar19 + 0x4c) = uVar4;
  *(undefined8 *)(pCVar19 + 0x50) = DAT_180ae1b20;
  *(undefined4 *)(pCVar19 + 0x58) = DAT_180ae1b28;
  *(undefined2 *)(pCVar19 + 0x5c) = DAT_180ae1b2c;
  pCVar19[0x5e] = DAT_180ae1b2e;
  local_148 = "";
  if (local_130 != (LPCSTR)0x0) {
    local_148 = local_130;
  }
  local_128 = iVar6;
  FUN_1800676d0(DAT_180d91db0,4,0xffffffff00000000,&DAT_180ae1920);
  local_148 = &DAT_180a6d643;
  if (puVar15 != (undefined1 *)0x0) {
    local_148 = puVar15;
  }
  FUN_180067700(DAT_180d91db0,4,0xffffffff00000000,3);
  FUN_180067730();
  pCVar19 = "";
  if (local_130 != (LPCSTR)0x0) {
    pCVar19 = local_130;
  }
  OutputDebugStringA(pCVar19);
  FUN_18004e800(param_4);
  puVar20 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar20 = local_a0;
  }
  iVar6 = FUN_1801156b0(puVar20);
  if ((local_118 == '\0') && (iVar6 == 0)) {
    if ((DAT_180d91cf0 == 0) || (*(char *)(DAT_180d91cf0 + 0x1a9) == '\0')) {
      uVar24 = 0;
    }
    else {
      uVar24 = 1;
    }
    if (DAT_180d91cf0 == 0) {
      local_d0 = rglVarString::vftable;
      local_b8 = 0;
      local_c8 = (char *)0x0;
      local_c0 = 0;
      pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x34,0x13);
      *pcVar18 = '\0';
      local_c8 = pcVar18;
      uVar9 = FUN_18074b310(pcVar18);
      uVar2 = s___dumpprocessor_taleworlds_com_D_180ae1870._8_8_;
      local_b8 = CONCAT44(local_b8._4_4_,uVar9);
      *(undefined8 *)pcVar18 = s___dumpprocessor_taleworlds_com_D_180ae1870._0_8_;
      *(undefined8 *)(pcVar18 + 8) = uVar2;
      uVar2 = s___dumpprocessor_taleworlds_com_D_180ae1870._24_8_;
      *(undefined8 *)(pcVar18 + 0x10) = s___dumpprocessor_taleworlds_com_D_180ae1870._16_8_;
      *(undefined8 *)(pcVar18 + 0x18) = uVar2;
      uVar4 = s___dumpprocessor_taleworlds_com_D_180ae1870._44_4_;
      uVar3 = s___dumpprocessor_taleworlds_com_D_180ae1870._40_4_;
      uVar9 = s___dumpprocessor_taleworlds_com_D_180ae1870._36_4_;
      *(undefined4 *)(pcVar18 + 0x20) = s___dumpprocessor_taleworlds_com_D_180ae1870._32_4_;
      *(undefined4 *)(pcVar18 + 0x24) = uVar9;
      *(undefined4 *)(pcVar18 + 0x28) = uVar3;
      *(undefined4 *)(pcVar18 + 0x2c) = uVar4;
      *(undefined4 *)(pcVar18 + 0x30) = s___dumpprocessor_taleworlds_com_D_180ae1870._48_4_;
      local_c0 = 0x33;
      pppuVar17 = &local_d0;
      uVar13 = 2;
      local_114 = 2;
    }
    else {
      pppuVar17 = (undefined ***)FUN_180722e70(&local_80,DAT_180d91cf0 + 0x1b0);
      uVar13 = 1;
      local_114 = 1;
      pcVar18 = local_c8;
    }
    uVar9 = FUN_180722e70(&local_f0,pppuVar17);
    if ((uVar13 & 2) != 0) {
      uVar13 = uVar13 & 0xfffffffd;
      local_d0 = rglVarString::vftable;
      local_114 = uVar13;
      if (pcVar18 != (char *)0x0) {
        uVar9 = FUN_18074b280(pcVar18);
      }
      local_c8 = (char *)0x0;
      local_b8 = local_b8 & 0xffffffff00000000;
      local_d0 = rglString_base::vftable;
    }
    if ((uVar13 & 1) != 0) {
      local_114 = uVar13 & 0xfffffffe;
      local_80 = rglVarString::vftable;
      if (local_78 != 0) {
        uVar9 = FUN_18074b280();
      }
      local_78 = 0;
      local_68 = 0;
      local_80 = rglString_base::vftable;
    }
    local_148 = &DAT_180a6d643;
    if (puVar15 != (undefined1 *)0x0) {
      local_148 = puVar15;
    }
    generate_error_report_2(uVar9,&local_f0,uVar24,param_5);
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_e8 = 0;
    local_d8 = 0;
    local_f0 = rglString_base::vftable;
  }
  puVar20 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar20 = local_a0;
  }
  ui_show_always_ignore_messagebox(puVar20,1);
  if (local_117 != '\0') {
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      FUN_180195a40();
    }
    if (DAT_180d91dd0 != 0) {
      FUN_18009c740(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
    }
  }
  DAT_180d8dcc7 = '\x01';
  do {
    BVar11 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar11 == 0);
  local_138 = rglVarString::vftable;
  if (local_130 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_130 = (LPCSTR)0x0;
  local_120 = local_120 & 0xffffffff00000000;
  local_138 = rglString_base::vftable;
  local_110 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_108 = (undefined1 *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  bVar21 = local_116;
LAB_18007a296:
  local_a8 = rglVarString::vftable;
  if (local_a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return (ulonglong)bVar21;
}




/* FUN_18007a2f0 @ 0x18007a2f0 */

void FUN_18007a2f0(void)

{
  FUN_180067650(DAT_180d91db0);
  return;
}




/* FUN_18007a300 @ 0x18007a300 */

undefined1 FUN_18007a300(void)

{
  return *(undefined1 *)(DAT_180d91cf0 + 0x27);
}




/* FUN_18007a310 @ 0x18007a310 */

undefined8 FUN_18007a310(void)

{
  return CONCAT71((int7)((ulonglong)DAT_180d95e50 >> 8),*(int *)(DAT_180d95e50 + 0xe0) != 0);
}




/* FUN_18007a330 @ 0x18007a330 */

undefined8 FUN_18007a330(void)

{
  return CONCAT71((int7)((ulonglong)DAT_180d95e50 >> 8),*(int *)(DAT_180d95e50 + 0xc40) != 0);
}




/* FUN_18007a350 @ 0x18007a350 */

uint FUN_18007a350(void)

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




/* FUN_18007a3b0 @ 0x18007a3b0 */

void FUN_18007a3b0(undefined8 param_1,undefined8 param_2)

{
  FUN_180076420(param_2);
  return;
}




/* FUN_18007a3c0 @ 0x18007a3c0 */

void FUN_18007a3c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  plVar1 = *(longlong **)(DAT_180d91cf0 + 0x318);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x118))(plVar1,&local_30,param_3,param_4,0xfffffffffffffffe);
    FUN_180061bb0(param_2,uVar2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* crash_dump_d3d11_aftermath_messages @ 0x18007a440 */

bool crash_dump_d3d11_aftermath_messages(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  BOOL BVar8;
  longlong lVar9;
  char *_Dst;
  char *pcVar10;
  char **ppcVar11;
  undefined1 *puVar12;
  FILE *pFVar13;
  undefined2 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int iVar20;
  char local_res10;
  undefined **local_110;
  char *local_108;
  int local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined2 *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  undefined **local_b0;
  char *local_a8;
  int local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined1 *local_88;
  int local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  longlong local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Dst = (char *)0x0;
  iVar20 = 0;
  WaitForSingleObject(DAT_180d9fcc8,300000);
  local_48 = DAT_180d8dce8;
  if (DAT_180d8dce8 != 0) {
    FUN_1800626f0(DAT_180d8dce8);
  }
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = (undefined2 *)0x0;
  local_e0 = 0;
  local_e8 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)local_e8 = 0;
  uVar6 = FUN_18074b310(local_e8);
  local_d8 = CONCAT44(local_d8._4_4_,uVar6);
  *local_e8 = DAT_180ae1ac0;
  *(undefined1 *)(local_e8 + 1) = DAT_180ae1ac2;
  local_e0 = 2;
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = (undefined1 *)0x0;
  local_c0 = 0;
  FUN_1800ad7f0(DAT_180d91cf8,&local_68);
  if (local_68 != local_60) {
    FUN_180723470(&local_f0,&DAT_180ae08bc,
                  "---------------- D3D11 DEBUG LAYER MESSAGES ----------------");
    pcVar10 = _Dst;
    pcVar18 = _Dst;
    if ((longlong)local_60 - (longlong)local_68 >> 5 != 0) {
      do {
        puVar12 = &DAT_180a6d643;
        if (*(undefined1 **)(pcVar10 + 8 + (longlong)local_68) != (undefined1 *)0x0) {
          puVar12 = *(undefined1 **)(pcVar10 + 8 + (longlong)local_68);
        }
        FUN_180723470(&local_f0,&DAT_180ae08bc,puVar12);
        uVar16 = (int)pcVar18 + 1;
        pcVar10 = pcVar10 + 0x20;
        pcVar18 = (char *)(ulonglong)uVar16;
      } while ((ulonglong)(longlong)(int)uVar16 <
               (ulonglong)((longlong)local_60 - (longlong)local_68 >> 5));
    }
    FUN_180723470(&local_f0,&DAT_180ae1bb0,
                  "------------------------------------------------------------");
    FUN_180076bc0(&local_110);
    if (local_100 != 0) {
      FUN_180723470(&local_f0,&DAT_180ae08bc,
                    "---------------- NVIDIA AFTERMATH MESSAGES ----------------");
      pcVar10 = "";
      if (local_108 != (char *)0x0) {
        pcVar10 = local_108;
      }
      FUN_180723470(&local_f0,"Last Executed Marker: %s\n",pcVar10);
      FUN_180723470(&local_f0,&DAT_180ae1bb0,
                    "------------------------------------------------------------");
    }
    local_110 = rglVarString::vftable;
    if (local_108 != (char *)0x0) {
      FUN_18074b280();
    }
    local_108 = (char *)0x0;
    local_f8 = (ulonglong)local_f8._4_4_ << 0x20;
    local_110 = rglString_base::vftable;
  }
  lVar9 = FUN_180115ab0(&local_110,0,param_2[1]);
  local_c0 = *(undefined4 *)(lVar9 + 0x10);
  puVar12 = *(undefined1 **)(lVar9 + 8);
  local_b8 = *(ulonglong *)(lVar9 + 0x18);
  *(undefined4 *)(lVar9 + 0x10) = 0;
  *(undefined8 *)(lVar9 + 8) = 0;
  *(undefined8 *)(lVar9 + 0x18) = 0;
  local_110 = rglVarString::vftable;
  local_c8 = puVar12;
  local_70 = puVar12;
  if (local_108 != (char *)0x0) {
    FUN_18074b280();
  }
  local_108 = (char *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  FUN_180723470(&local_f0,"Unhandled Exception Code 0x%X at adress 0x%llX\n",*(undefined4 *)*param_2
                ,*(undefined8 *)((undefined4 *)*param_2 + 4));
  FUN_180723470(&local_f0,&DAT_180ae08bc,
                "<#######################################################>\n");
  puVar19 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar19 = puVar12;
  }
  FUN_180723470(&local_f0,&DAT_180ae08bc,puVar19);
  puVar14 = (undefined2 *)&DAT_180a6d643;
  if (local_e8 != (undefined2 *)0x0) {
    puVar14 = local_e8;
  }
  FUN_180067700(DAT_180d91db0,5,0xffffffff00000000,3,&DAT_180ae08bc,puVar14);
  FUN_180067730();
  lVar9 = DAT_180d91cf0;
  if (DAT_180d91cf0 == 0) {
    local_res10 = '\0';
    local_110 = rglVarString::vftable;
    local_f8 = 0;
    local_108 = (char *)0x0;
    local_100 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x34,0x13);
    *pcVar10 = '\0';
    local_108 = pcVar10;
    uVar6 = FUN_18074b310(pcVar10);
    uVar3 = s___dumpprocessor_taleworlds_com_D_180ae1870._8_8_;
    local_f8 = CONCAT44(local_f8._4_4_,uVar6);
    *(undefined8 *)pcVar10 = s___dumpprocessor_taleworlds_com_D_180ae1870._0_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar3;
    uVar3 = s___dumpprocessor_taleworlds_com_D_180ae1870._24_8_;
    *(undefined8 *)(pcVar10 + 0x10) = s___dumpprocessor_taleworlds_com_D_180ae1870._16_8_;
    *(undefined8 *)(pcVar10 + 0x18) = uVar3;
    uVar5 = s___dumpprocessor_taleworlds_com_D_180ae1870._44_4_;
    uVar4 = s___dumpprocessor_taleworlds_com_D_180ae1870._40_4_;
    uVar6 = s___dumpprocessor_taleworlds_com_D_180ae1870._36_4_;
    *(undefined4 *)(pcVar10 + 0x20) = s___dumpprocessor_taleworlds_com_D_180ae1870._32_4_;
    *(undefined4 *)(pcVar10 + 0x24) = uVar6;
    *(undefined4 *)(pcVar10 + 0x28) = uVar4;
    *(undefined4 *)(pcVar10 + 0x2c) = uVar5;
    *(undefined4 *)(pcVar10 + 0x30) = s___dumpprocessor_taleworlds_com_D_180ae1870._48_4_;
    iVar20 = 0x33;
    local_100 = 0x33;
    bVar2 = false;
    bVar1 = true;
    ppcVar11 = &local_108;
    puVar15 = &local_f8;
    _Dst = local_a8;
    goto LAB_18007a8fe;
  }
  local_res10 = *(char *)(DAT_180d91cf0 + 0x1a9);
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (char *)0x0;
  local_a0 = 0;
  if (*(int *)(DAT_180d91cf0 + 0x1c0) == 0) {
LAB_18007a827:
    if (*(longlong *)(lVar9 + 0x1b8) != 0) {
      local_a0 = 0;
      if (_Dst != (char *)0x0) {
        *_Dst = '\0';
      }
      local_98 = local_98 & 0xffffffff;
      iVar20 = 0;
    }
  }
  else {
    iVar7 = *(int *)(DAT_180d91cf0 + 0x1c0) + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *_Dst = '\0';
    local_a8 = _Dst;
    uVar6 = FUN_18074b310(_Dst);
    local_98 = CONCAT44(local_98._4_4_,uVar6);
    if (*(int *)(lVar9 + 0x1c0) == 0) goto LAB_18007a827;
    memcpy(_Dst,*(void **)(lVar9 + 0x1b8),(ulonglong)(*(int *)(lVar9 + 0x1c0) + 1));
    iVar20 = *(int *)(lVar9 + 0x1c0);
    local_a0 = iVar20;
    local_98 = CONCAT44(*(undefined4 *)(lVar9 + 0x1cc),(undefined4)local_98);
  }
  bVar2 = true;
  bVar1 = false;
  ppcVar11 = &local_a8;
  puVar15 = &local_98;
  pcVar10 = local_108;
LAB_18007a8fe:
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined1 *)0x0;
  local_80 = 0;
  if (iVar20 == 0) {
    if (*ppcVar11 != (char *)0x0) {
      local_80 = 0;
      local_78 = 0;
    }
  }
  else {
    uVar17 = iVar20 + 1;
    uVar16 = uVar17;
    if ((int)uVar17 < 0x10) {
      uVar16 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
    *puVar12 = 0;
    local_88 = puVar12;
    uVar6 = FUN_18074b310(puVar12);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
    memcpy(puVar12,*ppcVar11,(ulonglong)uVar17);
    local_78 = CONCAT44(*(undefined4 *)((longlong)puVar15 + 4),(undefined4)local_78);
    local_80 = iVar20;
  }
  if (bVar1) {
    local_110 = rglVarString::vftable;
    if (pcVar10 != (char *)0x0) {
      FUN_18074b280(pcVar10);
    }
    local_108 = (char *)0x0;
    local_f8 = local_f8 & 0xffffffff00000000;
    local_110 = rglString_base::vftable;
  }
  if (bVar2) {
    local_b0 = rglVarString::vftable;
    if (_Dst != (char *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_a8 = (char *)0x0;
    local_98 = local_98 & 0xffffffff00000000;
    local_b0 = rglString_base::vftable;
  }
  generate_error_report();
  if (local_48 != 0) {
    FUN_180062770();
  }
  do {
    BVar8 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar8 == 0);
  pFVar13 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar13);
  pFVar13 = (FILE *)__acrt_iob_func(2);
  fflush(pFVar13);
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_88 = (undefined1 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  for (puVar15 = local_68; puVar15 != local_60; puVar15 = puVar15 + 4) {
    (**(code **)*puVar15)(puVar15,0);
  }
  if (local_68 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_d0 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (undefined1 *)0x0;
  local_b8 = local_b8 & 0xffffffff00000000;
  local_d0 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  return local_res10 != '\0';
}




/* FUN_18007ab60 @ 0x18007ab60 */

bool FUN_18007ab60(longlong param_1)

{
  return *(int *)(param_1 + 0x10) == 0;
}




/* rgl_post_warning_line @ 0x18007ab70 */

void rgl_post_warning_line(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  char cVar2;
  undefined4 local_res18 [4];
  undefined **local_30;
  longlong local_28;
  
  FUN_180067700(DAT_180d91db0,0,0x100000000,0,"\nrgl_post_warning_line: %s \n",param_2,
                0xfffffffffffffffe);
  if (DAT_180d8dce0 == '\0') {
    local_res18[0] = 0xffff0000;
    FUN_180722ca0(&local_30,param_2);
    ppuVar1 = *(undefined ***)*DAT_180d9d998;
    if (ppuVar1 == rglLibrary_interface::vftable) {
      cVar2 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
    }
    else {
      cVar2 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
    }
    if (cVar2 == '\0') {
      (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
                ((longlong *)DAT_180d9d998[1],&local_30,local_res18);
    }
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* rgl_post_success_line @ 0x18007ac70 */

void rgl_post_success_line(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  char cVar2;
  undefined4 local_res18 [4];
  undefined **local_30;
  longlong local_28;
  
  FUN_180067700(DAT_180d91db0,0,0x100000000,1,"\nrgl_post_success_line: %s \n",param_2,
                0xfffffffffffffffe);
  if (DAT_180d8dce0 == '\0') {
    local_res18[0] = 0xff00ff00;
    FUN_180722ca0(&local_30,param_2);
    ppuVar1 = *(undefined ***)*DAT_180d9d998;
    if (ppuVar1 == rglLibrary_interface::vftable) {
      cVar2 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
    }
    else {
      cVar2 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
    }
    if (cVar2 == '\0') {
      (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
                ((longlong *)DAT_180d9d998[1],&local_30,local_res18);
    }
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* rgl_post_message_line @ 0x18007ad70 */

void rgl_post_message_line(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined **ppuVar1;
  char cVar2;
  undefined4 local_res20 [2];
  undefined **local_30;
  longlong local_28;
  
  FUN_180067700(DAT_180d91db0,0,0x100000000,0xc,"\nrgl_post_message_line: %s \n",param_3,
                0xfffffffffffffffe);
  if (DAT_180d8dce0 == '\0') {
    local_res20[0] = param_2;
    FUN_180722ca0(&local_30,param_3);
    ppuVar1 = *(undefined ***)*DAT_180d9d998;
    if (ppuVar1 == rglLibrary_interface::vftable) {
      cVar2 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
    }
    else {
      cVar2 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
    }
    if (cVar2 == '\0') {
      (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
                ((longlong *)DAT_180d9d998[1],&local_30,local_res20);
    }
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18007ae70 @ 0x18007ae70 */

void FUN_18007ae70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined2 local_38;
  undefined8 local_36;
  undefined8 local_2e;
  undefined2 local_26;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 3;
  local_38 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_26 = 0;
  local_36 = 0;
  local_2e = 0;
  FUN_18007b5d0(&local_88,param_1,param_3,param_4,&local_68);
  FUN_18007b010(&local_88,param_3);
  FUN_18007af30(&local_88);
  return;
}




/* FUN_18007af30 @ 0x18007af30 */

void FUN_18007af30(undefined8 *param_1)

{
  if (*(longlong *)((longlong)param_1 + 0x52) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x52) = 0;
  if (*(longlong *)((longlong)param_1 + 0x5a) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x5a) = 0;
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  param_1[8] = 0;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  FUN_18007bfc0();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_18007aff0 @ 0x18007aff0 */

void FUN_18007aff0(void)

{
  FUN_18007bfc0();
  return;
}




/* FUN_18007b010 @ 0x18007b010 */

void FUN_18007b010(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  void *pvVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  
  FUN_180735fa0(param_2,param_1);
  lVar7 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20);
  piVar3 = (int *)param_2[1];
  lVar7 = lVar7 / 0x12 + (lVar7 >> 0x3f);
  iVar10 = (int)(lVar7 >> 1) - (int)(lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar3 + (4 - *param_2));
    piVar3 = (int *)param_2[1];
  }
  *piVar3 = iVar10;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  lVar7 = (longlong)iVar10;
  if (0 < iVar10) {
    lVar12 = 0;
    do {
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x20) + lVar12);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = 0;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = 0x10;
      param_2[1] = param_2[1] + 4;
      puVar5 = (uint *)param_2[1];
      uVar1 = *(ushort *)(puVar8 + 2);
      if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
        puVar5 = (uint *)param_2[1];
      }
      *puVar5 = (uint)uVar1;
      puVar4 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar4;
      if (*(ushort *)(puVar8 + 2) != 0) {
        pvVar6 = (void *)puVar8[1];
        uVar11 = (ulonglong)*(ushort *)(puVar8 + 2) * 4;
        if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) <= uVar11) {
          rgl_buffer_allocate(param_2,(longlong)puVar4 + (uVar11 - *param_2));
          puVar4 = (undefined4 *)param_2[1];
        }
        memcpy(puVar4,pvVar6,uVar11);
        param_2[1] = param_2[1] + uVar11;
        pvVar6 = (void *)param_2[1];
        pvVar2 = (void *)*puVar8;
        uVar11 = (ulonglong)*(ushort *)(puVar8 + 2) * 0x10;
        if ((ulonglong)((*param_2 - (longlong)pvVar6) + param_2[2]) <= uVar11) {
          rgl_buffer_allocate(param_2,(longlong)pvVar6 + (uVar11 - *param_2));
          pvVar6 = (void *)param_2[1];
        }
        memcpy(pvVar6,pvVar2,uVar11);
        param_2[1] = param_2[1] + uVar11;
        puVar4 = (undefined4 *)param_2[1];
      }
      lVar9 = *(longlong *)(param_1 + 0x20) + lVar12;
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = 0;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = 0x10;
      param_2[1] = param_2[1] + 4;
      puVar5 = (uint *)param_2[1];
      uVar1 = *(ushort *)(lVar9 + 0x22);
      if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
        puVar5 = (uint *)param_2[1];
      }
      *puVar5 = (uint)uVar1;
      puVar4 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar4;
      if (*(ushort *)(lVar9 + 0x22) != 0) {
        pvVar6 = *(void **)(lVar9 + 0x1a);
        uVar11 = (ulonglong)*(ushort *)(lVar9 + 0x22) * 4;
        if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) <= uVar11) {
          rgl_buffer_allocate(param_2,(longlong)puVar4 + (uVar11 - *param_2));
          puVar4 = (undefined4 *)param_2[1];
        }
        memcpy(puVar4,pvVar6,uVar11);
        param_2[1] = param_2[1] + uVar11;
        pvVar6 = (void *)param_2[1];
        pvVar2 = *(void **)(lVar9 + 0x12);
        uVar11 = (ulonglong)*(ushort *)(lVar9 + 0x22) * 0x10;
        if ((ulonglong)((*param_2 - (longlong)pvVar6) + param_2[2]) <= uVar11) {
          rgl_buffer_allocate(param_2,(longlong)pvVar6 + (uVar11 - *param_2));
          pvVar6 = (void *)param_2[1];
        }
        memcpy(pvVar6,pvVar2,uVar11);
        param_2[1] = param_2[1] + uVar11;
        puVar4 = (undefined4 *)param_2[1];
      }
      lVar12 = lVar12 + 0x24;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0x10;
  param_2[1] = param_2[1] + 4;
  puVar5 = (uint *)param_2[1];
  uVar1 = *(ushort *)(param_1 + 0x50);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (uint *)param_2[1];
  }
  *puVar5 = (uint)uVar1;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  if (*(ushort *)(param_1 + 0x50) != 0) {
    pvVar6 = *(void **)(param_1 + 0x48);
    uVar11 = (ulonglong)*(ushort *)(param_1 + 0x50) * 4;
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) <= uVar11) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (uVar11 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    memcpy(puVar4,pvVar6,uVar11);
    param_2[1] = param_2[1] + uVar11;
    pvVar6 = (void *)param_2[1];
    pvVar2 = *(void **)(param_1 + 0x40);
    uVar11 = (ulonglong)*(ushort *)(param_1 + 0x50) * 0x10;
    if ((ulonglong)((*param_2 - (longlong)pvVar6) + param_2[2]) <= uVar11) {
      rgl_buffer_allocate(param_2,(longlong)pvVar6 + (uVar11 - *param_2));
      pvVar6 = (void *)param_2[1];
    }
    memcpy(pvVar6,pvVar2,uVar11);
    param_2[1] = param_2[1] + uVar11;
    puVar4 = (undefined4 *)param_2[1];
  }
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0x10;
  param_2[1] = param_2[1] + 4;
  puVar5 = (uint *)param_2[1];
  uVar1 = *(ushort *)(param_1 + 0x62);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (uint *)param_2[1];
  }
  *puVar5 = (uint)uVar1;
  pvVar6 = (void *)(param_2[1] + 4);
  param_2[1] = (longlong)pvVar6;
  if (*(ushort *)(param_1 + 0x62) != 0) {
    pvVar2 = *(void **)(param_1 + 0x5a);
    uVar11 = (ulonglong)*(ushort *)(param_1 + 0x62) * 4;
    if ((ulonglong)((*param_2 - (longlong)pvVar6) + param_2[2]) <= uVar11) {
      rgl_buffer_allocate(param_2,(longlong)pvVar6 + (uVar11 - *param_2));
      pvVar6 = (void *)param_2[1];
    }
    memcpy(pvVar6,pvVar2,uVar11);
    param_2[1] = param_2[1] + uVar11;
    pvVar6 = (void *)param_2[1];
    pvVar2 = *(void **)(param_1 + 0x52);
    uVar11 = (ulonglong)*(ushort *)(param_1 + 0x62) * 0x10;
    if ((ulonglong)((*param_2 - (longlong)pvVar6) + param_2[2]) <= uVar11) {
      rgl_buffer_allocate(param_2,(longlong)pvVar6 + (uVar11 - *param_2));
      pvVar6 = (void *)param_2[1];
    }
    memcpy(pvVar6,pvVar2,uVar11);
    param_2[1] = param_2[1] + uVar11;
  }
  return;
}




/* FUN_18007b5d0 @ 0x18007b5d0 */

void FUN_18007b5d0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  longlong lVar10;
  longlong *plVar11;
  
  uVar1 = **(uint **)(param_2 + 8);
  puVar9 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar9;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,puVar9,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
    puVar9 = *(uint **)(param_2 + 8);
  }
  lVar6 = (longlong)(int)*puVar9;
  *(uint **)(param_2 + 8) = puVar9 + 1;
  FUN_18007c070(param_1 + 4,lVar6);
  lVar4 = *(longlong *)(param_2 + 8);
  lVar5 = 0;
  lVar8 = lVar5;
  if (0 < lVar6) {
    do {
      lVar10 = param_1[4];
      *(int **)(param_2 + 8) = (int *)(lVar4 + 8);
      lVar7 = lVar4 + 0xc;
      iVar2 = *(int *)(lVar4 + 8);
      plVar11 = (longlong *)(lVar10 + lVar8);
      *(longlong *)(param_2 + 8) = lVar7;
      if (0 < iVar2) {
        *(short *)(plVar11 + 2) = (short)iVar2;
        if (plVar11[1] != 0) {
          FUN_18074b280();
        }
        plVar11[1] = 0;
        if (*plVar11 != 0) {
          FUN_18074b280();
        }
        *plVar11 = 0;
        if ((ulonglong)*(ushort *)(plVar11 + 2) == 0) {
          uVar3 = 0;
          lVar4 = lVar5;
        }
        else {
          lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(ushort *)(plVar11 + 2) * 4,4);
          uVar3 = (ulonglong)*(ushort *)(plVar11 + 2);
        }
        plVar11[1] = lVar4;
        lVar4 = lVar5;
        if (uVar3 != 0) {
          lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,4);
        }
        *plVar11 = lVar4;
        memcpy((void *)plVar11[1],*(void **)(param_2 + 8),(longlong)(iVar2 * 4));
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
        memcpy((void *)*plVar11,*(void **)(param_2 + 8),(longlong)(iVar2 << 4));
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 << 4);
        lVar7 = *(longlong *)(param_2 + 8);
      }
      lVar10 = param_1[4];
      *(int **)(param_2 + 8) = (int *)(lVar7 + 8);
      lVar4 = lVar7 + 0xc;
      iVar2 = *(int *)(lVar7 + 8);
      lVar10 = lVar10 + lVar8;
      *(longlong *)(param_2 + 8) = lVar4;
      if (0 < iVar2) {
        *(short *)(lVar10 + 0x22) = (short)iVar2;
        if (*(longlong *)(lVar10 + 0x1a) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0x1a) = 0;
        if (*(longlong *)(lVar10 + 0x12) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0x12) = 0;
        if ((ulonglong)*(ushort *)(lVar10 + 0x22) == 0) {
          uVar3 = 0;
          lVar4 = lVar5;
        }
        else {
          lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(ushort *)(lVar10 + 0x22) * 4,4);
          uVar3 = (ulonglong)*(ushort *)(lVar10 + 0x22);
        }
        *(longlong *)(lVar10 + 0x1a) = lVar4;
        lVar4 = lVar5;
        if (uVar3 != 0) {
          lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,4);
        }
        *(longlong *)(lVar10 + 0x12) = lVar4;
        memcpy(*(void **)(lVar10 + 0x1a),*(void **)(param_2 + 8),(longlong)(iVar2 * 4));
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
        memcpy(*(void **)(lVar10 + 0x12),*(void **)(param_2 + 8),(longlong)(iVar2 << 4));
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 << 4);
        lVar4 = *(longlong *)(param_2 + 8);
      }
      lVar6 = lVar6 + -1;
      lVar8 = lVar8 + 0x24;
    } while (lVar6 != 0);
  }
  *(int **)(param_2 + 8) = (int *)(lVar4 + 8);
  lVar8 = lVar4 + 0xc;
  iVar2 = *(int *)(lVar4 + 8);
  *(longlong *)(param_2 + 8) = lVar8;
  if (0 < iVar2) {
    *(short *)(param_1 + 10) = (short)iVar2;
    if (param_1[9] != 0) {
      FUN_18074b280();
    }
    param_1[9] = 0;
    if (param_1[8] != 0) {
      FUN_18074b280();
    }
    param_1[8] = 0;
    if ((ulonglong)*(ushort *)(param_1 + 10) == 0) {
      uVar3 = 0;
      lVar4 = lVar5;
    }
    else {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(ushort *)(param_1 + 10) * 4,4);
      uVar3 = (ulonglong)*(ushort *)(param_1 + 10);
    }
    param_1[9] = lVar4;
    lVar4 = lVar5;
    if (uVar3 != 0) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,4);
    }
    param_1[8] = lVar4;
    memcpy((void *)param_1[9],*(void **)(param_2 + 8),(longlong)(iVar2 * 4));
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
    memcpy((void *)param_1[8],*(void **)(param_2 + 8),(longlong)(iVar2 << 4));
    lVar8 = *(longlong *)(param_2 + 8) + (longlong)(iVar2 << 4);
  }
  *(int **)(param_2 + 8) = (int *)(lVar8 + 8);
  iVar2 = *(int *)(lVar8 + 8);
  *(longlong *)(param_2 + 8) = lVar8 + 0xc;
  if (0 < iVar2) {
    *(short *)((longlong)param_1 + 0x62) = (short)iVar2;
    if (*(longlong *)((longlong)param_1 + 0x5a) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)param_1 + 0x5a) = 0;
    if (*(longlong *)((longlong)param_1 + 0x52) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)param_1 + 0x52) = 0;
    if ((ulonglong)*(ushort *)((longlong)param_1 + 0x62) == 0) {
      uVar3 = 0;
      lVar4 = lVar5;
    }
    else {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(ushort *)((longlong)param_1 + 0x62) * 4,4);
      uVar3 = (ulonglong)*(ushort *)((longlong)param_1 + 0x62);
    }
    *(longlong *)((longlong)param_1 + 0x5a) = lVar4;
    if (uVar3 != 0) {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,4);
    }
    *(longlong *)((longlong)param_1 + 0x52) = lVar5;
    memcpy(*(void **)((longlong)param_1 + 0x5a),*(void **)(param_2 + 8),(longlong)(iVar2 * 4));
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
    memcpy(*(void **)((longlong)param_1 + 0x52),*(void **)(param_2 + 8),(longlong)(iVar2 << 4));
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 << 4);
  }
  return;
}




/* thunk_FUN_18007be10 @ 0x18007b9e0 */

void thunk_FUN_18007be10(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = 1;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (0x10 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *puVar5 = *(undefined4 *)(param_1 + 0x18);
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar6 = (undefined1 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar6;
  uVar1 = *(undefined1 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar6 + (1 - *param_2));
    puVar6 = (undefined1 *)param_2[1];
  }
  *puVar6 = uVar1;
  puVar5 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar5;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (0x10 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *puVar5 = *(undefined4 *)(param_1 + 8);
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar5 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = uVar2;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = uVar2;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar2;
  }
  else {
    *puVar5 = uVar2;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18007b9f0 @ 0x18007b9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18007b9f0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  piVar4 = *(int **)(param_2 + 8);
  iVar2 = *piVar4;
  *(int **)(param_2 + 8) = piVar4 + 1;
  iVar6 = piVar4[2];
  iVar7 = piVar4[3];
  iVar8 = piVar4[4];
  *(int *)(param_1 + 0x18) = piVar4[1];
  *(int *)(param_1 + 0x1c) = iVar6;
  *(int *)(param_1 + 0x20) = iVar7;
  *(int *)(param_1 + 0x24) = iVar8;
  puVar10 = (undefined1 *)(*(longlong *)(param_2 + 8) + 0x10);
  *(undefined1 **)(param_2 + 8) = puVar10;
  *(undefined1 *)(param_1 + 0x28) = *puVar10;
  lVar5 = *(longlong *)(param_2 + 8);
  puVar11 = (undefined8 *)(lVar5 + 1);
  *(undefined8 **)(param_2 + 8) = puVar11;
  if (iVar2 == 0) {
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b8 = 0;
    local_b0[0] = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar1 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar1;
    if (uVar3 != 0) {
      (*(code *)rglConstString<128>::vftable[3])(&local_c8,puVar1,uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    }
    puVar12 = *(undefined4 **)(param_2 + 8);
  }
  else {
    uVar9 = *(undefined8 *)(lVar5 + 9);
    *(undefined8 *)(param_1 + 8) = *puVar11;
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
    puVar12 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)(param_1 + 0x2c) = *puVar12;
  puVar12 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar12;
  *(undefined4 *)(param_1 + 0x30) = *puVar12;
  puVar12 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar12;
  *(undefined4 *)(param_1 + 0x34) = *puVar12;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  return;
}




/* FUN_18007bb30 @ 0x18007bb30 */

undefined8 * FUN_18007bb30(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x38,8,3,0xfffffffffffffffe);
  *puVar2 = rglAsset_metadata::vftable;
  *puVar2 = rglAsset_metadata_skeleton_anim::vftable;
  *(undefined8 *)((longlong)puVar2 + 0x2c) = 0;
  *(undefined4 *)((longlong)puVar2 + 0x34) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  uVar1 = DAT_180a6f218;
  puVar2[3] = DAT_180a6f210;
  puVar2[4] = uVar1;
  uVar1 = DAT_180a6f218;
  puVar2[1] = DAT_180a6f210;
  puVar2[2] = uVar1;
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    puVar2[1] = *(undefined8 *)(param_2 + 8);
    puVar2[2] = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x20);
    puVar2[3] = *(undefined8 *)(param_2 + 0x18);
    puVar2[4] = uVar1;
    *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_2 + 0x28);
    *(undefined4 *)((longlong)puVar2 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)((longlong)puVar2 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  return puVar2;
}




/* FUN_18007bbd0 @ 0x18007bbd0 */

void FUN_18007bbd0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0xb0);
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0xb8) =
         *(undefined1 *)(*(longlong *)(*(longlong *)(lVar1 + 0xa8) + 0x20) + 0x2c);
  }
  return;
}




/* FUN_18007bc00 @ 0x18007bc00 */

void FUN_18007bc00(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  
  if (*(char *)(*(longlong *)(param_1 + 0x20) + 0x28) == '\0') {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xc0,0x10,4,0xfffffffffffffffe);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglResource::vftable;
    plVar3[2] = (longlong)rglString_base::vftable;
    plVar3[3] = 0;
    *(undefined4 *)(plVar3 + 4) = 0;
    plVar3[2] = (longlong)rglConstString<128>::vftable;
    plVar3[3] = (longlong)(plVar3 + 5);
    *(undefined4 *)(plVar3 + 4) = 0;
    *(undefined1 *)(plVar3 + 5) = 0;
    *(undefined1 *)((longlong)plVar3 + 0xb2) = 0;
    *(undefined4 *)(plVar3 + 1) = 0;
    *(undefined2 *)(plVar3 + 0x16) = 0;
    plVar3[0x15] = 0;
    *plVar3 = (longlong)rglSkeleton_anim::vftable;
    plVar3[0x15] = 0;
    *(undefined1 *)(plVar3 + 0x17) = 0;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    plVar4 = *(longlong **)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar3;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))();
    }
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_1;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0xb0) + 0x10);
    puVar5 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar5 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar4 + 0x10))(plVar4,puVar5);
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    lVar1 = DAT_180d91db8;
    plVar4 = *(longlong **)(param_1 + 0xb0);
    iVar2 = (**(code **)(*plVar4 + 0x68))(plVar4);
    *(undefined1 *)((longlong)plVar4 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar2 * 0x98 + lVar1 + 8,plVar4);
  }
  return;
}




/* FUN_18007bd80 @ 0x18007bd80 */

void FUN_18007bd80(longlong param_1)

{
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = 0;
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    resource_remove_warn();
    local_res10 = *(longlong ***)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (local_res10 != (longlong **)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018007be02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((longlong)*local_res10 + 0x38))();
      return;
    }
  }
  return;
}




/* FUN_18007be10 @ 0x18007be10 */

void FUN_18007be10(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = 1;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (0x10 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *puVar5 = *(undefined4 *)(param_1 + 0x18);
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar6 = (undefined1 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar6;
  uVar1 = *(undefined1 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar6 + (1 - *param_2));
    puVar6 = (undefined1 *)param_2[1];
  }
  *puVar6 = uVar1;
  puVar5 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar5;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (0x10 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *puVar5 = *(undefined4 *)(param_1 + 8);
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  puVar5 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = uVar2;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = uVar2;
  puVar5 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar2;
  }
  else {
    *puVar5 = uVar2;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18007bfc0 @ 0x18007bfc0 */

void FUN_18007bfc0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1;
      plVar2 = (longlong *)((longlong)plVar2 + 0x24)) {
    if (*(longlong *)((longlong)plVar2 + 0x12) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x12) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x1a) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x1a) = 0;
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[1] != 0) {
      FUN_18074b280();
    }
    plVar2[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18007c070 @ 0x18007c070 */

void FUN_18007c070(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[1];
  lVar5 = *param_1;
  uVar2 = ((longlong)plVar1 - lVar5) / 0x24;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    FUN_18007c160(param_1,lVar4,(longlong)plVar1 - lVar5,lVar4,0xfffffffffffffffe);
  }
  else {
    plVar3 = (longlong *)(param_2 * 0x24 + lVar5);
    if (plVar3 != plVar1) {
      do {
        if (*(longlong *)((longlong)plVar3 + 0x12) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x12) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x1a) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x1a) = 0;
        if (*plVar3 != 0) {
          FUN_18074b280();
        }
        *plVar3 = 0;
        if (plVar3[1] != 0) {
          FUN_18074b280();
        }
        plVar3[1] = 0;
        plVar3 = (longlong *)((longlong)plVar3 + 0x24);
      } while (plVar3 != plVar1);
      lVar5 = *param_1;
    }
    param_1[1] = param_2 * 0x24 + lVar5;
  }
  return;
}




/* FUN_18007c160 @ 0x18007c160 */

void FUN_18007c160(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar7) / 0x24) < param_2) {
    puVar3 = (undefined8 *)*param_1;
    lVar8 = ((longlong)puVar7 - (longlong)puVar3) / 0x24;
    uVar9 = lVar8 * 2;
    if (lVar8 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar8 + param_2) {
      uVar9 = lVar8 + param_2;
    }
    plVar1 = (longlong *)0x0;
    if (uVar9 != 0) {
      plVar1 = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 0x24,*(undefined1 *)(param_1 + 3),puVar7,
                             0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar3 = (undefined8 *)*param_1;
    }
    plVar2 = plVar1;
    if (puVar3 != puVar7) {
      lVar8 = (longlong)plVar1 - (longlong)puVar3;
      plVar4 = (longlong *)((longlong)puVar3 + 0x1a);
      do {
        *(undefined2 *)(lVar8 + -10 + (longlong)plVar4) = *(undefined2 *)((longlong)plVar4 + -10);
        if (*(longlong *)((longlong)plVar4 + -0x12) == 0) {
          *(undefined8 *)(lVar8 + -0x12 + (longlong)plVar4) = 0;
        }
        else {
          *(longlong *)(lVar8 + -0x12 + (longlong)plVar4) = *(longlong *)((longlong)plVar4 + -0x12);
          *(undefined8 *)((longlong)plVar4 + -0x12) = 0;
        }
        if (*(longlong *)((longlong)plVar4 + -0x1a) == 0) {
          *plVar2 = 0;
        }
        else {
          *plVar2 = *(longlong *)((longlong)plVar4 + -0x1a);
          *(undefined8 *)((longlong)plVar4 + -0x1a) = 0;
        }
        *(undefined2 *)((longlong)plVar4 + -10) = 0;
        *(short *)(lVar8 + 8 + (longlong)plVar4) = (short)plVar4[1];
        if (*plVar4 == 0) {
          *(undefined8 *)((longlong)plVar4 + lVar8) = 0;
        }
        else {
          *(longlong *)((longlong)plVar4 + lVar8) = *plVar4;
          *plVar4 = 0;
        }
        if (plVar4[-1] == 0) {
          *(undefined8 *)(lVar8 + -8 + (longlong)plVar4) = 0;
        }
        else {
          *(longlong *)(lVar8 + -8 + (longlong)plVar4) = plVar4[-1];
          plVar4[-1] = 0;
        }
        *(undefined2 *)(plVar4 + 1) = 0;
        plVar2 = (longlong *)((longlong)plVar2 + 0x24);
        puVar3 = (undefined8 *)((longlong)plVar4 + 10);
        plVar4 = (longlong *)((longlong)plVar4 + 0x24);
      } while (puVar3 != puVar7);
    }
    if (param_2 != 0) {
      puVar7 = (undefined8 *)((longlong)plVar2 + 0x1a);
      uVar6 = param_2;
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        *(undefined2 *)(puVar7 + 1) = 0;
        *(undefined2 *)((longlong)puVar7 + -10) = 0;
        *(undefined8 *)((longlong)puVar7 + -0x1a) = 0;
        *(undefined8 *)((longlong)puVar7 + -0x12) = 0;
        *(undefined2 *)(puVar7 + 1) = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7 = (undefined8 *)((longlong)puVar7 + 0x24);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    plVar4 = (longlong *)param_1[1];
    plVar5 = (longlong *)*param_1;
    if (plVar5 != plVar4) {
      do {
        if (*(longlong *)((longlong)plVar5 + 0x12) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar5 + 0x12) = 0;
        if (*(longlong *)((longlong)plVar5 + 0x1a) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar5 + 0x1a) = 0;
        if (*plVar5 != 0) {
          FUN_18074b280();
        }
        *plVar5 = 0;
        if (plVar5[1] != 0) {
          FUN_18074b280();
        }
        plVar5[1] = 0;
        plVar5 = (longlong *)((longlong)plVar5 + 0x24);
      } while (plVar5 != plVar4);
      plVar5 = (longlong *)*param_1;
    }
    if (plVar5 != (longlong *)0x0) {
      FUN_18074b280(plVar5);
    }
    *param_1 = plVar1;
    param_1[1] = (longlong)plVar2 + param_2 * 0x24;
    param_1[2] = (longlong)plVar1 + uVar9 * 0x24;
  }
  else {
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((longlong)puVar7 + 0x1a);
      uVar9 = param_2;
      do {
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        *(undefined4 *)(puVar7 + 4) = 0;
        *(undefined2 *)((longlong)puVar3 + -10) = 0;
        *puVar7 = 0;
        *(undefined8 *)((longlong)puVar3 + -0x12) = 0;
        *(undefined2 *)(puVar3 + 1) = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar7 = (undefined8 *)((longlong)puVar7 + 0x24);
        puVar3 = (undefined8 *)((longlong)puVar3 + 0x24);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)puVar7 + param_2 * 0x24;
  }
  return;
}




/* FUN_18007c410 @ 0x18007c410 */

void FUN_18007c410(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  return;
}




/* FUN_18007c450 @ 0x18007c450 */

undefined8 FUN_18007c450(undefined8 param_1)

{
  return param_1;
}




/* FUN_18007c460 @ 0x18007c460 */

undefined8 * FUN_18007c460(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18007c4a0 @ 0x18007c4a0 */

void FUN_18007c4a0(undefined8 *param_1)

{
  *param_1 = rglAsset_metadata::vftable;
  return;
}




/* FUN_18007c4b0 @ 0x18007c4b0 */

undefined8 * FUN_18007c4b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18007c4e0 @ 0x18007c4e0 */

undefined4 FUN_18007c4e0(void)

{
  return DAT_180da0600;
}




/* rgl_mesh_type_name @ 0x18007c4f0 */

undefined8 * rgl_mesh_type_name(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 7;
  strcpy_s((char *)param_2[1],0x80,"rglMesh");
  return param_2;
}




/* FUN_18007c570 @ 0x18007c570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18007c570(undefined8 *param_1,char param_2,char param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglMesh::vftable;
  FUN_18008f750(param_1 + 0x19);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x1d) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0xec) = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x23] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3e] = param_1;
  param_1[0x3d] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined4 *)(param_1 + 0x46) = 3;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x274) = 0;
  *(undefined8 *)((longlong)param_1 + 0x27c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x284) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x294) = 0;
  *(undefined8 *)((longlong)param_1 + 0x29c) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  param_1[0x5d] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0xffffffff;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xfb;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) | param_2 << 2;
  param_1[0x15] = 0;
  uVar4 = DAT_180a6f218._4_4_;
  uVar3 = (undefined4)DAT_180a6f218;
  uVar2 = DAT_180a6f210._4_4_;
  *(undefined4 *)(param_1 + 0x17) = (undefined4)DAT_180a6f210;
  *(undefined4 *)((longlong)param_1 + 0xbc) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xc4) = uVar4;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xfe;
  *(undefined1 *)((longlong)param_1 + 0xfc) = 0;
  plVar9 = (longlong *)param_1[0x36];
  param_1[0x36] = 0;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  if (param_3 == '\0') {
    *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xdf;
  }
  else {
    *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) | 0x20;
  }
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0xbf;
  *(undefined1 *)((longlong)param_1 + 0xff) = 1;
  plVar9 = (longlong *)param_1[0x37];
  param_1[0x37] = 0;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  *(undefined1 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((longlong)param_1 + 0xf7) = 0;
  *(byte *)((longlong)param_1 + 0xfd) = *(byte *)((longlong)param_1 + 0xfd) & 0x6d;
  plVar8 = (longlong *)param_1[0x38];
  param_1[0x38] = 0;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))();
  }
  bVar7 = *(byte *)((longlong)param_1 + 0xfd) & 0xf7;
  *(byte *)((longlong)param_1 + 0xfd) = bVar7;
  uVar6 = _DAT_180b283f8;
  uVar5 = _DAT_180b283f0;
  param_1[0x47] = _DAT_180b283f0;
  param_1[0x48] = uVar6;
  param_1[0x49] = uVar5;
  param_1[0x4a] = uVar6;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  uVar5 = _UNK_180ae2678;
  param_1[0x24] = _DAT_180ae2670;
  param_1[0x25] = uVar5;
  uVar5 = _UNK_180ae2688;
  param_1[0x26] = _DAT_180ae2680;
  param_1[0x27] = uVar5;
  uVar5 = _UNK_180ae2698;
  param_1[0x28] = _DAT_180ae2690;
  param_1[0x29] = uVar5;
  uVar5 = _UNK_180ae26a8;
  param_1[0x2a] = _DAT_180ae26a0;
  param_1[0x2b] = uVar5;
  uVar5 = _UNK_180ae2678;
  param_1[0x2c] = _DAT_180ae2670;
  param_1[0x2d] = uVar5;
  uVar5 = _UNK_180ae2688;
  param_1[0x2e] = _DAT_180ae2680;
  param_1[0x2f] = uVar5;
  uVar5 = _UNK_180ae2698;
  param_1[0x30] = _DAT_180ae2690;
  param_1[0x31] = uVar5;
  uVar5 = _UNK_180ae26a8;
  param_1[0x32] = _DAT_180ae26a0;
  param_1[0x33] = uVar5;
  *(byte *)((longlong)param_1 + 0xfd) = bVar7 | 1;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) | 2;
  *(undefined4 *)(param_1 + 0x4e) = 0x21;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0x80;
  *(undefined1 *)((longlong)param_1 + 0xf6) = 0;
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xfb;
  *(undefined2 *)((longlong)param_1 + 0xfa) = 0;
  *(undefined8 *)((longlong)param_1 + 0x204) = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x2d4) = 0xbf800000;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  param_1[0x59] = 0;
  if (param_2 == '\0') {
    plVar1 = (longlong *)param_1[0x42];
    param_1[0x42] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  *(undefined1 *)(param_1 + 0x1f) = 0;
  uVar4 = _UNK_180b2875c;
  uVar3 = _UNK_180b28758;
  uVar2 = _UNK_180b28754;
  *(undefined4 *)(param_1 + 0x34) = _DAT_180b28750;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar2;
  *(undefined4 *)(param_1 + 0x35) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar4;
  *(undefined4 *)(param_1 + 0x3a) = 0xffffffff;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x70,8,9,plVar9,plVar8);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglMesh_clothing_properties::vftable;
  plVar8[4] = (longlong)rglString_base::vftable;
  plVar8[5] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  plVar8[4] = (longlong)rglVarString::vftable;
  plVar8[7] = 0;
  plVar8[5] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  *(undefined4 *)(plVar8 + 8) = 0xffffffff;
  *(undefined4 *)((longlong)plVar8 + 0x44) = 0x3f000000;
  *(undefined4 *)(plVar8 + 9) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x4c) = 0x3f4ccccd;
  *(undefined4 *)(plVar8 + 10) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x54) = 0x3e99999a;
  *(undefined4 *)(plVar8 + 0xb) = 0x411cf5c3;
  *(undefined4 *)((longlong)plVar8 + 0x5c) = 0x3f800000;
  *(undefined4 *)(plVar8 + 0xc) = 0xbf800000;
  *(undefined4 *)((longlong)plVar8 + 100) = 0x3f800000;
  *(undefined4 *)(plVar8 + 0xd) = 0x3f000000;
  *(undefined4 *)((longlong)plVar8 + 0x6c) = 0x3f800000;
  *(undefined4 *)(plVar8 + 2) = 0x3f800000;
  *(undefined8 *)((longlong)plVar8 + 0x14) = 0x78;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  plVar9 = (longlong *)param_1[0x4d];
  param_1[0x4d] = plVar8;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  *(byte *)((longlong)param_1 + 0xfe) = *(byte *)((longlong)param_1 + 0xfe) & 0xe7;
  param_1[0x3b] = 0;
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0xf9) = 0;
  UNLOCK();
  *(undefined1 *)((longlong)param_1 + 0xf5) = 0;
  param_1[0x4b] = 0;
  return param_1;
}




/* FUN_18007cac0 @ 0x18007cac0 */

void * FUN_18007cac0(void *param_1,ulonglong param_2)

{
  FUN_18007d130();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18007cb00 @ 0x18007cb00 */

ulonglong FUN_18007cb00(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  bool bVar21;
  longlong local_res8;
  longlong *local_res10;
  undefined8 uVar22;
  uint local_70;
  uint local_58;
  longlong local_50;
  undefined4 local_48;
  longlong local_40;
  
  uVar22 = 0xfffffffffffffffe;
  local_48 = 0;
  local_50 = param_1;
  FUN_180087920(&local_50);
  iVar13 = *(int *)(local_40 + 0x88);
  local_res8 = *(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 4;
  iVar18 = 0;
  lVar14 = local_40;
  if (0 < *(int *)(local_40 + 0x10)) {
    lVar20 = 0;
    do {
      lVar19 = *(longlong *)(lVar14 + 0x18);
      puVar16 = *(undefined4 **)(param_2 + 0x30);
      if (puVar16 < *(undefined4 **)(param_2 + 0x38)) {
        *(undefined4 **)(param_2 + 0x30) = puVar16 + 4;
        puVar10 = (undefined4 *)(lVar19 + lVar20);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar6 = puVar10[3];
        *puVar16 = *puVar10;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
      }
      else {
        puVar10 = *(undefined4 **)(param_2 + 0x28);
        lVar14 = (longlong)puVar16 - (longlong)puVar10 >> 4;
        if (lVar14 == 0) {
          lVar14 = 1;
LAB_18007cbb7:
          puVar9 = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 << 4,*(undefined1 *)(param_2 + 0x40));
          puVar16 = *(undefined4 **)(param_2 + 0x30);
          puVar10 = *(undefined4 **)(param_2 + 0x28);
        }
        else {
          lVar14 = lVar14 * 2;
          if (lVar14 != 0) goto LAB_18007cbb7;
          puVar9 = (undefined4 *)0x0;
        }
        puVar8 = puVar9;
        if (puVar10 != puVar16) {
          pvVar11 = memmove(puVar9,puVar10,(longlong)puVar16 - (longlong)puVar10);
          puVar8 = (undefined4 *)
                   ((longlong)pvVar11 +
                   ((longlong)puVar16 - (longlong)puVar10 & 0xfffffffffffffff0U));
        }
        puVar16 = (undefined4 *)(lVar19 + lVar20);
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar6 = puVar16[3];
        *puVar8 = *puVar16;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        if (*(longlong *)(param_2 + 0x28) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x28) = puVar9;
        *(undefined4 **)(param_2 + 0x30) = puVar8 + 4;
        *(undefined4 **)(param_2 + 0x38) = puVar9 + lVar14 * 4;
        lVar14 = local_40;
      }
      iVar18 = iVar18 + 1;
      lVar20 = lVar20 + 0x10;
    } while (iVar18 < *(int *)(lVar14 + 0x10));
  }
  lVar20 = (longlong)iVar13;
  if (0 < iVar13) {
    lVar19 = 0;
    do {
      lVar15 = *(longlong *)(lVar14 + 0x90);
      lVar14 = *(longlong *)(lVar14 + 0x68);
      iVar13 = (int)local_res8;
      iVar17 = *(int *)((longlong)*(int *)(lVar15 + lVar19) * 0x5c + lVar14) + iVar13;
      iVar18 = *(int *)((longlong)*(int *)(lVar15 + 4 + lVar19) * 0x5c + lVar14) + iVar13;
      iVar13 = *(int *)((longlong)*(int *)(lVar15 + 8 + lVar19) * 0x5c + lVar14) + iVar13;
      puVar16 = *(undefined4 **)(param_2 + 0x70);
      if (puVar16 < *(undefined4 **)(param_2 + 0x78)) {
        *(undefined4 **)(param_2 + 0x70) = puVar16 + 6;
        *puVar16 = 3;
        puVar16[1] = iVar17;
        puVar16[2] = iVar18;
        puVar16[3] = iVar13;
        *(ulonglong *)(puVar16 + 4) = (ulonglong)local_70;
        puVar8 = *(undefined4 **)(param_2 + 0x70);
        puVar9 = *(undefined4 **)(param_2 + 0x78);
      }
      else {
        puVar10 = *(undefined4 **)(param_2 + 0x68);
        lVar14 = ((longlong)puVar16 - (longlong)puVar10) / 0x18;
        lVar15 = 1;
        if ((lVar14 == 0) || (lVar15 = lVar14 * 2, lVar15 != 0)) {
          puVar9 = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x18,*(undefined1 *)(param_2 + 0x80),puVar10
                                 ,uVar22);
          puVar16 = *(undefined4 **)(param_2 + 0x70);
          puVar10 = *(undefined4 **)(param_2 + 0x68);
        }
        else {
          puVar9 = (undefined4 *)0x0;
        }
        puVar8 = puVar9;
        if (puVar10 != puVar16) {
          pvVar11 = memmove(puVar9,puVar10,(longlong)puVar16 - (longlong)puVar10);
          puVar8 = (undefined4 *)
                   ((longlong)pvVar11 + (((longlong)puVar16 - (longlong)puVar10) / 0x18) * 0x18);
        }
        *puVar8 = 3;
        puVar8[1] = iVar17;
        puVar8[2] = iVar18;
        puVar8[3] = iVar13;
        *(ulonglong *)(puVar8 + 4) = (ulonglong)local_70;
        puVar8 = puVar8 + 6;
        if (*(longlong *)(param_2 + 0x68) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x68) = puVar9;
        *(undefined4 **)(param_2 + 0x70) = puVar8;
        puVar9 = puVar9 + lVar15 * 6;
        *(undefined4 **)(param_2 + 0x78) = puVar9;
      }
      if (puVar8 < puVar9) {
        *(undefined4 **)(param_2 + 0x70) = puVar8 + 6;
        *puVar8 = 3;
        puVar8[1] = iVar17;
        puVar8[2] = iVar13;
        puVar8[3] = iVar18;
        *(ulonglong *)(puVar8 + 4) = (ulonglong)local_58;
      }
      else {
        puVar16 = *(undefined4 **)(param_2 + 0x68);
        lVar14 = ((longlong)puVar8 - (longlong)puVar16) / 0x18;
        lVar15 = 1;
        if ((lVar14 == 0) || (lVar15 = lVar14 * 2, lVar15 != 0)) {
          puVar10 = (undefined4 *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x18,*(undefined1 *)(param_2 + 0x80),
                                  puVar16,uVar22);
          puVar8 = *(undefined4 **)(param_2 + 0x70);
          puVar16 = *(undefined4 **)(param_2 + 0x68);
        }
        else {
          puVar10 = (undefined4 *)0x0;
        }
        puVar9 = puVar10;
        if (puVar16 != puVar8) {
          pvVar11 = memmove(puVar10,puVar16,(longlong)puVar8 - (longlong)puVar16);
          puVar9 = (undefined4 *)
                   ((longlong)pvVar11 + (((longlong)puVar8 - (longlong)puVar16) / 0x18) * 0x18);
        }
        *puVar9 = 3;
        puVar9[1] = iVar17;
        puVar9[2] = iVar13;
        puVar9[3] = iVar18;
        *(ulonglong *)(puVar9 + 4) = (ulonglong)local_58;
        if (*(longlong *)(param_2 + 0x68) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_2 + 0x68) = puVar10;
        *(undefined4 **)(param_2 + 0x70) = puVar9 + 6;
        *(undefined4 **)(param_2 + 0x78) = puVar10 + lVar15 * 6;
      }
      lVar19 = lVar19 + 0xc;
      lVar20 = lVar20 + -1;
      lVar14 = local_40;
    } while (lVar20 != 0);
  }
  local_res8 = *(longlong *)(DAT_180d95e88 + 0x28);
  uVar12 = FUN_180063870(param_2,&local_res8);
  lVar14 = local_50;
  if (local_50 != 0) {
    while( true ) {
      LOCK();
      cVar7 = *(char *)(lVar14 + 0xec);
      bVar21 = cVar7 == '\0';
      if (bVar21) {
        *(char *)(lVar14 + 0xec) = '\x01';
        cVar7 = '\0';
      }
      UNLOCK();
      if (bVar21) break;
      iVar13 = _Thrd_id();
      if ((*(int *)(lVar14 + 0xf0) == iVar13) || (*(int *)(lVar14 + 0xf0) != 0)) goto LAB_18007cf5f;
      Sleep(0);
    }
    cVar7 = '\0';
LAB_18007cf5f:
    LOCK();
    puVar1 = (uint *)(lVar14 + 0xe8);
    uVar3 = *puVar1;
    uVar12 = (ulonglong)uVar3;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if (cVar7 == '\0') {
      if ((((uVar3 == 1) && (*(longlong *)(local_50 + 0x210) != 0)) &&
          (lVar20 = local_50, FUN_1800811a0(local_50), *(char *)(lVar20 + 0xfc) == '\0')) &&
         ((*(char *)(lVar20 + 0xf4) == '\0' &&
          (((*(byte *)(lVar20 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar20 + 0xfe) & 1) == 0)))))) {
        local_res10 = *(longlong **)(lVar20 + 0x210);
        *(undefined8 *)(lVar20 + 0x210) = 0;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      LOCK();
      bVar2 = *(byte *)(lVar14 + 0xec);
      *(byte *)(lVar14 + 0xec) = 0;
      uVar12 = (ulonglong)bVar2;
      UNLOCK();
    }
  }
  return uVar12;
}




/* FUN_18007d010 @ 0x18007d010 */

undefined1 FUN_18007d010(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_180722d50(&local_30);
  uVar1 = FUN_18006a180(param_1 + 0x218,&local_30,param_3,param_4,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_18007d080 @ 0x18007d080 */

void FUN_18007d080(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x100) & 0xfbffffff;
  *(uint *)(param_1 + 0x100) = uVar7;
  cVar6 = FUN_18008f420(param_2);
  if (cVar6 == '\0') {
    *(uint *)(param_1 + 0x100) = uVar7 | 0x4000000;
  }
  uVar5 = param_2[1];
  plVar1 = *(longlong **)(param_1 + 0x1c8);
  *(undefined8 *)(param_1 + 0x120) = *param_2;
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  uVar5 = param_2[3];
  *(undefined8 *)(param_1 + 0x130) = param_2[2];
  *(undefined8 *)(param_1 + 0x138) = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  *(undefined4 *)(param_1 + 0x148) = uVar3;
  *(undefined4 *)(param_1 + 0x14c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar3 = *(undefined4 *)(param_2 + 7);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  *(undefined4 *)(param_1 + 0x158) = uVar3;
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar1,(longlong)plVar1 + 0x214,0);
      return;
    }
    (**(code **)(*plVar1 + 0x170))();
  }
  return;
}




/* FUN_18007d130 @ 0x18007d130 */

void FUN_18007d130(undefined8 *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  void *pvVar3;
  
  *param_1 = rglMesh::vftable;
  param_1[0x39] = 0;
  plVar2 = (longlong *)param_1[0x37];
  param_1[0x37] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x38];
  param_1[0x38] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (param_1[0x59] != 0) {
    FUN_18074b280();
  }
  param_1[0x59] = 0;
  plVar2 = (longlong *)param_1[0x4b];
  if (plVar2 != (longlong *)0x0) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[2] != 0) {
      FUN_18074b280();
    }
    plVar2[2] = 0;
    if (plVar2[7] != 0) {
      FUN_18074b280();
    }
    plVar2[2] = 0;
    plVar2[7] = 0;
    FUN_18074b280(plVar2);
  }
  param_1[0x4b] = 0;
  if (*(char *)((longlong)param_1 + 0xf9) != '\0') {
    if (param_1[0x3b] != 0) {
      FUN_18074b280();
    }
    param_1[0x3b] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + 0xf9) = 0;
    UNLOCK();
  }
  if (param_1[0x3d] != 0) {
    FUN_180088b70();
    param_1[0x3d] = 0;
    if (param_1[0x3e] != 0) {
      pbVar1 = (byte *)(param_1[0x3e] + 0xfe);
      *pbVar1 = *pbVar1 & 0xf7;
    }
  }
  plVar2 = (longlong *)param_1[0x42];
  param_1[0x42] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  pvVar3 = (void *)param_1[0x3c];
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,0x18,0x10,FUN_180083db0);
    FUN_18074b280(pvVar3);
  }
  param_1[0x3c] = 0;
  FUN_180089400(param_1 + 0x5d);
  FUN_180089530(param_1 + 0x5b);
  if ((longlong *)param_1[0x4d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4d] + 0x38))();
  }
  FUN_180062070();
  if ((longlong *)param_1[0x42] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x42] + 0x38))();
  }
  if (param_1[0x3d] != 0) {
    FUN_180088b70();
  }
  if ((longlong *)param_1[0x38] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x38] + 0x38))();
  }
  if ((longlong *)param_1[0x37] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x37] + 0x38))();
  }
  if ((longlong *)param_1[0x36] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x36] + 0x38))();
  }
  if ((longlong *)param_1[0x23] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23] + 0x38))();
  }
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_18007d3d0 @ 0x18007d3d0 */

void FUN_18007d3d0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 local_40;
  undefined4 local_38;
  longlong local_30;
  undefined1 local_28 [8];
  longlong local_20;
  undefined4 local_18;
  longlong *local_10;
  
  if (*(longlong *)(param_1 + 0x1b0) != *param_2) {
    if (*param_2 == 0) {
      local_10 = (longlong *)0x0;
      local_28[0] = 0;
      local_18 = 0;
      local_20 = param_1;
      mesh_wait_static_edit_operation(local_28);
      if ((*(int *)(param_1 + 0x208) != 0) || (*(int *)(param_1 + 0x204) != 0)) {
        local_40 = *(undefined8 *)(param_1 + 0x1b0);
        local_38 = 0;
        FUN_180087920(&local_40);
        plVar1 = local_10;
        FUN_18008f2f0(local_10 + 2,local_30 + 0x10);
        FUN_18008f2f0(plVar1 + 7,local_30 + 0x38);
        FUN_18008f290(plVar1 + 0xc,local_30 + 0x60);
        FUN_18008f1b0(plVar1 + 0x11,local_30 + 0x88);
        FUN_18008f0c0(plVar1 + 0x19,local_30 + 200);
        FUN_1800879f0(&local_40);
      }
      FUN_180087850(local_28);
      if (local_10 != (longlong *)0x0) {
        (**(code **)(*local_10 + 0x38))();
      }
    }
    param_2 = (longlong *)*param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    plVar1 = *(longlong **)(param_1 + 0x1b0);
    *(longlong **)(param_1 + 0x1b0) = param_2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_18007d530 @ 0x18007d530 */

longlong FUN_18007d530(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 0xfd) & 0x20;
  lVar1 = param_1;
  if (bVar3 == 0) {
    lVar1 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
  }
  lVar2 = 2;
  if (0xffff < *(int *)(lVar1 + 0x200)) {
    lVar2 = 4;
  }
  if (bVar3 == 0) {
    param_1 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
  }
  return (*(int *)(param_1 + 0x1fc) * 3) * lVar2;
}




/* FUN_18007d5b0 @ 0x18007d5b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18007d5b0(float *param_1)

{
  float *pfVar1;
  byte bVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float *pfVar6;
  char cVar7;
  float *pfVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float *local_98;
  undefined4 local_90;
  longlong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  pfVar8 = param_1;
  if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
    pfVar8 = (float *)FUN_18008eff0(*(undefined8 *)(param_1 + 0x6c));
  }
  uVar5 = _UNK_180b28868;
  if ((*(longlong *)(pfVar8 + 0x84) != 0) && (((uint)param_1[0x40] & 0x80) == 0)) {
    pfVar1 = param_1 + 0x9d;
    *(undefined8 *)pfVar1 = _DAT_180b28860;
    *(undefined8 *)(param_1 + 0x9f) = uVar5;
    fVar13 = _UNK_180b2892c;
    fVar12 = _UNK_180b28928;
    fVar14 = _UNK_180b28924;
    param_1[0xa1] = _DAT_180b28920;
    param_1[0xa2] = fVar14;
    param_1[0xa3] = fVar12;
    param_1[0xa4] = fVar13;
    uVar9 = 0;
    param_1[0xa9] = 0.0;
    fVar13 = _UNK_180b2862c;
    fVar12 = _UNK_180b28628;
    fVar14 = _UNK_180b28624;
    param_1[0xa5] = _DAT_180b28620;
    param_1[0xa6] = fVar14;
    param_1[0xa7] = fVar12;
    param_1[0xa8] = fVar13;
    local_90 = 0;
    local_98 = pfVar8;
    FUN_180087920(&local_98);
    if (*(int *)(local_88 + 0x10) != 0) {
      do {
        pfVar8 = (float *)((longlong)(int)uVar9 * 0x10 + *(longlong *)(local_88 + 0x18));
        local_a8 = *pfVar8;
        if (*pfVar1 < local_a8) {
          local_a8 = *pfVar1;
        }
        fStack_a4 = pfVar8[1];
        if (param_1[0x9e] < fStack_a4) {
          fStack_a4 = param_1[0x9e];
        }
        fStack_a0 = pfVar8[2];
        if (param_1[0x9f] < fStack_a0) {
          fStack_a0 = param_1[0x9f];
        }
        *(ulonglong *)pfVar1 = CONCAT44(fStack_a4,local_a8);
        *(ulonglong *)(param_1 + 0x9f) = CONCAT44(uStack_9c,fStack_a0);
        local_b8 = *pfVar8;
        if (local_b8 < param_1[0xa1]) {
          local_b8 = param_1[0xa1];
        }
        fStack_b4 = pfVar8[1];
        if (fStack_b4 < param_1[0xa2]) {
          fStack_b4 = param_1[0xa2];
        }
        fStack_b0 = pfVar8[2];
        if (fStack_b0 < param_1[0xa3]) {
          fStack_b0 = param_1[0xa3];
        }
        *(ulonglong *)(param_1 + 0xa1) = CONCAT44(fStack_b4,local_b8);
        *(ulonglong *)(param_1 + 0xa3) = CONCAT44(uStack_ac,fStack_b0);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(local_88 + 0x10));
    }
    uVar4 = DAT_180b26f54;
    pfVar8 = *(float **)(param_1 + 0x6e);
    if ((pfVar8 != (float *)0x0) && (((uint)pfVar8[0x4e] & 0x3000) != 0)) {
      local_78 = *(undefined8 *)(param_1 + 0x48);
      uStack_70 = *(undefined8 *)(param_1 + 0x4a);
      local_68 = *(undefined8 *)(param_1 + 0x4c);
      uStack_60 = *(undefined8 *)(param_1 + 0x4e);
      local_58 = param_1[0x50];
      fStack_54 = param_1[0x51];
      fStack_50 = param_1[0x52];
      fStack_4c = param_1[0x53];
      local_48 = *(undefined8 *)(param_1 + 0x54);
      uStack_40 = *(undefined8 *)(param_1 + 0x56);
      FUN_18008ee20(&local_78,DAT_180b26f54);
      FUN_180736350(pfVar1,pfVar1,&local_78);
      uVar9 = *(uint *)(*(longlong *)(param_1 + 0x6e) + 0x138) & 0x3000;
      pfVar8 = (float *)(ulonglong)uVar9;
      if (uVar9 == 0x2000) {
        local_78 = *(undefined8 *)(param_1 + 0x48);
        uStack_70 = *(undefined8 *)(param_1 + 0x4a);
        local_68 = *(undefined8 *)(param_1 + 0x4c);
        uStack_60 = *(undefined8 *)(param_1 + 0x4e);
        local_58 = param_1[0x50];
        fStack_54 = param_1[0x51];
        fStack_50 = param_1[0x52];
        fStack_4c = param_1[0x53];
        local_48 = *(undefined8 *)(param_1 + 0x54);
        uStack_40 = *(undefined8 *)(param_1 + 0x56);
        FUN_18008ecd0(&local_78,uVar4);
        FUN_180736350(pfVar1,pfVar1,&local_78);
        local_78 = *(undefined8 *)(param_1 + 0x48);
        uStack_70 = *(undefined8 *)(param_1 + 0x4a);
        local_68 = *(undefined8 *)(param_1 + 0x4c);
        uStack_60 = *(undefined8 *)(param_1 + 0x4e);
        local_58 = param_1[0x50];
        fStack_54 = param_1[0x51];
        fStack_50 = param_1[0x52];
        fStack_4c = param_1[0x53];
        local_48 = *(undefined8 *)(param_1 + 0x54);
        uStack_40 = *(undefined8 *)(param_1 + 0x56);
        FUN_18008eb80(&local_78,uVar4);
        pfVar8 = (float *)FUN_180736350(pfVar1,pfVar1,&local_78);
      }
    }
    pfVar6 = local_98;
    fVar14 = DAT_180b27598;
    if (param_1[0xa1] < *pfVar1) {
      param_1[0xa9] = 0.0;
      pfVar1[0] = 0.0;
      pfVar1[1] = 0.0;
      param_1[0x9f] = 0.0;
      param_1[0xa0] = 0.0;
      param_1[0xa1] = 0.0;
      param_1[0xa2] = 0.0;
      param_1[0xa3] = 0.0;
      param_1[0xa4] = 0.0;
      param_1[0xa5] = 0.0;
      param_1[0xa6] = 0.0;
      param_1[0xa7] = 0.0;
      param_1[0xa8] = 0.0;
    }
    else {
      fVar13 = (param_1[0xa3] + param_1[0x9f]) * DAT_180b26c6c;
      fVar12 = (param_1[0xa2] + param_1[0x9e]) * DAT_180b26c6c;
      param_1[0xa5] = (param_1[0xa1] + *pfVar1) * DAT_180b26c6c;
      param_1[0xa6] = fVar12;
      param_1[0xa7] = fVar13;
      param_1[0xa8] = fVar14;
      fVar14 = 0.0;
      uVar10 = (ulonglong)*(uint *)(local_88 + 0x10);
      if (0 < (int)*(uint *)(local_88 + 0x10)) {
        pfVar8 = *(float **)(local_88 + 0x18);
        fVar12 = fVar14;
        do {
          fVar14 = (*pfVar8 - param_1[0xa5]) * (*pfVar8 - param_1[0xa5]) +
                   (pfVar8[1] - param_1[0xa6]) * (pfVar8[1] - param_1[0xa6]) +
                   (pfVar8[2] - param_1[0xa7]) * (pfVar8[2] - param_1[0xa7]);
          if (fVar14 <= fVar12) {
            fVar14 = fVar12;
          }
          pfVar8 = pfVar8 + 4;
          uVar10 = uVar10 - 1;
          fVar12 = fVar14;
        } while (uVar10 != 0);
      }
      param_1[0xa9] = SQRT(fVar14);
    }
    if (local_98 != (float *)0x0) {
      while( true ) {
        LOCK();
        cVar7 = *(char *)(pfVar6 + 0x3b);
        bVar11 = cVar7 == '\0';
        if (bVar11) {
          *(char *)(pfVar6 + 0x3b) = '\x01';
          cVar7 = '\0';
        }
        UNLOCK();
        if (bVar11) break;
        fVar14 = (float)_Thrd_id();
        if ((pfVar6[0x3c] == fVar14) || (pfVar6[0x3c] != 0.0)) goto LAB_18007d98f;
        Sleep(0);
      }
      cVar7 = '\0';
LAB_18007d98f:
      LOCK();
      pfVar1 = pfVar6 + 0x3a;
      fVar14 = *pfVar1;
      pfVar8 = (float *)(ulonglong)(uint)fVar14;
      *pfVar1 = (float)((int)*pfVar1 + -1);
      UNLOCK();
      if (cVar7 == '\0') {
        if ((((fVar14 == 1.4013e-45) && (*(longlong *)(local_98 + 0x84) != 0)) &&
            (pfVar8 = local_98, FUN_1800811a0(local_98), *(char *)(pfVar8 + 0x3f) == '\0')) &&
           ((*(char *)(pfVar8 + 0x3d) == '\0' &&
            (((*(byte *)((longlong)pfVar8 + 0xfd) & 0x20) == 0 ||
             ((*(byte *)((longlong)pfVar8 + 0xfe) & 1) == 0)))))) {
          plVar3 = *(longlong **)(pfVar8 + 0x84);
          pfVar8[0x84] = 0.0;
          pfVar8[0x85] = 0.0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        LOCK();
        bVar2 = *(byte *)(pfVar6 + 0x3b);
        *(byte *)(pfVar6 + 0x3b) = 0;
        pfVar8 = (float *)(ulonglong)bVar2;
        UNLOCK();
      }
    }
  }
  return pfVar8;
}




/* FUN_18007da30 @ 0x18007da30 */

void FUN_18007da30(longlong *param_1)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined1 local_138 [8];
  longlong *local_130;
  undefined4 local_128;
  longlong *local_120;
  longlong *local_118;
  undefined4 local_110;
  longlong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  
  fVar4 = DAT_180b275dc;
  fVar3 = DAT_180b26e1c;
  fVar2 = DAT_180b26924;
  local_90 = 0xfffffffffffffffe;
  while( true ) {
    if (((int)param_1[0x41] != 0) &&
       ((fVar11 = *(float *)(param_1 + 0x5a) - *(float *)((longlong)param_1 + 0x2d4),
        fVar11 <= fVar4 || (fVar2 <= fVar11)))) {
      plVar5 = param_1;
      if ((((*(byte *)((longlong)param_1 + 0xfd) & 0x40) == 0) || (param_1[0x42] == 0)) &&
         (param_1[0x36] != 0)) {
        plVar5 = (longlong *)FUN_18008eb10();
      }
      iVar9 = 0;
      if (plVar5 == param_1) {
        local_120 = (longlong *)0x0;
        local_138[0] = 0;
        local_128 = 0;
        local_130 = plVar5;
        mesh_wait_static_edit_operation(local_138);
        plVar5 = local_120 + 0x16;
        uVar1 = *(ushort *)(local_120 + 0x18);
        fVar11 = *(float *)(local_120[0x17] + -4 + (ulonglong)uVar1 * 4);
        fVar12 = *(float *)((longlong)param_1 + 0x2d4);
        if (fVar11 < *(float *)((longlong)param_1 + 0x2d4)) {
          *(float *)((longlong)param_1 + 0x2d4) = fVar11;
          uVar1 = *(ushort *)(local_120 + 0x18);
          fVar12 = fVar11;
        }
        uVar6 = (uint)uVar1;
        if (uVar1 < 2) {
          iVar9 = uVar6 - 1;
          fVar11 = 0.0;
          iVar8 = iVar9;
        }
        else {
          iVar8 = uVar6 - 1;
          if (0 < (int)(uVar6 - 2)) {
            do {
              iVar7 = iVar8 + iVar9 >> 1;
              if (*(float *)(local_120[0x17] + (longlong)iVar7 * 4) <= fVar12) {
                iVar9 = iVar7;
                iVar7 = iVar8;
              }
              iVar8 = iVar7;
            } while (iVar9 < iVar8 + -1);
          }
          fVar11 = *(float *)(local_120[0x17] + (longlong)iVar9 * 4);
          fVar11 = (fVar12 - fVar11) / (*(float *)(local_120[0x17] + (longlong)iVar8 * 4) - fVar11);
          if (0.0 <= fVar11) {
            if (fVar3 <= fVar11) {
              fVar11 = fVar3;
            }
          }
          else {
            fVar11 = 0.0;
          }
        }
        if (-1 < iVar9) {
          (**(code **)(*param_1 + 0x28))(param_1);
          local_100 = 0;
          local_f8 = 0;
          local_d8 = 0;
          local_e8 = 0;
          local_f0 = 0;
          FUN_18026b7e0(&local_100,param_1,0);
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_18026beb0(&local_100,plVar5,iVar8,iVar9,fVar11);
          FUN_18026b910(&local_100);
        }
        FUN_180087850(local_138);
        if (local_120 != (longlong *)0x0) {
          (**(code **)(*local_120 + 0x38))();
        }
      }
      else {
        local_110 = 0;
        local_118 = plVar5;
        FUN_180087920(&local_118);
        lVar10 = local_108 + 0xb0;
        uVar1 = *(ushort *)(local_108 + 0xc0);
        fVar11 = *(float *)(*(longlong *)(local_108 + 0xb8) + -4 + (ulonglong)uVar1 * 4);
        fVar12 = *(float *)((longlong)param_1 + 0x2d4);
        if (fVar11 < *(float *)((longlong)param_1 + 0x2d4)) {
          *(float *)((longlong)param_1 + 0x2d4) = fVar11;
          uVar1 = *(ushort *)(local_108 + 0xc0);
          fVar12 = fVar11;
        }
        uVar6 = (uint)uVar1;
        if (uVar1 < 2) {
          iVar9 = uVar6 - 1;
          fVar11 = 0.0;
          iVar8 = iVar9;
        }
        else {
          iVar8 = uVar6 - 1;
          if (0 < (int)(uVar6 - 2)) {
            do {
              iVar7 = iVar8 + iVar9 >> 1;
              if (*(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar7 * 4) <= fVar12) {
                iVar9 = iVar7;
                iVar7 = iVar8;
              }
              iVar8 = iVar7;
            } while (iVar9 < iVar8 + -1);
          }
          fVar11 = *(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar9 * 4);
          fVar11 = (fVar12 - fVar11) /
                   (*(float *)(*(longlong *)(local_108 + 0xb8) + (longlong)iVar8 * 4) - fVar11);
          if (0.0 <= fVar11) {
            if (fVar3 <= fVar11) {
              fVar11 = fVar3;
            }
          }
          else {
            fVar11 = 0.0;
          }
        }
        if (-1 < iVar9) {
          (**(code **)(*param_1 + 0x28))(param_1);
          local_c8 = 0;
          local_c0 = 0;
          local_a0 = 0;
          local_b0 = 0;
          local_b8 = 0;
          FUN_18026b7e0(&local_c8,param_1,0);
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_18026beb0(&local_c8,lVar10,iVar8,iVar9,fVar11);
          FUN_18026b910(&local_c8);
        }
        FUN_1800879f0(&local_118);
      }
      *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)((longlong)param_1 + 0x2d4);
    }
    if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) != 0) break;
    param_1 = (longlong *)param_1[0x36];
  }
  return;
}




/* FUN_18007de00 @ 0x18007de00 */

longlong * FUN_18007de00(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong *plVar19;
  undefined1 *puVar20;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 uVar21;
  
  local_res10 = param_2;
  uVar18 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,9,0,0xfffffffffffffffe);
  plVar19 = (longlong *)FUN_18007c570(uVar18,0,0);
  *param_2 = (longlong)plVar19;
  if (plVar19 != (longlong *)0x0) {
    (**(code **)(*plVar19 + 0x28))(plVar19);
  }
  uVar21 = 1;
  *(byte *)(*param_2 + 0xfd) = *(byte *)(*param_2 + 0xfd) & 0xdf;
  lVar11 = param_1[0x18];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0xb8) = param_1[0x17];
  *(longlong *)(lVar3 + 0xc0) = lVar11;
  *(byte *)(*param_2 + 0xfd) = *(byte *)(*param_2 + 0xfd) & 0xbf;
  uVar2 = *(undefined4 *)((longlong)param_1 + 0xcc);
  lVar11 = param_1[0x1a];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0xd4);
  lVar12 = param_1[0x1b];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0xdc);
  lVar13 = param_1[0x1c];
  uVar6 = *(undefined4 *)((longlong)param_1 + 0xe4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 200) = (int)param_1[0x19];
  *(undefined4 *)(lVar3 + 0xcc) = uVar2;
  *(int *)(lVar3 + 0xd0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0xd4) = uVar4;
  *(int *)(lVar3 + 0xd8) = (int)lVar12;
  *(undefined4 *)(lVar3 + 0xdc) = uVar5;
  *(int *)(lVar3 + 0xe0) = (int)lVar13;
  *(undefined4 *)(lVar3 + 0xe4) = uVar6;
  if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
    FUN_18007d3d0(*param_2,param_1 + 0x36);
  }
  else {
    lVar3 = *param_2;
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))(param_1);
    FUN_18007d3d0(lVar3,&local_res8);
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  *(longlong *)(*param_2 + 0xa8) = param_1[0x15];
  pbVar1 = (byte *)(*param_2 + 0xfd);
  *pbVar1 = *pbVar1 ^ (*(byte *)(*param_2 + 0xfd) ^ *(byte *)((longlong)param_1 + 0xfd)) & 2;
  *(int *)(*param_2 + 0x100) = (int)param_1[0x20];
  lVar11 = param_1[0x48];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x238) = param_1[0x47];
  *(longlong *)(lVar3 + 0x240) = lVar11;
  lVar11 = param_1[0x4a];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x248) = param_1[0x49];
  *(longlong *)(lVar3 + 0x250) = lVar11;
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2ac);
  lVar11 = param_1[0x56];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x2b4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 0x2a8) = (int)param_1[0x55];
  *(undefined4 *)(lVar3 + 0x2ac) = uVar2;
  *(int *)(lVar3 + 0x2b0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0x2b4) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_1 + 700);
  lVar11 = param_1[0x58];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x2c4);
  lVar3 = *param_2;
  *(int *)(lVar3 + 0x2b8) = (int)param_1[0x57];
  *(undefined4 *)(lVar3 + 700) = uVar2;
  *(int *)(lVar3 + 0x2c0) = (int)lVar11;
  *(undefined4 *)(lVar3 + 0x2c4) = uVar4;
  *(int *)(*param_2 + 0x108) = (int)param_1[0x21];
  if ((longlong *)(*param_2 + 0x218) != param_1 + 0x43) {
    FUN_18008b9a0((longlong *)(*param_2 + 0x218),param_1[0x43],param_1[0x44]);
  }
  puVar20 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar20 = (undefined1 *)param_1[3];
  }
  (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar20);
  *(undefined1 *)(*param_2 + 0xf6) = *(undefined1 *)((longlong)param_1 + 0xf6);
  uVar18 = *(undefined8 *)((longlong)param_1 + 0x27c);
  uVar7 = *(undefined8 *)((longlong)param_1 + 0x284);
  uVar8 = *(undefined8 *)((longlong)param_1 + 0x28c);
  uVar9 = *(undefined8 *)((longlong)param_1 + 0x294);
  uVar10 = *(undefined8 *)((longlong)param_1 + 0x29c);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2a4);
  lVar3 = *param_2;
  *(undefined8 *)(lVar3 + 0x274) = *(undefined8 *)((longlong)param_1 + 0x274);
  *(undefined8 *)(lVar3 + 0x27c) = uVar18;
  *(undefined8 *)(lVar3 + 0x284) = uVar7;
  *(undefined8 *)(lVar3 + 0x28c) = uVar8;
  *(undefined8 *)(lVar3 + 0x294) = uVar9;
  *(undefined8 *)(lVar3 + 0x29c) = uVar10;
  *(undefined4 *)(lVar3 + 0x2a4) = uVar2;
  *(undefined1 *)(*param_2 + 0xff) = *(undefined1 *)((longlong)param_1 + 0xff);
  *(int *)(*param_2 + 0x270) = (int)param_1[0x4e];
  lVar11 = param_1[0x25];
  lVar12 = param_1[0x26];
  lVar13 = param_1[0x27];
  lVar14 = param_1[0x28];
  lVar15 = param_1[0x29];
  lVar16 = param_1[0x2a];
  lVar17 = param_1[0x2b];
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x120) = param_1[0x24];
  *(longlong *)(lVar3 + 0x128) = lVar11;
  *(longlong *)(lVar3 + 0x130) = lVar12;
  *(longlong *)(lVar3 + 0x138) = lVar13;
  *(longlong *)(lVar3 + 0x140) = lVar14;
  *(longlong *)(lVar3 + 0x148) = lVar15;
  *(longlong *)(lVar3 + 0x150) = lVar16;
  *(longlong *)(lVar3 + 0x158) = lVar17;
  lVar11 = param_1[0x2d];
  lVar12 = param_1[0x2e];
  lVar13 = param_1[0x2f];
  lVar14 = param_1[0x30];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x184);
  lVar15 = param_1[0x31];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x18c);
  lVar16 = param_1[0x32];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x194);
  lVar17 = param_1[0x33];
  uVar6 = *(undefined4 *)((longlong)param_1 + 0x19c);
  lVar3 = *param_2;
  *(longlong *)(lVar3 + 0x160) = param_1[0x2c];
  *(longlong *)(lVar3 + 0x168) = lVar11;
  *(longlong *)(lVar3 + 0x170) = lVar12;
  *(longlong *)(lVar3 + 0x178) = lVar13;
  *(int *)(lVar3 + 0x180) = (int)lVar14;
  *(undefined4 *)(lVar3 + 0x184) = uVar2;
  *(int *)(lVar3 + 0x188) = (int)lVar15;
  *(undefined4 *)(lVar3 + 0x18c) = uVar4;
  *(int *)(lVar3 + 400) = (int)lVar16;
  *(undefined4 *)(lVar3 + 0x194) = uVar5;
  *(int *)(lVar3 + 0x198) = (int)lVar17;
  *(undefined4 *)(lVar3 + 0x19c) = uVar6;
  pbVar1 = (byte *)(*param_2 + 0xfd);
  *pbVar1 = *pbVar1 ^ (*(byte *)(*param_2 + 0xfd) ^ *(byte *)((longlong)param_1 + 0xfd)) & 1;
  *(undefined1 *)(*param_2 + 0xf7) = *(undefined1 *)((longlong)param_1 + 0xf7);
  *(int *)(*param_2 + 0x208) = (int)param_1[0x41];
  *(int *)(*param_2 + 0x1f8) = (int)param_1[0x3f];
  *(undefined4 *)(*param_2 + 0x1fc) = *(undefined4 *)((longlong)param_1 + 0x1fc);
  *(int *)(*param_2 + 0x200) = (int)param_1[0x40];
  *(undefined4 *)(*param_2 + 0x204) = *(undefined4 *)((longlong)param_1 + 0x204);
  *(int *)(*param_2 + 0x2d0) = (int)param_1[0x5a];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2d4);
  *(undefined4 *)(*param_2 + 0x2d4) = uVar2;
  lVar3 = *param_2;
  plVar19 = (longlong *)param_1[0x4d];
  if (plVar19 != (longlong *)0x0) {
    local_res8 = plVar19;
    (**(code **)(*plVar19 + 0x28))(plVar19,uVar2,(int)lVar14,(int)lVar16,uVar21);
  }
  local_res8 = *(longlong **)(lVar3 + 0x268);
  *(longlong **)(lVar3 + 0x268) = plVar19;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  FUN_18007e350(*param_2,param_1 + 0x37);
  return param_2;
}




/* FUN_18007e1a0 @ 0x18007e1a0 */

void FUN_18007e1a0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  undefined2 local_10;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1[0x42] == 0) {
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
    *(undefined4 *)(param_1 + 0x41) = 0;
    FUN_180081760();
  }
  else {
    (**(code **)(*param_1 + 0x28))();
    local_40 = (longlong *)0x0;
    local_38 = (longlong *)0x0;
    local_18 = (longlong *)0x0;
    local_28 = 0;
    local_30[0] = 0;
    FUN_18026b7e0(&local_40,param_1,0,param_4,uVar2);
    (**(code **)(*param_1 + 0x38))(param_1);
    plVar1 = local_38;
    *(undefined4 *)(local_38 + 2) = 0;
    *(undefined4 *)(local_38 + 7) = 0;
    *(undefined4 *)(local_38 + 0x11) = 0;
    *(undefined4 *)(local_38 + 0xc) = 0;
    *(undefined2 *)(local_38 + 0x18) = 0;
    if (local_38[0x17] != 0) {
      FUN_18074b280();
    }
    plVar1[0x17] = 0;
    FUN_18008e740(plVar1[0x16]);
    plVar1[0x16] = 0;
    *(undefined4 *)(plVar1 + 0x19) = 0;
    local_10 = 0x101;
    if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
      if (local_e != '\0') {
        FUN_18007d5b0();
      }
      FUN_180087850(local_30);
      if ((char)local_10 != '\0') {
        FUN_180081760(local_40);
      }
      if (local_10._1_1_ != '\0') {
        FUN_180081760(local_40);
      }
      plVar1 = local_38;
      local_38 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    FUN_180087850(local_30);
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 0x38))();
    }
    if (local_38 != (longlong *)0x0) {
      (**(code **)(*local_38 + 0x38))();
    }
    if (local_40 != (longlong *)0x0) {
      (**(code **)(*local_40 + 0x38))();
      return;
    }
  }
  return;
}




/* FUN_18007e350 @ 0x18007e350 */

void FUN_18007e350(longlong param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  if (*param_2 != *(longlong *)(param_1 + 0x1b8)) {
    if (*(char *)(param_1 + 0xb1) != '\0') {
      FUN_180722320(
                   "Material\'s of original meshes can not be modified in run time, create a copy instead.."
                   );
      return;
    }
    FUN_180089350(param_1 + 0x1b8);
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    if (lVar2 != 0) {
      lVar6 = 0;
      bVar1 = *(byte *)(param_1 + 0xfd);
      bVar4 = (byte)((uint)*(undefined4 *)(*(longlong *)(lVar2 + 0x1e8) + 0x1588) >> 0x1b) << 7;
      *(byte *)(param_1 + 0xfd) = bVar4 | bVar1 & 0x7f;
      uVar5 = *(uint *)(lVar2 + 0x138) & 0x3000;
      if (uVar5 == 0x1000) {
        *(undefined1 *)(param_1 + 0xf7) = 1;
      }
      else {
        uVar3 = 0;
        if (uVar5 == 0x2000) {
          uVar3 = 2;
        }
        *(undefined1 *)(param_1 + 0xf7) = uVar3;
      }
      bVar4 = bVar4 | bVar1 & 0x77;
      *(byte *)(param_1 + 0xfd) = bVar4;
      plVar7 = (longlong *)(lVar2 + 0xb8);
      do {
        if (0xf < lVar6) break;
        if ((*plVar7 != 0) && (*(int *)(*plVar7 + 0x370) != 0)) {
          bVar4 = bVar4 | 8;
          *(byte *)(param_1 + 0xfd) = bVar4;
        }
        lVar6 = lVar6 + 1;
        plVar7 = plVar7 + 1;
      } while ((bVar4 & 8) == 0);
      FUN_1800801c0(param_1);
    }
  }
  return;
}




/* FUN_18007e460 @ 0x18007e460 */

void FUN_18007e460(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(&DAT_180da05b0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(char *)(param_1 + 0xfc) = *(char *)(param_1 + 0xfc) + '\x01';
  iVar1 = _Mtx_unlock(&DAT_180da05b0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18007e4c0 @ 0x18007e4c0 */

void FUN_18007e4c0(longlong param_1)

{
  char *pcVar1;
  longlong *plVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = _Mtx_lock(&DAT_180da05b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  pcVar1 = (char *)(param_1 + 0xfc);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    while( true ) {
      LOCK();
      bVar4 = *(char *)(param_1 + 0xec) == '\0';
      if (bVar4) {
        *(char *)(param_1 + 0xec) = '\x01';
      }
      UNLOCK();
      if (bVar4) break;
      Sleep(0);
    }
    while (*(int *)(param_1 + 0xe8) != 0) {
      Sleep(0);
    }
    if ((((*(longlong *)(param_1 + 0x210) != 0) &&
         (FUN_1800811a0(param_1), *(char *)(param_1 + 0xfc) == '\0')) &&
        (*(char *)(param_1 + 0xf4) == '\0')) &&
       (((*(byte *)(param_1 + 0xfd) & 0x20) == 0 || ((*(byte *)(param_1 + 0xfe) & 1) == 0)))) {
      plVar2 = *(longlong **)(param_1 + 0x210);
      *(undefined8 *)(param_1 + 0x210) = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    LOCK();
    if (*(char *)(param_1 + 0xec) == '\x01') {
      *(char *)(param_1 + 0xec) = '\0';
    }
    UNLOCK();
  }
  iVar3 = _Mtx_unlock(&DAT_180da05b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18007e5d0 @ 0x18007e5d0 */

undefined8 FUN_18007e5d0(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 0xfd);
  lVar2 = param_1;
  if ((bVar3 & 0x20) == 0) {
    lVar2 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (0 < *(int *)(lVar2 + 0x200)) {
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    bVar1 = *(byte *)(lVar2 + 0x394);
    if (bVar1 == 9) {
      bVar1 = FUN_180269780();
      *(byte *)(lVar2 + 0x394) = bVar1;
      bVar3 = *(byte *)(param_1 + 0xfd);
    }
    if ((bVar3 & 0x20) == 0) {
      param_1 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
    }
    if ((*(longlong *)(param_1 + 0x1e0) == 0) ||
       (*(byte *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) < 2)) {
      return 0;
    }
  }
  return 1;
}




/* render_set_uses_clip_planes @ 0x18007e690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int render_set_uses_clip_planes(ulonglong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong *puVar8;
  void *pvVar9;
  char *pcVar10;
  void *_Src;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar15;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined8 local_138;
  longlong *local_130;
  code *local_128;
  code *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 local_100;
  undefined2 local_f8;
  byte local_f6;
  longlong *local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  iVar6 = 0;
  if (((param_1[0x37] != 0) && (iVar6 = 0, (*(byte *)(param_2 + 1) & 4) == 0)) &&
     (*(char *)((longlong)param_2 + 0x12) == '\0')) {
    iVar6 = FUN_1802698f0();
  }
  if ((*(byte *)(param_2 + 1) & 0x20) == 0) {
    cVar5 = FUN_18007e5d0(param_1);
    if (cVar5 == '\0') {
      if ((char)param_2[2] != '\0') {
        local_138 = (ulonglong *)0x0;
        local_130 = (longlong *)0x0;
        local_128 = (code *)0x0;
        local_120 = _guard_check_icall;
        FUN_1800c2550(extraout_XMM0_Da,param_1,&local_138);
        if (local_128 != (code *)0x0) {
          (*local_128)(&local_138,0,0);
        }
      }
      cVar5 = FUN_18007e5d0(param_1);
      if (cVar5 == '\0') {
        iVar6 = iVar6 + 1;
        if (*param_2 != 0) {
          local_138 = param_1;
          FUN_180063870(*param_2,&local_138);
        }
      }
    }
    else if ((char)param_2[2] != '\0') {
      FUN_180083420(param_1,0);
    }
  }
  if ((*(byte *)(param_2 + 1) & 0x10) == 0) {
    return iVar6;
  }
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 3;
  local_118 = (undefined8 *)param_1[0x37];
  uVar13 = (uint)param_1[0x20] >> 0x16;
  pcVar10 = "";
  if ((char *)local_118[3] != (char *)0x0) {
    pcVar10 = (char *)local_118[3];
  }
  uVar7 = 0x1505;
  cVar5 = *pcVar10;
  while (cVar5 != '\0') {
    pcVar10 = pcVar10 + 1;
    uVar7 = uVar7 * 0x21 + (int)cVar5;
    cVar5 = *pcVar10;
  }
  uVar12 = (ulonglong)uVar7;
  if ((uVar13 & 1) != 0) {
    uVar12 = (ulonglong)uVar7 | 0x400000000;
  }
  lVar3 = param_2[9];
  if (lVar3 != 0) {
    plVar1 = (longlong *)(*(longlong *)(lVar3 + 8) + *(ulonglong *)(lVar3 + 0x10) * 8);
    puVar8 = (ulonglong *)*plVar1;
    plVar2 = (longlong *)
             (*(longlong *)(lVar3 + 8) + (uVar12 % (*(ulonglong *)(lVar3 + 0x10) & 0xffffffff)) * 8)
    ;
    for (puVar4 = (ulonglong *)*plVar2;
        (local_138 = puVar8, local_130 = plVar1, puVar4 != (ulonglong *)0x0 &&
        (local_138 = puVar4, local_130 = plVar2, uVar12 != *puVar4));
        puVar4 = (ulonglong *)puVar4[1]) {
    }
    if (local_138 != puVar8) goto LAB_18007eade;
  }
  plVar1 = param_2 + 5;
  if ((ulonglong)((param_2[7] - *plVar1) / 0x18) < 0x100) {
    puVar8 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1800,(char)param_2[8]);
    _Src = (void *)*plVar1;
    local_138 = puVar8;
    if (_Src != (void *)param_2[6]) {
      local_138 = (ulonglong *)(param_2[6] - (longlong)_Src);
      pvVar9 = memmove(puVar8,_Src,(size_t)local_138);
      _Src = (void *)*plVar1;
      local_138 = (ulonglong *)((longlong)pvVar9 + ((longlong)local_138 / 0x18) * 0x18);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *plVar1 = (longlong)puVar8;
    param_2[6] = (longlong)local_138;
    param_2[7] = (longlong)(puVar8 + 0x300);
  }
  puVar8 = (ulonglong *)0x0;
  local_108 = &local_d8;
  local_110 = local_118;
  local_100 = 0;
  local_f8 = 0;
  local_e8 = 1;
  local_118 = (undefined8 *)0x0;
  local_e0 = 0;
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0x10;
  local_f6 = (byte)uVar13 & 1;
  local_f0 = plVar1;
  strcpy_s(local_90,0x40,"uses_clip_planes");
  local_e4 = FUN_18007d010(param_1,&local_a8);
  local_a8 = rglString_base::vftable;
  uVar15 = shader_register_materials(extraout_XMM0_Da_00,&local_110);
  local_118 = &local_138;
  local_138 = (ulonglong *)0x0;
  cVar5 = FUN_180210a40(uVar15,plVar1,&local_138);
  if (cVar5 == '\0') {
    iVar6 = iVar6 + 1;
  }
  param_2[6] = *plVar1;
  lVar3 = param_2[9];
  uVar14 = uVar12 % (ulonglong)*(uint *)(lVar3 + 0x10);
  for (puVar4 = *(ulonglong **)(*(longlong *)(lVar3 + 8) + uVar14 * 8); puVar4 != (ulonglong *)0x0;
      puVar4 = (ulonglong *)puVar4[1]) {
    if (uVar12 == *puVar4) goto LAB_18007eade;
  }
  plVar1 = *(longlong **)(lVar3 + 0x30);
  uVar11 = (longlong)((int)plVar1[2] + 0xf) & 0xfffffffffffffff0;
  uVar13 = (int)uVar11 + 0x10;
  *(uint *)(plVar1 + 2) = uVar13;
  if (uVar13 < 0x4001) {
    puVar8 = (ulonglong *)(*plVar1 + uVar11);
  }
  *puVar8 = uVar12;
  puVar8[1] = 0;
  local_148 = 1;
  FUN_180772c10(lVar3 + 0x20,&local_138,*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x18))
  ;
  if ((char)local_138 != '\0') {
    uVar14 = uVar12 % (ulonglong)local_138._4_4_;
    FUN_18008cc80(lVar3,local_138._4_4_);
  }
  puVar8[1] = *(ulonglong *)(*(longlong *)(lVar3 + 8) + uVar14 * 8);
  *(ulonglong **)(*(longlong *)(lVar3 + 8) + uVar14 * 8) = puVar8;
  *(longlong *)(lVar3 + 0x18) = *(longlong *)(lVar3 + 0x18) + 1;
LAB_18007eade:
  FUN_180089b60(&local_d8);
  return iVar6;
}




/* FUN_18007eb20 @ 0x18007eb20 */

void FUN_18007eb20(void)

{
  FUN_180089b60();
  return;
}




/* FUN_18007eb40 @ 0x18007eb40 */

void FUN_18007eb40(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  return;
}




/* FUN_18007eb70 @ 0x18007eb70 */

ulonglong FUN_18007eb70(longlong param_1)

{
  int *piVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    lVar6 = 0xb8;
    lVar5 = DAT_180d91cf0;
    do {
      lVar3 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x1b8));
      if ((((lVar3 != 0) && (*(longlong *)(*(longlong *)(param_1 + 0x1b8) + 0x330 + lVar6) == 0)) &&
          ((*(uint *)(lVar3 + 0x328) & 0x20000000) == 0)) && (*(longlong *)(lVar3 + 0x378) == 0)) {
        if (*(longlong *)(lVar3 + 0x1d8) == 0) {
          FUN_180277ed0(lVar3,0);
          lVar5 = DAT_180d91cf0;
          piVar1 = (int *)(*(longlong *)(lVar6 + *(longlong *)(param_1 + 0x1b8)) + 0x3b0);
          *piVar1 = *piVar1 + 1;
        }
        else if (lVar5 != 0) {
          *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
        }
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 < 0x138);
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 0xf9) != '\0') {
    if (*(longlong *)(param_1 + 0x1d8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    LOCK();
    bVar2 = *(byte *)(param_1 + 0xf9);
    *(byte *)(param_1 + 0xf9) = 0;
    UNLOCK();
  }
  uVar4 = (ulonglong)bVar2;
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    FUN_180088b70();
    uVar4 = *(ulonglong *)(param_1 + 0x1f0);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    if (uVar4 != 0) {
      *(byte *)(uVar4 + 0xfe) = *(byte *)(uVar4 + 0xfe) & 0xf7;
    }
  }
  return uVar4;
}




/* render_set_use_gpu_billboards @ 0x18007ec80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_set_use_gpu_billboards(longlong *param_1)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  byte bVar6;
  undefined1 auStack_88 [32];
  uint *local_68;
  undefined8 local_60;
  undefined **local_58;
  ulonglong *local_50;
  uint local_48 [2];
  ulonglong local_40 [2];
  undefined8 local_30;
  char local_28;
  char local_27;
  char local_26;
  ulonglong local_20;
  
  local_60 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  uVar1 = *(undefined8 *)(param_1[0x37] + 0x1e8);
  local_58 = rglConstString<32>::vftable;
  local_50 = local_40;
  local_40[0] = local_40[0] & 0xffffffffffffff00;
  local_48[0] = 0x12;
  strcpy_s((char *)local_40,0x20,"use_gpu_billboards");
  uVar3 = shader_parse_flag(uVar1,&local_58,0);
  local_58 = rglString_base::vftable;
  if (uVar3 != 0) {
    lVar5 = param_1[0x37];
    if ((*(ulonglong *)(lVar5 + 0x140) & uVar3) != 0) {
      bVar6 = *(byte *)((longlong)param_1 + 0xfd) & 0x20;
      plVar4 = param_1;
      if (bVar6 == 0) {
        plVar4 = (longlong *)FUN_18008eff0(param_1[0x36]);
      }
      if (((*(uint *)(plVar4 + 0x20) & 0x8000000) == 0) && (bVar6 != 0)) {
        local_68 = (uint *)param_1;
        (**(code **)(*param_1 + 0x28))(param_1);
        local_58 = (undefined **)0x0;
        local_50 = (ulonglong *)0x0;
        local_68 = local_48;
        local_30 = 0;
        local_40[0] = 0;
        local_48[0] = local_48[0] & 0xffffff00;
        FUN_18026b7e0(&local_58,param_1,0);
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_180274b60(&local_58);
        FUN_18026b890(&local_58);
        FUN_18026b910(&local_58);
        lVar5 = param_1[0x37];
      }
      if ((*(ulonglong *)(lVar5 + 0x140) & uVar3) != 0) {
        return;
      }
    }
    plVar4 = param_1;
    if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
      plVar4 = (longlong *)FUN_18008eff0(param_1[0x36]);
    }
    if ((*(uint *)(plVar4 + 0x20) & 0x8000000) != 0) {
      local_68 = (uint *)param_1;
      (**(code **)(*param_1 + 0x28))(param_1);
      local_58 = (undefined **)0x0;
      local_50 = (ulonglong *)0x0;
      local_68 = local_48;
      local_30 = 0;
      local_40[0] = 0;
      local_48[0] = local_48[0] & 0xffffff00;
      FUN_18026b7e0(&local_58,param_1,0);
      (**(code **)(*param_1 + 0x38))(param_1);
      FUN_1802757b0(&local_58);
      if (local_50 != (ulonglong *)0x0) {
        if (local_26 != '\0') {
          FUN_18007d5b0(local_58);
        }
        FUN_180087850(local_48);
        if (local_28 != '\0') {
          FUN_180081760(local_58);
        }
        if (local_27 != '\0') {
          FUN_180081760(local_58);
        }
        puVar2 = local_50;
        local_68 = (uint *)local_50;
        local_50 = (ulonglong *)0x0;
        if (puVar2 != (ulonglong *)0x0) {
          (**(code **)(*puVar2 + 0x38))();
        }
      }
      FUN_18026b910(&local_58);
    }
  }
  return;
}




/* FUN_18007eef0 @ 0x18007eef0 */

void FUN_18007eef0(longlong param_1,char param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = param_2 * '\x02';
  *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) & 0xfd | bVar2;
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x138);
    if ((uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      return;
    }
    if ((uVar1 & 0x10) != 0) {
      *(char *)(param_1 + 0xff) = ((bVar2 & 2) == 0) + '\x01';
      return;
    }
  }
  *(char *)(param_1 + 0xff) = ((bVar2 & 2) != 0) + '\x01';
  return;
}




/* FUN_18007ef50 @ 0x18007ef50 */

undefined8 FUN_18007ef50(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong *plVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  code *pcVar15;
  bool bVar16;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined1 local_66;
  undefined4 local_64;
  undefined1 local_60;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  
  lVar13 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar13 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
  }
  lVar12 = *(longlong *)(param_1 + 0x1b8);
  bVar6 = *(byte *)(lVar12 + 0x394);
  if (bVar6 == 9) {
    bVar6 = FUN_180269780();
    *(byte *)(lVar12 + 0x394) = bVar6;
  }
  if ((*(longlong *)(lVar13 + 0x1e0) == 0) ||
     (((lVar12 = (ulonglong)bVar6 * 0x18,
       *(char *)(*(longlong *)(lVar13 + 0x1e0) + 0x15 + lVar12) != '\x03' &&
       (*(char *)(*(longlong *)(lVar13 + 0x1e0) + 0x15 + lVar12) != '\x04')) &&
      (*(char *)(*(longlong *)(lVar13 + 0x1e0) + lVar12 + 0x15) != '\x02')))) {
    *(int *)(param_2 + 0x17548) = *(int *)(param_2 + 0x17548) + 1;
  }
  else if (*(char *)(*(longlong *)(lVar13 + 0x1e0) + lVar12 + 0x15) != '\x04') {
    local_78 = 0;
    local_70 = 0;
    local_6c = 0xffffffff;
    local_68 = 1;
    local_66 = 0;
    local_64 = 0xffffffff;
    local_60 = 1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 3;
    local_30 = 0;
    iVar8 = FUN_1802698f0(*(undefined8 *)(param_1 + 0x1b8),&local_78);
    if (iVar8 < 1) {
      if (local_50 != 0) {
        FUN_18074b280();
      }
      bVar5 = false;
      if ((*(byte *)(param_1 + 0xfd) & 8) != 0) {
        lVar13 = 0xb8;
        pcVar15 = FUN_18027f790;
        do {
          lVar12 = *(longlong *)(lVar13 + *(longlong *)(param_1 + 0x1b8));
          if (((lVar12 != 0) && (lVar11 = *(longlong *)(lVar12 + 0x378), lVar11 != 0)) &&
             ((cVar7 = FUN_1802805d0(), cVar7 != '\0' &&
              ((*(char *)(lVar11 + 0xfe) != '\0' &&
               (bVar5 = true, (*(byte *)(param_2 + 0x1be8) & 0x20) != 0)))))) {
            pcVar4 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
            if (pcVar4 == pcVar15) {
              lVar11 = (*(longlong **)(param_2 + 0x8580))[0xe9];
            }
            else {
              lVar11 = (*pcVar4)();
            }
            puVar1 = (uint *)(lVar11 + 0x43c0);
            LOCK();
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + 1;
            UNLOCK();
            uVar9 = uVar3 >> 10;
            uVar14 = (ulonglong)uVar9;
            if (*(longlong *)(lVar11 + 0x43c8 + (ulonglong)uVar9 * 8) == 0) {
              lVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0x25);
              plVar2 = (longlong *)(lVar11 + 0x43c8 + uVar14 * 8);
              LOCK();
              bVar16 = *plVar2 == 0;
              if (bVar16) {
                *plVar2 = lVar10;
              }
              UNLOCK();
              if (bVar16) {
                LOCK();
                *(undefined1 *)(uVar14 + 0x48 + (longlong)puVar1) = 0;
                UNLOCK();
              }
              else {
                if (lVar10 != 0) {
                  FUN_18074b280();
                }
                do {
                } while (*(char *)(uVar14 + 0x48 + (longlong)puVar1) != '\0');
              }
            }
            else {
              do {
              } while (*(char *)(uVar14 + 0x48 + (longlong)puVar1) != '\0');
            }
            *(longlong *)
             (*(longlong *)(lVar11 + 0x43c8 + uVar14 * 8) + (ulonglong)(uVar3 + uVar9 * -0x400) * 8)
                 = lVar12;
            pcVar15 = FUN_18027f790;
          }
          lVar13 = lVar13 + 8;
        } while (lVar13 < 0x138);
        if (bVar5) {
          return 0;
        }
      }
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) | 8;
      return 1;
    }
    if (local_50 != 0) {
      FUN_18074b280();
    }
  }
  return 0;
}




/* FUN_18007f240 @ 0x18007f240 */

void FUN_18007f240(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_18007f280 @ 0x18007f280 */

ulonglong FUN_18007f280(longlong param_1,uint *param_2,float *param_3,longlong param_4,
                       undefined8 param_5)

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
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  char cVar20;
  undefined8 uVar21;
  longlong lVar22;
  ulonglong uVar23;
  byte bVar24;
  byte bVar25;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  
  if (*(char *)(param_1 + 0xf9) == '\0') {
    uVar21 = crash_write_dump(DAT_180d9d9a8,0xc0,8,9);
    uVar21 = FUN_18008e020(uVar21);
    *(undefined8 *)(param_1 + 0x1d8) = uVar21;
    LOCK();
    *(undefined1 *)(param_1 + 0xf9) = 1;
    UNLOCK();
  }
  if ((char)*(byte *)(param_1 + 0xfd) < '\0') {
    lVar22 = *(longlong *)(param_1 + 0x1b8);
    uVar21 = *(undefined8 *)(lVar22 + 0x298);
    *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(lVar22 + 0x290);
    *(undefined8 *)(param_1 + 0x2b0) = uVar21;
    uVar16 = *(undefined4 *)(lVar22 + 0x2a4);
    uVar17 = *(undefined4 *)(lVar22 + 0x2a8);
    uVar18 = *(undefined4 *)(lVar22 + 0x2ac);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar22 + 0x2a0);
    *(undefined4 *)(param_1 + 700) = uVar16;
    *(undefined4 *)(param_1 + 0x2c0) = uVar17;
    *(undefined4 *)(param_1 + 0x2c4) = uVar18;
  }
  uVar23 = (ulonglong)*(uint *)(param_1 + 0x270);
  if ((*param_2 & *(uint *)(param_1 + 0x270)) == 0) goto LAB_18007f871;
  bVar24 = *(byte *)(param_1 + 0xfd) & 0x20;
  lVar22 = param_1;
  if (bVar24 == 0) {
    lVar22 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(int *)(lVar22 + 0x200) == 0) {
LAB_18007f373:
    lVar22 = *(longlong *)(param_1 + 0x1b8);
    uVar23 = 0;
    if (*(char *)(lVar22 + 0x394) != '\t') goto LAB_18007f871;
    uVar23 = FUN_180269780();
    *(char *)(lVar22 + 0x394) = (char)uVar23;
    if ((char)uVar23 != '\t') goto LAB_18007f871;
  }
  else {
    lVar22 = param_1;
    if (bVar24 == 0) {
      lVar22 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
    }
    if (*(int *)(lVar22 + 0x1fc) * 3 == 0) goto LAB_18007f373;
  }
  cVar20 = FUN_18008e6f0(param_1);
  if ((cVar20 == '\0') || (param_4 == 0)) {
    FUN_180083420(param_1,0);
    if ((*(byte *)(param_1 + 0xfe) & 8) == 0) {
      uVar21 = FUN_18007ef50(param_1,param_2);
      bVar24 = (char)uVar21 << 3;
      uVar23 = CONCAT71((int7)((ulonglong)uVar21 >> 8),bVar24);
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7 | bVar24;
      if ((bVar24 & 8) == 0) {
LAB_18007f871:
        return uVar23 & 0xffffffffffffff00;
      }
    }
    FUN_18007f8a0(param_1,param_2,param_5);
  }
  if ((*(uint *)(param_1 + 0x100) & 0x4000000) == 0) {
    FUN_18008e3a0(&local_f8,param_2 + 0xc,*(undefined1 *)(param_1 + 0xf7),param_3);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x154);
    fVar2 = *(float *)(param_1 + 0x150);
    fVar3 = *(float *)(param_1 + 0x158);
    fVar4 = param_3[6];
    fVar5 = param_3[10];
    fVar6 = param_3[5];
    fVar7 = param_3[9];
    fVar8 = param_3[4];
    fVar9 = param_3[8];
    fVar10 = param_3[2];
    fVar11 = param_3[1];
    local_108 = *param_3 * fVar2 + fVar8 * fVar1 + fVar9 * fVar3 + param_3[0xc];
    fVar12 = *(float *)(param_1 + 0x120);
    fVar13 = *(float *)(param_1 + 0x124);
    fVar14 = *(float *)(param_1 + 0x128);
    fStack_104 = fVar11 * fVar2 + fVar6 * fVar1 + fVar7 * fVar3 + param_3[0xd];
    fStack_100 = fVar10 * fVar2 + fVar4 * fVar1 + fVar5 * fVar3 + param_3[0xe];
    uStack_fc = 0x7f7fffff;
    local_138 = *param_3 * fVar12 + fVar8 * fVar13 + fVar9 * fVar14;
    local_134 = fVar11 * fVar12 + fVar6 * fVar13 + fVar7 * fVar14;
    local_130 = fVar10 * fVar12 + fVar4 * fVar13 + fVar5 * fVar14;
    fVar1 = *(float *)(param_1 + 0x134);
    fVar2 = *(float *)(param_1 + 0x138);
    fVar3 = *(float *)(param_1 + 0x130);
    local_12c = 0x7f7fffff;
    local_128 = *param_3 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
    fStack_124 = fVar11 * fVar3 + fVar6 * fVar1 + fVar7 * fVar2;
    fStack_120 = fVar10 * fVar3 + fVar4 * fVar1 + fVar5 * fVar2;
    fVar1 = *(float *)(param_1 + 0x144);
    fVar2 = *(float *)(param_1 + 0x148);
    uStack_11c = 0x7f7fffff;
    fVar3 = *(float *)(param_1 + 0x140);
    local_118 = *param_3 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
    fStack_114 = fVar11 * fVar3 + fVar6 * fVar1 + fVar7 * fVar2;
    fStack_110 = fVar10 * fVar3 + fVar4 * fVar1 + fVar5 * fVar2;
    uStack_10c = 0x7f7fffff;
    FUN_18008e3a0(&local_f8,param_2 + 0xc,*(undefined1 *)(param_1 + 0xf7),&local_138);
  }
  uVar19 = param_2[0x6fa];
  iVar15 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (((*(byte *)(param_1 + 0xfd) & 1) == 0) &&
     ((*(int *)(param_1 + 0x1d0) == iVar15 || (*(int *)(param_1 + 0x1d0) == iVar15 + -1)))) {
    bVar24 = 0;
  }
  else {
    bVar24 = 1;
  }
  *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) & 0xfe | bVar24;
  bVar25 = (byte)uVar19 & 0x20;
  if ((bVar25 != 0) && (bVar24 != 0)) {
    *(undefined8 *)(param_1 + 0x160) = local_f8;
    *(undefined8 *)(param_1 + 0x168) = uStack_f0;
    *(undefined8 *)(param_1 + 0x170) = local_e8;
    *(undefined8 *)(param_1 + 0x178) = uStack_e0;
    *(undefined8 *)(param_1 + 0x180) = local_d8;
    *(undefined8 *)(param_1 + 0x188) = uStack_d0;
    *(undefined8 *)(param_1 + 400) = local_c8;
    *(undefined8 *)(param_1 + 0x198) = uStack_c0;
  }
  uVar23 = FUN_180288260(param_2,param_1,&local_f8,param_4,param_5);
  *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) & 0xfe;
  *(int *)(param_1 + 0x1d0) = iVar15;
  if (bVar25 == 0) {
    return uVar23;
  }
  *(undefined8 *)(param_1 + 0x160) = local_f8;
  *(undefined8 *)(param_1 + 0x168) = uStack_f0;
  *(undefined8 *)(param_1 + 0x170) = local_e8;
  *(undefined8 *)(param_1 + 0x178) = uStack_e0;
  *(undefined8 *)(param_1 + 0x180) = local_d8;
  *(undefined8 *)(param_1 + 0x188) = uStack_d0;
  *(undefined8 *)(param_1 + 400) = local_c8;
  *(undefined8 *)(param_1 + 0x198) = uStack_c0;
  return uVar23;
}




/* FUN_18007f8a0 @ 0x18007f8a0 */

void FUN_18007f8a0(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint *puVar16;
  bool bVar17;
  undefined4 local_res20 [2];
  undefined4 local_68 [2];
  undefined8 *local_60;
  longlong local_58;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x390);
  if (((uVar1 >> 0x19 & 1) != 0) ||
     ((*(longlong *)(param_1 + 600) != 0 && (0 < *(int *)(*(longlong *)(param_1 + 600) + 0x1c))))) {
    iVar13 = *(int *)(DAT_180d91cf0 + 0x28c);
    puVar8 = *(undefined8 **)(param_1 + 600);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
      *(undefined8 *)((longlong)puVar8 + 0x2c) = 0xffffffffffffffff;
      *(undefined4 *)(puVar8 + 9) = 0xffffffff;
      *puVar8 = 0;
      puVar8[2] = 0;
      puVar8[7] = 0;
      *(undefined4 *)(puVar8 + 5) = 0xffffffff;
      *(undefined4 *)(puVar8 + 4) = 0xffffffff;
      puVar8[3] = 0;
      *(undefined4 *)(puVar8 + 8) = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined1 *)((longlong)puVar8 + 0x44) = 0;
      *(undefined1 *)((longlong)puVar8 + 0x24) = 0;
      *(undefined8 **)(param_1 + 600) = puVar8;
    }
    if (*(int *)(puVar8 + 4) != iVar13) {
      *(int *)(puVar8 + 4) = iVar13;
      FUN_180081270(param_1,param_3);
      if (((byte)(uVar1 >> 0x19) & 1) != 0) {
        if ((*(uint *)(param_1 + 0x100) & 0x800) != 0) {
          FUN_180087020(param_1);
        }
        local_58 = DAT_180d91d18 + 0xd6b8;
        puVar16 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xe8c8) * 0x908 + local_58);
        LOCK();
        uVar1 = *puVar16;
        *puVar16 = *puVar16 + 1;
        UNLOCK();
        uVar6 = uVar1 >> 9;
        uVar14 = (ulonglong)uVar6;
        pcVar12 = (char *)((longlong)puVar16 + uVar14 + 0x808);
        puVar15 = puVar16 + (ulonglong)uVar6 * 2 + 2;
        do {
          iVar13 = (int)uVar14;
          if (*(longlong *)puVar15 == 0) {
            lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc000,0x25);
            LOCK();
            bVar17 = *(longlong *)(puVar16 + (longlong)iVar13 * 2 + 2) == 0;
            if (bVar17) {
              *(longlong *)(puVar16 + (longlong)iVar13 * 2 + 2) = lVar9;
            }
            UNLOCK();
            if (bVar17) {
              FUN_1800f8e90(puVar16,iVar13 << 9);
              LOCK();
              *(undefined1 *)((longlong)iVar13 + 0x808 + (longlong)puVar16) = 0;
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
          pcVar12 = pcVar12 + 1;
          uVar14 = (ulonglong)(iVar13 + 1);
          puVar15 = puVar15 + 2;
        } while ((longlong)(pcVar12 + (-0x808 - (longlong)puVar16)) <= (longlong)(ulonglong)uVar6);
        puVar8 = (undefined8 *)
                 (*(longlong *)
                   ((longlong)*(int *)(local_58 + 0x1210) * 0x908 + local_58 + 8 +
                   (ulonglong)uVar6 * 8) + (ulonglong)(uVar1 - (uVar1 & 0xfffffe00)) * 0x60);
        lVar9 = param_1;
        local_60 = puVar8;
        if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
          lVar9 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
        }
        lVar10 = *(longlong *)(param_1 + 0x1b8);
        bVar5 = *(byte *)(lVar10 + 0x394);
        if (bVar5 == 9) {
          bVar5 = FUN_180269780();
          *(byte *)(lVar10 + 0x394) = bVar5;
        }
        lVar9 = *(longlong *)(lVar9 + 0x1e0);
        puVar8[1] = *(undefined8 *)(lVar9 + 8 + (ulonglong)bVar5 * 0x18);
        *puVar8 = *(undefined8 *)(lVar9 + (ulonglong)bVar5 * 0x18);
        *(undefined4 *)(local_60 + 2) = *(undefined4 *)(*(longlong *)(param_1 + 600) + 0x2c);
        *(undefined4 *)((longlong)local_60 + 0x14) =
             *(undefined4 *)(*(longlong *)(param_1 + 600) + 0x4c);
        *(int *)(local_60 + 9) = (int)*(char *)(*(longlong *)(param_1 + 600) + 0x44);
        if ((*(longlong *)(param_1 + 0x2c8) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x14) == 0)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = *(undefined4 *)(param_1 + 0x108);
        }
        *(undefined4 *)(local_60 + 3) = uVar7;
        if ((*(longlong *)(param_1 + 0x2c8) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x14) == 0)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = *(undefined4 *)(param_1 + 0x10c);
        }
        *(undefined4 *)((longlong)local_60 + 0x1c) = uVar7;
        if ((*(longlong *)(param_1 + 0x2c8) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x14) == 0)) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = *(undefined4 *)(param_1 + 0x110);
        }
        *(undefined4 *)(local_60 + 4) = uVar7;
        *(byte *)((longlong)local_60 + 0x4e) = *(byte *)(param_1 + 0xfe) >> 4 & 1;
        if (*(int *)(param_1 + 0x108) != -1) {
          puVar11 = *(undefined4 **)(param_1 + 0x2c8);
          uVar7 = puVar11[1];
          uVar2 = puVar11[2];
          uVar3 = puVar11[3];
          *(undefined4 *)(local_60 + 5) = *puVar11;
          *(undefined4 *)((longlong)local_60 + 0x2c) = uVar7;
          *(undefined4 *)(local_60 + 6) = uVar2;
          *(undefined4 *)((longlong)local_60 + 0x34) = uVar3;
          uVar4 = *(undefined8 *)(puVar11 + 6);
          local_60[7] = *(undefined8 *)(puVar11 + 4);
          local_60[8] = uVar4;
        }
        *(undefined1 *)((longlong)local_60 + 0x4f) =
             *(undefined1 *)(*(longlong *)(param_1 + 600) + 0x24);
        lVar9 = *(longlong *)(param_1 + 600);
        if (*(char *)(lVar9 + 0x24) != '\0') {
          uVar7 = *(undefined4 *)(param_1 + 0x2ac);
          uVar2 = *(undefined4 *)(param_1 + 0x2b0);
          uVar3 = *(undefined4 *)(param_1 + 0x2b4);
          *(undefined4 *)(local_60 + 10) = *(undefined4 *)(param_1 + 0x2a8);
          *(undefined4 *)((longlong)local_60 + 0x54) = uVar7;
          *(undefined4 *)(local_60 + 0xb) = uVar2;
          *(undefined4 *)((longlong)local_60 + 0x5c) = uVar3;
          lVar9 = *(longlong *)(param_1 + 600);
        }
        *(bool *)((longlong)local_60 + 0x4c) = *(longlong *)(lVar9 + 0x10) != 0;
        *(undefined1 *)((longlong)local_60 + 0x4d) = 1;
        if ((*(char *)(param_3 + 0xc) != '\0') ||
           (0 < *(int *)(*(longlong *)(param_1 + 600) + 0x1c))) {
          *(undefined1 *)((longlong)local_60 + 0x4d) = 0;
        }
        if (*(longlong *)(param_2 + 0x28) == 0) {
          local_68[0] = 0xffffffff;
          puVar11 = local_68;
        }
        else {
          local_res20[0] = 0xffffffff;
          puVar11 = local_res20;
          param_2 = *(longlong *)(param_2 + 0x28);
        }
        FUN_180089c00(param_2 + 0x7ba0,puVar11,&local_60);
      }
    }
  }
  return;
}




/* FUN_18007fca0 @ 0x18007fca0 */

ulonglong FUN_18007fca0(longlong param_1,undefined8 param_2,undefined4 param_3,float *param_4,
                       undefined4 param_5,undefined4 param_6)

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
  char cVar18;
  ulonglong in_RAX;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  byte bVar22;
  float fVar23;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  
  lVar21 = *(longlong *)(param_1 + 0x1b8);
  if (lVar21 != 0) {
    bVar22 = *(byte *)(param_1 + 0xfd) & 0x20;
    lVar19 = param_1;
    if (bVar22 == 0) {
      lVar19 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
    }
    if (*(int *)(lVar19 + 0x200) != 0) {
      lVar19 = param_1;
      if (bVar22 == 0) {
        lVar19 = FUN_18008eff0(*(undefined8 *)(param_1 + 0x1b0));
      }
      if (*(int *)(lVar19 + 0x1fc) * 3 != 0) goto LAB_18007fd51;
    }
    in_RAX = 0;
    if (*(char *)(lVar21 + 0x394) == '\t') {
      in_RAX = FUN_180269780(lVar21);
      *(char *)(lVar21 + 0x394) = (char)in_RAX;
      if ((char)in_RAX == '\t') {
LAB_18007fd51:
        lVar21 = *(longlong *)(param_1 + 0x1b8);
        cVar18 = *(char *)(lVar21 + 0x394);
        if (cVar18 == '\t') {
          cVar18 = FUN_180269780();
          *(char *)(lVar21 + 0x394) = cVar18;
        }
        cVar18 = FUN_180083480(param_1,param_1 + 0x1e8,cVar18,1);
        if (cVar18 == '\0') {
          *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7;
        }
        if ((*(uint *)(param_1 + 0x100) & 0x4000000) == 0) {
          local_f8 = *(undefined8 *)param_4;
          uStack_f0._0_4_ = (float)*(undefined8 *)(param_4 + 2);
          local_e8 = *(undefined8 *)(param_4 + 4);
          uStack_e0._0_4_ = (float)*(undefined8 *)(param_4 + 6);
          local_d8 = *(undefined8 *)(param_4 + 8);
          uStack_d0._0_4_ = (float)*(undefined8 *)(param_4 + 10);
          local_c8 = *(undefined8 *)(param_4 + 0xc);
          fVar23 = param_4[0xe];
        }
        else {
          fVar1 = *(float *)(param_1 + 0x150);
          fVar2 = *(float *)(param_1 + 0x154);
          fVar3 = *(float *)(param_1 + 0x158);
          fVar4 = param_4[2];
          fVar5 = param_4[6];
          fVar6 = param_4[1];
          fVar7 = param_4[10];
          fVar8 = *(float *)(param_1 + 0x128);
          fVar9 = param_4[5];
          fVar10 = *(float *)(param_1 + 0x124);
          fVar23 = fVar4 * fVar1 + fVar5 * fVar2 + fVar7 * fVar3 + param_4[0xe];
          fVar11 = *(float *)(param_1 + 0x120);
          fVar12 = *(float *)(param_1 + 0x134);
          fVar13 = *(float *)(param_1 + 0x130);
          fVar14 = *(float *)(param_1 + 0x138);
          uStack_f0._0_4_ = fVar4 * fVar11 + fVar5 * fVar10 + fVar7 * fVar8;
          fVar15 = *(float *)(param_1 + 0x144);
          uStack_e0._0_4_ = fVar13 * fVar4 + fVar12 * fVar5 + fVar14 * fVar7;
          fVar16 = *(float *)(param_1 + 0x148);
          fVar17 = *(float *)(param_1 + 0x140);
          local_e8 = CONCAT44(fVar13 * fVar6 + fVar12 * fVar9 + fVar14 * param_4[9],
                              fVar13 * *param_4 + fVar12 * param_4[4] + fVar14 * param_4[8]);
          uStack_d0._0_4_ = fVar17 * fVar4 + fVar15 * fVar5 + fVar16 * fVar7;
          local_d8 = CONCAT44(fVar17 * fVar6 + fVar15 * fVar9 + fVar16 * param_4[9],
                              fVar17 * *param_4 + fVar15 * param_4[4] + fVar16 * param_4[8]);
          local_f8 = CONCAT44(fVar6 * fVar11 + fVar9 * fVar10 + param_4[9] * fVar8,
                              *param_4 * fVar11 + param_4[4] * fVar10 + param_4[8] * fVar8);
          local_c8 = CONCAT44(fVar6 * fVar1 + fVar9 * fVar2 + param_4[9] * fVar3 + param_4[0xd],
                              *param_4 * fVar1 + param_4[4] * fVar2 + param_4[8] * fVar3 +
                              param_4[0xc]);
        }
        _fStack_c0 = CONCAT44(DAT_180b26e1c,fVar23);
        uStack_d0 = (ulonglong)(uint)(float)uStack_d0;
        uStack_e0 = (ulonglong)(uint)(float)uStack_e0;
        uStack_f0 = (ulonglong)(uint)(float)uStack_f0;
        uVar20 = FUN_1802914e0(param_2,param_1,param_3,&local_f8,param_5,param_6);
        return uVar20;
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1800801c0 @ 0x1800801c0 */

void FUN_1800801c0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  
  lVar8 = param_1;
  if ((*(longlong *)(param_1 + 0x1c8) != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1c8) + 0x28), lVar1 != 0)) {
    fVar11 = (*(float *)(lVar1 + 0x74) * *(float *)(lVar1 + 0x88) -
             *(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 0x84)) * *(float *)(lVar1 + 0x90);
    FUN_18007eef0(fVar11,(*(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 0x80) -
                         *(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 0x88)) *
                         *(float *)(lVar1 + 0x94) + fVar11 +
                         (*(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 0x84) -
                         *(float *)(lVar1 + 0x74) * *(float *)(lVar1 + 0x80)) *
                         *(float *)(lVar1 + 0x98) < 0.0);
  }
  if (*(longlong *)(lVar8 + 0x1b8) == 0) {
LAB_1800802b4:
    bVar10 = (*(byte *)(param_1 + 0xfd) & 2) != 0;
  }
  else {
    uVar9 = *(uint *)(*(longlong *)(lVar8 + 0x1b8) + 0x138);
    if ((uVar9 & 0x20) != 0) {
      cVar5 = '\0';
      goto LAB_1800802c0;
    }
    if ((uVar9 & 0x10) == 0) goto LAB_1800802b4;
    bVar10 = (*(byte *)(param_1 + 0xfd) & 2) == 0;
  }
  cVar5 = bVar10 + '\x01';
LAB_1800802c0:
  *(char *)(param_1 + 0xff) = cVar5;
  lVar8 = *(longlong *)(param_1 + 0x1b8);
  uVar9 = *(uint *)(lVar8 + 0x138) & 0x3000;
  uVar6 = 0;
  if (uVar9 == 0x1000) {
    *(undefined1 *)(param_1 + 0xf7) = 1;
  }
  else {
    if (uVar9 == 0x2000) {
      uVar6 = 2;
    }
    *(undefined1 *)(param_1 + 0xf7) = uVar6;
  }
  if ((((*(float *)(lVar8 + 0x290) != 0.0) || (*(float *)(lVar8 + 0x294) != 0.0)) ||
      (*(float *)(lVar8 + 0x298) != 0.0)) || (*(float *)(lVar8 + 0x29c) != 0.0)) {
    uVar2 = *(undefined4 *)(lVar8 + 0x294);
    uVar3 = *(undefined4 *)(lVar8 + 0x298);
    uVar4 = *(undefined4 *)(lVar8 + 0x29c);
    *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(lVar8 + 0x290);
    *(undefined4 *)(param_1 + 0x2ac) = uVar2;
    *(undefined4 *)(param_1 + 0x2b0) = uVar3;
    *(undefined4 *)(param_1 + 0x2b4) = uVar4;
  }
  if (((*(float *)(lVar8 + 0x2a0) != 0.0) || (*(float *)(lVar8 + 0x2a4) != 0.0)) ||
     ((*(float *)(lVar8 + 0x2a8) != 0.0 || (*(float *)(lVar8 + 0x2ac) != 0.0)))) {
    uVar2 = *(undefined4 *)(lVar8 + 0x2a4);
    uVar3 = *(undefined4 *)(lVar8 + 0x2a8);
    uVar4 = *(undefined4 *)(lVar8 + 0x2ac);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar8 + 0x2a0);
    *(undefined4 *)(param_1 + 700) = uVar2;
    *(undefined4 *)(param_1 + 0x2c0) = uVar3;
    *(undefined4 *)(param_1 + 0x2c4) = uVar4;
  }
  *(undefined2 *)(lVar8 + 0x3c9) = 0xffff;
  render_set_use_gpu_billboards(param_1);
  if ((*(longlong *)(param_1 + 600) == 0) &&
     ((*(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x390) >> 0x19 & 1) != 0)) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,9);
    *(undefined8 *)((longlong)puVar7 + 0x2c) = 0xffffffffffffffff;
    *(undefined4 *)(puVar7 + 9) = 0xffffffff;
    *puVar7 = 0;
    puVar7[2] = 0;
    puVar7[7] = 0;
    *(undefined4 *)(puVar7 + 5) = 0xffffffff;
    *(undefined4 *)(puVar7 + 4) = 0xffffffff;
    puVar7[3] = 0;
    *(undefined4 *)(puVar7 + 8) = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x44) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x24) = 0;
    *(undefined8 **)(param_1 + 600) = puVar7;
  }
  return;
}




/* FUN_180080410 @ 0x180080410 */

undefined8 FUN_180080410(void)

{
  return 8;
}




/* FUN_180080420 @ 0x180080420 */

void FUN_180080420(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = DAT_180b26e1c;
  fVar6 = *param_1;
  fVar5 = fVar6 + param_1[1] + param_1[2] + param_1[3];
  if (fVar5 < DAT_180b26e1c) {
    *param_1 = (DAT_180b26e1c - fVar5) + fVar6;
    return;
  }
  if (DAT_180b26e1c < fVar5) {
    fVar5 = DAT_180b26e1c / fVar5;
    fVar6 = fVar6 * fVar5;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    param_1[1] = fVar5 * fVar1;
    *param_1 = fVar6;
    param_1[2] = fVar5 * fVar2;
    param_1[3] = fVar5 * fVar3;
    fVar5 = fVar5 * fVar1 + fVar6 + fVar5 * fVar2 + fVar5 * fVar3;
    if (fVar5 < fVar4) {
      *param_1 = (fVar4 - fVar5) + fVar6;
      return;
    }
    if ((fVar4 < fVar5) && (fVar5 - fVar4 < fVar6)) {
      *param_1 = fVar6 - (fVar5 - fVar4);
    }
  }
  return;
}




/* FUN_1800804c0 @ 0x1800804c0 */

undefined8 * FUN_1800804c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglTerrain_layer_instance::vftable;
  FUN_180080530();
  _eh_vector_destructor_iterator_(param_1 + 1,8,7,FUN_180047830);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180080530 @ 0x180080530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180080530(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if (0 < *(int *)(DAT_180d95e88 + 0x40)) {
    param_1[0x26] = *(longlong *)(DAT_180d95e88 + 0x38);
  }
  lVar7 = 7;
  plVar6 = param_1;
  do {
    plVar6 = plVar6 + 1;
    plVar1 = (longlong *)*plVar6;
    *plVar6 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    lVar5 = _DAT_180b283f8;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_1[0x20] = _DAT_180b283f0;
  param_1[0x21] = lVar5;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f800000;
  param_1[0x24] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14c) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x152) = 1;
  *(undefined4 *)(param_1 + 0x27) = 0;
  lVar7 = _UNK_180ae2678;
  param_1[8] = _DAT_180ae2670;
  param_1[9] = lVar7;
  lVar7 = _UNK_180ae2688;
  param_1[10] = _DAT_180ae2680;
  param_1[0xb] = lVar7;
  uVar3 = _UNK_180ae269c;
  uVar2 = _UNK_180ae2698;
  uVar8 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0xc) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_1 + 100) = uVar8;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  uVar4 = _UNK_180ae26ac;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _UNK_180ae26a4;
  uVar8 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0xe) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_1 + 0x74) = uVar2;
  *(undefined4 *)(param_1 + 0xf) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x7c) = uVar4;
  if ((undefined **)*param_1 == rglTerrain_layer_instance::vftable) {
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    *(int *)(param_1 + 0x14) = (int)param_1[0xc];
    *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(param_1 + 0x15) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 0x16) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)((longlong)param_1 + 0x74);
    *(int *)(param_1 + 0x17) = (int)param_1[0xf];
    *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_1 + 0x7c);
    uVar8 = FUN_18008dc30();
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
    *(undefined4 *)((longlong)param_1 + 0xac) = 0;
    *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
    FUN_18008d850(uVar8,param_1 + 0x18);
  }
  else {
    (*(code *)((undefined **)*param_1)[2])(param_1,uVar8,param_3,param_4,uVar9);
  }
  return;
}




/* render_warn_terrain_texture_missing_flag @ 0x1800806c0 */

void render_warn_terrain_texture_missing_flag(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong *local_res8;
  undefined8 local_res10 [2];
  undefined8 local_res20;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_40;
  
  iVar8 = 0;
  plVar7 = param_1;
  do {
    plVar7 = plVar7 + 1;
    plVar3 = (longlong *)FUN_1802313e0(param_2,iVar8);
    if (plVar3 != (longlong *)0x0) {
      local_res8 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_res8 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if ((((*(char *)(param_2 + 0x380) != '\0') && (*(char *)(param_2 + 0x381) == '\0')) &&
        (lVar1 = *plVar7, lVar1 != 0)) && ((*(uint *)(lVar1 + 0x328) & 0x200000) == 0)) {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x18) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(lVar1 + 0x18);
      }
      FUN_180722320("Scene has terrain texture %s without \'for_terrain\' flag at one of its layers"
                    ,puVar5);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 7);
  uVar4 = FUN_180230620(param_2,&local_58);
  lVar1 = DAT_180d95e88;
  iVar8 = FUN_1801b66f0(DAT_180d95e88,uVar4);
  if (iVar8 != -1) {
    if ((iVar8 < 0) || (*(int *)(lVar1 + 0x40) <= iVar8)) {
      lVar6 = *(longlong *)(lVar1 + 0x28);
    }
    else {
      lVar6 = (longlong)iVar8 * 0x68 + *(longlong *)(lVar1 + 0x38);
    }
    if (lVar6 != 0) goto LAB_1800807c0;
  }
  lVar6 = *(longlong *)(lVar1 + 0x28);
LAB_1800807c0:
  local_58 = rglVarString::vftable;
  if (uStack_50 != 0) {
    FUN_18074b280();
  }
  uStack_50 = 0;
  local_40 = 0;
  local_58 = rglString_base::vftable;
  if (lVar6 == 0) {
    if (*(int *)(DAT_180d95e88 + 0x40) < 1) {
      lVar6 = *(longlong *)(DAT_180d95e88 + 0x28);
    }
    else {
      lVar6 = *(longlong *)(DAT_180d95e88 + 0x38);
    }
  }
  param_1[0x26] = lVar6;
  if ((*(char *)(param_2 + 0x248) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230690();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x240);
  }
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar2;
  if ((*(char *)(param_2 + 0x254) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_1802306c0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x24c);
  }
  *(undefined4 *)(param_1 + 0x23) = uVar2;
  if ((*(char *)(param_2 + 0x2f0) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FUN_1802309a0(*(longlong *)(param_2 + 0x3c8),&local_58);
    uVar2 = (undefined4)local_58;
    uVar9 = local_58._4_4_;
    uVar10 = (undefined4)uStack_50;
    uVar11 = uStack_50._4_4_;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2d0);
    uVar9 = *(undefined4 *)(param_2 + 0x2d4);
    uVar10 = *(undefined4 *)(param_2 + 0x2d8);
    uVar11 = *(undefined4 *)(param_2 + 0x2dc);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x104) = uVar9;
  *(undefined4 *)(param_1 + 0x21) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar11;
  if ((*(char *)(param_2 + 0x2fc) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_1802309f0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2f4);
  }
  *(undefined4 *)(param_1 + 0x22) = uVar2;
  if ((*(char *)(param_2 + 0x260) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230a20();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 600);
  }
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar2;
  if ((*(char *)(param_2 + 0x26c) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230a60();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x264);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  if ((*(char *)(param_2 + 0x278) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230aa0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x270);
  }
  *(undefined4 *)((longlong)param_1 + 0x124) = uVar2;
  if ((*(char *)(param_2 + 0x284) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230ae0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x27c);
  }
  *(undefined4 *)(param_1 + 0x25) = uVar2;
  if ((*(char *)(param_2 + 0x290) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230700();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x288);
  }
  *(undefined4 *)(param_1 + 0x27) = uVar2;
  if ((*(char *)(param_2 + 0x29c) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230730();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x294);
  }
  *(undefined4 *)((longlong)param_1 + 0x13c) = uVar2;
  if ((*(char *)(param_2 + 0x2a8) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230760();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2a0);
  }
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  if ((*(char *)(param_2 + 0x2b4) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_1802307a0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2ac);
  }
  *(undefined4 *)((longlong)param_1 + 0x144) = uVar2;
  if ((*(char *)(param_2 + 0x2c0) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_1802307e0();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2b8);
  }
  *(undefined4 *)(param_1 + 0x29) = uVar2;
  if ((*(char *)(param_2 + 0x2cc) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230820();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x2c4);
  }
  *(undefined4 *)((longlong)param_1 + 0x14c) = uVar2;
  if ((*(char *)(param_2 + 0x29c) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    uVar2 = FUN_180230730();
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x294);
  }
  *(undefined4 *)((longlong)param_1 + 0x13c) = uVar2;
  *(undefined1 *)((longlong)param_1 + 0x152) = *(undefined1 *)(param_2 + 0x380);
  *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0x381);
  if ((*(char *)(param_2 + 0x35c) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FUN_180230950(*(longlong *)(param_2 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(longlong **)(param_2 + 0x34c);
  }
  if ((*(char *)(param_2 + 0x348) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FUN_180230900(*(longlong *)(param_2 + 0x3c8),local_res10);
  }
  else {
    local_res10[0] = *(undefined8 *)(param_2 + 0x338);
  }
  if ((*(char *)(param_2 + 0x334) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FUN_1802308b0(*(longlong *)(param_2 + 0x3c8),&local_res20);
  }
  else {
    local_res20 = *(undefined8 *)(param_2 + 0x324);
  }
  if ((*(char *)(param_2 + 800) == '\0') && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FUN_180230860(*(longlong *)(param_2 + 0x3c8),&local_58);
  }
  else {
    local_58 = *(undefined ***)(param_2 + 0x300);
    uStack_50 = *(undefined8 *)(param_2 + 0x308);
  }
  FUN_18008ddf0(param_1 + 8,&local_58,&local_res20,local_res10,&local_res8);
  if ((undefined **)*param_1 == rglTerrain_layer_instance::vftable) {
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    *(int *)(param_1 + 0x14) = (int)param_1[0xc];
    *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(param_1 + 0x15) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 0x16) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)((longlong)param_1 + 0x74);
    *(int *)(param_1 + 0x17) = (int)param_1[0xf];
    *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_1 + 0x7c);
    uVar2 = FUN_18008dc30();
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
    *(undefined4 *)((longlong)param_1 + 0xac) = 0;
    *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
    FUN_18008d850(uVar2,param_1 + 0x18);
    return;
  }
  (*(code *)((undefined **)*param_1)[2])(param_1);
  return;
}




/* FUN_180080c10 @ 0x180080c10 */

void FUN_180080c10(longlong param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x7c);
  uVar1 = FUN_18008dc30();
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  FUN_18008d850(uVar1,param_1 + 0xc0);
  return;
}




/* FUN_180080c70 @ 0x180080c70 */

void FUN_180080c70(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *param_1;
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[2];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[3];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[5];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[6];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[7];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[9];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[10];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0xb];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0xd];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0xe];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0xf];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0x3f800000;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x11];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x12];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x13];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x14];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x15];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x16];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar1;
  }
  else {
    *puVar2 = uVar1;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_1800811a0 @ 0x1800811a0 */

void FUN_1800811a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(lVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(lVar2 + 0x88);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(lVar2 + 0x60);
  bVar3 = *(byte *)(param_1 + 0xfd) & 0x40;
  if ((((bVar3 != 0) && (lVar2 != 0)) || (*(longlong *)(param_1 + 0x1b0) == 0)) ||
     (lVar1 = FUN_18008eb10(), param_1 == lVar1)) {
    *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(lVar2 + 200);
  }
  if (((bVar3 == 0) || (lVar2 == 0)) &&
     ((*(longlong *)(param_1 + 0x1b0) != 0 && (lVar1 = FUN_18008eb10(), param_1 != lVar1)))) {
    return;
  }
  *(uint *)(param_1 + 0x208) = (uint)*(ushort *)(lVar2 + 0xc0);
  return;
}



