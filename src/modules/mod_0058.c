/* Module 58: address range 0x18056dd30 .. 0x18058fd80 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18056dd30 @ 0x18056dd30 */

void FUN_18056dd30(void)

{
  FUN_1805751c0();
  return;
}




/* FUN_18056dd50 @ 0x18056dd50 */

void FUN_18056dd50(void)

{
  FUN_1805751c0();
  return;
}




/* FUN_18056dd70 @ 0x18056dd70 */

void FUN_18056dd70(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x2d38,8,3,0xfffffffffffffffe);
  *plVar2 = (longlong)Game_scene_controller::vftable;
  plVar2[1] = 0;
  agent_visuals_setup_lod(plVar2 + 2);
  plVar2[0x5a6] = 0;
  plVar1 = *(longlong **)(param_2 + 0x688);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,0);
  }
  *(longlong **)(param_2 + 0x688) = plVar2;
  (**(code **)(*plVar2 + 8))(plVar2,param_2);
  FUN_1801ee000(plVar2[1] + 0x348,plVar2 + 2);
  *(undefined1 *)(plVar2[1] + 0x99658) = 1;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x818,8,3);
  lVar4 = FUN_180653c60(uVar3);
  plVar2[0x5a6] = lVar4;
  FUN_1801ee000(plVar2[1] + 0x348,lVar4);
  return;
}




/* FUN_18056de70 @ 0x18056de70 */

void FUN_18056de70(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_2 + 0x688);
  FUN_1805b9d90(plVar1);
  plVar2 = *(longlong **)(param_2 + 0x688);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))(plVar2,0);
  }
  *(undefined8 *)(param_2 + 0x688) = 0;
  if (plVar1 != (longlong *)0x0) {
    lVar3 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  return;
}




/* FUN_18056dee0 @ 0x18056dee0 */

void FUN_18056dee0(void)

{
  if (((DAT_180d9d970 != 0) && (*(int *)(DAT_180d91cf0 + 0x3a8) != 0)) &&
     (*(char *)(DAT_180d9d970 + 0xc) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00018056df05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_180d9d970 + 0x340))(*(undefined4 *)(DAT_180d9d970 + 0x10));
    return;
  }
  return;
}




/* FUN_18056df10 @ 0x18056df10 */

void FUN_18056df10(void)

{
  if (((DAT_180d9d970 != 0) && (*(int *)(DAT_180d91cf0 + 0x3a8) != 0)) &&
     (*(char *)(DAT_180d9d970 + 0xc) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00018056df35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_180d9d970 + 0x338))(*(undefined4 *)(DAT_180d9d970 + 0x10));
    return;
  }
  return;
}




/* dump_processing_finished @ 0x18056df40 */

void dump_processing_finished(undefined **param_1,undefined4 param_2)

{
  undefined *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *_Dst;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  ulonglong _Size;
  char *pcVar13;
  longlong *plVar14;
  undefined **local_1a8;
  char *local_1a0;
  uint local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined **local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  void *local_140;
  uint local_138;
  undefined8 local_130;
  undefined **local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_f8 [32];
  undefined1 local_d8 [8];
  char *local_d0;
  int local_c8;
  undefined1 local_b8 [8];
  void *local_b0;
  uint local_a8;
  undefined4 local_9c;
  void *local_90;
  uint local_88;
  undefined4 local_7c;
  undefined1 local_70 [56];
  
  local_108 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  uVar7 = 0;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = 0;
  local_158 = 0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (void *)0x0;
  local_138 = 0;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = 0;
  local_118 = 0;
  if (DAT_180d9fca0 != (longlong *)0x0) {
    plVar14 = DAT_180d9fca0;
    FUN_180755e30(local_f8);
    cVar5 = (**(code **)(*plVar14 + 0x20))(plVar14,local_f8);
    if (cVar5 != '\0') {
      FUN_180722f70(&local_168,local_d8);
      _Size = (ulonglong)local_88;
      if (local_90 != (void *)0x0) {
        FUN_180722b50(&local_148,_Size);
      }
      if (local_88 != 0) {
        memcpy(local_140,local_90,_Size);
      }
      local_138 = local_88;
      if (local_140 != (void *)0x0) {
        *(undefined1 *)(_Size + (longlong)local_140) = 0;
      }
      local_130 = CONCAT44(local_7c,(undefined4)local_130);
      FUN_180722f70(&local_128,local_70);
    }
    varstring_array_destroy(local_f8);
    if (((cVar5 != '\0') && (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0')) &&
       (FUN_1804745b0(param_1 + 0x83,&local_168), DAT_180d95e48 != 0)) {
      (**(code **)(DAT_180d95e48 + 0x58))();
    }
  }
  FUN_18046caa0(&local_168);
  if (((char)DAT_180d91cf0[0x19] == '\0') ||
     (lVar2 = (longlong)param_1[0x84] - (longlong)param_1[0x83] >> 0x3f,
     ((longlong)param_1[0x84] - (longlong)param_1[0x83]) / 0x60 + lVar2 == lVar2))
  goto LAB_18056e3f1;
  puVar1 = param_1[0x84];
  FUN_180722e70(local_f8,puVar1 + -0x60);
  FUN_180722e70(local_d8,puVar1 + -0x40);
  FUN_180722e70(local_b8,puVar1 + -0x20);
  param_1[0x84] = param_1[0x84] + -0x60;
  FUN_18046caa0();
  if ((local_c8 == 0xc) && (iVar6 = strcmp(local_d0,"9N205DN89073"), iVar6 == 0)) {
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    local_1a0 = (char *)0x0;
    local_198 = 0;
    _Dst = pcVar11;
    if (local_a8 == 0) {
LAB_18056e214:
      if (local_b0 != (void *)0x0) {
        pcVar11 = (char *)0x0;
        local_198 = 0;
        if (_Dst != (char *)0x0) {
          *_Dst = '\0';
        }
        local_190 = local_190 & 0xffffffff;
      }
    }
    else {
      iVar6 = local_a8 + 1;
      if ((int)(local_a8 + 1) < 0x10) {
        iVar6 = 0x10;
      }
      _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *_Dst = '\0';
      local_1a0 = _Dst;
      uVar7 = FUN_18074b310(_Dst);
      local_190 = CONCAT44(local_190._4_4_,uVar7);
      if (local_a8 == 0) goto LAB_18056e214;
      memcpy(_Dst,local_b0,(ulonglong)(local_a8 + 1));
      pcVar11 = (char *)(ulonglong)local_a8;
      local_198 = local_a8;
      local_190 = CONCAT44(local_9c,(undefined4)local_190);
    }
    if (*_Dst != '\0') {
      cVar5 = *_Dst;
      pcVar13 = _Dst;
      do {
        pcVar10 = strchr("\\",(int)cVar5);
        if (pcVar10 != (char *)0x0) {
          *pcVar13 = '/';
        }
        pcVar13 = pcVar13 + 1;
        cVar5 = *pcVar13;
      } while (cVar5 != '\0');
    }
    iVar6 = (int)pcVar11 + 0x11;
    if (iVar6 != 0) {
      uVar9 = (int)pcVar11 + 0x12;
      if (_Dst == (char *)0x0) {
        if ((int)uVar9 < 0x10) {
          uVar9 = 0x10;
        }
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
        *_Dst = '\0';
        local_1a0 = _Dst;
        uVar8 = FUN_18074b310(_Dst);
        local_190 = CONCAT44(local_190._4_4_,uVar8);
      }
      else if (uVar7 < uVar9) {
        _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar9,0x10,0x13);
        local_1a0 = _Dst;
        uVar8 = FUN_18074b310(_Dst);
        local_190 = CONCAT44(local_190._4_4_,uVar8);
      }
    }
    uVar4 = s__Modules_NavalDLC_180b13ce0._12_4_;
    uVar3 = s__Modules_NavalDLC_180b13ce0._8_4_;
    uVar8 = s__Modules_NavalDLC_180b13ce0._4_4_;
    pcVar13 = pcVar11 + (longlong)_Dst;
    *(undefined4 *)pcVar13 = s__Modules_NavalDLC_180b13ce0._0_4_;
    *(undefined4 *)(pcVar13 + 4) = uVar8;
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *(undefined4 *)(pcVar13 + 0xc) = uVar4;
    *(undefined2 *)(pcVar11 + 0x10 + (longlong)_Dst) = s__Modules_NavalDLC_180b13ce0._16_2_;
    local_188 = rglVarString::vftable;
    local_170 = (undefined1 *)0x0;
    local_180 = (char *)0x0;
    local_178 = (undefined1 *)((ulonglong)local_178._4_4_ << 0x20);
    local_198 = iVar6;
    pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar11 = '\0';
    local_180 = pcVar11;
    uVar8 = FUN_18074b310(pcVar11);
    local_170 = (undefined1 *)CONCAT44(local_170._4_4_,uVar8);
    *(undefined8 *)pcVar11 = s_NavalDLC_180adf458._0_8_;
    pcVar11[8] = s_NavalDLC_180adf458[8];
    local_178 = (undefined1 *)CONCAT44(local_178._4_4_,8);
    FUN_18056d660(param_1,&local_188,&local_1a8);
    local_188 = rglVarString::vftable;
    if (local_180 != (char *)0x0) {
      FUN_18074b280();
    }
    local_180 = (char *)0x0;
    local_170 = (undefined1 *)((ulonglong)local_170 & 0xffffffff00000000);
    local_188 = rglString_base::vftable;
    if (DAT_180d95e48 != 0) {
      (**(code **)(DAT_180d95e48 + 0x60))();
    }
    local_1a8 = rglVarString::vftable;
    if (_Dst != (char *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_1a0 = (char *)0x0;
    local_190 = local_190 & 0xffffffff00000000;
    local_1a8 = rglString_base::vftable;
  }
  FUN_18046caa0(local_f8);
LAB_18056e3f1:
  plVar14 = DAT_180d91cf0;
  if (*(int *)(param_1 + 0x87) == 0) {
    puVar1 = param_1[0x88];
    *(int *)(puVar1 + 0x34) = *(int *)(puVar1 + 0x34) + 1;
    if ((char)plVar14[7] != '\0') {
      if (*(int *)(puVar1 + 0x30) == 0) {
        *(undefined4 *)(puVar1 + 0x30) = 1;
      }
      else {
        (**(code **)(*(longlong *)(puVar1 + 0x10) + 0x10))(puVar1 + 0x10,&DAT_180a6d643);
        plVar14 = DAT_180d91cf0;
      }
      lVar2 = plVar14[99];
      log_loading_time_and_memory(*(undefined8 *)(lVar2 + 0x440));
      plVar14 = *(longlong **)(lVar2 + 0x440);
      if (plVar14 != (longlong *)0x0) {
        plVar14[2] = (longlong)rglVarString::vftable;
        if (plVar14[3] != 0) {
          FUN_18074b280();
        }
        plVar14[3] = 0;
        *(undefined4 *)(plVar14 + 5) = 0;
        plVar14[2] = (longlong)rglString_base::vftable;
        if ((longlong *)*plVar14 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar14 + 0x38))();
        }
        FUN_18074b280(plVar14);
      }
      *(undefined8 *)(lVar2 + 0x440) = 0;
      *(undefined4 *)(lVar2 + 0x438) = 1;
      (**(code **)(DAT_180d9d970 + 0x378))(*(undefined4 *)(DAT_180d9d970 + 0x10));
      log_message(DAT_180d91db0,0,0xd,"\nFinished All...\n");
      *(undefined1 *)((longlong)DAT_180d91cf0 + 599) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x87) == 1) {
    (**(code **)(DAT_180d95e48 + 0xb0))(param_2);
    *(undefined4 *)(param_1 + 0x89) = param_2;
    uVar12 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &LAB_180576650;
    local_170 = &LAB_180576630;
    local_188 = param_1;
    uVar12 = simple_task_construct(uVar12,&local_188);
    smart_ptr_assign_addref(DAT_180d95e48 + 0x2c0,uVar12);
    *(undefined8 *)(*(longlong *)(DAT_180d95e48 + 0x2c0) + 0x20) = 0xfffffffffffffffd;
  }
  return;
}




/* FUN_18056e5b0 @ 0x18056e5b0 */

void FUN_18056e5b0(undefined8 param_1,int param_2)

{
  if (param_2 == 0) {
    project_mbproj_load();
    FUN_18059ae20(0);
    return;
  }
  if (param_2 == 1) {
    (**(code **)(DAT_180d9da28 + 0x58))();
    (**(code **)(DAT_180d95e48 + 0x68))();
    (**(code **)(DAT_180d9d970 + 0x100))();
    FUN_18059ae20(1);
    return;
  }
  return;
}




/* FUN_18056e610 @ 0x18056e610 */

void FUN_18056e610(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  FUN_1805bcf90(&DAT_180da4bc0);
  uVar4 = 0;
  uVar6 = uVar4;
  if ((DAT_180da4bc8 - DAT_180da4bc0) / 0x68 != 0) {
    do {
      lVar2 = DAT_180da4bc0;
      puVar1 = *(undefined8 **)(DAT_180da4bc0 + 0x18 + uVar4);
      if (puVar1 != (undefined8 *)0x0) {
        lVar3 = __RTCastToVoid(puVar1);
        (**(code **)*puVar1)(puVar1,0);
        if (lVar3 != 0) {
          FUN_18074b280(lVar3);
        }
      }
      *(undefined8 *)(lVar2 + 0x18 + uVar4) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x68;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)((DAT_180da4bc8 - DAT_180da4bc0) / 0x68));
  }
  hashtable_clear_b(&DAT_180da09c0);
  return;
}




/* FUN_18056e710 @ 0x18056e710 */

void FUN_18056e710(undefined **param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  char (*pacVar11) [8];
  undefined ***local_res8;
  undefined8 ***local_res10;
  undefined **local_1e8;
  char *local_1e0;
  undefined1 *local_1d8;
  code *local_1d0;
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  char (*local_1a0) [8];
  undefined4 local_198;
  undefined8 local_190;
  undefined1 local_188 [16];
  undefined1 *local_178;
  code *local_170;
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
  undefined ****local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar1 = *DAT_180d91d80;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_160 = pcVar7;
  uVar4 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_mission_cpp_180b14360._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_mission_cpp_180b14360._8_4_;
  local_158 = 0xb;
  local_150._0_4_ = uVar4;
  lVar8 = command_node_construct(uVar6,&local_168);
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  if (lVar8 != 0) {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576610;
    local_1d0 = FUN_1805765b0;
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = (char *)0x0;
    local_158 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
    *pcVar7 = '\0';
    local_160 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_skip_forward_mission_replay_180b142d0._12_4_;
    uVar2 = s_skip_forward_mission_replay_180b142d0._8_4_;
    uVar4 = s_skip_forward_mission_replay_180b142d0._4_4_;
    *(undefined4 *)pcVar7 = s_skip_forward_mission_replay_180b142d0._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined8 *)(pcVar7 + 0x10) = s_skip_forward_mission_replay_180b142d0._16_8_;
    *(undefined4 *)(pcVar7 + 0x18) = s_skip_forward_mission_replay_180b142d0._24_4_;
    local_158 = 0x1b;
    local_150._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_168,&local_1e8);
    local_168 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_160 = (char *)0x0;
    local_150 = (ulonglong)local_150._4_4_ << 0x20;
    local_168 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576590;
    local_1d0 = FUN_180576530;
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = (char *)0x0;
    local_118 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *pcVar7 = '\0';
    local_120 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_remove_all_corpses_180b142b8._12_4_;
    uVar2 = s_remove_all_corpses_180b142b8._8_4_;
    uVar4 = s_remove_all_corpses_180b142b8._4_4_;
    *(undefined4 *)pcVar7 = s_remove_all_corpses_180b142b8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined2 *)(pcVar7 + 0x10) = s_remove_all_corpses_180b142b8._16_2_;
    pcVar7[0x12] = s_remove_all_corpses_180b142b8[0x12];
    local_118 = 0x12;
    local_110._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_128,&local_1e8);
    local_128 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_120 = (char *)0x0;
    local_110 = (ulonglong)local_110._4_4_ << 0x20;
    local_128 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576510;
    local_1d0 = FUN_1805764b0;
    local_108 = rglVarString::vftable;
    local_f0 = 0;
    local_100 = (char *)0x0;
    local_f8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_100 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_set_wave_power_180b14308._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_set_wave_power_180b14308._8_4_;
    *(undefined2 *)(pcVar7 + 0xc) = s_set_wave_power_180b14308._12_2_;
    pcVar7[0xe] = s_set_wave_power_180b14308[0xe];
    local_f8 = 0xe;
    local_f0._0_4_ = uVar4;
    uVar6 = command_node_move_construct(uVar6,&local_108,&local_1e8);
    local_108 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_100 = (char *)0x0;
    local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
    local_108 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576490;
    local_1d0 = FUN_180576430;
    local_e8 = rglVarString::vftable;
    local_d0 = 0;
    local_e0 = (char *)0x0;
    local_d8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *pcVar7 = '\0';
    local_e0 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_set_wave_amplitude_180b142f0._12_4_;
    uVar2 = s_set_wave_amplitude_180b142f0._8_4_;
    uVar4 = s_set_wave_amplitude_180b142f0._4_4_;
    *(undefined4 *)pcVar7 = s_set_wave_amplitude_180b142f0._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined2 *)(pcVar7 + 0x10) = s_set_wave_amplitude_180b142f0._16_2_;
    pcVar7[0x12] = s_set_wave_amplitude_180b142f0[0x12];
    local_d8 = 0x12;
    local_d0._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_e8,&local_1e8);
    local_e8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_e0 = (char *)0x0;
    local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
    local_e8 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576410;
    local_1d0 = FUN_1805763b0;
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_c0 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_set_wind_speed_180b143e8._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_set_wind_speed_180b143e8._8_4_;
    *(undefined2 *)(pcVar7 + 0xc) = s_set_wind_speed_180b143e8._12_2_;
    pcVar7[0xe] = s_set_wind_speed_180b143e8[0xe];
    local_b8 = 0xe;
    local_b0._0_4_ = uVar4;
    uVar6 = command_node_move_construct(uVar6,&local_c8,&local_1e8);
    local_c8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576390;
    local_1d0 = FUN_180576330;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = (char *)0x0;
    local_98 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar7 = '\0';
    local_a0 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_set_wind_dependency_180b143d0._12_4_;
    uVar2 = s_set_wind_dependency_180b143d0._8_4_;
    uVar4 = s_set_wind_dependency_180b143d0._4_4_;
    *(undefined4 *)pcVar7 = s_set_wind_dependency_180b143d0._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined4 *)(pcVar7 + 0x10) = s_set_wind_dependency_180b143d0._16_4_;
    local_98 = 0x13;
    local_90._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_a8,&local_1e8);
    local_a8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_a0 = (char *)0x0;
    local_90 = (ulonglong)local_90._4_4_ << 0x20;
    local_a8 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576310;
    local_1d0 = FUN_1805762b0;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar7 = '\0';
    local_140 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_set_wave_choppiness_180b14410._12_4_;
    uVar2 = s_set_wave_choppiness_180b14410._8_4_;
    uVar4 = s_set_wave_choppiness_180b14410._4_4_;
    *(undefined4 *)pcVar7 = s_set_wave_choppiness_180b14410._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined4 *)(pcVar7 + 0x10) = s_set_wave_choppiness_180b14410._16_4_;
    local_138 = 0x13;
    local_130._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_148,&local_1e8);
    local_148 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_140 = (char *)0x0;
    local_130 = (ulonglong)local_130._4_4_ << 0x20;
    local_148 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576290;
    local_1d0 = console_water_renderer_check;
    local_1c8 = rglVarString::vftable;
    local_1b0 = 0;
    local_1c0 = (char *)0x0;
    local_1b8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar7 = '\0';
    local_1c0 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_toggle_detail_water_180b143f8._12_4_;
    uVar2 = s_toggle_detail_water_180b143f8._8_4_;
    uVar4 = s_toggle_detail_water_180b143f8._4_4_;
    *(undefined4 *)pcVar7 = s_toggle_detail_water_180b143f8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined4 *)(pcVar7 + 0x10) = s_toggle_detail_water_180b143f8._16_4_;
    local_1b8 = 0x13;
    local_1b0._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_1c8,&local_1e8);
    local_1c8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_1c0 = (char *)0x0;
    local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
    local_1c8 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
  }
  command_list_add_unique(lVar1,lVar8);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_1805761d0;
  local_1d0 = FUN_180576180;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  local_1e8 = param_1;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_1c0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  uVar3 = s_load_new_module_180b143a0._12_4_;
  uVar2 = s_load_new_module_180b143a0._8_4_;
  uVar4 = s_load_new_module_180b143a0._4_4_;
  *(undefined4 *)pcVar7 = s_load_new_module_180b143a0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  local_1b8 = 0xf;
  local_1b0._0_4_ = uVar5;
  uVar6 = command_node_move_construct(uVar6,&local_1c8,&local_1e8);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  command_list_add_unique(lVar1,uVar6);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_140 = pcVar7;
  uVar4 = FUN_18074b310(pcVar7);
  *(undefined8 *)pcVar7 = s_resource_180aeb440._0_8_;
  pcVar7[8] = s_resource_180aeb440[8];
  local_138 = 8;
  local_130._0_4_ = uVar4;
  lVar8 = FUN_18018d100(DAT_180d91d80,&local_148);
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  if (lVar8 != 0) {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res8 = &local_1e8;
    local_1d8 = &LAB_180576160;
    local_1d0 = FUN_180576110;
    local_1c8 = rglVarString::vftable;
    local_1b0 = 0;
    local_1c0 = (char *)0x0;
    local_1b8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar7 = '\0';
    local_1c0 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_check_naval_content_180b14388._12_4_;
    uVar2 = s_check_naval_content_180b14388._8_4_;
    uVar4 = s_check_naval_content_180b14388._4_4_;
    *(undefined4 *)pcVar7 = s_check_naval_content_180b14388._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined4 *)(pcVar7 + 0x10) = s_check_naval_content_180b14388._16_4_;
    local_1b8 = 0x13;
    local_1b0._0_4_ = uVar5;
    uVar6 = command_node_move_construct(uVar6,&local_1c8,&local_1e8);
    local_1c8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_1c0 = (char *)0x0;
    local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
    local_1c8 = rglString_base::vftable;
    command_list_add_unique(lVar8,uVar6);
  }
  if (lVar1 != 0) {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_1805760f0;
    local_170 = FUN_180576090;
    local_1c8 = rglVarString::vftable;
    local_1b0 = 0;
    local_1c0 = (char *)0x0;
    local_1b8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_1c0 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_show_memory_180b143c0._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_show_memory_180b143c0._8_4_;
    local_1b8 = 0xb;
    local_1b0._0_4_ = uVar4;
    uVar6 = command_node_move_construct(uVar6,&local_1c8,local_188);
    local_1c8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_1c0 = (char *)0x0;
    local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
    local_1c8 = rglString_base::vftable;
    command_list_add_unique(lVar1,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_140 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined4 *)pcVar7 = s_agent_180b145b4._0_4_;
    *(undefined2 *)(pcVar7 + 4) = s_agent_180b145b4._4_2_;
    local_138 = 5;
    local_130._0_4_ = uVar4;
    uVar6 = command_node_construct(uVar6,&local_148);
    local_148 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_140 = (char *)0x0;
    local_130 = (ulonglong)local_130._4_4_ << 0x20;
    local_148 = rglString_base::vftable;
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180576070;
    local_170 = FUN_180576010;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = (char *)0x0;
    local_98 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_a0 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_equip_clear_180b143b0._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_equip_clear_180b143b0._8_4_;
    local_98 = 0xb;
    local_90._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_a8,local_188);
    local_a8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_a0 = (char *)0x0;
    local_90 = (ulonglong)local_90._4_4_ << 0x20;
    local_a8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575ff0;
    local_170 = FUN_180575f90;
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    puVar10 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar10 = 0;
    local_c0 = (char *)puVar10;
    uVar4 = FUN_18074b310(puVar10);
    *puVar10 = DAT_180b14468;
    *(undefined1 *)(puVar10 + 1) = DAT_180b1446c;
    local_b8 = 4;
    local_b0._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_c8,local_188);
    local_c8 = rglVarString::vftable;
    FUN_18074b280(puVar10);
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    command_list_add_unique(lVar1,uVar6);
    local_res8 = (undefined ***)((ulonglong)local_res8 & 0xffffffffffffff00);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_e8 = rglVarString::vftable;
    local_d0 = 0;
    local_e0 = (char *)0x0;
    local_d8 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_e0 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_atmosphere_180aede18._0_8_;
    *(undefined2 *)(pcVar7 + 8) = s_atmosphere_180aede18._8_2_;
    pcVar7[10] = s_atmosphere_180aede18[10];
    local_d8 = 10;
    local_d0._0_4_ = uVar4;
    uVar6 = command_node_construct(uVar6,&local_e8);
    local_e8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_e0 = (char *)0x0;
    local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
    local_e8 = rglString_base::vftable;
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575f70;
    local_170 = FUN_180575f10;
    local_108 = rglVarString::vftable;
    local_f0 = 0;
    local_100 = (char *)0x0;
    local_f8 = 0;
    puVar10 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar10 = 0;
    local_100 = (char *)puVar10;
    uVar4 = FUN_18074b310(puVar10);
    *puVar10 = DAT_180b14460;
    *(undefined1 *)(puVar10 + 1) = DAT_180b14464;
    local_f8 = 4;
    local_f0._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_108,local_188);
    local_108 = rglVarString::vftable;
    FUN_18074b280(puVar10);
    local_100 = (char *)0x0;
    local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
    local_108 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575ef0;
    local_170 = FUN_180575d90;
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = (char *)0x0;
    local_118 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_120 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined4 *)pcVar7 = s_reset_180b1447c._0_4_;
    *(undefined2 *)(pcVar7 + 4) = s_reset_180b1447c._4_2_;
    local_118 = 5;
    local_110._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_128,local_188);
    local_128 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_120 = (char *)0x0;
    local_110 = (ulonglong)local_110._4_4_ << 0x20;
    local_128 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575d70;
    local_170 = console_set_atmosphere_name;
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = (char *)0x0;
    local_158 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_160 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_set_by_name_180b14470._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_set_by_name_180b14470._8_4_;
    local_158 = 0xb;
    local_150._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_168,local_188);
    local_168 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_160 = (char *)0x0;
    local_150 = (ulonglong)local_150._4_4_ << 0x20;
    local_168 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575cd0;
    local_170 = console_set_atmosphere_index;
    local_68 = rglVarString::vftable;
    local_50 = 0;
    local_60 = (char *)0x0;
    local_58 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_60 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    *(undefined8 *)pcVar7 = s_set_by_index_180b14440._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_set_by_index_180b14440._8_4_;
    pcVar7[0xc] = s_set_by_index_180b14440[0xc];
    local_58 = 0xc;
    local_50._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_68,local_188);
    local_68 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_60 = (char *)0x0;
    local_50 = (ulonglong)local_50._4_4_ << 0x20;
    local_68 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575bc0;
    local_170 = console_set_time_of_day;
    local_88 = (undefined ****)rglVarString::vftable;
    local_70 = (code *)0x0;
    local_80 = (char *)0x0;
    local_78 = (undefined1 *)((ulonglong)local_78._4_4_ << 0x20);
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *pcVar7 = '\0';
    local_80 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar3 = s_set_interpolation_tod_180b14428._12_4_;
    uVar2 = s_set_interpolation_tod_180b14428._8_4_;
    uVar4 = s_set_interpolation_tod_180b14428._4_4_;
    *(undefined4 *)pcVar7 = s_set_interpolation_tod_180b14428._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined4 *)(pcVar7 + 0x10) = s_set_interpolation_tod_180b14428._16_4_;
    *(undefined2 *)(pcVar7 + 0x14) = s_set_interpolation_tod_180b14428._20_2_;
    local_78 = (undefined1 *)CONCAT44(local_78._4_4_,0x15);
    local_70._0_4_ = uVar5;
    uVar9 = command_node_move_construct(uVar9,&local_88,local_188);
    local_88 = (undefined ****)rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_80 = (char *)0x0;
    local_70 = (code *)((ulonglong)local_70._4_4_ << 0x20);
    local_88 = (undefined ****)rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = &local_88;
    local_78 = &LAB_180575b00;
    local_70 = FUN_180575aa0;
    local_88 = &local_res8;
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    local_1a0 = (char (*) [8])0x0;
    local_198 = 0;
    pacVar11 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar11)[0] = '\0';
    local_1a0 = pacVar11;
    uVar4 = FUN_18074b310(pacVar11);
    *pacVar11 = s_current_180b14458;
    local_198 = 7;
    local_190._0_4_ = uVar4;
    uVar9 = command_node_move_construct(uVar9,&local_1a8,&local_88);
    local_1a8 = rglVarString::vftable;
    FUN_18074b280(pacVar11);
    local_1a0 = (char (*) [8])0x0;
    local_190 = (ulonglong)local_190._4_4_ << 0x20;
    local_1a8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    command_list_add_unique(lVar1,uVar6);
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_1e8 = rglVarString::vftable;
    local_1d0 = (code *)0x0;
    local_1e0 = (char *)0x0;
    local_1d8 = (undefined1 *)((ulonglong)local_1d8 & 0xffffffff00000000);
    FUN_180722b50(&local_1e8,4);
    pcVar7 = local_1e0;
    *(undefined4 *)local_1e0 = DAT_180b14450;
    *(undefined1 *)((longlong)local_1e0 + 4) = DAT_180b14454;
    local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,4);
    uVar6 = command_node_construct(uVar6,&local_1e8);
    local_1e8 = rglVarString::vftable;
    if (pcVar7 != (char *)0x0) {
      FUN_18074b280(pcVar7);
    }
    local_1e0 = (char *)0x0;
    local_1d0 = (code *)((ulonglong)local_1d0 & 0xffffffff00000000);
    local_1e8 = rglString_base::vftable;
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575a80;
    local_170 = FUN_180575a20;
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    local_1a0 = (char (*) [8])0x0;
    local_198 = 0;
    FUN_180722b50(&local_1a8,0x14);
    pacVar11 = local_1a0;
    uVar3 = s_reload_native_params_180b14510._12_4_;
    uVar2 = s_reload_native_params_180b14510._8_4_;
    uVar4 = s_reload_native_params_180b14510._4_4_;
    *(undefined4 *)local_1a0 = s_reload_native_params_180b14510._0_4_;
    *(undefined4 *)((longlong)local_1a0 + 4) = uVar4;
    *(undefined4 *)((longlong)local_1a0 + 8) = uVar2;
    *(undefined4 *)((longlong)local_1a0 + 0xc) = uVar3;
    *(undefined4 *)((longlong)local_1a0 + 0x10) = s_reload_native_params_180b14510._16_4_;
    *(char *)((longlong)local_1a0 + 0x14) = s_reload_native_params_180b14510[0x14];
    local_198 = 0x14;
    uVar9 = command_node_move_construct(uVar9,&local_1a8,local_188);
    local_1a8 = rglVarString::vftable;
    if (pacVar11 != (char (*) [8])0x0) {
      FUN_18074b280(pacVar11);
    }
    local_1a0 = (char (*) [8])0x0;
    local_190 = local_190 & 0xffffffff00000000;
    local_1a8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575a00;
    local_170 = FUN_1805759a0;
    local_1e8 = rglVarString::vftable;
    local_1d0 = (code *)0x0;
    local_1e0 = (char *)0x0;
    local_1d8 = (undefined1 *)((ulonglong)local_1d8 & 0xffffffff00000000);
    FUN_180722b50(&local_1e8,0x11);
    pcVar7 = local_1e0;
    uVar3 = s_reload_animations_180b144f8._12_4_;
    uVar2 = s_reload_animations_180b144f8._8_4_;
    uVar4 = s_reload_animations_180b144f8._4_4_;
    *(undefined4 *)local_1e0 = s_reload_animations_180b144f8._0_4_;
    *(undefined4 *)(local_1e0 + 4) = uVar4;
    *(undefined4 *)(local_1e0 + 8) = uVar2;
    *(undefined4 *)(local_1e0 + 0xc) = uVar3;
    *(undefined2 *)(local_1e0 + 0x10) = s_reload_animations_180b144f8._16_2_;
    local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,0x11);
    uVar9 = command_node_move_construct(uVar9,&local_1e8,local_188);
    local_1e8 = rglVarString::vftable;
    if (pcVar7 != (char *)0x0) {
      FUN_18074b280(pcVar7);
    }
    local_1e0 = (char *)0x0;
    local_1d0 = (code *)((ulonglong)local_1d0 & 0xffffffff00000000);
    local_1e8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575980;
    local_170 = FUN_180575920;
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    local_1a0 = (char (*) [8])0x0;
    local_198 = 0;
    FUN_180722b50(&local_1a8,0x16);
    pacVar11 = local_1a0;
    uVar3 = s_reload_item_usage_sets_180b14548._12_4_;
    uVar2 = s_reload_item_usage_sets_180b14548._8_4_;
    uVar4 = s_reload_item_usage_sets_180b14548._4_4_;
    *(undefined4 *)local_1a0 = s_reload_item_usage_sets_180b14548._0_4_;
    *(undefined4 *)((longlong)local_1a0 + 4) = uVar4;
    *(undefined4 *)((longlong)local_1a0 + 8) = uVar2;
    *(undefined4 *)((longlong)local_1a0 + 0xc) = uVar3;
    *(undefined4 *)((longlong)local_1a0 + 0x10) = s_reload_item_usage_sets_180b14548._16_4_;
    *(undefined2 *)((longlong)local_1a0 + 0x14) = s_reload_item_usage_sets_180b14548._20_2_;
    *(char *)((longlong)local_1a0 + 0x16) = s_reload_item_usage_sets_180b14548[0x16];
    local_198 = 0x16;
    uVar9 = command_node_move_construct(uVar9,&local_1a8,local_188);
    local_1a8 = rglVarString::vftable;
    if (pacVar11 != (char (*) [8])0x0) {
      FUN_18074b280(pacVar11);
    }
    local_1a0 = (char (*) [8])0x0;
    local_190 = local_190 & 0xffffffff00000000;
    local_1a8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_180575900;
    local_170 = FUN_180575810;
    local_1e8 = rglVarString::vftable;
    local_1d0 = (code *)0x0;
    local_1e0 = (char *)0x0;
    local_1d8 = (undefined1 *)((ulonglong)local_1d8 & 0xffffffff00000000);
    FUN_180722b50(&local_1e8,0x1c);
    pcVar7 = local_1e0;
    uVar3 = s_animation_loading_statistics_180b14528._12_4_;
    uVar2 = s_animation_loading_statistics_180b14528._8_4_;
    uVar4 = s_animation_loading_statistics_180b14528._4_4_;
    *(undefined4 *)local_1e0 = s_animation_loading_statistics_180b14528._0_4_;
    *(undefined4 *)(local_1e0 + 4) = uVar4;
    *(undefined4 *)(local_1e0 + 8) = uVar2;
    *(undefined4 *)(local_1e0 + 0xc) = uVar3;
    *(undefined8 *)(local_1e0 + 0x10) = s_animation_loading_statistics_180b14528._16_8_;
    *(undefined4 *)(local_1e0 + 0x18) = s_animation_loading_statistics_180b14528._24_4_;
    local_1e0[0x1c] = s_animation_loading_statistics_180b14528[0x1c];
    local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,0x1c);
    uVar9 = command_node_move_construct(uVar9,&local_1e8,local_188);
    local_1e8 = rglVarString::vftable;
    if (pcVar7 != (char *)0x0) {
      FUN_18074b280(pcVar7);
    }
    local_1e0 = (char *)0x0;
    local_1d0 = (code *)((ulonglong)local_1d0 & 0xffffffff00000000);
    local_1e8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    local_res10 = (undefined8 ***)local_188;
    local_178 = &LAB_1805757f0;
    local_170 = FUN_180575740;
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    local_1a0 = (char (*) [8])0x0;
    local_198 = 0;
    FUN_180722b50(&local_1a8,0x22);
    pacVar11 = local_1a0;
    uVar3 = s_reset_animation_loading_statisti_180b144a0._12_4_;
    uVar2 = s_reset_animation_loading_statisti_180b144a0._8_4_;
    uVar4 = s_reset_animation_loading_statisti_180b144a0._4_4_;
    *(undefined4 *)local_1a0 = s_reset_animation_loading_statisti_180b144a0._0_4_;
    *(undefined4 *)((longlong)local_1a0 + 4) = uVar4;
    *(undefined4 *)((longlong)local_1a0 + 8) = uVar2;
    *(undefined4 *)((longlong)local_1a0 + 0xc) = uVar3;
    uVar3 = s_reset_animation_loading_statisti_180b144a0._28_4_;
    uVar2 = s_reset_animation_loading_statisti_180b144a0._24_4_;
    uVar4 = s_reset_animation_loading_statisti_180b144a0._20_4_;
    *(undefined4 *)((longlong)local_1a0 + 0x10) =
         s_reset_animation_loading_statisti_180b144a0._16_4_;
    *(undefined4 *)((longlong)local_1a0 + 0x14) = uVar4;
    *(undefined4 *)((longlong)local_1a0 + 0x18) = uVar2;
    *(undefined4 *)((longlong)local_1a0 + 0x1c) = uVar3;
    *(undefined2 *)((longlong)local_1a0 + 0x20) =
         s_reset_animation_loading_statisti_180b144a0._32_2_;
    *(char *)((longlong)local_1a0 + 0x22) = s_reset_animation_loading_statisti_180b144a0[0x22];
    local_198 = 0x22;
    uVar9 = command_node_move_construct(uVar9,&local_1a8,local_188);
    local_1a8 = rglVarString::vftable;
    if (pacVar11 != (char (*) [8])0x0) {
      FUN_18074b280(pacVar11);
    }
    local_1a0 = (char (*) [8])0x0;
    local_190 = local_190 & 0xffffffff00000000;
    local_1a8 = rglString_base::vftable;
    command_list_add_unique(uVar6,uVar9);
    command_list_add_unique(lVar1,uVar6);
  }
  return;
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




/* FUN_1805702e0 @ 0x1805702e0 */

undefined8 *
FUN_1805702e0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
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
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_There_is_no_active_mission__180b13c78._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar3;
    *(undefined8 *)(pcVar1 + 0x10) = s_There_is_no_active_mission__180b13c78._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_There_is_no_active_mission__180b13c78._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  else {
    FUN_1805c9c50(DAT_180da4d60,0);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x10,param_3,param_4,uVar2,uVar3);
    uVar3 = s_Corpses_cleared__180b13d98._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Corpses_cleared__180b13d98._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar3;
    pcVar1[0x10] = s_Corpses_cleared__180b13d98[0x10];
    *(undefined4 *)(param_2 + 2) = 0x10;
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




/* FUN_1805712a0 @ 0x1805712a0 */

undefined8 *
FUN_1805712a0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  uVar3 = 0;
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d,param_3,param_4,0,0xfffffffffffffffe);
    uVar4 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar4;
    *(undefined8 *)(pcVar1 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar1 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else if (((DAT_180da4d60 == 0) || (*(int *)(DAT_180da4d60 + 0x1184a38) < 0)) ||
          (lVar2 = DAT_180da4d60 + 0x2d50 + (longlong)*(int *)(DAT_180da4d60 + 0x1184a38) * 0xc60,
          lVar2 == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x15,param_3,param_4,0,0xfffffffffffffffe);
    uVar4 = s_Main_agent_not_found__180b13ef0._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Main_agent_not_found__180b13ef0._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar4;
    *(undefined4 *)(pcVar1 + 0x10) = s_Main_agent_not_found__180b13ef0._16_4_;
    *(undefined2 *)(pcVar1 + 0x14) = s_Main_agent_not_found__180b13ef0._20_2_;
    *(undefined4 *)(param_2 + 2) = 0x15;
  }
  else {
    FUN_1805e3fc0(*(undefined8 *)(lVar2 + 0xad8));
    FUN_1805eab80(lVar2);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,5,param_3,param_4,uVar3,uVar4);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_Done__180aeaec4._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_Done__180aeaec4._4_2_;
    *(undefined4 *)(param_2 + 2) = 5;
  }
  return param_2;
}




/* FUN_180571460 @ 0x180571460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180571460(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *plVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  undefined8 local_res18;
  undefined4 uVar13;
  undefined8 uVar14;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88 [16];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined4 local_58;
  char local_54;
  
  plVar5 = DAT_180da4d60;
  uVar14 = 0xfffffffffffffffe;
  uVar13 = 0;
  local_res18 = param_3;
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d);
    uVar14 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar14;
    *(undefined8 *)(pcVar1 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar1 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else {
    if (DAT_180da4d60 != (longlong *)0x0) {
      (**(code **)(*DAT_180da4d60 + 0x28))(DAT_180da4d60);
    }
    dVar8 = atof(*(char **)(*param_4 + 8));
    dVar9 = atof(*(char **)(*param_4 + 0x28));
    if (((plVar5 == (longlong *)0x0) || (plVar5[3] == 0)) ||
       (lVar2 = plVar5[0x230947], (int)lVar2 < 0)) {
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      param_2[3] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      FUN_180722b50(param_2,0x22);
      uVar14 = s_No_mission_or_no_main_agent_foun_180b13f10._8_8_;
      pcVar1 = (char *)param_2[1];
      *(undefined8 *)pcVar1 = s_No_mission_or_no_main_agent_foun_180b13f10._0_8_;
      *(undefined8 *)(pcVar1 + 8) = uVar14;
      uVar4 = s_No_mission_or_no_main_agent_foun_180b13f10._28_4_;
      uVar3 = s_No_mission_or_no_main_agent_foun_180b13f10._24_4_;
      uVar13 = s_No_mission_or_no_main_agent_foun_180b13f10._20_4_;
      *(undefined4 *)(pcVar1 + 0x10) = s_No_mission_or_no_main_agent_foun_180b13f10._16_4_;
      *(undefined4 *)(pcVar1 + 0x14) = uVar13;
      *(undefined4 *)(pcVar1 + 0x18) = uVar3;
      *(undefined4 *)(pcVar1 + 0x1c) = uVar4;
      *(undefined2 *)(pcVar1 + 0x20) = s_No_mission_or_no_main_agent_foun_180b13f10._32_2_;
      pcVar1[0x22] = s_No_mission_or_no_main_agent_foun_180b13f10[0x22];
      *(undefined4 *)(param_2 + 2) = 0x22;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
    else {
      local_res18 = CONCAT44((float)dVar9,(float)dVar8);
      cVar6 = FUN_1805cea80(plVar5,&local_res18);
      if (cVar6 == '\0') {
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,0x2a);
        uVar14 = s_Input_is_out_of_bounds_for__goto_180b13ec0._8_8_;
        pcVar1 = (char *)param_2[1];
        *(undefined8 *)pcVar1 = s_Input_is_out_of_bounds_for__goto_180b13ec0._0_8_;
        *(undefined8 *)(pcVar1 + 8) = uVar14;
        uVar14 = s_Input_is_out_of_bounds_for__goto_180b13ec0._24_8_;
        *(undefined8 *)(pcVar1 + 0x10) = s_Input_is_out_of_bounds_for__goto_180b13ec0._16_8_;
        *(undefined8 *)(pcVar1 + 0x18) = uVar14;
        *(undefined8 *)(pcVar1 + 0x20) = s_Input_is_out_of_bounds_for__goto_180b13ec0._32_8_;
        *(undefined2 *)(pcVar1 + 0x28) = s_Input_is_out_of_bounds_for__goto_180b13ec0._40_2_;
        pcVar1[0x2a] = s_Input_is_out_of_bounds_for__goto_180b13ec0[0x2a];
        *(undefined4 *)(param_2 + 2) = 0x2a;
      }
      else {
        plVar7 = plVar5 + (longlong)(int)lVar2 * 0x18c + 0x5aa;
        local_a0 = *(undefined4 *)(plVar7[4] + 0x14);
        local_9c = DAT_180b27598;
        local_54 = '\0';
        local_78 = _DAT_180b28730;
        uStack_74 = _UNK_180b28734;
        uStack_70 = _UNK_180b28738;
        uStack_6c = _UNK_180b2873c;
        local_58 = 0;
        local_68 = ZEXT416(0);
        local_a8 = (float)dVar8;
        local_a4 = (float)dVar9;
        scene_get_height_at_position(plVar7[0x103],&local_a8,0,local_88,0x2051b189,
                      (byte)((uint)*(undefined4 *)((longlong)plVar7 + 0x564) >> 8) & 1,uVar13,uVar14
                     );
        if (local_54 != '\0') {
          if (-1 < *(int *)((longlong)plVar7 + 0x55c)) {
            plVar7 = plVar5 + (longlong)*(int *)((longlong)plVar7 + 0x55c) * 0x18c + 0x5aa;
          }
          uVar14 = *(undefined8 *)
                    ((longlong)plVar5 + (longlong)(int)plVar5[0x230947] * 0xc60 + 0x31c4);
          local_res18._4_4_ = (float)((ulonglong)uVar14 >> 0x20);
          local_res18._0_4_ = (float)uVar14;
          fVar11 = local_res18._4_4_ * local_res18._4_4_ + (float)local_res18 * (float)local_res18;
          auVar10 = rsqrtss(ZEXT416((uint)((float)local_res18 * (float)local_res18)),
                            ZEXT416((uint)fVar11));
          fVar12 = auVar10._0_4_;
          fVar12 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar11 * fVar12 * fVar12);
          local_98 = local_a8;
          local_94 = local_a4;
          local_res18 = CONCAT44(local_res18._4_4_ * fVar12,(float)local_res18 * fVar12);
          local_90 = local_58;
          local_8c = local_9c;
          FUN_1805e89a0(plVar7,&local_98,&local_res18);
        }
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,5);
        pcVar1 = (char *)param_2[1];
        *(undefined4 *)pcVar1 = s_Done__180aeaec4._0_4_;
        *(undefined2 *)(pcVar1 + 4) = s_Done__180aeaec4._4_2_;
        *(undefined4 *)(param_2 + 2) = 5;
      }
      (**(code **)(*plVar5 + 0x38))(plVar5);
    }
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




/* FUN_180571e00 @ 0x180571e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180571e00(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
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
  else {
    read_native_parameters_file();
    DAT_180d9fc9c = sinf(DAT_180da5090 * DAT_180b26960);
    uVar7 = _UNK_180ae3878;
    uVar6 = _DAT_180ae3870;
    uVar5 = _UNK_180ae3868;
    uVar4 = _DAT_180ae3860;
    uVar3 = _UNK_180ae3858;
    uVar2 = _DAT_180ae3850;
    DAT_180d9fca8 = DAT_180da5094;
    local_68 = _DAT_180ae3850;
    uStack_60 = _UNK_180ae3858;
    local_58 = _DAT_180ae3860;
    uStack_50 = _UNK_180ae3868;
    local_48 = _DAT_180ae3870;
    uStack_40 = _UNK_180ae3878;
    DAT_180da5090 = DAT_180d9fc9c;
    matrix_rotate_axis_3(&local_68,DAT_180da51f4);
    matrix_rotate_axis_1(&local_68,DAT_180da51ec);
    matrix_rotate_axis_2(&local_68,DAT_180da51f0);
    FUN_1807377b0(&local_88,&local_68);
    local_68 = uVar2;
    uStack_60 = uVar3;
    local_58 = uVar4;
    uStack_50 = uVar5;
    local_48 = uVar6;
    uStack_40 = uVar7;
    matrix_rotate_axis_3(&local_68,DAT_180da51dc);
    matrix_rotate_axis_1(&local_68,DAT_180da51d4);
    matrix_rotate_axis_2(&local_68,DAT_180da51d8);
    FUN_1807377b0(&local_78,&local_68);
    _DAT_180da5070 = local_88;
    uRam0000000180da5074 = uStack_84;
    uRam0000000180da5078 = uStack_80;
    uRam0000000180da507c = uStack_7c;
    _DAT_180da5080 = local_78;
    uRam0000000180da5084 = uStack_74;
    uRam0000000180da5088 = uStack_70;
    uRam0000000180da508c = uStack_6c;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b);
    uVar2 = s_Native_parameters_reloaded__180b14020._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Native_parameters_reloaded__180b14020._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_Native_parameters_reloaded__180b14020._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Native_parameters_reloaded__180b14020._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  return param_2;
}




/* messagebox_reload_animations @ 0x180572050 */

undefined8 *
messagebox_reload_animations(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **ppuVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  undefined8 local_res20;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  iVar9 = 0;
  local_res20 = param_4;
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d);
    uVar3 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar2 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar2 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else {
    if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
      iVar7 = MessageBoxA((HWND)0x0,
                          "Reloading the animations during the mission may crash the game, do you want to continue? (actions sets will not be reloaded)"
                          ,"Reload animations?",0x40004);
      switch(iVar7) {
      case 1:
        break;
      default:
        iVar9 = 1;
        break;
      case 4:
        iVar9 = 2;
        break;
      case 5:
        iVar9 = 3;
        break;
      case 6:
        iVar9 = 4;
        break;
      case 7:
        iVar9 = 5;
      }
      if (iVar9 == 4) {
        read_action_types(&DAT_180da4e50);
        FUN_180637910(&DAT_180da4e50);
        read_combat_parameters_file(&DAT_180da4bc0);
        read_action_files();
        FUN_18059b6c0();
        local_res20 = CONCAT44(local_res20._4_4_,0xffffffff);
        local_38 = rglVarString::vftable;
        local_20 = 0;
        local_30 = (char *)0x0;
        local_28 = 0;
        local_30 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x19,0x13);
        *local_30 = '\0';
        uVar8 = FUN_18074b310(local_30);
        uVar6 = s_Animation_data_restored__180b14298._12_4_;
        uVar5 = s_Animation_data_restored__180b14298._8_4_;
        uVar4 = s_Animation_data_restored__180b14298._4_4_;
        local_20 = CONCAT44(local_20._4_4_,uVar8);
        *(undefined4 *)local_30 = s_Animation_data_restored__180b14298._0_4_;
        *(undefined4 *)(local_30 + 4) = uVar4;
        *(undefined4 *)(local_30 + 8) = uVar5;
        *(undefined4 *)(local_30 + 0xc) = uVar6;
        *(undefined8 *)(local_30 + 0x10) = s_Animation_data_restored__180b14298._16_8_;
        local_30[0x18] = s_Animation_data_restored__180b14298[0x18];
        local_28 = 0x18;
        ppuVar1 = *(undefined ***)*DAT_180d9d998;
        if (ppuVar1 == rglLibrary_interface::vftable) {
          cVar10 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
        }
        else {
          cVar10 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
        }
        if (cVar10 == '\0') {
          (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
                    ((longlong *)DAT_180d9d998[1],&local_38,&local_res20);
        }
        local_38 = rglVarString::vftable;
        if (local_30 != (char *)0x0) {
          FUN_18074b280();
        }
        local_30 = (char *)0x0;
        local_20 = local_20 & 0xffffffff00000000;
        local_38 = rglString_base::vftable;
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,0x18);
        uVar3 = s_Animation_data_reloaded__180b14278._8_8_;
        pcVar2 = (char *)param_2[1];
        *(undefined8 *)pcVar2 = s_Animation_data_reloaded__180b14278._0_8_;
        *(undefined8 *)(pcVar2 + 8) = uVar3;
        *(undefined8 *)(pcVar2 + 0x10) = s_Animation_data_reloaded__180b14278._16_8_;
        pcVar2[0x18] = s_Animation_data_reloaded__180b14278[0x18];
        *(undefined4 *)(param_2 + 2) = 0x18;
        return param_2;
      }
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    "Reload animations?",
                    "Reloading the animations during the mission may crash the game, do you want to continue? (actions sets will not be reloaded)"
                   );
    }
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x22);
    uVar3 = s_Animation_data_cannot_be_reloade_180b14140._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Animation_data_cannot_be_reloade_180b14140._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    uVar3 = s_Animation_data_cannot_be_reloade_180b14140._24_8_;
    *(undefined8 *)(pcVar2 + 0x10) = s_Animation_data_cannot_be_reloade_180b14140._16_8_;
    *(undefined8 *)(pcVar2 + 0x18) = uVar3;
    *(undefined2 *)(pcVar2 + 0x20) = s_Animation_data_cannot_be_reloade_180b14140._32_2_;
    pcVar2[0x22] = s_Animation_data_cannot_be_reloade_180b14140[0x22];
    *(undefined4 *)(param_2 + 2) = 0x22;
  }
  return param_2;
}




/* messagebox_reload_item_usage_sets @ 0x180572400 */

undefined8 *
messagebox_reload_item_usage_sets(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  int iVar11;
  char cVar12;
  undefined8 local_res20;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  iVar11 = 0;
  local_res20 = param_4;
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d);
    uVar9 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar10 = (char *)param_2[1];
    *(undefined8 *)pcVar10 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar9;
    *(undefined8 *)(pcVar10 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar10 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar10 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else {
    if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
      iVar6 = MessageBoxA((HWND)0x0,
                          "Reloading the item usage sets during the mission may crash the game, do you want to continue?"
                          ,"Reload item usage sets?",0x40004);
      switch(iVar6) {
      case 1:
        break;
      default:
        iVar11 = 1;
        break;
      case 4:
        iVar11 = 2;
        break;
      case 5:
        iVar11 = 3;
        break;
      case 6:
        iVar11 = 4;
        break;
      case 7:
        iVar11 = 5;
      }
      if (iVar11 == 4) {
        uVar9 = allocate_asset_entry_array(0x10);
        local_48 = rglVarString::vftable;
        local_30 = 0;
        local_40 = (char *)0x0;
        local_38 = 0;
        pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *pcVar10 = '\0';
        local_40 = pcVar10;
        uVar7 = FUN_18074b310(pcVar10);
        uVar8 = s_item_usage_sets_180b14168._12_4_;
        uVar5 = s_item_usage_sets_180b14168._8_4_;
        uVar4 = s_item_usage_sets_180b14168._4_4_;
        uVar3 = s_item_usage_sets_180b14168._0_4_;
        local_30 = CONCAT44(local_30._4_4_,uVar7);
        *(undefined4 *)pcVar10 = s_item_usage_sets_180b14168._0_4_;
        *(undefined4 *)(pcVar10 + 4) = uVar4;
        *(undefined4 *)(pcVar10 + 8) = uVar5;
        *(undefined4 *)(pcVar10 + 0xc) = uVar8;
        local_38 = 0xf;
        FUN_18059ce90(uVar3,&local_48);
        local_48 = rglVarString::vftable;
        if (local_40 != (char *)0x0) {
          FUN_18074b280();
        }
        local_40 = (char *)0x0;
        local_30 = local_30 & 0xffffffff00000000;
        local_48 = rglString_base::vftable;
        free_asset_entry_array(uVar9);
        local_res20 = CONCAT44(local_res20._4_4_,0xffffffff);
        local_68 = rglVarString::vftable;
        local_50 = 0;
        local_60 = (char *)0x0;
        local_58 = 0;
        local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
        *local_60 = '\0';
        uVar8 = FUN_18074b310(local_60);
        uVar5 = s_Item_usage_sets_reloaded__180b14340._12_4_;
        uVar4 = s_Item_usage_sets_reloaded__180b14340._8_4_;
        uVar3 = s_Item_usage_sets_reloaded__180b14340._4_4_;
        local_50 = CONCAT44(local_50._4_4_,uVar8);
        *(undefined4 *)local_60 = s_Item_usage_sets_reloaded__180b14340._0_4_;
        *(undefined4 *)(local_60 + 4) = uVar3;
        *(undefined4 *)(local_60 + 8) = uVar4;
        *(undefined4 *)(local_60 + 0xc) = uVar5;
        *(undefined8 *)(local_60 + 0x10) = s_Item_usage_sets_reloaded__180b14340._16_8_;
        *(undefined2 *)(local_60 + 0x18) = s_Item_usage_sets_reloaded__180b14340._24_2_;
        local_58 = 0x19;
        ppuVar1 = *(undefined ***)*DAT_180d9d998;
        if (ppuVar1 == rglLibrary_interface::vftable) {
          cVar12 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
        }
        else {
          cVar12 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
        }
        if (cVar12 == '\0') {
          (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
                    ((longlong *)DAT_180d9d998[1],&local_68,&local_res20);
        }
        local_68 = rglVarString::vftable;
        if (local_60 != (char *)0x0) {
          FUN_18074b280();
        }
        local_60 = (char *)0x0;
        local_50 = local_50 & 0xffffffff00000000;
        local_68 = rglString_base::vftable;
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,0x19);
        puVar2 = (undefined8 *)param_2[1];
        uVar9 = CONCAT44(s_Item_usage_sets_reloaded__180b14340._12_4_,
                         s_Item_usage_sets_reloaded__180b14340._8_4_);
        *puVar2 = CONCAT44(s_Item_usage_sets_reloaded__180b14340._4_4_,
                           s_Item_usage_sets_reloaded__180b14340._0_4_);
        puVar2[1] = uVar9;
        puVar2[2] = s_Item_usage_sets_reloaded__180b14340._16_8_;
        *(undefined2 *)(puVar2 + 3) = s_Item_usage_sets_reloaded__180b14340._24_2_;
        *(undefined4 *)(param_2 + 2) = 0x19;
        return param_2;
      }
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    "Reload item usage sets?",
                    "Reloading the item usage sets during the mission may crash the game, do you want to continue?"
                   );
    }
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x23);
    uVar9 = s_Item_usage_sets_cannot_be_reload_180b14318._8_8_;
    pcVar10 = (char *)param_2[1];
    *(undefined8 *)pcVar10 = s_Item_usage_sets_cannot_be_reload_180b14318._0_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar9;
    uVar9 = s_Item_usage_sets_cannot_be_reload_180b14318._24_8_;
    *(undefined8 *)(pcVar10 + 0x10) = s_Item_usage_sets_cannot_be_reload_180b14318._16_8_;
    *(undefined8 *)(pcVar10 + 0x18) = uVar9;
    *(undefined4 *)(pcVar10 + 0x20) = s_Item_usage_sets_cannot_be_reload_180b14318._32_4_;
    *(undefined4 *)(param_2 + 2) = 0x23;
  }
  return param_2;
}




/* load_item_holsters_xml @ 0x180572810 */

void load_item_holsters_xml(undefined8 param_1,longlong param_2)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  
  if ((((DAT_180da4d88 != '\0') && (*(int *)(param_2 + 0x10) == 0x11)) &&
      (iVar1 = strcmp(*(char **)(param_2 + 8),"item_holsters.xml"), iVar1 == 0)) &&
     ((DAT_180da4d60 != 0 && (lVar3 = (longlong)*(int *)(DAT_180da4d60 + 0x62da44), 0 < lVar3)))) {
    puVar2 = (uint *)(DAT_180da4d60 + 0x32b4);
    do {
      if ((puVar2[-1] == 1) && ((*puVar2 & 0x4000) != 0)) {
        FUN_18061e1e0(*(undefined8 *)(puVar2 + 199));
      }
      puVar2 = puVar2 + 0x318;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




/* FUN_1805728a0 @ 0x1805728a0 */

void FUN_1805728a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined ***local_res10;
  undefined1 local_70 [16];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  char (*local_38) [8];
  undefined4 local_30;
  undefined8 local_28;
  
  lVar1 = *DAT_180d91cf0;
  local_res10 = &local_60;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  FUN_180722b50(&local_60,6,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)local_58 = s_Native_180adee38._0_4_;
  *(undefined2 *)(local_58 + 4) = s_Native_180adee38._4_2_;
  local_58[6] = s_Native_180adee38[6];
  local_50 = 6;
  iVar2 = module_map_find_index(lVar1,&local_60);
  local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
  if (iVar2 != -1) {
    int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
  }
  if (DAT_180d8dcc6 != '\0') {
    lVar1 = *DAT_180d91cf0;
    local_res10 = &local_40;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    FUN_180722b50(&local_40,7);
    *local_38 = s_SandBox_180b05a28;
    local_30 = 7;
    iVar2 = module_map_find_index(lVar1,&local_40);
    local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
    if (iVar2 != -1) {
      int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
    }
  }
  lVar1 = *DAT_180d91cf0;
  if (*(char *)(lVar1 + 0x93c) != '\0') {
    local_res10 = &local_40;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    FUN_180722b50(&local_40,8);
    *local_38 = (char  [8])s_NavalDLC_180adf458._0_8_;
    *(char *)((longlong)local_38 + 8) = s_NavalDLC_180adf458[8];
    local_30 = 8;
    iVar2 = module_map_find_index(lVar1,&local_40);
    local_res10 = (undefined ***)CONCAT44(local_res10._4_4_,iVar2);
    if (iVar2 != -1) {
      int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_70,&local_res10);
    }
  }
  return;
}




/* FUN_180572aa0 @ 0x180572aa0 */

void FUN_180572aa0(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  
  lVar3 = DAT_180da4d60;
  if (DAT_180da4d60 != 0) {
    if (*(int *)(DAT_180d91da8 + 0xcb4) != *(int *)(DAT_180d91da8 + 0xcb0)) {
      iVar4 = 0;
      iVar1 = *(int *)(DAT_180da4d60 + 0x62da44);
      iVar2 = iVar1;
      if (0 < iVar1) {
        lVar7 = 0;
        piVar6 = (int *)(DAT_180da4d60 + 0x2d60);
        do {
          iVar2 = iVar4;
          if (-1 < *piVar6) break;
          iVar4 = iVar4 + 1;
          lVar7 = lVar7 + 1;
          piVar6 = piVar6 + 0x318;
          iVar2 = iVar1;
        } while (lVar7 < iVar1);
      }
      for (; iVar2 < iVar1; iVar2 = (int)*(short *)(lVar3 + 0x62ca50 + (longlong)iVar2 * 2)) {
        lVar5 = (longlong)iVar2 * 0xc60;
        lVar7 = *(longlong *)(lVar5 + 0x35d0 + lVar3);
        if ((lVar7 != 0) && (*(char *)(lVar7 + 0x8ce) != '\0')) {
          FUN_18061a150(lVar7,*(int *)(lVar5 + 0x32ac + lVar3) != -1,
                        *(byte *)(lVar5 + 0x32b4 + lVar3) & 1);
        }
      }
    }
    if ((DAT_180da11d4 == 1) && (DAT_180da1250 != 0)) {
      (**(code **)(DAT_180d9d970 + 0x158))();
    }
  }
  if (DAT_180da4e18 == 0) {
    return;
  }
  FUN_1806e1970();
  return;
}




/* register_debug_tools_menus @ 0x180572bb0 */

void register_debug_tools_menus(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*DAT_180d91de0;
  iVar4 = _Mtx_lock(&DAT_180da0610);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  uVar2 = DAT_180d95e30;
  DAT_180d95e30 = *puVar1;
  cVar3 = imgui_render_window_buttons("Bannerlord tools",0,0,in_R9,uVar5);
  if (cVar3 != '\0') {
    FUN_1801336a0("Managed profile tools",&DAT_180e57c70);
    FUN_1801336a0("Unique face meshes",&DAT_180e57c71);
    FUN_1801336a0("AI Debug Tools",&DAT_180e57c72);
    imgui_end_window();
  }
  if (DAT_180e57c70 != '\0') {
    (**(code **)(DAT_180d9d970 + 0x350))(*(undefined4 *)(DAT_180d9d970 + 0x10));
  }
  DAT_180d95e30 = uVar2;
  iVar4 = _Mtx_unlock(&DAT_180da0610);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_180572ca0 @ 0x180572ca0 */

undefined8
FUN_180572ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  uVar3 = 0;
  lVar1 = (**(code **)(DAT_180d9d970 + 0x2e8))();
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(lVar1 + 8);
  }
  FUN_180722ca0(param_2,puVar2,param_3,param_4,uVar3,uVar4);
  return param_2;
}




/* FUN_180572d00 @ 0x180572d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180572d00(void)

{
  if (DAT_180da0440 != (code *)0x0) {
    (*DAT_180da0440)(&DAT_180da0430,0,0);
  }
  DAT_180da0440 = (code *)&LAB_180575700;
  DAT_180da0448 = FUN_180575660;
  _DAT_180da0430 = FUN_180621ec0;
  if (DAT_180da0560 != (code *)0x0) {
    (*DAT_180da0560)(&DAT_180da0550,0,0);
  }
  DAT_180da0560 = (code *)&LAB_180575620;
  DAT_180da0568 = &DAT_1801a4690;
  _DAT_180da0550 = FUN_180622110;
  return;
}




/* human_lod_4_body_s @ 0x180572da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void human_lod_4_body_s(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong **local_90;
  undefined8 local_88;
  longlong **local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  uVar2 = DAT_180d91db8;
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0x12;
  strcpy_s(local_60,0x40,"human_lod_4_body_s");
  resource_find_texture_warn(uVar2,&local_98,&local_78,1);
  local_a8 = 1;
  local_78 = rglString_base::vftable;
  local_90 = &local_a0;
  local_a0 = local_98;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x28))();
  }
  plVar3 = local_a0;
  lVar1 = DAT_180d91d28;
  local_80 = &local_a0;
  local_90 = (longlong **)local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))(local_a0);
  }
  local_90 = *(longlong ***)(lVar1 + 0xd0);
  *(longlong **)(lVar1 + 0xd0) = plVar3;
  if (local_90 != (longlong **)0x0) {
    (**(code **)((longlong)*local_90 + 0x38))();
  }
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_a8 = 0;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  return;
}




/* FUN_180572f00 @ 0x180572f00 */

longlong FUN_180572f00(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined1 *_Dst;
  undefined8 *****pppppuVar10;
  byte *pbVar11;
  undefined8 ****ppppuVar12;
  undefined8 *****pppppuVar13;
  undefined8 *puVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 *_Src;
  longlong lVar17;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  undefined **local_158;
  undefined1 *local_150;
  int local_148;
  ulonglong local_140;
  undefined8 ****local_138;
  undefined8 ****local_130;
  undefined8 ****local_128;
  undefined8 local_120;
  longlong local_118;
  undefined4 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_80 = 0xfffffffffffffffe;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  iVar4 = DAT_180da4ba8;
  local_108 = 1;
  uVar20 = 0;
  if (0 < DAT_180da4ba8) {
    do {
      puVar8 = (undefined8 *)&DAT_180da4b88;
      puVar14 = DAT_180da4b98;
      if (DAT_180da4b98 == (undefined8 *)0x0) {
LAB_180572fb9:
        puVar8 = (undefined8 *)&DAT_180da4b88;
      }
      else {
        do {
          if (*(uint *)(puVar14 + 4) < uVar20) {
            puVar14 = (undefined8 *)*puVar14;
          }
          else {
            puVar8 = puVar14;
            puVar14 = (undefined8 *)puVar14[1];
          }
        } while (puVar14 != (undefined8 *)0x0);
        if ((puVar8 == (undefined8 *)&DAT_180da4b88) || (uVar20 < *(uint *)(puVar8 + 4)))
        goto LAB_180572fb9;
      }
      lVar9 = puVar8[5];
      uVar18 = *(undefined8 *)(lVar9 + 0xa78);
      iVar19 = 0;
      iVar6 = *(int *)(lVar9 + 0x3b0);
      if (0 < iVar6) {
        do {
          lVar17 = (longlong)iVar6;
          if (0 < iVar6) {
            lVar16 = 0;
            do {
              local_d0 = *(undefined8 *)(*(longlong *)(lVar9 + 0x3a8) + 0x40 + lVar16);
              local_c8 = 3;
              FUN_180575400(param_2,local_68,&local_d0);
              lVar16 = lVar16 + 0x48;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
            iVar6 = *(int *)(lVar9 + 0x3b0);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < iVar6);
      }
      lVar17 = *(longlong *)(lVar9 + 0xa20);
      if (lVar17 != *(longlong *)(lVar9 + 0xa28)) {
        do {
          local_c0 = *(undefined8 *)(lVar17 + 0x28);
          local_b8 = 3;
          FUN_180575400(param_2,local_58,&local_c0);
          local_b0 = *(undefined8 *)(lVar17 + 0x20);
          local_a8 = 3;
          FUN_180575400(param_2,local_48,&local_b0);
          lVar17 = lVar17 + 0x50;
        } while (lVar17 != *(longlong *)(lVar9 + 0xa28));
      }
      lVar17 = *(longlong *)(lVar9 + 0xa40);
      if (lVar17 != *(longlong *)(lVar9 + 0xa48)) {
        do {
          local_a0 = *(undefined8 *)(lVar17 + 0x28);
          local_98 = 3;
          FUN_180575400(param_2,&local_f0,&local_a0);
          local_90 = *(undefined8 *)(lVar17 + 0x20);
          local_88 = 3;
          FUN_180575400(param_2,&local_158,&local_90);
          lVar17 = lVar17 + 0x50;
        } while (lVar17 != *(longlong *)(lVar9 + 0xa48));
      }
      local_f8 = 5;
      local_100 = uVar18;
      FUN_180575400(param_2,local_78,&local_100);
      uVar20 = uVar20 + 1;
    } while ((int)uVar20 < iVar4);
  }
  local_110 = 3;
  local_138 = &local_138;
  local_130 = &local_138;
  local_128 = (undefined8 *****)0x0;
  local_120 = 0;
  local_118 = 0;
  lVar9 = (**(code **)(DAT_180d9d970 + 0x2f0))(*(undefined4 *)(DAT_180d9d970 + 0x10));
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(lVar9 + 8);
  }
  local_158 = rglVarString::vftable;
  local_140 = 0;
  _Dst = (undefined1 *)0x0;
  local_150 = (undefined1 *)0x0;
  local_148 = 0;
  if (_Src != (undefined1 *)0x0) {
    lVar9 = -1;
    do {
      lVar17 = lVar9;
      lVar9 = lVar17 + 1;
    } while (_Src[lVar9] != '\0');
    if ((int)lVar9 == 0) {
      local_148 = 0;
    }
    else {
      uVar15 = (int)lVar17 + 2;
      uVar20 = uVar15;
      if ((int)uVar15 < 0x10) {
        uVar20 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
      *_Dst = 0;
      local_150 = _Dst;
      uVar7 = FUN_18074b310(_Dst);
      local_140 = CONCAT44(local_140._4_4_,uVar7);
      memcpy(_Dst,_Src,(ulonglong)uVar15);
      local_148 = (int)lVar9;
    }
  }
  local_f0 = (undefined8 *)0x0;
  puStack_e8 = (undefined8 *)0x0;
  local_e0 = 0;
  local_d8 = 3;
  pppppuVar13 = (undefined8 *****)local_130;
  puVar14 = local_f0;
  puVar8 = local_f0;
  puVar3 = puStack_e8;
  if (_Dst != (undefined1 *)0x0) {
    string_split_by_delimiters(&local_158,&local_f0,&DAT_180af08dc);
    pppppuVar13 = (undefined8 *****)local_130;
    puVar14 = local_f0;
    puVar8 = local_f0;
    puVar3 = puStack_e8;
  }
  do {
    puVar5 = puStack_e8;
    local_130 = pppppuVar13;
    local_f0 = puVar8;
    if (puVar14 == puStack_e8) {
      puStack_e8 = puVar3;
      puVar14 = puVar8;
      if (pppppuVar13 != &local_138) {
        do {
          ppppuVar12 = (undefined8 ****)&DAT_180a6d643;
          if (pppppuVar13[5] != (undefined8 ****)0x0) {
            ppppuVar12 = pppppuVar13[5];
          }
          local_100 = FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,ppppuVar12);
          local_f8 = 3;
          FUN_180575400(param_2,local_78,&local_100);
          pppppuVar13 = (undefined8 *****)FUN_180772760(pppppuVar13);
        } while (pppppuVar13 != &local_138);
      }
      for (; puVar14 != puVar5; puVar14 = puVar14 + 4) {
        (**(code **)*puVar14)(puVar14,0);
      }
      if (puVar8 != (undefined8 *)0x0) {
        FUN_18074b280(puVar8);
      }
      local_158 = rglVarString::vftable;
      if (local_150 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_150 = (undefined1 *)0x0;
      local_140 = local_140 & 0xffffffff00000000;
      local_158 = rglString_base::vftable;
      pppppuVar13 = (undefined8 *****)local_128;
      while (pppppuVar13 != (undefined8 *****)0x0) {
        tree_nodes_recursive_free(&local_138,*pppppuVar13);
        pppppuVar10 = (undefined8 *****)pppppuVar13[1];
        pppppuVar13[4] = (undefined8 ****)rglVarString::vftable;
        if (pppppuVar13[5] != (undefined8 ****)0x0) {
          FUN_18074b280();
        }
        pppppuVar13[5] = (undefined8 ****)0x0;
        *(undefined4 *)(pppppuVar13 + 7) = 0;
        pppppuVar13[4] = (undefined8 ****)rglString_base::vftable;
        FUN_18074b280(pppppuVar13);
        pppppuVar13 = pppppuVar10;
      }
      return param_2;
    }
    puStack_e8 = puVar3;
    if (*(int *)(puVar14 + 2) != 0) {
      lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_110);
      puVar8 = (undefined8 *)(lVar9 + 0x20);
      FUN_180722e70(puVar8,puVar14);
      bVar2 = true;
      pppppuVar13 = &local_138;
      pppppuVar10 = (undefined8 *****)local_128;
      while (pppppuVar10 != (undefined8 *****)0x0) {
        pppppuVar13 = pppppuVar10;
        if (*(int *)(pppppuVar10 + 6) == 0) {
          bVar2 = false;
LAB_1805732f0:
          pppppuVar10 = (undefined8 *****)*pppppuVar10;
        }
        else {
          if (*(int *)(lVar9 + 0x30) == 0) {
            bVar2 = true;
          }
          else {
            ppppuVar12 = pppppuVar10[5];
            lVar17 = *(longlong *)(lVar9 + 0x28) - (longlong)ppppuVar12;
            do {
              bVar1 = *(byte *)ppppuVar12;
              uVar20 = (uint)*(byte *)((longlong)ppppuVar12 + lVar17);
              if (bVar1 != uVar20) break;
              ppppuVar12 = (undefined8 ****)((longlong)ppppuVar12 + 1);
            } while (uVar20 != 0);
            bVar2 = 0 < (int)(bVar1 - uVar20);
          }
          if (!bVar2) goto LAB_1805732f0;
          pppppuVar10 = (undefined8 *****)pppppuVar10[1];
        }
      }
      pppppuVar10 = pppppuVar13;
      if (bVar2) {
        if (pppppuVar13 != (undefined8 *****)local_130) {
          pppppuVar10 = (undefined8 *****)FUN_180772390(pppppuVar13);
          goto LAB_180573311;
        }
      }
      else {
LAB_180573311:
        if (*(int *)(lVar9 + 0x30) == 0) {
LAB_1805733e7:
          *puVar8 = rglVarString::vftable;
          if (*(longlong *)(lVar9 + 0x28) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(lVar9 + 0x28) = 0;
          *(undefined4 *)(lVar9 + 0x38) = 0;
          *puVar8 = rglString_base::vftable;
          FUN_18074b280(lVar9);
          goto LAB_180573413;
        }
        if (*(int *)(pppppuVar10 + 6) != 0) {
          pbVar11 = *(byte **)(lVar9 + 0x28);
          lVar17 = (longlong)pppppuVar10[5] - (longlong)pbVar11;
          do {
            bVar1 = *pbVar11;
            uVar20 = (uint)pbVar11[lVar17];
            if (bVar1 != uVar20) break;
            pbVar11 = pbVar11 + 1;
          } while (uVar20 != 0);
          if ((int)(bVar1 - uVar20) < 1) goto LAB_1805733e7;
        }
      }
      if (pppppuVar13 == &local_138) {
LAB_1805733cd:
        uVar18 = 0;
      }
      else {
        if (*(int *)(pppppuVar13 + 6) != 0) {
          if (*(int *)(lVar9 + 0x30) != 0) {
            ppppuVar12 = pppppuVar13[5];
            lVar17 = *(longlong *)(lVar9 + 0x28) - (longlong)ppppuVar12;
            do {
              bVar1 = *(byte *)ppppuVar12;
              uVar20 = (uint)*(byte *)((longlong)ppppuVar12 + lVar17);
              if (bVar1 != uVar20) break;
              ppppuVar12 = (undefined8 ****)((longlong)ppppuVar12 + 1);
            } while (uVar20 != 0);
            if ((int)(bVar1 - uVar20) < 1) goto LAB_180573387;
          }
          goto LAB_1805733cd;
        }
LAB_180573387:
        uVar18 = 1;
      }
      FUN_1807727b0(lVar9,pppppuVar13,&local_138,uVar18);
      local_118 = local_118 + 1;
    }
LAB_180573413:
    pppppuVar13 = (undefined8 *****)local_130;
    puVar14 = puVar14 + 4;
    puVar8 = local_f0;
    puVar3 = puStack_e8;
    puStack_e8 = puVar5;
  } while( true );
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
      hashmap_find_or_insert_1801136f0(param_2,local_50,puVar8);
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




/* load_body_meshes @ 0x180573f30 */

void load_body_meshes(undefined8 param_1,longlong *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *plVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  longlong *plVar22;
  int iVar23;
  undefined2 local_res18 [4];
  char local_res20 [8];
  char local_f8;
  char local_f7 [7];
  longlong local_f0;
  undefined *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined **local_80;
  longlong local_78;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  lVar6 = (**(code **)(DAT_180d9d970 + 0x308))(*(undefined4 *)(DAT_180d9d970 + 0x10));
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar6 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(lVar6 + 8);
  }
  FUN_180722ca0(&local_80,puVar14);
  local_a0 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  local_90 = 0;
  local_88 = 3;
  local_res18[0] = 0x2c;
  if (local_78 != 0) {
    string_split_by_delimiters(&local_80,&local_a0,local_res18);
  }
  iVar23 = 0;
  uVar20 = (longlong)puStack_98 - (longlong)local_a0 >> 5;
  puVar21 = local_a0;
  puVar11 = DAT_180da4b90;
  puVar3 = local_a0;
  puVar4 = puStack_98;
  if (uVar20 != 0) {
    do {
      local_60 = (undefined8 *)0x0;
      puStack_58 = (undefined8 *)0x0;
      local_50 = 0;
      local_48 = 3;
      local_res18[0] = 0x7c;
      if (puVar21[1] != 0) {
        string_split_by_delimiters(puVar21,&local_60,local_res18);
      }
      puVar5 = puStack_58;
      puVar4 = local_60;
      puVar3 = puVar4;
      if (((((longlong)puStack_58 - (longlong)local_60 & 0xffffffffffffffe0U) == 0x40) &&
          (0 < *(int *)(local_60 + 2))) && (0 < *(int *)(local_60 + 6))) {
        uVar7 = FUN_180165e20(param_2,local_60);
        FUN_180722f70(uVar7,puVar4 + 4);
      }
      for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
        (**(code **)*puVar3)(puVar3,0);
      }
      if (puVar4 != (undefined8 *)0x0) {
        FUN_18074b280(puVar4);
      }
      iVar23 = iVar23 + 1;
      puVar21 = puVar21 + 4;
      puVar11 = DAT_180da4b90;
      puVar3 = local_a0;
      puVar4 = puStack_98;
    } while ((ulonglong)(longlong)iVar23 < uVar20);
  }
  do {
    local_a0 = puVar3;
    puStack_98 = puVar4;
    if (puVar11 == &DAT_180da4b88) {
      local_e8 = &DAT_180da4b88;
      for (puVar21 = puVar3; puVar21 != puVar4; puVar21 = puVar21 + 4) {
        (**(code **)*puVar21)(puVar21,0);
      }
      if (puVar3 != (undefined8 *)0x0) {
        FUN_18074b280(puVar3);
      }
      local_80 = rglVarString::vftable;
      if (local_78 != 0) {
        FUN_18074b280();
      }
      return;
    }
    local_f0 = *(longlong *)(puVar11 + 0x28);
    plVar22 = (longlong *)(local_f0 + 0x2a0);
    lVar6 = 3;
    local_e8 = puVar11;
    do {
      lVar16 = *plVar22;
      if (lVar16 != 0) {
        lVar18 = lVar16 + 0x1f0;
        plVar10 = param_2;
        if ((longlong *)param_2[2] != (longlong *)0x0) {
          plVar9 = (longlong *)param_2[2];
          do {
            if (*(int *)(lVar16 + 0x200) == 0) {
              bVar2 = false;
              plVar19 = (longlong *)plVar9[1];
            }
            else {
              if ((int)plVar9[6] == 0) {
                bVar2 = true;
              }
              else {
                pbVar8 = *(byte **)(lVar16 + 0x1f8);
                lVar15 = plVar9[5] - (longlong)pbVar8;
                do {
                  uVar12 = (uint)pbVar8[lVar15];
                  iVar23 = *pbVar8 - uVar12;
                  if (*pbVar8 != uVar12) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar12 != 0);
                bVar2 = 0 < iVar23;
                if (iVar23 < 1) {
                  plVar19 = (longlong *)plVar9[1];
                  goto LAB_180574157;
                }
              }
              plVar19 = (longlong *)*plVar9;
            }
LAB_180574157:
            if (bVar2) {
              plVar9 = plVar10;
            }
            plVar10 = plVar9;
            plVar9 = plVar19;
          } while (plVar19 != (longlong *)0x0);
        }
        if (plVar10 == param_2) {
LAB_1805741ab:
          plVar9 = (longlong *)*param_2;
          if ((plVar10 == plVar9) || (plVar10 == param_2)) {
            if ((param_2[4] != 0) && (*(int *)(lVar16 + 0x200) != 0)) {
              plVar10 = plVar9;
              if ((int)plVar9[6] != 0) {
                pbVar8 = *(byte **)(lVar16 + 0x1f8);
                lVar16 = plVar9[5] - (longlong)pbVar8;
                do {
                  bVar1 = *pbVar8;
                  uVar12 = (uint)pbVar8[lVar16];
                  if (bVar1 != uVar12) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar12 != 0);
                if ((int)(bVar1 - uVar12) < 1) goto LAB_18057429b;
              }
LAB_180574277:
              uVar7 = 0;
LAB_18057427a:
              if (plVar10 != (longlong *)0x0) {
                FUN_180166080(param_2,&local_e0,plVar10,uVar7,lVar18);
                plVar10 = local_e0;
                plVar9 = local_e0;
                goto LAB_1805742d3;
              }
            }
          }
          else {
            plVar9 = (longlong *)FUN_180772760(plVar10);
            if (*(int *)(lVar16 + 0x200) != 0) {
              if ((int)plVar10[6] != 0) {
                pbVar8 = *(byte **)(lVar16 + 0x1f8);
                lVar15 = plVar10[5] - (longlong)pbVar8;
                do {
                  bVar1 = *pbVar8;
                  uVar12 = (uint)pbVar8[lVar15];
                  if (bVar1 != uVar12) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar12 != 0);
                if ((int)(bVar1 - uVar12) < 1) goto LAB_18057429b;
              }
              if ((int)plVar9[6] != 0) {
                pbVar8 = (byte *)plVar9[5];
                lVar16 = *(longlong *)(lVar16 + 0x1f8) - (longlong)pbVar8;
                do {
                  bVar1 = *pbVar8;
                  uVar12 = (uint)pbVar8[lVar16];
                  if (bVar1 != uVar12) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar12 != 0);
                if (0 < (int)(bVar1 - uVar12)) {
                  if (*plVar10 == 0) goto LAB_180574277;
                  uVar7 = 1;
                  plVar10 = plVar9;
                  goto LAB_18057427a;
                }
              }
            }
          }
LAB_18057429b:
          plVar10 = (longlong *)string_map_find_node(param_2,local_res18,lVar18);
          plVar9 = plVar10;
          if ((char)local_res18[0] != '\0') {
            FUN_180166080(param_2,&local_c0,plVar10,0,lVar18);
            plVar10 = local_c0;
            plVar9 = local_c0;
          }
        }
        else {
          plVar9 = local_e0;
          if ((int)plVar10[6] != 0) {
            if (*(int *)(lVar16 + 0x200) != 0) {
              pbVar8 = (byte *)plVar10[5];
              lVar15 = *(longlong *)(lVar16 + 0x1f8) - (longlong)pbVar8;
              do {
                bVar1 = *pbVar8;
                uVar12 = (uint)pbVar8[lVar15];
                if (bVar1 != uVar12) break;
                pbVar8 = pbVar8 + 1;
              } while (uVar12 != 0);
              if ((int)(bVar1 - uVar12) < 1) goto LAB_1805742d3;
            }
            goto LAB_1805741ab;
          }
        }
LAB_1805742d3:
        local_e0 = plVar9;
        (**(code **)(plVar10[8] + 0x10))(plVar10 + 8,"body_meshes");
      }
      lVar16 = local_f0;
      plVar22 = plVar22 + 1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    if (*(longlong *)(local_f0 + 0x2b8) != 0) {
      plVar22 = (longlong *)FUN_180165e20(param_2,*(longlong *)(local_f0 + 0x2b8) + 0x1f0);
      (**(code **)(*plVar22 + 0x10))(plVar22,"body_meshes");
    }
    if (*(longlong *)(lVar16 + 0x2c0) != 0) {
      plVar22 = (longlong *)FUN_180165e20(param_2,*(longlong *)(lVar16 + 0x2c0) + 0x1f0);
      (**(code **)(*plVar22 + 0x10))(plVar22,"body_meshes");
    }
    if (*(longlong *)(lVar16 + 0x2c8) != 0) {
      plVar22 = (longlong *)FUN_180165e20(param_2,*(longlong *)(lVar16 + 0x2c8) + 0x1f0);
      (**(code **)(*plVar22 + 0x10))(plVar22,"body_meshes");
    }
    if (*(longlong *)(lVar16 + 0x2d0) != 0) {
      plVar22 = (longlong *)FUN_180165e20(param_2,*(longlong *)(lVar16 + 0x2d0) + 0x1f0);
      (**(code **)(*plVar22 + 0x10))(plVar22,"body_meshes");
    }
    if (*(longlong *)(lVar16 + 0x370) != 0) {
      plVar22 = (longlong *)FUN_180165e20(param_2,*(longlong *)(lVar16 + 0x370) + 0x1f0);
      (**(code **)(*plVar22 + 0x10))(plVar22,"body_meshes");
    }
    iVar23 = 0;
    if (0 < *(int *)(lVar16 + 0x380)) {
      lVar6 = 0;
      do {
        plVar22 = (longlong *)(lVar6 + 0x40 + *(longlong *)(lVar16 + 0x378));
        lVar16 = 6;
        do {
          lVar18 = *plVar22;
          if (lVar18 != 0) {
            lVar15 = lVar18 + 0x1f0;
            plVar10 = param_2;
            if ((longlong *)param_2[2] != (longlong *)0x0) {
              plVar9 = (longlong *)param_2[2];
              do {
                if (*(int *)(lVar18 + 0x200) == 0) {
                  bVar2 = false;
                  plVar19 = (longlong *)plVar9[1];
                }
                else {
                  if ((int)plVar9[6] == 0) {
                    bVar2 = true;
                  }
                  else {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar17 = plVar9[5] - (longlong)pbVar8;
                    do {
                      uVar12 = (uint)pbVar8[lVar17];
                      iVar13 = *pbVar8 - uVar12;
                      if (*pbVar8 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    bVar2 = 0 < iVar13;
                    if (iVar13 < 1) {
                      plVar19 = (longlong *)plVar9[1];
                      goto LAB_180574487;
                    }
                  }
                  plVar19 = (longlong *)*plVar9;
                }
LAB_180574487:
                if (bVar2) {
                  plVar9 = plVar10;
                }
                plVar10 = plVar9;
                plVar9 = plVar19;
              } while (plVar19 != (longlong *)0x0);
            }
            if (plVar10 == param_2) {
LAB_1805744db:
              plVar9 = (longlong *)*param_2;
              if ((plVar10 == plVar9) || (plVar10 == param_2)) {
                if ((param_2[4] != 0) && (*(int *)(lVar18 + 0x200) != 0)) {
                  plVar10 = plVar9;
                  if ((int)plVar9[6] != 0) {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar18 = plVar9[5] - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar18];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if ((int)(bVar1 - uVar12) < 1) goto LAB_1805745d9;
                  }
LAB_1805745b7:
                  uVar7 = 0;
LAB_1805745ba:
                  if (plVar10 != (longlong *)0x0) {
                    FUN_180166080(param_2,&local_d8,plVar10,uVar7,lVar15);
                    plVar10 = local_d8;
                    plVar9 = local_d8;
                    goto LAB_180574610;
                  }
                }
              }
              else {
                plVar9 = (longlong *)FUN_180772760(plVar10);
                if (*(int *)(lVar18 + 0x200) != 0) {
                  if ((int)plVar10[6] != 0) {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar17 = plVar10[5] - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar17];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if ((int)(bVar1 - uVar12) < 1) goto LAB_1805745d9;
                  }
                  if ((int)plVar9[6] != 0) {
                    pbVar8 = (byte *)plVar9[5];
                    lVar18 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar18];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if (0 < (int)(bVar1 - uVar12)) {
                      if (*plVar10 == 0) goto LAB_1805745b7;
                      uVar7 = 1;
                      plVar10 = plVar9;
                      goto LAB_1805745ba;
                    }
                  }
                }
              }
LAB_1805745d9:
              plVar10 = (longlong *)string_map_find_node(param_2,local_res20,lVar15);
              plVar9 = plVar10;
              if (local_res20[0] != '\0') {
                FUN_180166080(param_2,&local_b8,plVar10,0,lVar15);
                plVar10 = local_b8;
                plVar9 = local_b8;
              }
            }
            else {
              plVar9 = local_d8;
              if ((int)plVar10[6] != 0) {
                if (*(int *)(lVar18 + 0x200) != 0) {
                  pbVar8 = (byte *)plVar10[5];
                  lVar17 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                  do {
                    bVar1 = *pbVar8;
                    uVar12 = (uint)pbVar8[lVar17];
                    if (bVar1 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  if ((int)(bVar1 - uVar12) < 1) goto LAB_180574610;
                }
                goto LAB_1805744db;
              }
            }
LAB_180574610:
            local_d8 = plVar9;
            (**(code **)(plVar10[8] + 0x10))(plVar10 + 8,"body_meshes");
          }
          plVar22 = plVar22 + 1;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
        iVar23 = iVar23 + 1;
        lVar6 = lVar6 + 400;
        lVar16 = local_f0;
        puVar11 = local_e8;
      } while (iVar23 < *(int *)(local_f0 + 0x380));
    }
    iVar23 = 0;
    if (0 < *(int *)(lVar16 + 0x390)) {
      lVar6 = 0;
      do {
        plVar22 = (longlong *)(lVar6 + 0x40 + *(longlong *)(lVar16 + 0x388));
        lVar16 = 6;
        do {
          lVar18 = *plVar22;
          if (lVar18 != 0) {
            lVar15 = lVar18 + 0x1f0;
            plVar10 = param_2;
            if ((longlong *)param_2[2] != (longlong *)0x0) {
              plVar9 = (longlong *)param_2[2];
              do {
                if (*(int *)(lVar18 + 0x200) == 0) {
                  bVar2 = false;
                  plVar19 = (longlong *)plVar9[1];
                }
                else {
                  if ((int)plVar9[6] == 0) {
                    bVar2 = true;
                  }
                  else {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar17 = plVar9[5] - (longlong)pbVar8;
                    do {
                      uVar12 = (uint)pbVar8[lVar17];
                      iVar13 = *pbVar8 - uVar12;
                      if (*pbVar8 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    bVar2 = 0 < iVar13;
                    if (iVar13 < 1) {
                      plVar19 = (longlong *)plVar9[1];
                      goto LAB_1805746f7;
                    }
                  }
                  plVar19 = (longlong *)*plVar9;
                }
LAB_1805746f7:
                if (bVar2) {
                  plVar9 = plVar10;
                }
                plVar10 = plVar9;
                plVar9 = plVar19;
              } while (plVar19 != (longlong *)0x0);
            }
            if (plVar10 == param_2) {
LAB_18057474b:
              plVar9 = (longlong *)*param_2;
              if ((plVar10 == plVar9) || (plVar10 == param_2)) {
                if ((param_2[4] != 0) && (*(int *)(lVar18 + 0x200) != 0)) {
                  plVar10 = plVar9;
                  if ((int)plVar9[6] != 0) {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar18 = plVar9[5] - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar18];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if ((int)(bVar1 - uVar12) < 1) goto LAB_180574849;
                  }
LAB_180574827:
                  uVar7 = 0;
LAB_18057482a:
                  if (plVar10 != (longlong *)0x0) {
                    FUN_180166080(param_2,&local_d0,plVar10,uVar7,lVar15);
                    plVar10 = local_d0;
                    plVar9 = local_d0;
                    goto LAB_180574882;
                  }
                }
              }
              else {
                plVar9 = (longlong *)FUN_180772760(plVar10);
                if (*(int *)(lVar18 + 0x200) != 0) {
                  if ((int)plVar10[6] != 0) {
                    pbVar8 = *(byte **)(lVar18 + 0x1f8);
                    lVar17 = plVar10[5] - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar17];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if ((int)(bVar1 - uVar12) < 1) goto LAB_180574849;
                  }
                  if ((int)plVar9[6] != 0) {
                    pbVar8 = (byte *)plVar9[5];
                    lVar18 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar12 = (uint)pbVar8[lVar18];
                      if (bVar1 != uVar12) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar12 != 0);
                    if (0 < (int)(bVar1 - uVar12)) {
                      if (*plVar10 == 0) goto LAB_180574827;
                      uVar7 = 1;
                      plVar10 = plVar9;
                      goto LAB_18057482a;
                    }
                  }
                }
              }
LAB_180574849:
              plVar10 = (longlong *)string_map_find_node(param_2,&local_f8,lVar15);
              plVar9 = plVar10;
              if (local_f8 != '\0') {
                FUN_180166080(param_2,&local_b0,plVar10,0,lVar15);
                plVar10 = local_b0;
                plVar9 = local_b0;
              }
            }
            else {
              plVar9 = local_d0;
              if ((int)plVar10[6] != 0) {
                if (*(int *)(lVar18 + 0x200) != 0) {
                  pbVar8 = (byte *)plVar10[5];
                  lVar17 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                  do {
                    bVar1 = *pbVar8;
                    uVar12 = (uint)pbVar8[lVar17];
                    if (bVar1 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  if ((int)(bVar1 - uVar12) < 1) goto LAB_180574882;
                }
                goto LAB_18057474b;
              }
            }
LAB_180574882:
            local_d0 = plVar9;
            (**(code **)(plVar10[8] + 0x10))(plVar10 + 8,"body_meshes");
          }
          plVar22 = plVar22 + 1;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
        iVar23 = iVar23 + 1;
        lVar6 = lVar6 + 400;
        lVar16 = local_f0;
        puVar11 = local_e8;
      } while (iVar23 < *(int *)(local_f0 + 0x390));
    }
    iVar23 = 0;
    if (0 < *(int *)(lVar16 + 0x3a0)) {
      lVar6 = 0;
      do {
        lVar18 = *(longlong *)(lVar6 + 0x20 + *(longlong *)(lVar16 + 0x398));
        if (lVar18 != 0) {
          lVar16 = lVar18 + 0x1f0;
          plVar22 = param_2;
          if ((longlong *)param_2[2] != (longlong *)0x0) {
            plVar10 = (longlong *)param_2[2];
            do {
              if (*(int *)(lVar18 + 0x200) == 0) {
                bVar2 = false;
                plVar9 = (longlong *)plVar10[1];
              }
              else {
                if ((int)plVar10[6] == 0) {
                  bVar2 = true;
                }
                else {
                  pbVar8 = *(byte **)(lVar18 + 0x1f8);
                  lVar15 = plVar10[5] - (longlong)pbVar8;
                  do {
                    uVar12 = (uint)pbVar8[lVar15];
                    iVar13 = *pbVar8 - uVar12;
                    if (*pbVar8 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  bVar2 = 0 < iVar13;
                  if (iVar13 < 1) {
                    plVar9 = (longlong *)plVar10[1];
                    goto LAB_180574959;
                  }
                }
                plVar9 = (longlong *)*plVar10;
              }
LAB_180574959:
              if (bVar2) {
                plVar10 = plVar22;
              }
              plVar22 = plVar10;
              plVar10 = plVar9;
            } while (plVar9 != (longlong *)0x0);
          }
          if (plVar22 == param_2) {
LAB_1805749ab:
            plVar10 = (longlong *)*param_2;
            if ((plVar22 == plVar10) || (plVar22 == param_2)) {
              if ((param_2[4] != 0) && (*(int *)(lVar18 + 0x200) != 0)) {
                plVar22 = plVar10;
                if ((int)plVar10[6] != 0) {
                  pbVar8 = *(byte **)(lVar18 + 0x1f8);
                  lVar18 = plVar10[5] - (longlong)pbVar8;
                  do {
                    bVar1 = *pbVar8;
                    uVar12 = (uint)pbVar8[lVar18];
                    if (bVar1 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  if ((int)(bVar1 - uVar12) < 1) goto LAB_180574a99;
                }
LAB_180574a77:
                uVar7 = 0;
LAB_180574a7a:
                if (plVar22 != (longlong *)0x0) {
                  FUN_180166080(param_2,&local_c8,plVar22,uVar7,lVar16);
                  plVar22 = local_c8;
                  plVar10 = local_c8;
                  goto LAB_180574ad2;
                }
              }
            }
            else {
              plVar10 = (longlong *)FUN_180772760(plVar22);
              if (*(int *)(lVar18 + 0x200) != 0) {
                if ((int)plVar22[6] != 0) {
                  pbVar8 = *(byte **)(lVar18 + 0x1f8);
                  lVar15 = plVar22[5] - (longlong)pbVar8;
                  do {
                    bVar1 = *pbVar8;
                    uVar12 = (uint)pbVar8[lVar15];
                    if (bVar1 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  if ((int)(bVar1 - uVar12) < 1) goto LAB_180574a99;
                }
                if ((int)plVar10[6] != 0) {
                  pbVar8 = (byte *)plVar10[5];
                  lVar18 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                  do {
                    bVar1 = *pbVar8;
                    uVar12 = (uint)pbVar8[lVar18];
                    if (bVar1 != uVar12) break;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar12 != 0);
                  if (0 < (int)(bVar1 - uVar12)) {
                    if (*plVar22 == 0) goto LAB_180574a77;
                    uVar7 = 1;
                    plVar22 = plVar10;
                    goto LAB_180574a7a;
                  }
                }
              }
            }
LAB_180574a99:
            plVar22 = (longlong *)string_map_find_node(param_2,local_f7,lVar16);
            plVar10 = plVar22;
            if (local_f7[0] != '\0') {
              FUN_180166080(param_2,&local_a8,plVar22,0,lVar16);
              plVar22 = local_a8;
              plVar10 = local_a8;
            }
          }
          else {
            plVar10 = local_c8;
            if ((int)plVar22[6] != 0) {
              if (*(int *)(lVar18 + 0x200) != 0) {
                pbVar8 = (byte *)plVar22[5];
                lVar15 = *(longlong *)(lVar18 + 0x1f8) - (longlong)pbVar8;
                do {
                  bVar1 = *pbVar8;
                  uVar12 = (uint)pbVar8[lVar15];
                  if (bVar1 != uVar12) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar12 != 0);
                if ((int)(bVar1 - uVar12) < 1) goto LAB_180574ad2;
              }
              goto LAB_1805749ab;
            }
          }
LAB_180574ad2:
          local_c8 = plVar10;
          (**(code **)(plVar22[8] + 0x10))(plVar22 + 8,"body_meshes");
          lVar16 = local_f0;
        }
        iVar23 = iVar23 + 1;
        lVar6 = lVar6 + 0x58;
      } while (iVar23 < *(int *)(lVar16 + 0x3a0));
    }
    puVar11 = (undefined *)FUN_180772760(puVar11);
    puVar3 = local_a0;
    puVar4 = puStack_98;
  } while( true );
}




/* FUN_180574ba0 @ 0x180574ba0 */

void FUN_180574ba0(void)

{
  char cVar1;
  
  if (DAT_180da1250 != 0) {
    FUN_1806450f0();
  }
  if (DAT_180da1258 != 0) {
    FUN_1806e6c80();
  }
  cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
  if (cVar1 != '\0') {
    handle_invalid_network_buffer(&DAT_180da1260);
    return;
  }
  return;
}




/* FUN_180574bf0 @ 0x180574bf0 */

void FUN_180574bf0(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((DAT_180d8dce0 != '\0') && (DAT_180d9da28 != (longlong *)0x0)) {
    cVar1 = (**(code **)(*DAT_180d9da28 + 0x28))();
    if (cVar1 != '\0') {
      (**(code **)(DAT_180d9d970 + 0x390))(*(undefined4 *)(DAT_180d9d970 + 0x10),param_2);
    }
  }
  FUN_18057b510();
  dump_processing_finished(param_1,param_2);
  return;
}




/* FUN_180574c50 @ 0x180574c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180574c50(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 local_res18 [2];
  undefined8 local_res20;
  undefined8 uVar3;
  undefined4 **ppuVar4;
  undefined4 *local_40 [2];
  code *local_30;
  code *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  if (DAT_180da1250 != 0) {
    FUN_180645280();
  }
  cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
  if (cVar1 != '\0') {
    local_res18[0] = (int)param_2;
    _DAT_180da48a0 = FUN_180638560(&DAT_180da1260,param_2);
    FUN_1806e7fa0(&DAT_180da1918,&DAT_180da1998,&DAT_180da19b8);
    local_res20 = DAT_180da4d60;
    lVar2 = DAT_180da19a0 - DAT_180da1998;
    ppuVar4 = local_40;
    local_30 = FUN_18063ad10;
    local_28 = FUN_18063aca0;
    local_40[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
    *local_40[0] = 0x80da1260;
    local_40[0][1] = 1;
    *(undefined4 **)(local_40[0] + 2) = local_res18;
    *(undefined8 **)(local_40[0] + 4) = &local_res20;
    FUN_1801f1f90(0x80da1260,0,lVar2 >> 3 & 0xffffffff,3,0xffffffffffffffff,local_40,uVar3,ppuVar4);
  }
  DAT_180da4a28 = DAT_180da4a28 + 1;
  return;
}




/* steam_app_id @ 0x180574db0 */

char * steam_app_id(void)

{
  return "261550";
}




/* create_game_application @ 0x180574dc0 */

void create_game_application(void)

{
  undefined8 uVar1;
  
                    /* 0x574dc0  32  create_game_application */
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x450,8,3);
  module_native_base_path(uVar1);
  return;
}




/* FUN_180574df0 @ 0x180574df0 */

void FUN_180574df0(void)

{
  _Mtx_destroy_in_situ();
  FUN_18063a400();
  FUN_18057cbe0(&DAT_180da1258);
  FUN_18057cbe0(&DAT_180da1250);
  DAT_180da4a98 = 0;
  return;
}




/* FUN_180574e60 @ 0x180574e60 */

void FUN_180574e60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  linked_list_clear(&DAT_180da4b88);
  physx_callback_tree_destroy(&DAT_180da4b88);
  tree_nodes_recursive_free(&DAT_180da4b58,DAT_180da4b68,param_3,param_4,uVar1);
  FUN_1805897d0(&DAT_180da4aa8);
  DAT_180da4bb8 = 0;
  return;
}




/* FUN_180574ed0 @ 0x180574ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180574ed0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_180da1240;
  if (DAT_180da1240 != 0) {
    FUN_180579aa0(DAT_180da1240);
    FUN_18074b280(lVar1);
  }
  DAT_180da1240 = 0;
  _DAT_180da11b0 = rglVarString::vftable;
  if (DAT_180da11b8 != 0) {
    FUN_18074b280();
  }
  DAT_180da11b8 = 0;
  _DAT_180da11c8 = 0;
  _DAT_180da11b0 = rglString_base::vftable;
  DAT_180da1190 = rglVarString::vftable;
  if (DAT_180da1198 != 0) {
    FUN_18074b280();
  }
  DAT_180da1198 = 0;
  _DAT_180da11a8 = 0;
  DAT_180da1190 = rglString_base::vftable;
  DAT_180da1248 = 0;
  return;
}




/* FUN_180574fb0 @ 0x180574fb0 */

void FUN_180574fb0(void)

{
  FUN_1805a1640();
  if (DAT_180da4c78 != 0) {
    FUN_18074b280();
  }
  if (DAT_180da4c58 != 0) {
    FUN_18074b280();
  }
  FUN_1805a4a20();
  DAT_180da4cb0 = 0;
  return;
}




/* FUN_180575030 @ 0x180575030 */

void FUN_180575030(void)

{
  FUN_180254cc0();
  if ((1 < DAT_180da4e80) && (DAT_180da4e78 != 0)) {
    FUN_18074b280();
  }
  FUN_180575160(&DAT_180da4e50);
  DAT_180da4ea0 = 0;
  return;
}




/* FUN_1805750a0 @ 0x1805750a0 */

void FUN_1805750a0(void)

{
  FUN_180575360();
  return;
}




/* FUN_1805750c0 @ 0x1805750c0 */

void FUN_1805750c0(void)

{
  FUN_1805752a0();
  return;
}




/* FUN_1805750e0 @ 0x1805750e0 */

void FUN_1805750e0(void)

{
  FUN_180575300();
  return;
}




/* FUN_180575100 @ 0x180575100 */

void FUN_180575100(void)

{
  FUN_180575360();
  return;
}




/* FUN_180575120 @ 0x180575120 */

void FUN_180575120(void)

{
  FUN_18063a400();
  return;
}




/* FUN_180575140 @ 0x180575140 */

void FUN_180575140(void)

{
  FUN_180575160();
  return;
}




/* FUN_180575160 @ 0x180575160 */

void FUN_180575160(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0xd) {
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805751c0 @ 0x1805751c0 */

void FUN_1805751c0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x38);
        if ((*(char *)(lVar4 + 0x20) == '\0') && (*(longlong *)(lVar4 + 8) != 0)) {
          FUN_18074b280();
          *(longlong *)(lVar4 + 8) = 0;
          *(undefined8 *)(lVar4 + 0x18) = 0;
          *(undefined8 *)(lVar4 + 0x10) = 0;
        }
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    uVar6 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar6) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805752a0 @ 0x1805752a0 */

void FUN_1805752a0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 7) {
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180575300 @ 0x180575300 */

void FUN_180575300(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    FUN_1805768a0(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180575360 @ 0x180575360 */

void FUN_180575360(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x60);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180575400 @ 0x180575400 */

undefined8 * FUN_180575400(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  uVar4 = *param_3;
  iVar1 = (int)param_3[1];
  bVar9 = true;
  puVar8 = (undefined8 *)param_1[2];
  puVar5 = param_1;
  while (puVar8 != (undefined8 *)0x0) {
    puVar5 = puVar8;
    if ((uVar4 < (ulonglong)puVar8[4]) || ((uVar4 == puVar8[4] && (iVar1 < *(int *)(puVar8 + 5)))))
    {
      bVar9 = true;
      puVar8 = (undefined8 *)puVar8[1];
    }
    else {
      bVar9 = false;
      puVar8 = (undefined8 *)*puVar8;
    }
  }
  puVar8 = puVar5;
  if (bVar9) {
    if (puVar5 != (undefined8 *)param_1[1]) {
      puVar8 = (undefined8 *)FUN_180772390(puVar5);
      goto LAB_18057548d;
    }
  }
  else {
LAB_18057548d:
    if ((uVar4 <= (ulonglong)puVar8[4]) && ((puVar8[4] != uVar4 || (iVar1 <= *(int *)(puVar8 + 5))))
       ) {
      uVar7 = 0;
      goto LAB_1805754f7;
    }
  }
  puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  uVar6 = param_3[1];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(int *)(puVar8 + 4) = (int)*param_3;
  *(undefined4 *)((longlong)puVar8 + 0x24) = uVar2;
  *(int *)(puVar8 + 5) = (int)uVar6;
  *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar3;
  if (((puVar5 == param_1) || (uVar4 < (ulonglong)puVar5[4])) ||
     ((uVar4 == puVar5[4] && (iVar1 < *(int *)(puVar5 + 5))))) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  FUN_1807727b0(puVar8,puVar5,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
  uVar7 = 1;
LAB_1805754f7:
  *param_2 = puVar8;
  *(undefined1 *)(param_2 + 1) = uVar7;
  return param_2;
}




/* FUN_180575520 @ 0x180575520 */

undefined8 * FUN_180575520(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x28));
  puVar3[4] = param_2[4];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = param_3;
  *(char *)(puVar3 + 3) = (char)param_2[3];
  if (*param_2 != 0) {
    uVar4 = FUN_180575520(param_1,*param_2,puVar3);
    *puVar3 = uVar4;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x28));
    puVar5[4] = plVar1[4];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = puVar2;
    *(char *)(puVar5 + 3) = (char)plVar1[3];
    puVar2[1] = puVar5;
    if (*plVar1 != 0) {
      uVar4 = FUN_180575520(param_1,*plVar1,puVar5);
      *puVar5 = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}




/* FUN_180575660 @ 0x180575660 */

undefined8 FUN_180575660(longlong *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  undefined4 local_18;
  
  pcVar1 = (code *)*param_2;
  local_30 = *param_1;
  *param_1 = 0;
  lStack_28 = param_1[1];
  param_1[1] = 0;
  local_20 = param_1[2];
  param_1[2] = 0;
  local_18 = (undefined4)param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  uVar2 = (*pcVar1)(&local_30);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180575740 @ 0x180575740 */

undefined8 *
FUN_180575740(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0x11,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_Statistics_reset__180b14370._8_8_;
  pcVar1 = (char *)param_1[1];
  *(undefined8 *)pcVar1 = s_Statistics_reset__180b14370._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined2 *)(pcVar1 + 0x10) = s_Statistics_reset__180b14370._16_2_;
  *(undefined4 *)(param_1 + 2) = 0x11;
  return param_1;
}




/* FUN_180575810 @ 0x180575810 */

undefined8 *
FUN_180575810(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0x3a,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_Need_to_define_Debug_anim_data_r_180b17878._8_8_;
  pcVar1 = (char *)param_1[1];
  *(undefined8 *)pcVar1 = s_Need_to_define_Debug_anim_data_r_180b17878._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  uVar2 = s_Need_to_define_Debug_anim_data_r_180b17878._24_8_;
  *(undefined8 *)(pcVar1 + 0x10) = s_Need_to_define_Debug_anim_data_r_180b17878._16_8_;
  *(undefined8 *)(pcVar1 + 0x18) = uVar2;
  uVar2 = s_Need_to_define_Debug_anim_data_r_180b17878._40_8_;
  *(undefined8 *)(pcVar1 + 0x20) = s_Need_to_define_Debug_anim_data_r_180b17878._32_8_;
  *(undefined8 *)(pcVar1 + 0x28) = uVar2;
  *(undefined8 *)(pcVar1 + 0x30) = s_Need_to_define_Debug_anim_data_r_180b17878._48_8_;
  *(undefined2 *)(pcVar1 + 0x38) = s_Need_to_define_Debug_anim_data_r_180b17878._56_2_;
  pcVar1[0x3a] = s_Need_to_define_Debug_anim_data_r_180b17878[0x3a];
  *(undefined4 *)(param_1 + 2) = 0x3a;
  return param_1;
}




/* FUN_180575920 @ 0x180575920 */

undefined8
FUN_180575920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  messagebox_reload_item_usage_sets(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_1805759a0 @ 0x1805759a0 */

undefined8
FUN_1805759a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  messagebox_reload_animations(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180575a20 @ 0x180575a20 */

undefined8
FUN_180575a20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180571e00(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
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




/* FUN_180575d90 @ 0x180575d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180575d90(undefined8 *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_90 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0;
  local_88 = param_1;
  strcpy_s(local_60,0x40,"");
  pcVar2 = "";
  if (local_70 != (char *)0x0) {
    pcVar2 = local_70;
  }
  (**(code **)(*DAT_180d95e80 + 0x10))(DAT_180d95e80,pcVar2);
  local_78 = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0x3b);
  uVar1 = s_Success__Next_scene_will_be_open_180b140a8._8_8_;
  pcVar2 = (char *)param_1[1];
  *(undefined8 *)pcVar2 = s_Success__Next_scene_will_be_open_180b140a8._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar1;
  uVar1 = s_Success__Next_scene_will_be_open_180b140a8._24_8_;
  *(undefined8 *)(pcVar2 + 0x10) = s_Success__Next_scene_will_be_open_180b140a8._16_8_;
  *(undefined8 *)(pcVar2 + 0x18) = uVar1;
  uVar1 = s_Success__Next_scene_will_be_open_180b140a8._40_8_;
  *(undefined8 *)(pcVar2 + 0x20) = s_Success__Next_scene_will_be_open_180b140a8._32_8_;
  *(undefined8 *)(pcVar2 + 0x28) = uVar1;
  *(undefined8 *)(pcVar2 + 0x30) = s_Success__Next_scene_will_be_open_180b140a8._48_8_;
  *(undefined4 *)(pcVar2 + 0x38) = s_Success__Next_scene_will_be_open_180b140a8._56_4_;
  *(undefined4 *)(param_1 + 2) = 0x3b;
  return param_1;
}




/* FUN_180575f10 @ 0x180575f10 */

undefined8
FUN_180575f10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  log_indexed_entry(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180575f90 @ 0x180575f90 */

undefined8 FUN_180575f90(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180571460(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180576010 @ 0x180576010 */

undefined8
FUN_180576010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1805712a0(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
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




/* FUN_180576180 @ 0x180576180 */

undefined8
FUN_180576180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  naval_dlc_info(param_1,param_4,param_3,param_4,0,0xfffffffffffffffe);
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




/* FUN_180576530 @ 0x180576530 */

undefined8
FUN_180576530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1805702e0(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_1805765b0 @ 0x1805765b0 */

undefined8 FUN_1805765b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180570090(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* naval_dlc_info @ 0x180576690 */

undefined8 *
naval_dlc_info(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined **local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  (*(code *)rglVarString::vftable[2])
            (&local_88,"Bannerlord Naval DLC",param_3,param_4,0,0xfffffffffffffffe);
  (*(code *)local_68[2])(&local_68,"9N205DN89073");
  (*(code *)local_48[2])(&local_48,"../..");
  FUN_1804745b0(*param_2 + 0x418,&local_88);
  if (DAT_180d95e48 != 0) {
    (**(code **)(DAT_180d95e48 + 0x58))();
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,5);
  pcVar1 = (char *)param_1[1];
  *(undefined4 *)pcVar1 = s_Done__180aeaec4._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s_Done__180aeaec4._4_2_;
  *(undefined4 *)(param_1 + 2) = 5;
  FUN_18046caa0(&local_88);
  return param_1;
}




/* FUN_180576810 @ 0x180576810 */

void FUN_180576810(longlong param_1)

{
  if ((*(char *)(param_1 + 0x20) == '\0') && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    *(longlong *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}




/* FUN_180576860 @ 0x180576860 */

void FUN_180576860(longlong *param_1)

{
  if (((char)param_1[3] == '\0') && (*param_1 != 0)) {
    FUN_18074b280();
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}




/* FUN_1805768a0 @ 0x1805768a0 */

void FUN_1805768a0(undefined8 *param_1)

{
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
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




/* FUN_180576960 @ 0x180576960 */

void FUN_180576960(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = Game_scene_controller::vftable;
  puVar1 = (undefined8 *)param_1[0x5a6];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0x5a6] = 0;
  FUN_1805777d0(param_1 + 2);
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  return;
}




/* FUN_180576a00 @ 0x180576a00 */

void * FUN_180576a00(void *param_1,ulonglong param_2)

{
  FUN_180576960();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180576a40 @ 0x180576a40 */

void FUN_180576a40(void)

{
  _Mtx_destroy_in_situ();
  return;
}




/* FUN_180576a60 @ 0x180576a60 */

void FUN_180576a60(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_180576ae0 @ 0x180576ae0 */

void FUN_180576ae0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    FUN_180576a60(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180576b40 @ 0x180576b40 */

void FUN_180576b40(void)

{
  FUN_180576ae0();
  return;
}




/* FUN_180576b60 @ 0x180576b60 */

undefined8 FUN_180576b60(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x880);
}




/* FUN_180576b70 @ 0x180576b70 */

void * FUN_180576b70(void *param_1,ulonglong param_2)

{
  FUN_1805777d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180576bb0 @ 0x180576bb0 */

void FUN_180576bb0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  return;
}




/* FUN_180576bf0 @ 0x180576bf0 */

void FUN_180576bf0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    if (*(longlong **)(lVar2 + 0x48) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x48) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x40) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x40) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180576c70 @ 0x180576c70 */

void FUN_180576c70(void)

{
  FUN_180576bf0();
  return;
}




/* FUN_180576c90 @ 0x180576c90 */

void FUN_180576c90(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




/* FUN_180576cd0 @ 0x180576cd0 */

void FUN_180576cd0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    if (*(longlong **)(lVar2 + 0x10) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180576d50 @ 0x180576d50 */

void FUN_180576d50(void)

{
  FUN_180576cd0();
  return;
}




/* FUN_180576d70 @ 0x180576d70 */

void FUN_180576d70(longlong param_1)

{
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




/* FUN_180576dc0 @ 0x180576dc0 */

void FUN_180576dc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
    if (*(longlong **)(lVar2 + 0x18) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x10) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180576e50 @ 0x180576e50 */

void FUN_180576e50(void)

{
  FUN_180576dc0();
  return;
}




/* FUN_180576e70 @ 0x180576e70 */

void FUN_180576e70(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar4 = 0;
  uVar5 = 0;
  if (0 < *(int *)((longlong)param_1 + 4)) {
    uVar6 = uVar4;
    if (*(int *)((longlong)param_1 + 4) < 1) goto LAB_180576efb;
    do {
      uVar5 = (uint)uVar6;
      lVar3 = *(longlong *)(param_1[6] + (longlong)((int)uVar5 >> 10) * 8);
      lVar2 = (longlong)(int)(*(uint *)(param_1 + 10) & uVar5) * 0x68;
      if ((*(int *)(lVar3 + lVar2) != -1) && (lVar3 = lVar2 + 8 + lVar3, lVar3 != 0)) {
        FUN_180576dc0();
        FUN_180576cd0();
        FUN_180576bf0(lVar3);
      }
LAB_180576efb:
      uVar6 = (ulonglong)(uVar5 + 1);
    } while ((int)(uVar5 + 1) < *(int *)((longlong)param_1 + 4));
  }
  plVar1 = param_1 + 6;
  lVar3 = *plVar1;
  uVar6 = uVar4;
  if (param_1[7] - lVar3 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar4 + lVar3) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar4 + *plVar1) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 8;
      lVar3 = *plVar1;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[7] - lVar3 >> 3));
  }
  param_1[7] = lVar3;
  param_1[3] = param_1[2];
  *param_1 = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180576fa0 @ 0x180576fa0 */

void FUN_180576fa0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  plVar1 = param_1 + 6;
  lVar2 = *plVar1;
  uVar5 = uVar3;
  if (param_1[7] - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar3 + lVar2) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar3 + *plVar1) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 8;
      lVar2 = *plVar1;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[7] - lVar2 >> 3));
  }
  param_1[7] = lVar2;
  param_1[3] = param_1[2];
  *param_1 = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180577060 @ 0x180577060 */

void FUN_180577060(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar5 = 0;
  uVar6 = 0;
  if (0 < *(int *)((longlong)param_1 + 4)) {
    uVar4 = uVar5;
    if (*(int *)((longlong)param_1 + 4) < 1) goto LAB_1805770da;
    do {
      uVar6 = (uint)uVar4;
      lVar3 = *(longlong *)(param_1[6] + (longlong)((int)uVar6 >> 10) * 8);
      lVar2 = (longlong)(int)(*(uint *)(param_1 + 10) & uVar6) * 0x18;
      if (((*(int *)(lVar3 + lVar2) != -1) && (lVar3 = lVar2 + 8 + lVar3, lVar3 != 0)) &&
         (plVar1 = *(longlong **)(lVar3 + 8), plVar1 != (longlong *)0x0)) {
        (**(code **)(*plVar1 + 0x38))();
      }
LAB_1805770da:
      uVar4 = (ulonglong)(uVar6 + 1);
    } while ((int)(uVar6 + 1) < *(int *)((longlong)param_1 + 4));
  }
  plVar1 = param_1 + 6;
  lVar3 = *plVar1;
  uVar4 = uVar5;
  if (param_1[7] - lVar3 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar5 + lVar3) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar5 + *plVar1) = 0;
      uVar6 = (int)uVar4 + 1;
      uVar5 = uVar5 + 8;
      lVar3 = *plVar1;
      uVar4 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(param_1[7] - lVar3 >> 3));
  }
  param_1[7] = lVar3;
  param_1[3] = param_1[2];
  *param_1 = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180577180 @ 0x180577180 */

void FUN_180577180(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  uVar4 = 0;
  if (0 < *(int *)((longlong)param_1 + 4)) {
    uVar5 = uVar3;
    if (*(int *)((longlong)param_1 + 4) < 1) goto LAB_18057720b;
    do {
      uVar4 = (uint)uVar5;
      lVar2 = *(longlong *)(param_1[6] + (longlong)((int)uVar4 >> 10) * 8);
      if ((*(int *)(lVar2 + (longlong)(int)(*(uint *)(param_1 + 10) & uVar4) * 0x28) != -1) &&
         (lVar2 = (longlong)(int)(*(uint *)(param_1 + 10) & uVar4) * 0x28 + 8 + lVar2, lVar2 != 0))
      {
        if (*(longlong **)(lVar2 + 0x10) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x38))();
        }
        if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
        }
      }
LAB_18057720b:
      uVar5 = (ulonglong)(uVar4 + 1);
    } while ((int)(uVar4 + 1) < *(int *)((longlong)param_1 + 4));
  }
  plVar1 = param_1 + 6;
  lVar2 = *plVar1;
  uVar5 = uVar3;
  if (param_1[7] - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar3 + lVar2) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar3 + *plVar1) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 8;
      lVar2 = *plVar1;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[7] - lVar2 >> 3));
  }
  param_1[7] = lVar2;
  param_1[3] = param_1[2];
  *param_1 = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805772b0 @ 0x1805772b0 */

void FUN_1805772b0(longlong *param_1)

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
  } while (uVar2 < 0x400);
  return;
}




/* FUN_180577310 @ 0x180577310 */

longlong * FUN_180577310(longlong *param_1)

{
  _eh_vector_destructor_iterator_(param_1 + 0x12,8,8,refcounted_release);
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return param_1;
}




/* FUN_180577390 @ 0x180577390 */

void FUN_180577390(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar4 = 0;
  uVar5 = 0;
  if (0 < *(int *)((longlong)param_1 + 4)) {
    uVar6 = uVar4;
    if (*(int *)((longlong)param_1 + 4) < 1) goto LAB_18057744d;
    do {
      uVar5 = (uint)uVar6;
      lVar2 = *(longlong *)(param_1[6] + (longlong)((int)uVar5 >> 10) * 8);
      lVar1 = (longlong)(int)(*(uint *)(param_1 + 10) & uVar5) * 0xd8;
      if ((*(int *)(lVar2 + lVar1) != -1) &&
         (plVar3 = (longlong *)(lVar1 + 8 + lVar2), plVar3 != (longlong *)0x0)) {
        _eh_vector_destructor_iterator_(plVar3 + 0x12,8,8,refcounted_release);
        if (plVar3[0xd] != 0) {
          FUN_18074b280();
        }
        if (plVar3[9] != 0) {
          FUN_18074b280();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
LAB_18057744d:
      uVar6 = (ulonglong)(uVar5 + 1);
    } while ((int)(uVar5 + 1) < *(int *)((longlong)param_1 + 4));
  }
  lVar2 = param_1[6];
  uVar6 = uVar4;
  if (param_1[7] - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar4 + lVar2) != 0) {
        FUN_18074b280();
        lVar2 = param_1[6];
      }
      *(undefined8 *)(uVar4 + lVar2) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 8;
      lVar2 = param_1[6];
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[7] - lVar2 >> 3));
  }
  param_1[7] = lVar2;
  param_1[3] = param_1[2];
  *param_1 = 0;
  return;
}




/* FUN_1805774d0 @ 0x1805774d0 */

void FUN_1805774d0(longlong param_1)

{
  FUN_180577390();
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180577530 @ 0x180577530 */

longlong FUN_180577530(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_180577580 @ 0x180577580 */

void FUN_180577580(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  uVar4 = 0;
  if (0 < *(int *)((longlong)param_1 + 4)) {
    uVar5 = uVar3;
    if (*(int *)((longlong)param_1 + 4) < 1) goto LAB_180577607;
    do {
      uVar4 = (uint)uVar5;
      lVar2 = *(longlong *)(param_1[6] + (longlong)((int)uVar4 >> 10) * 8);
      lVar1 = (longlong)(int)(*(uint *)(param_1 + 10) & uVar4) * 0x68;
      if ((*(int *)(lVar2 + lVar1) != -1) && (lVar2 = lVar1 + 8 + lVar2, lVar2 != 0)) {
        if (*(longlong *)(lVar2 + 0x40) != 0) {
          FUN_18074b280();
        }
        if (*(longlong *)(lVar2 + 0x18) != 0) {
          FUN_18074b280();
        }
      }
LAB_180577607:
      uVar5 = (ulonglong)(uVar4 + 1);
    } while ((int)(uVar4 + 1) < *(int *)((longlong)param_1 + 4));
  }
  lVar2 = param_1[6];
  uVar5 = uVar3;
  if (param_1[7] - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar3 + lVar2) != 0) {
        FUN_18074b280();
        lVar2 = param_1[6];
      }
      *(undefined8 *)(uVar3 + lVar2) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 8;
      lVar2 = param_1[6];
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[7] - lVar2 >> 3));
  }
  param_1[7] = lVar2;
  param_1[3] = param_1[2];
  *param_1 = 0;
  return;
}




/* FUN_180577680 @ 0x180577680 */

void FUN_180577680(longlong param_1)

{
  FUN_180577580();
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805776e0 @ 0x1805776e0 */

void FUN_1805776e0(undefined8 *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = param_1[6];
  uVar2 = 0;
  uVar4 = uVar2;
  if (param_1[7] - lVar1 >> 3 != 0) {
    do {
      if (*(longlong *)(uVar4 + lVar1) != 0) {
        FUN_18074b280();
        lVar1 = param_1[6];
      }
      *(undefined8 *)(uVar4 + lVar1) = 0;
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
      lVar1 = param_1[6];
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[7] - lVar1 >> 3));
  }
  param_1[7] = lVar1;
  param_1[3] = param_1[2];
  *param_1 = 0;
  return;
}




/* FUN_180577770 @ 0x180577770 */

void FUN_180577770(longlong param_1)

{
  FUN_1805776e0();
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805777d0 @ 0x1805777d0 */

void FUN_1805777d0(undefined8 *param_1)

{
  *param_1 = Agent_renderer::vftable;
  FUN_1805776e0(param_1 + 0x598);
  if (param_1[0x59e] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x59a] != 0) {
    FUN_18074b280();
  }
  hashmap_clear();
  FUN_180577580(param_1 + 0x587);
  if (param_1[0x58d] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x589] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  FUN_18019eff0(param_1 + 0x577,param_1[0x579]);
  physx_callback_tree_destroy();
  physx_callback_tree_destroy();
  hash_table_destructor_no_release();
  FUN_180577390(param_1 + 0x559);
  if (param_1[0x55f] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x55b] != 0) {
    FUN_18074b280();
  }
  FUN_1805772b0(param_1 + 0xd8);
  FUN_180576fa0(param_1 + 0xcd);
  FUN_1805776e0(param_1 + 0xc2);
  if (param_1[200] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xc4] != 0) {
    FUN_18074b280();
  }
  FUN_180577180(param_1 + 0xb7);
  FUN_180577060(param_1 + 0xac);
  FUN_180577060(param_1 + 0xa1);
  FUN_180576fa0(param_1 + 0x96);
  FUN_180576fa0(param_1 + 0x8b);
  if ((longlong *)param_1[0x89] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x89] + 0x38))();
  }
  if ((longlong *)param_1[0x88] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x88] + 0x38))();
  }
  if (param_1[0x84] != 0) {
    FUN_18074b280();
  }
  FUN_180576fa0(param_1 + 0x79);
  FUN_180576fa0(param_1 + 0x6e);
  _eh_vector_destructor_iterator_(param_1 + 0x16,0x58,8,FUN_180576e70);
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglRender_system::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180577a90 @ 0x180577a90 */

undefined8 * FUN_180577a90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_load_filter::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180577ac0 @ 0x180577ac0 */

void FUN_180577ac0(undefined8 *param_1)

{
  *param_1 = rglAsset_load_filter::vftable;
  return;
}




/* FUN_180577ad0 @ 0x180577ad0 */

void FUN_180577ad0(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180577ad3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xb0))();
  return;
}




/* FUN_180577ae0 @ 0x180577ae0 */

void FUN_180577ae0(longlong param_1)

{
  *(int *)(param_1 + 0x118) = DAT_180d9d968;
  DAT_180d9d968 = DAT_180d9d968 + 1;
  return;
}




/* FUN_180577b00 @ 0x180577b00 */

undefined8 * FUN_180577b00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = skinned_mesh_viewer::vftable;
  param_1[0x1f] = rglVarString::vftable;
  if (param_1[0x20] != 0) {
    FUN_18074b280();
  }
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x1b] = rglVarString::vftable;
  if (param_1[0x1c] != 0) {
    FUN_18074b280();
  }
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x17] = rglVarString::vftable;
  if (param_1[0x18] != 0) {
    FUN_18074b280();
  }
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x17] = rglString_base::vftable;
  param_1[0x13] = rglVarString::vftable;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x13] = rglString_base::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180577c40 @ 0x180577c40 */

undefined8 * FUN_180577c40(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar5 = param_1;
  FUN_1803c87a0();
  *puVar5 = skinned_mesh_viewer::vftable;
  puVar1 = puVar5 + 0xf;
  *puVar1 = rglString_base::vftable;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  *puVar1 = rglVarString::vftable;
  puVar5[0x12] = 0;
  puVar5[0x10] = 0;
  *(undefined4 *)(puVar5 + 0x11) = 0;
  puVar5 = param_1 + 0x13;
  *puVar5 = rglString_base::vftable;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *puVar5 = rglVarString::vftable;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  puVar2 = param_1 + 0x17;
  *puVar2 = rglString_base::vftable;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *puVar2 = rglVarString::vftable;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1b] = rglVarString::vftable;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x1f] = rglVarString::vftable;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (char *)0x0;
  local_90 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_98 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  *(undefined8 *)pcVar4 = s_MeshName_180b14f38._0_8_;
  pcVar4[8] = s_MeshName_180b14f38[8];
  local_90 = 8;
  local_88._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_a0,puVar2,0);
  local_a0 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  local_98 = (char *)0x0;
  local_88 = (ulonglong)local_88._4_4_ << 0x20;
  local_a0 = rglString_base::vftable;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_78 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  *(undefined8 *)pcVar4 = s_SkeletonName_180b14f28._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_SkeletonName_180b14f28._8_4_;
  pcVar4[0xc] = s_SkeletonName_180b14f28[0xc];
  local_70 = 0xc;
  local_68._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_80,puVar1,0);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_58 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  local_48 = CONCAT44(local_48._4_4_,uVar3);
  *(undefined8 *)pcVar4 = s_AnimationName_180b14ee0._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_AnimationName_180b14ee0._8_4_;
  *(undefined2 *)(pcVar4 + 0xc) = s_AnimationName_180b14ee0._12_2_;
  local_50 = 0xd;
  FUN_1803c9470(param_1,&local_60,puVar5,0);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  return param_1;
}




/* FUN_180577f30 @ 0x180577f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_180577f30(ulonglong param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *******ppppppplVar6;
  longlong *****ppppplVar7;
  int iVar8;
  byte *pbVar9;
  longlong ******pppppplVar10;
  longlong lVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined1 local_120;
  undefined1 local_118;
  undefined1 local_110;
  longlong *******local_108;
  longlong *******local_100;
  longlong *******local_f8;
  longlong *******local_f0 [2];
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  int local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  lVar11 = 0;
  lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
  uVar13 = param_1;
  if (lVar16 == 0) {
LAB_180577fd3:
    if (*(int *)(param_1 + 0x88) != 0) {
      resource_find_skeleton_model_warn(uVar13,&local_100,param_1 + 0x78,0);
      if (local_100 != (longlong *******)0x0) {
        pppppplVar10 = (longlong ******)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
        *pppppplVar10 = (longlong *****)rglAnim_node::vftable;
        *pppppplVar10 = (longlong *****)rglAnim_tree::vftable;
        pppppplVar10[9] = (longlong *****)0x0;
        pppppplVar10[10] = (longlong *****)0x0;
        *(undefined1 *)(pppppplVar10 + 0xb) = 0;
        *pppppplVar10 = (longlong *****)rglDefault_anim_system::vftable;
        pppppplVar10[0xd] = (longlong *****)0x0;
        pppppplVar10[0xe] = (longlong *****)0x0;
        pppppplVar10[0xc] = (longlong *****)0x0;
        local_f8 = (longlong *******)pppppplVar10;
        FUN_1803575b0(pppppplVar10,local_100);
        FUN_180347e80(*(undefined8 *)(param_1 + 0x18),local_100,pppppplVar10);
      }
      if (local_100 != (longlong *******)0x0) {
        (*(code *)(*local_100)[7])();
      }
    }
  }
  else {
    lVar16 = *(longlong *)(lVar16 + 0x248);
    uVar3 = *(uint *)(lVar16 + 0x20);
    uVar14 = *(uint *)(param_1 + 0x88);
    uVar13 = (ulonglong)uVar14;
    if (uVar3 == uVar14) {
      if (uVar3 != 0) {
        pbVar9 = *(byte **)(lVar16 + 0x18);
        lVar16 = *(longlong *)(param_1 + 0x80) - (longlong)pbVar9;
        do {
          bVar2 = pbVar9[lVar16];
          uVar13 = (ulonglong)bVar2;
          uVar14 = (uint)*pbVar9 - (uint)bVar2;
          if (uVar14 != 0) break;
          pbVar9 = pbVar9 + 1;
        } while (bVar2 != 0);
      }
    }
    else if (uVar3 != 0) goto LAB_180577fd3;
    if (uVar14 != 0) goto LAB_180577fd3;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298) == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0xe8);
  iVar15 = *(int *)(param_1 + 0xa8);
  if (iVar8 == iVar15) {
    if (iVar8 != 0) {
      pbVar9 = *(byte **)(param_1 + 0xe0);
      lVar16 = *(longlong *)(param_1 + 0xa0) - (longlong)pbVar9;
      do {
        pbVar1 = pbVar9 + lVar16;
        iVar15 = (uint)*pbVar9 - (uint)*pbVar1;
        if (iVar15 != 0) break;
        pbVar9 = pbVar9 + 1;
      } while (*pbVar1 != 0);
    }
LAB_1805780dd:
    if (iVar15 != 0) goto LAB_1805780e3;
  }
  else {
    if (iVar8 == 0) goto LAB_1805780dd;
LAB_1805780e3:
    local_d8 = rglConstString<64>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = *(int *)(param_1 + 0xa8);
    pcVar17 = "";
    if (*(char **)(param_1 + 0xa0) != (char *)0x0) {
      pcVar17 = *(char **)(param_1 + 0xa0);
    }
    strcpy_s(local_c0,0x40,pcVar17);
    if (((0 < local_c8) && (iVar8 = FUN_1805a0fd0(&DAT_180da4c20,&local_d8), iVar8 != -1)) &&
       (iVar8 = *(int *)(DAT_180da4c58 + (longlong)iVar8 * 4), iVar8 != -1)) {
      lVar11 = *(longlong *)(DAT_180da4c78 + (longlong)iVar8 * 8);
    }
    local_d8 = rglString_base::vftable;
    if (lVar11 != 0) {
      FUN_180722f70(param_1 + 0xd8,param_1 + 0x98);
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
      plVar4 = *(longlong **)(lVar16 + 0x250);
      local_110 = 0;
      local_118 = 0;
      local_120 = 1;
      local_128 = DAT_180b26e1c;
      local_130 = 0;
      local_138 = 0x10004;
      local_140 = 0;
      local_148 = DAT_180b26e1c;
      (**(code **)(*plVar4 + 0x78))(plVar4,0,lVar11,*(undefined8 *)(lVar16 + 0x248));
    }
  }
  iVar8 = *(int *)(param_1 + 0x108);
  iVar15 = *(int *)(param_1 + 200);
  if (iVar8 == iVar15) {
    if (iVar8 != 0) {
      pbVar9 = *(byte **)(param_1 + 0x100);
      lVar16 = *(longlong *)(param_1 + 0xc0) - (longlong)pbVar9;
      do {
        pbVar1 = pbVar9 + lVar16;
        iVar15 = (uint)*pbVar9 - (uint)*pbVar1;
        if (iVar15 != 0) break;
        pbVar9 = pbVar9 + 1;
      } while (*pbVar1 != 0);
    }
  }
  else if (iVar8 != 0) goto LAB_180578243;
  if (iVar15 == 0) {
    return;
  }
LAB_180578243:
  FUN_180722f70(param_1 + 0xf8,param_1 + 0xb8);
  uVar18 = FUN_18035b300(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298));
  pcVar17 = (&PTR_s_aserai_helmet_f_180ada7d0)[*(int *)(param_1 + 0x118) % 10];
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  lVar16 = -1;
  if (pcVar17 != (char *)0x0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (pcVar17[lVar11] != '\0');
    local_c8 = (int)lVar11;
    strcpy_s(local_c0,0x80,pcVar17);
    uVar18 = extraout_XMM0_Da;
  }
  load_meta_mesh_resource(uVar18,&local_100,&local_d8,1);
  local_d8 = rglString_base::vftable;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298);
  local_f8 = (longlong *******)&local_108;
  local_108 = local_100;
  if (local_100 != (longlong *******)0x0) {
    (*(code *)(*local_100)[5])();
  }
  local_f0[0] = (longlong *******)&local_108;
  uVar18 = FUN_18035b0c0(uVar5,local_108);
  if (local_108 != (longlong *******)0x0) {
    uVar18 = (*(code *)(*local_108)[7])();
  }
  pcVar17 = (&PTR_s_aserai_horseman_shoulder_180ada690)[*(int *)(param_1 + 0x118) % 10];
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  if (pcVar17 != (char *)0x0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (pcVar17[lVar11] != '\0');
    local_c8 = (int)lVar11;
    strcpy_s(local_c0,0x80,pcVar17);
    uVar18 = extraout_XMM0_Da_00;
  }
  puVar12 = (undefined8 *)load_meta_mesh_resource(uVar18,&local_f8,&local_d8,1);
  ppppppplVar6 = (longlong *******)*puVar12;
  *puVar12 = 0;
  local_f0[0] = local_100;
  if (local_100 != (longlong *******)0x0) {
    ppppplVar7 = (longlong *****)*local_100;
    local_100 = ppppppplVar6;
    (*(code *)ppppplVar7[7])();
    ppppppplVar6 = local_100;
  }
  local_100 = ppppppplVar6;
  if (local_f8 != (longlong *******)0x0) {
    (*(code *)(*local_f8)[7])();
  }
  local_d8 = rglString_base::vftable;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298);
  local_f8 = (longlong *******)&local_108;
  local_108 = local_100;
  if (local_100 != (longlong *******)0x0) {
    (*(code *)(*local_100)[5])();
  }
  local_f0[0] = (longlong *******)&local_108;
  uVar18 = FUN_18035b0c0(uVar5,local_108);
  if (local_108 != (longlong *******)0x0) {
    uVar18 = (*(code *)(*local_108)[7])();
  }
  pcVar17 = (&PTR_s_battania_boot_a_180ada6e0)[*(int *)(param_1 + 0x118) % 10];
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  if (pcVar17 != (char *)0x0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (pcVar17[lVar11] != '\0');
    local_c8 = (int)lVar11;
    strcpy_s(local_c0,0x80,pcVar17);
    uVar18 = extraout_XMM0_Da_01;
  }
  puVar12 = (undefined8 *)load_meta_mesh_resource(uVar18,local_f0,&local_d8,1);
  ppppppplVar6 = (longlong *******)*puVar12;
  *puVar12 = 0;
  local_f8 = local_100;
  if (local_100 != (longlong *******)0x0) {
    ppppplVar7 = (longlong *****)*local_100;
    local_100 = ppppppplVar6;
    (*(code *)ppppplVar7[7])();
    ppppppplVar6 = local_100;
  }
  local_100 = ppppppplVar6;
  if (local_f0[0] != (longlong *******)0x0) {
    (*(code *)(*local_f0[0])[7])();
  }
  local_d8 = rglString_base::vftable;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298);
  local_f8 = (longlong *******)&local_108;
  local_108 = local_100;
  if (local_100 != (longlong *******)0x0) {
    (*(code *)(*local_100)[5])();
  }
  local_f0[0] = (longlong *******)&local_108;
  uVar18 = FUN_18035b0c0(uVar5,local_108);
  if (local_108 != (longlong *******)0x0) {
    uVar18 = (*(code *)(*local_108)[7])();
  }
  pcVar17 = (&PTR_s_empire_plate_armor_gauntlets_180ada780)[*(int *)(param_1 + 0x118) % 10];
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  if (pcVar17 != (char *)0x0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (pcVar17[lVar11] != '\0');
    local_c8 = (int)lVar11;
    strcpy_s(local_c0,0x80,pcVar17);
    uVar18 = extraout_XMM0_Da_02;
  }
  puVar12 = (undefined8 *)load_meta_mesh_resource(uVar18,local_f0,&local_d8,1);
  ppppppplVar6 = (longlong *******)*puVar12;
  *puVar12 = 0;
  local_f8 = local_100;
  if (local_100 != (longlong *******)0x0) {
    ppppplVar7 = (longlong *****)*local_100;
    local_100 = ppppppplVar6;
    (*(code *)ppppplVar7[7])();
    ppppppplVar6 = local_100;
  }
  local_100 = ppppppplVar6;
  if (local_f0[0] != (longlong *******)0x0) {
    (*(code *)(*local_f0[0])[7])();
  }
  local_d8 = rglString_base::vftable;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298);
  local_f8 = (longlong *******)&local_108;
  local_108 = local_100;
  if (local_100 != (longlong *******)0x0) {
    (*(code *)(*local_100)[5])();
  }
  local_f0[0] = (longlong *******)&local_108;
  uVar18 = FUN_18035b0c0(uVar5,local_108);
  if (local_108 != (longlong *******)0x0) {
    uVar18 = (*(code *)(*local_108)[7])();
  }
  pcVar17 = (&PTR_s_aserai_archer_armor_180ada730)[*(int *)(param_1 + 0x118) % 10];
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  if (pcVar17 != (char *)0x0) {
    do {
      lVar16 = lVar16 + 1;
    } while (pcVar17[lVar16] != '\0');
    local_c8 = (int)lVar16;
    strcpy_s(local_c0,0x80,pcVar17);
    uVar18 = extraout_XMM0_Da_03;
  }
  puVar12 = (undefined8 *)load_meta_mesh_resource(uVar18,local_f0,&local_d8,0);
  ppppppplVar6 = (longlong *******)*puVar12;
  *puVar12 = 0;
  local_f8 = local_100;
  if (local_100 != (longlong *******)0x0) {
    pppppplVar10 = *local_100;
    local_100 = ppppppplVar6;
    (*(code *)pppppplVar10[7])();
    ppppppplVar6 = local_100;
  }
  local_100 = ppppppplVar6;
  if (local_f0[0] != (longlong *******)0x0) {
    (*(code *)(*local_f0[0])[7])();
  }
  local_d8 = rglString_base::vftable;
  if (local_100 != (longlong *******)0x0) {
    uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298);
    local_f8 = (longlong *******)&local_108;
    local_108 = local_100;
    (*(code *)(*local_100)[5])();
    FUN_18035b2c0(uVar5,&local_108);
  }
  if (local_100 != (longlong *******)0x0) {
    (*(code *)(*local_100)[7])();
  }
  return;
}




/* parse_mesh_skeleton_animation_names @ 0x1805787b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_mesh_skeleton_animation_names(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 8;
  strcpy_s(local_130,0x40,"MeshName");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0;
  local_1c8 = 1;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xc;
  strcpy_s(local_d0,0x40,"SkeletonName");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 0;
  local_1c8 = 2;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xd;
  strcpy_s(local_70,0x40,"AnimationName");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 0;
  local_1c8 = 4;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  return;
}




/* FUN_1805789c0 @ 0x1805789c0 */

undefined8 * FUN_1805789c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = combat_particle_grid_instance::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* particle_actor_mount_setup @ 0x180578a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void particle_actor_mount_setup(longlong param_1,float param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined1 auStack_1d8 [32];
  ulonglong *local_1b8;
  undefined8 local_1a8;
  float local_1a0;
  int local_198;
  int iStack_194;
  ulonglong local_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [32];
  ulonglong local_d8;
  
  local_128 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  local_1a0 = param_2;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58d40) && (_Init_thread_header(&DAT_180e58d40), DAT_180e58d40 == -1))
  {
    _DAT_180e58d70 = 3;
    DAT_180e58d48 = &DAT_180e58d48;
    DAT_180e58d50 = &DAT_180e58d48;
    DAT_180e58d58 = (undefined8 *)0x0;
    _DAT_180e58d60 = 0;
    DAT_180e58d68 = 0;
    atexit(FUN_180a28520);
    _Init_thread_footer(&DAT_180e58d40);
  }
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2bf0);
  if (lVar1 != 0) {
    local_148 = 0;
    lStack_140 = 0;
    local_138 = 0;
    local_130 = 3;
    FUN_180342fb0(*(undefined8 *)(param_1 + 0x18),&local_148,0);
    fVar10 = _DAT_180b27fa0;
    fVar35 = DAT_180b26e1c;
    iVar22 = 0;
    if (lStack_140 - local_148 >> 3 != 0) {
      fVar4 = (float)DAT_180b28510;
      lVar21 = 0;
      do {
        uVar2 = *(ulonglong *)(lVar21 + local_148);
        local_188 = *(float *)(uVar2 + 0x70);
        fStack_184 = *(float *)(uVar2 + 0x74);
        fStack_180 = *(float *)(uVar2 + 0x78);
        uStack_17c = *(undefined4 *)(uVar2 + 0x7c);
        local_178 = *(float *)(uVar2 + 0x80);
        fStack_174 = *(float *)(uVar2 + 0x84);
        fStack_170 = *(float *)(uVar2 + 0x88);
        uStack_16c = *(undefined4 *)(uVar2 + 0x8c);
        local_168 = *(float *)(uVar2 + 0x90);
        fStack_164 = *(float *)(uVar2 + 0x94);
        fStack_160 = *(float *)(uVar2 + 0x98);
        uStack_15c = *(undefined4 *)(uVar2 + 0x9c);
        fVar32 = *(float *)(uVar2 + 0xa0);
        fVar31 = *(float *)(uVar2 + 0xa4);
        uVar33 = *(undefined4 *)(uVar2 + 0xa8);
        uVar34 = *(undefined4 *)(uVar2 + 0xac);
        auVar24._4_4_ = fStack_180;
        auVar24._0_4_ = fStack_180;
        auVar24._8_4_ = fStack_180;
        auVar24._12_4_ = fStack_180;
        auVar23._4_12_ = auVar24._4_12_;
        auVar23._0_4_ = fStack_180 * fStack_180;
        fVar29 = local_188 * local_188 + fStack_184 * fStack_184 + auVar23._0_4_;
        auVar24 = rsqrtss(auVar23,ZEXT416((uint)fVar29));
        fVar30 = auVar24._0_4_;
        fVar30 = fVar10 * fVar30 * (fVar4 - fVar29 * fVar30 * fVar30);
        local_188 = local_188 * fVar30;
        fStack_184 = fStack_184 * fVar30;
        fStack_180 = fStack_180 * fVar30;
        auVar25._4_4_ = fStack_170;
        auVar25._0_4_ = fStack_170;
        auVar25._8_4_ = fStack_170;
        auVar25._12_4_ = fStack_170;
        auVar26._4_12_ = auVar25._4_12_;
        auVar26._0_4_ = fStack_170 * fStack_170;
        fVar29 = local_178 * local_178 + fStack_174 * fStack_174 + auVar26._0_4_;
        auVar24 = rsqrtss(auVar26,ZEXT416((uint)fVar29));
        fVar30 = auVar24._0_4_;
        fVar30 = fVar10 * fVar30 * (fVar4 - fVar29 * fVar30 * fVar30);
        local_178 = local_178 * fVar30;
        fStack_174 = fStack_174 * fVar30;
        fStack_170 = fStack_170 * fVar30;
        auVar27._4_4_ = fStack_160;
        auVar27._0_4_ = fStack_160;
        auVar27._8_4_ = fStack_160;
        auVar27._12_4_ = fStack_160;
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = fStack_160 * fStack_160;
        fVar29 = local_168 * local_168 + fStack_164 * fStack_164 + auVar28._0_4_;
        auVar24 = rsqrtss(auVar28,ZEXT416((uint)fVar29));
        fVar30 = auVar24._0_4_;
        fVar30 = _DAT_180b27fa0 * fVar30 * (fVar4 - fVar29 * fVar30 * fVar30);
        local_168 = local_168 * fVar30;
        fStack_164 = fStack_164 * fVar30;
        fStack_160 = fStack_160 * fVar30;
        local_190 = uVar2;
        local_158 = fVar32;
        fStack_154 = fVar31;
        uStack_150 = uVar33;
        uStack_14c = uVar34;
        cVar11 = FUN_18034bca0(uVar2,"particle_actor");
        if ((cVar11 != '\0') &&
           (puVar17 = &DAT_180e58d48, puVar14 = DAT_180e58d58, DAT_180e58d58 != (undefined8 *)0x0))
        {
          do {
            if ((ulonglong)puVar14[4] < uVar2) {
              puVar15 = (undefined8 *)*puVar14;
            }
            else {
              puVar15 = (undefined8 *)puVar14[1];
              puVar17 = puVar14;
            }
            puVar14 = puVar15;
          } while (puVar15 != (undefined8 *)0x0);
          if (((undefined8 **)puVar17 != &DAT_180e58d48) && ((ulonglong)puVar17[4] <= uVar2)) {
            if (*(char *)(lVar1 + 0x68) == '\0') {
              local_1a8 = 0;
              lVar16 = FUN_1804315c0(lVar1,&local_158,&local_198,&local_1a8);
              if ((*(longlong *)(lVar16 + 0x20) == 0) ||
                 ((*(longlong *)(lVar16 + 0x40) - *(longlong *)(lVar16 + 0x38) & 0xfffffffffffffff8U
                  ) == 0)) {
                lVar19 = 0;
              }
              else {
                iVar12 = *(int *)(lVar16 + 0xc);
                iVar20 = iVar12 * local_198 + iStack_194;
                iVar13 = iVar12 * iVar12 + -1;
                if (iVar20 < iVar12 * iVar12) {
                  iVar13 = iVar20;
                }
                iVar12 = 0;
                if (-1 < iVar13) {
                  iVar12 = iVar13;
                }
                lVar19 = *(longlong *)
                          (*(longlong *)(lVar16 + 0x38) +
                          (ulonglong)*(byte *)((longlong)iVar12 + *(longlong *)(lVar16 + 0x20)) * 8)
                ;
              }
              fVar32 = (float)iStack_194 + local_1a8._4_4_;
              fVar31 = (float)local_198 + (float)local_1a8;
              plVar18 = *(longlong **)(lVar16 + 0x68);
            }
            else {
              lVar19 = *(longlong *)(DAT_180d95e88 + 0x28);
              plVar18 = *(longlong **)(lVar1 + 0x50);
              fVar32 = fVar35 / *(float *)(lVar1 + 0x58);
              fVar31 = local_158 * fVar32 * (float)*(int *)(lVar1 + 0x60);
              fVar32 = fStack_154 * fVar32 * (float)*(int *)(lVar1 + 0x60);
            }
            (**(code **)(*plVar18 + 8))(plVar18,fVar32,fVar31);
            if (lVar19 == 0) {
              iVar12 = 0;
            }
            else {
              iVar12 = *(int *)(lVar19 + 0x60);
            }
            local_110 = rglConstString<32>::vftable;
            local_108 = local_f8;
            local_f8[0] = '\0';
            local_100 = 5;
            strcpy_s(local_f8,0x20,"mount");
            lVar16 = DAT_180d95e88;
            iVar13 = FUN_1801b66f0(DAT_180d95e88,&local_110);
            if (iVar13 == -1) {
LAB_180578f2a:
              lVar19 = *(longlong *)(lVar16 + 0x28);
            }
            else {
              if ((iVar13 < 0) || (*(int *)(lVar16 + 0x40) <= iVar13)) {
                lVar19 = *(longlong *)(lVar16 + 0x28);
              }
              else {
                lVar19 = (longlong)iVar13 * 0x68 + *(longlong *)(lVar16 + 0x38);
              }
              if (lVar19 == 0) goto LAB_180578f2a;
            }
            local_110 = rglString_base::vftable;
            lVar16 = *(longlong *)(DAT_180da0c90 + (longlong)*(int *)(lVar19 + 0x60) * 8);
            iVar12 = *(int *)(lVar16 + (longlong)iVar12 * 0x28);
            if (iVar12 < 0) {
              iVar12 = *(int *)(lVar16 + (longlong)
                                         *(int *)(*(longlong *)(DAT_180d95e88 + 0x28) + 0x60) * 0x28
                               );
            }
            uVar3 = *(undefined8 *)(param_1 + 0x78);
            puVar17 = &DAT_180e58d48;
            puVar14 = DAT_180e58d58;
            while (puVar14 != (undefined8 *)0x0) {
              if ((ulonglong)puVar14[4] < uVar2) {
                puVar14 = (undefined8 *)*puVar14;
              }
              else {
                puVar17 = puVar14;
                puVar14 = (undefined8 *)puVar14[1];
              }
            }
            if (((undefined8 **)puVar17 == &DAT_180e58d48) || (uVar2 < (ulonglong)puVar17[4])) {
              local_1b8 = &local_190;
              puVar17 = (undefined8 *)FUN_180579500(local_1b8,local_120);
              puVar17 = (undefined8 *)*puVar17;
            }
            FUN_180434c70(uVar3,puVar17 + 0xb,&local_158,iVar12);
            fVar32 = local_158;
            fVar31 = fStack_154;
            uVar33 = uStack_150;
            uVar34 = uStack_14c;
          }
        }
        uVar3 = CONCAT44(fStack_184,local_188);
        uVar5 = CONCAT44(uStack_17c,fStack_180);
        uVar6 = CONCAT44(fStack_174,local_178);
        uVar7 = CONCAT44(uStack_16c,fStack_170);
        uVar8 = CONCAT44(fStack_164,local_168);
        uVar9 = CONCAT44(uStack_15c,fStack_160);
        puVar17 = &DAT_180e58d48;
        puVar14 = DAT_180e58d58;
        while (puVar14 != (undefined8 *)0x0) {
          if ((ulonglong)puVar14[4] < uVar2) {
            puVar14 = (undefined8 *)*puVar14;
          }
          else {
            puVar17 = puVar14;
            puVar14 = (undefined8 *)puVar14[1];
          }
        }
        if (((undefined8 **)puVar17 == &DAT_180e58d48) || (uVar2 < (ulonglong)puVar17[4])) {
          local_1b8 = &local_190;
          puVar17 = (undefined8 *)FUN_180579500(local_1b8,local_118);
          puVar17 = (undefined8 *)*puVar17;
        }
        puVar17[5] = uVar3;
        puVar17[6] = uVar5;
        puVar17[7] = uVar6;
        puVar17[8] = uVar7;
        puVar17[9] = uVar8;
        puVar17[10] = uVar9;
        *(float *)(puVar17 + 0xb) = fVar32;
        *(float *)((longlong)puVar17 + 0x5c) = fVar31;
        *(undefined4 *)(puVar17 + 0xc) = uVar33;
        *(undefined4 *)((longlong)puVar17 + 100) = uVar34;
        iVar22 = iVar22 + 1;
        lVar21 = lVar21 + 8;
        param_2 = local_1a0;
      } while ((ulonglong)(longlong)iVar22 < (ulonglong)(lStack_140 - local_148 >> 3));
    }
    DAT_180e57c78 = 0.0;
    fVar35 = 0.0;
    if (local_148 != 0) {
      FUN_18074b280();
      fVar35 = DAT_180e57c78;
    }
    DAT_180e57c78 = fVar35 + param_2;
    FUN_180434060(*(undefined8 *)(param_1 + 0x78));
  }
  return;
}




/* FUN_180579140 @ 0x180579140 */

void FUN_180579140(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_180e58d58;
  while (lVar2 != 0) {
    FUN_1805794b0();
    lVar1 = *(longlong *)(lVar2 + 8);
    FUN_18074b280(lVar2);
    lVar2 = lVar1;
  }
  return;
}




/* thunk_FUN_1805791f0 @ 0x1805791a0 */

void thunk_FUN_1805791f0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  fStack_54 = (*(float *)(lVar1 + 0xa4) - *(float *)(lVar1 + 0x74)) - *(float *)(lVar1 + 0x84);
  fStack_64 = *(float *)(lVar1 + 0x74) + *(float *)(lVar1 + 0xa4) + *(float *)(lVar1 + 0x84);
  fStack_60 = *(float *)(lVar1 + 0x78) + *(float *)(lVar1 + 0xa8) + *(float *)(lVar1 + 0x88);
  fStack_50 = (*(float *)(lVar1 + 0xa8) - *(float *)(lVar1 + 0x78)) - *(float *)(lVar1 + 0x88);
  fVar3 = (*(float *)(lVar1 + 0xa0) - *(float *)(lVar1 + 0x70)) - *(float *)(lVar1 + 0x80);
  fVar4 = *(float *)(lVar1 + 0x70) + *(float *)(lVar1 + 0xa0) + *(float *)(lVar1 + 0x80);
  uStack_5c = 0x7f7fffff;
  uStack_4c = 0x7f7fffff;
  fStack_68 = fVar4;
  fStack_58 = fVar3;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x560,8,3);
  uVar2 = FUN_180433dc0(uVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),
                        (fVar4 - fVar3) * DAT_180b26978,&fStack_58,&fStack_68);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  return;
}




/* rebuild_grid @ 0x1805791b0 */

void rebuild_grid(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x10) == 0xc) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"Rebuild Grid");
    if (iVar1 == 0) {
      FUN_1805791f0(param_1);
      return;
    }
  }
  return;
}




/* FUN_1805791f0 @ 0x1805791f0 */

void FUN_1805791f0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_54 = (*(float *)(lVar1 + 0xa4) - *(float *)(lVar1 + 0x74)) - *(float *)(lVar1 + 0x84);
  local_64 = *(float *)(lVar1 + 0x74) + *(float *)(lVar1 + 0xa4) + *(float *)(lVar1 + 0x84);
  local_60 = *(float *)(lVar1 + 0x78) + *(float *)(lVar1 + 0xa8) + *(float *)(lVar1 + 0x88);
  local_50 = (*(float *)(lVar1 + 0xa8) - *(float *)(lVar1 + 0x78)) - *(float *)(lVar1 + 0x88);
  fVar3 = (*(float *)(lVar1 + 0xa0) - *(float *)(lVar1 + 0x70)) - *(float *)(lVar1 + 0x80);
  fVar4 = *(float *)(lVar1 + 0x70) + *(float *)(lVar1 + 0xa0) + *(float *)(lVar1 + 0x80);
  local_5c = 0x7f7fffff;
  local_4c = 0x7f7fffff;
  local_68 = fVar4;
  local_58 = fVar3;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x560,8,3);
  uVar2 = FUN_180433dc0(uVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),
                        (fVar4 - fVar3) * DAT_180b26978,&local_58,&local_68);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  return;
}




/* rebuild_grid_2 @ 0x180579350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rebuild_grid_2(undefined8 param_1)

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
  local_c8 = 0xc;
  strcpy_s(local_c0,0x40,"Rebuild Grid");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 0xb;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_180579460 @ 0x180579460 */

void FUN_180579460(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_180e58d58;
  while (lVar2 != 0) {
    FUN_1805794b0();
    lVar1 = *(longlong *)(lVar2 + 8);
    FUN_18074b280(lVar2);
    lVar2 = lVar1;
  }
  return;
}




/* FUN_1805794b0 @ 0x1805794b0 */

void FUN_1805794b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    FUN_1805794b0(&DAT_180e58d48,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}




/* FUN_180579500 @ 0x180579500 */

undefined8 *
FUN_180579500(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((param_4 == DAT_180e58d48) || ((longlong **)param_4 == &DAT_180e58d48)) {
    if ((DAT_180e58d68 != 0) && (param_4 = DAT_180e58d48, (ulonglong)DAT_180e58d48[4] < *param_5))
    goto LAB_180579571;
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 != 0) {
        param_4 = plVar1;
      }
LAB_180579571:
      if (param_4 != (longlong *)0x0) {
        FUN_180579690();
        return param_2;
      }
    }
  }
  puVar4 = &DAT_180e58d48;
  bVar6 = true;
  if (DAT_180e58d58 != (undefined8 *)0x0) {
    puVar2 = DAT_180e58d58;
    do {
      puVar4 = puVar2;
      bVar6 = *param_5 < (ulonglong)puVar4[4];
      if (bVar6) {
        puVar2 = (undefined8 *)puVar4[1];
      }
      else {
        puVar2 = (undefined8 *)*puVar4;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar4;
  if (bVar6) {
    if (puVar4 != DAT_180e58d50) {
      puVar2 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_1805795e7;
    }
    uVar3 = *param_5;
  }
  else {
LAB_1805795e7:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)puVar2[4]) goto LAB_180579674;
  }
  if (((longlong **)puVar4 == &DAT_180e58d48) || (uVar3 < (ulonglong)puVar4[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,DAT_180e58d70);
  puVar2[4] = *param_5;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  FUN_1807727b0(puVar2,puVar4,&DAT_180e58d48,uVar5);
  DAT_180e58d68 = DAT_180e58d68 + 1;
LAB_180579674:
  *param_2 = puVar2;
  return param_2;
}




/* FUN_180579690 @ 0x180579690 */

longlong *
FUN_180579690(undefined8 param_1,longlong *param_2,undefined8 *param_3,char param_4,
             ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != &DAT_180e58d48)) && ((ulonglong)param_3[4] <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,DAT_180e58d70);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x58) = 0;
  *(undefined8 *)(lVar1 + 0x60) = 0;
  FUN_1807727b0(lVar1,param_3,&DAT_180e58d48,uVar2);
  DAT_180e58d68 = DAT_180e58d68 + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180579760 @ 0x180579760 */

void FUN_180579760(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = param_1[2];
  lVar1 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  while (lVar2 != param_1[6]) {
    lVar2 = lVar2 + 0x1c;
    if (lVar2 == lVar1) {
      plVar3 = plVar3 + 1;
      lVar2 = *plVar3;
      lVar1 = lVar2 + 0xe0;
    }
  }
  if (*param_1 != 0) {
    lVar1 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar1 + 8)) {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar2 != 0) {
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




/* FUN_180579810 @ 0x180579810 */

void FUN_180579810(void)

{
  FUN_180579760();
  return;
}




/* FUN_180579830 @ 0x180579830 */

void FUN_180579830(longlong *param_1)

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
    lVar2 = *(longlong *)(lVar3 + 0x3b8);
    pcVar1 = (char *)(lVar3 + 0x3c1);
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




/* FUN_180579910 @ 0x180579910 */

void FUN_180579910(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_180579830(param_1);
  return;
}




/* FUN_180579960 @ 0x180579960 */

void FUN_180579960(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 200),0x20,0x18,free_if_nonnull);
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),8,0x18,refcounted_release);
  return;
}




/* FUN_1805799c0 @ 0x1805799c0 */

void FUN_1805799c0(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  
  puVar1 = DAT_180d9d998;
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(undefined ***)*puVar1 == rglLibrary_interface::vftable) {
    cVar4 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar4 = (*(code *)(*(undefined ***)*puVar1)[9])();
  }
  if (cVar4 == '\0') {
    uVar2 = timeGetTime();
  }
  else {
    uVar2 = 0xb061;
  }
  uVar3 = DAT_180d9d9a8;
  DAT_180d00908 = uVar2 ^ 0x41c64e6d;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  uVar3 = crash_write_dump(uVar3,0x6d0,8,3);
  uVar3 = FUN_18063e920(uVar3);
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  return;
}




/* FUN_180579aa0 @ 0x180579aa0 */

void FUN_180579aa0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  _Mtx_destroy_in_situ();
  if (param_1[0xca] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xc3] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xbf] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xb5] != 0) {
    FUN_18074b280();
  }
  param_1[0xb5] = 0;
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* FUN_180579b70 @ 0x180579b70 */

void FUN_180579b70(undefined8 *param_1)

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




/* FUN_180579bb0 @ 0x180579bb0 */

void FUN_180579bb0(longlong *param_1)

{
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180579c00 @ 0x180579c00 */

void FUN_180579c00(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x588) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x588) = 0;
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




/* FUN_180579da0 @ 0x180579da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180579da0(longlong param_1,char *param_2,longlong param_3,longlong param_4,char param_5)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_108 [32];
  undefined ***local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [32];
  undefined **local_a8;
  char *local_a0;
  int local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  iVar4 = 0;
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = *(int *)(param_3 + 0x10);
  pcVar5 = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    pcVar5 = *(char **)(param_3 + 8);
  }
  local_d8 = param_4;
  strcpy_s(local_90,0x40,pcVar5);
  iVar7 = -1;
  iVar1 = iVar7;
  if (0 < local_98) {
    iVar1 = FUN_1805a0fd0(&DAT_180da4c20);
  }
  local_a8 = rglString_base::vftable;
  if (param_5 == -1) {
    memset(&local_a0,0,0x50);
    do {
      (&local_a0)[(char)iVar4] = param_2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 10);
    lVar6 = *(longlong *)(param_1 + 8);
    for (piVar3 = *(int **)(lVar6 + ((ulonglong)(longlong)iVar1 %
                                    (ulonglong)*(uint *)(param_1 + 0x10)) * 8); piVar3 != (int *)0x0
        ; piVar3 = *(int **)(piVar3 + 0x18)) {
      if (iVar1 == *piVar3) {
        lVar2 = *(longlong *)(param_1 + 0x10);
        goto LAB_180579ec5;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    piVar3 = *(int **)(lVar6 + lVar2 * 8);
LAB_180579ec5:
    if (piVar3 != *(int **)(lVar6 + lVar2 * 8)) {
      return;
    }
    local_a8 = (undefined **)CONCAT44(local_a8._4_4_,iVar1);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 8);
    for (piVar3 = *(int **)(lVar6 + ((ulonglong)(longlong)iVar1 %
                                    (ulonglong)*(uint *)(param_1 + 0x10)) * 8); piVar3 != (int *)0x0
        ; piVar3 = *(int **)(piVar3 + 0x18)) {
      if (iVar1 == *piVar3) {
        lVar2 = *(longlong *)(param_1 + 0x10);
        goto LAB_180579f0c;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    piVar3 = *(int **)(lVar6 + lVar2 * 8);
LAB_180579f0c:
    if (piVar3 != *(int **)(lVar6 + lVar2 * 8)) {
      *(char **)(piVar3 + (longlong)param_5 * 2 + 4) = param_2;
      return;
    }
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = *(int *)(local_d8 + 0x10);
    pcVar5 = "";
    if (*(char **)(local_d8 + 8) != (char *)0x0) {
      pcVar5 = *(char **)(local_d8 + 8);
    }
    strcpy_s(local_90,0x40,pcVar5);
    if (0 < local_98) {
      iVar7 = FUN_1805a0fd0(&DAT_180da4c20);
    }
    local_a8 = rglString_base::vftable;
    memset(&local_a0,0,0x50);
    (&local_a0)[param_5] = param_2;
    lVar6 = *(longlong *)(param_1 + 8);
    for (piVar3 = *(int **)(lVar6 + ((ulonglong)(longlong)iVar1 %
                                    (ulonglong)*(uint *)(param_1 + 0x10)) * 8); piVar3 != (int *)0x0
        ; piVar3 = *(int **)(piVar3 + 0x18)) {
      if (iVar1 == *piVar3) {
        lVar2 = *(longlong *)(param_1 + 0x10);
        goto LAB_180579fea;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    piVar3 = *(int **)(lVar6 + lVar2 * 8);
LAB_180579fea:
    if (piVar3 != *(int **)(lVar6 + lVar2 * 8)) {
      return;
    }
    local_a8 = (undefined **)CONCAT44(local_a8._4_4_,iVar7);
  }
  local_d8 = CONCAT44(local_d8._4_4_,iVar1);
  local_e8 = &local_a8;
  FUN_18057a040(param_1,local_c8,lVar6,&local_d8);
  return;
}




/* FUN_18057a040 @ 0x18057a040 */

undefined8 *
FUN_18057a040(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,
             undefined8 param_5)

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  void *_Dst;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  piVar7 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x2c));
  uVar11 = 0;
  *piVar7 = *param_4;
  puVar6 = (undefined8 *)CONCAT44(param_5._4_4_,(undefined4)param_5);
  uVar5 = puVar6[1];
  *(undefined8 *)(piVar7 + 2) = *puVar6;
  *(undefined8 *)(piVar7 + 4) = uVar5;
  uVar5 = puVar6[3];
  *(undefined8 *)(piVar7 + 6) = puVar6[2];
  *(undefined8 *)(piVar7 + 8) = uVar5;
  uVar5 = puVar6[5];
  *(undefined8 *)(piVar7 + 10) = puVar6[4];
  *(undefined8 *)(piVar7 + 0xc) = uVar5;
  uVar5 = puVar6[7];
  *(undefined8 *)(piVar7 + 0xe) = puVar6[6];
  *(undefined8 *)(piVar7 + 0x10) = uVar5;
  iVar1 = *(int *)((longlong)puVar6 + 0x44);
  iVar3 = *(int *)(puVar6 + 9);
  iVar4 = *(int *)((longlong)puVar6 + 0x4c);
  piVar7[0x12] = *(int *)(puVar6 + 8);
  piVar7[0x13] = iVar1;
  piVar7[0x14] = iVar3;
  piVar7[0x15] = iVar4;
  *(undefined8 *)(piVar7 + 0x16) = puVar6[10];
  piVar7[0x18] = 0;
  piVar7[0x19] = 0;
  iVar1 = *piVar7;
  uVar12 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar2 = *(int **)(*(longlong *)(param_1 + 8) + uVar12 * 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)param_5 == '\0') {
        _Dst = *(void **)(param_1 + 8);
      }
      else {
        uVar10 = (ulonglong)param_5._4_4_;
        uVar12 = (ulonglong)(longlong)iVar1 % uVar10;
        _Size = uVar10 * 8;
        _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(_Dst,0,_Size);
        *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar9 = *(longlong *)(param_1 + 8);
          uVar8 = 0;
        }
        else {
          do {
            lVar9 = *(longlong *)(param_1 + 8);
            piVar2 = *(int **)(lVar9 + uVar11 * 8);
            while (piVar2 != (int *)0x0) {
              iVar1 = *piVar2;
              *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar11 * 8) =
                   *(undefined8 *)(piVar2 + 0x18);
              *(undefined8 *)(piVar2 + 0x18) =
                   *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar10) * 8);
              *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar10) * 8) = piVar2;
              lVar9 = *(longlong *)(param_1 + 8);
              piVar2 = *(int **)(lVar9 + uVar11 * 8);
            }
            uVar8 = *(ulonglong *)(param_1 + 0x10);
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar8);
        }
        if ((1 < uVar8) && (lVar9 != 0)) {
          FUN_18074b280(lVar9);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar10;
        *(void **)(param_1 + 8) = _Dst;
      }
      *(undefined8 *)(piVar7 + 0x18) = *(undefined8 *)((longlong)_Dst + uVar12 * 8);
      *(int **)(*(longlong *)(param_1 + 8) + uVar12 * 8) = piVar7;
      lVar9 = *(longlong *)(param_1 + 8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *param_2 = piVar7;
      param_2[1] = lVar9 + uVar12 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = *(int **)(piVar2 + 0x18);
  }
  FUN_18074b280(piVar7);
  lVar9 = *(longlong *)(param_1 + 8);
  *param_2 = piVar2;
  param_2[1] = lVar9 + uVar12 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}




/* load_core_game_packages @ 0x18057a260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_core_game_packages(longlong param_1,longlong param_2)

{
  basic_istream<char,struct_std::char_traits<char>_> bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar6;
  char *_Dst;
  char *pcVar7;
  longlong lVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  undefined1 *puVar14;
  longlong lVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 auStack_488 [32];
  char local_468 [8];
  undefined **local_460;
  char *local_458;
  int local_450;
  ulonglong local_448;
  undefined **local_440;
  longlong local_438;
  undefined4 local_430;
  ulonglong local_428;
  undefined8 local_420;
  basic_ios<char,std::char_traits<char>_> *local_418;
  int iStack_40c;
  longlong local_408 [3];
  undefined1 local_3f0 [8];
  basic_iostream<char,std::char_traits<char>_> local_3e8 [120];
  longlong local_370;
  basic_ios<char,std::char_traits<char>_> local_350 [104];
  undefined **local_2e8 [68];
  char local_c8 [128];
  ulonglong local_48;
  
  local_420 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  tree_nodes_recursive_free(param_2,*(undefined8 *)(param_2 + 0x10));
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  pcVar17 = (char *)0x0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  basic_fstream_constructor(local_408);
  local_440 = rglVarString::vftable;
  local_428 = 0;
  local_438 = 0;
  local_430 = 0;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180723470(&local_440,"%s/ModuleData/%s",puVar14,"core_game_packages.txt");
  path_expand_base(local_2e8,&local_440);
  lVar5 = basic_filebuf_open(local_3f0);
  if (lVar5 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_408 + (longlong)*(int *)(local_408[0] + 4)),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_408 + (longlong)*(int *)(local_408[0] + 4)),0,false);
  }
  if (local_370 != 0) {
    pbVar6 = std::basic_istream<char,std::char_traits<char>_>::getline
                       ((basic_istream<char,std::char_traits<char>_> *)local_408,local_c8,0x80);
    bVar1 = pbVar6[(longlong)*(int *)(*(longlong *)pbVar6 + 4) + 0x10];
    while (((byte)bVar1 & 6) == 0) {
      local_460 = rglVarString::vftable;
      local_448 = 0;
      local_458 = (char *)0x0;
      local_450 = 0;
      lVar5 = -1;
      do {
        lVar8 = lVar5;
        lVar5 = lVar8 + 1;
      } while (local_c8[lVar8 + 1] != '\0');
      iVar12 = (int)(lVar8 + 1);
      if (iVar12 == 0) {
        local_450 = 0;
        _Dst = pcVar17;
      }
      else {
        uVar11 = (int)lVar8 + 2;
        uVar4 = uVar11;
        if ((int)uVar11 < 0x10) {
          uVar4 = 0x10;
        }
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *_Dst = '\0';
        local_458 = _Dst;
        uVar3 = FUN_18074b310(_Dst);
        local_448 = CONCAT44(local_448._4_4_,uVar3);
        memcpy(_Dst,local_c8,(ulonglong)uVar11);
        local_450 = iVar12;
      }
      if (_Dst != (char *)0x0) {
        pcVar7 = pcVar17;
        local_450 = 0;
        if (*_Dst != '\0') {
          cVar13 = *_Dst;
          pcVar10 = _Dst;
          pcVar16 = pcVar17;
          do {
            if (' ' < cVar13) {
              if (pcVar7 != pcVar10 + -(longlong)_Dst) {
                pcVar7[(longlong)_Dst] = cVar13;
              }
              pcVar16 = (char *)(ulonglong)((int)pcVar16 + 1);
              pcVar7 = pcVar7 + 1;
            }
            local_450 = (int)pcVar16;
            pcVar10 = pcVar10 + 1;
            cVar13 = *pcVar10;
          } while (cVar13 != '\0');
        }
        pcVar7[(longlong)_Dst] = '\0';
      }
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
      FUN_180722e70(lVar5 + 0x20,&local_460);
      lVar8 = string_map_find_node(param_2,local_468,lVar5 + 0x20);
      if (local_468[0] == '\0') {
        varstring_node_free();
      }
      else {
        pcVar7 = pcVar17;
        if (lVar8 != param_2) {
          if (*(int *)(lVar8 + 0x30) == 0) {
LAB_18057a527:
            pcVar7 = (char *)0x1;
          }
          else if (*(int *)(lVar5 + 0x30) != 0) {
            pbVar9 = *(byte **)(lVar8 + 0x28);
            lVar15 = *(longlong *)(lVar5 + 0x28) - (longlong)pbVar9;
            do {
              bVar2 = *pbVar9;
              uVar4 = (uint)pbVar9[lVar15];
              if (bVar2 != uVar4) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar4 != 0);
            if ((int)(bVar2 - uVar4) < 1) goto LAB_18057a527;
          }
        }
        FUN_1807727b0(lVar5,lVar8,param_2,pcVar7);
        *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
      }
      local_460 = rglVarString::vftable;
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_458 = (char *)0x0;
      local_448 = local_448 & 0xffffffff00000000;
      local_460 = rglString_base::vftable;
      pbVar6 = std::basic_istream<char,std::char_traits<char>_>::getline
                         ((basic_istream<char,std::char_traits<char>_> *)local_408,local_c8,0x80);
      bVar1 = pbVar6[(longlong)*(int *)(*(longlong *)pbVar6 + 4) + 0x10];
    }
    lVar5 = basic_filebuf_close(local_3f0);
    if (lVar5 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)
                 ((longlong)local_408 + (longlong)*(int *)(local_408[0] + 4)),2,false);
    }
  }
  local_2e8[0] = rglString_base::vftable;
  local_440 = rglVarString::vftable;
  if (local_438 != 0) {
    FUN_18074b280();
  }
  local_438 = 0;
  local_428 = local_428 & 0xffffffff00000000;
  local_440 = rglString_base::vftable;
  local_418 = local_350;
  *(undefined ***)((longlong)local_408 + (longlong)*(int *)(local_408[0] + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_40c + (longlong)*(int *)(local_408[0] + 4)) =
       *(int *)(local_408[0] + 4) + -0xb8;
  basic_filebuf_destructor(local_3f0);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_3e8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_350);
  return;
}




/* FUN_18057a670 @ 0x18057a670 */

void FUN_18057a670(void)

{
  FUN_18057c470();
  return;
}




/* FUN_18057a690 @ 0x18057a690 */

void FUN_18057a690(void)

{
  FUN_18057c4d0();
  return;
}




/* FUN_18057a6b0 @ 0x18057a6b0 */

void FUN_18057a6b0(void)

{
  FUN_18057beb0();
  vector_release_pointers();
  FUN_18057c4d0();
  FUN_18057c470();
  _Mtx_destroy_in_situ();
  _eh_vector_destructor_iterator_(&DAT_180da4f98,8,5,refcounted_release);
  _eh_vector_destructor_iterator_(&DAT_180da4f48,8,5,refcounted_release);
  _eh_vector_destructor_iterator_(&DAT_180da4f20,8,5,refcounted_release);
  return;
}




/* FUN_18057a780 @ 0x18057a780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18057a780(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  longlong *plVar16;
  undefined ***pppuVar17;
  undefined8 *_Src;
  longlong lVar18;
  char *pcVar19;
  undefined1 *puVar20;
  longlong *plVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  char *_Src_00;
  size_t _Size;
  ulonglong uVar25;
  undefined1 auStack_3f8 [32];
  undefined4 local_3d8;
  undefined **local_3c8;
  undefined1 *local_3c0;
  uint local_3b8;
  uint local_3b0;
  undefined4 local_3a8;
  uint local_3a4;
  undefined **local_3a0;
  undefined1 *local_398;
  uint local_390;
  undefined8 local_388;
  undefined4 local_380;
  undefined4 local_37c;
  undefined2 local_378;
  undefined4 local_374;
  undefined1 local_370;
  undefined **local_368;
  undefined8 *local_360;
  uint local_358;
  ulonglong local_350;
  undefined **local_348;
  char *local_340;
  undefined4 local_338;
  ulonglong local_330;
  undefined ***local_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  longlong *local_318;
  longlong *local_310;
  undefined **local_308;
  longlong local_300;
  undefined4 local_2f0;
  undefined **local_2e8;
  longlong local_2e0;
  undefined4 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined *local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined2 local_288;
  undefined1 local_286;
  undefined4 local_285;
  undefined2 local_281;
  undefined1 local_27f;
  undefined ***local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  char local_240 [136];
  undefined **local_1b8;
  char *local_1b0;
  uint local_1a8 [4];
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  int local_108 [4];
  undefined **local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  ulonglong local_78;
  
  local_268 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_3f8;
  uVar22 = 0;
  local_3a8 = 0;
  local_1b8 = rglVarString::vftable;
  local_1a8[2] = 0;
  local_1a8[3] = 0;
  local_1b0 = (char *)0x0;
  local_1a8[0] = 0;
  local_1b0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_1b0 = '\0';
  uVar11 = FUN_18074b310(local_1b0);
  local_1a8[2] = uVar11;
  *(undefined8 *)local_1b0 = s_scn_soldier_180b15518._0_8_;
  *(undefined4 *)(local_1b0 + 8) = s_scn_soldier_180b15518._8_4_;
  local_1a8[0] = 0xb;
  local_198 = rglVarString::vftable;
  local_180 = 0;
  local_190 = (char *)0x0;
  local_188 = 0;
  local_190 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *local_190 = '\0';
  uVar12 = FUN_18074b310(local_190);
  uVar8 = s_scn_item_tableau_180b15538._12_4_;
  uVar7 = s_scn_item_tableau_180b15538._8_4_;
  uVar11 = s_scn_item_tableau_180b15538._4_4_;
  local_180 = CONCAT44(local_180._4_4_,uVar12);
  *(undefined4 *)local_190 = s_scn_item_tableau_180b15538._0_4_;
  *(undefined4 *)(local_190 + 4) = uVar11;
  *(undefined4 *)(local_190 + 8) = uVar7;
  *(undefined4 *)(local_190 + 0xc) = uVar8;
  local_190[0x10] = s_scn_item_tableau_180b15538[0x10];
  local_188 = 0x10;
  local_178 = rglVarString::vftable;
  local_160 = 0;
  local_170 = (char *)0x0;
  local_168 = 0;
  local_170 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *local_170 = '\0';
  uVar12 = FUN_18074b310(local_170);
  uVar8 = s_scn_item_tableau_180b15538._12_4_;
  uVar7 = s_scn_item_tableau_180b15538._8_4_;
  uVar11 = s_scn_item_tableau_180b15538._4_4_;
  local_160 = CONCAT44(local_160._4_4_,uVar12);
  *(undefined4 *)local_170 = s_scn_item_tableau_180b15538._0_4_;
  *(undefined4 *)(local_170 + 4) = uVar11;
  *(undefined4 *)(local_170 + 8) = uVar7;
  *(undefined4 *)(local_170 + 0xc) = uVar8;
  local_170[0x10] = s_scn_item_tableau_180b15538[0x10];
  local_168 = 0x10;
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (char *)0x0;
  local_148 = 0;
  local_150 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *local_150 = '\0';
  uVar12 = FUN_18074b310(local_150);
  uVar8 = s_scn_item_tableau_180b15538._12_4_;
  uVar7 = s_scn_item_tableau_180b15538._8_4_;
  uVar11 = s_scn_item_tableau_180b15538._4_4_;
  local_140 = CONCAT44(local_140._4_4_,uVar12);
  *(undefined4 *)local_150 = s_scn_item_tableau_180b15538._0_4_;
  *(undefined4 *)(local_150 + 4) = uVar11;
  *(undefined4 *)(local_150 + 8) = uVar7;
  *(undefined4 *)(local_150 + 0xc) = uVar8;
  local_150[0x10] = s_scn_item_tableau_180b15538[0x10];
  local_148 = 0x10;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (char *)0x0;
  local_128 = 0;
  local_130 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_130 = '\0';
  uVar11 = FUN_18074b310(local_130);
  local_120 = CONCAT44(local_120._4_4_,uVar11);
  *(undefined8 *)local_130 = s_scn_soldier_180b15518._0_8_;
  *(undefined4 *)(local_130 + 8) = s_scn_soldier_180b15518._8_4_;
  local_128 = 0xb;
  local_118 = rglVarString::vftable;
  local_108[2] = 0;
  local_108[3] = 0;
  local_110 = (char *)0x0;
  local_108[0] = 0;
  local_110 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_110 = '\0';
  uVar11 = FUN_18074b310(local_110);
  local_108[2] = uVar11;
  *(undefined8 *)local_110 = s_Characters__180b15528._0_8_;
  *(undefined4 *)(local_110 + 8) = s_Characters__180b15528._8_4_;
  uVar10 = _UNK_180b281f8;
  uVar9 = _DAT_180b281f0;
  uVar6 = _UNK_180af7eb8;
  uVar5 = _DAT_180af7eb0;
  uVar4 = _UNK_180aea028;
  uVar3 = _DAT_180aea020;
  uVar2 = _UNK_180ae2538;
  puVar1 = PTR_180ae2530;
  local_108[0] = 0xb;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_3a4 = 0;
  plVar21 = &DAT_180da4f20;
  uVar25 = uVar22;
  do {
    local_258 = rglConstString<128>::vftable;
    local_250 = local_240;
    local_240[0] = '\0';
    pcVar19 = *(char **)((longlong)local_1a8 + (uVar22 - 8));
    local_248 = *(undefined4 *)((longlong)local_1a8 + uVar22);
    _Src_00 = "";
    if (pcVar19 != (char *)0x0) {
      _Src_00 = pcVar19;
    }
    strcpy_s(local_240,0x80,_Src_00);
    scene_object_filename_build(&local_2e8,&local_258);
    local_258 = rglString_base::vftable;
    lVar18 = *DAT_180d91cf0;
    iVar13 = string_map_find_value(lVar18,(longlong)&local_1b8 + uVar22);
    if (iVar13 < 0) {
LAB_18057acea:
      lVar18 = FUN_180724280();
    }
    else {
      if ((ulonglong)(*(longlong *)(lVar18 + 0x890) - *(longlong *)(lVar18 + 0x888) >> 5) <=
          (ulonglong)(longlong)iVar13) goto LAB_18057acea;
      lVar18 = (longlong)iVar13 * 0x20 + *(longlong *)(lVar18 + 0x888);
    }
    FUN_180723070(lVar18,&local_308,&local_2e8);
    local_328 = &local_3a0;
    local_3a0 = rglVarString::vftable;
    local_388 = 0;
    local_398 = (undefined1 *)0x0;
    local_390 = 0;
    local_37c = 0x100;
    local_378 = 0;
    local_374 = 0;
    local_370 = 0;
    uVar23 = *(uint *)((longlong)local_1a8 + uVar22);
    if (*(longlong *)((longlong)local_1a8 + (uVar22 - 8)) == 0) {
LAB_18057ad9b:
      if (uVar23 != 0) {
        memcpy(local_398,*(void **)((longlong)local_1a8 + (uVar22 - 8)),(ulonglong)uVar23);
      }
    }
    else if (uVar23 != 0) {
      iVar13 = uVar23 + 1;
      if (iVar13 < 0x10) {
        iVar13 = 0x10;
      }
      local_398 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
      *local_398 = 0;
      uVar11 = FUN_18074b310(local_398);
      local_388 = CONCAT44(local_388._4_4_,uVar11);
      goto LAB_18057ad9b;
    }
    if (local_398 != (undefined1 *)0x0) {
      local_398[uVar23] = 0;
    }
    local_388 = CONCAT44(*(undefined4 *)((longlong)local_1a8 + uVar22 + 0xc),(undefined4)local_388);
    local_380 = 0;
    local_37c = 0x1000000;
    local_378 = CONCAT11(local_378._1_1_,1);
    local_374 = 2;
    local_390 = uVar23;
    uVar15 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
    plVar16 = (longlong *)scene_setup_default_materials(uVar15,&local_3a0);
    if (plVar16 != (longlong *)0x0) {
      local_318 = plVar16;
      (**(code **)(*plVar16 + 0x28))(plVar16);
    }
    local_318 = (longlong *)plVar21[5];
    plVar21[5] = (longlong)plVar16;
    if (local_318 != (longlong *)0x0) {
      (**(code **)(*local_318 + 0x38))();
    }
    local_2c8 = uVar5;
    uStack_2c0 = uVar6;
    local_2b8 = uVar3;
    uStack_2b0 = uVar4;
    local_2a8 = puVar1;
    uStack_2a0 = uVar2;
    local_298 = uVar9;
    uStack_290 = uVar10;
    local_285 = 0x1010101;
    local_281 = 0;
    local_27f = 1;
    local_288 = 0;
    local_286 = 0;
    local_3d8 = 0xffffffff;
    scene_load(plVar21[5],DAT_180d91d60,&local_308,&local_2c8);
    scene_setup_world_entities(plVar21[5]);
    iVar13 = *(int *)(plVar21[5] + 0x2aa8);
    if (iVar13 < 8) {
      iVar13 = 8;
    }
    *(int *)(plVar21[5] + 0x2aa8) = iVar13;
    *(undefined1 *)(plVar21[5] + 0x994e0) = 1;
    *(undefined1 *)(plVar21[5] + 0x994e1) = 1;
    *(undefined1 *)(plVar21[5] + 0x2ba0) = 1;
    *(undefined1 *)(plVar21[5] + 0x4b8) = 0;
    pppuVar17 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x2d38,8,3);
    *pppuVar17 = Game_scene_controller::vftable;
    pppuVar17[1] = (undefined **)0x0;
    local_328 = pppuVar17;
    agent_visuals_setup_lod(pppuVar17 + 2);
    pppuVar17[0x5a6] = (undefined **)0x0;
    plVar21[10] = (longlong)pppuVar17;
    lVar18 = plVar21[5];
    plVar16 = *(longlong **)(lVar18 + 0x688);
    if (plVar16 != (longlong *)0x0) {
      (**(code **)(*plVar16 + 8))(plVar16,0);
    }
    *(undefined ****)(lVar18 + 0x688) = pppuVar17;
    (*(code *)(*pppuVar17)[1])(pppuVar17,lVar18);
    pppuVar17 = (undefined ***)plVar21[5];
    if (pppuVar17 == (undefined ***)0x0) {
      uStack_320 = 0xffffffff;
    }
    else {
      uStack_320 = (*(code *)(*pppuVar17)[1])(pppuVar17);
    }
    uStack_31c = uStack_26c;
    local_328 = pppuVar17;
    local_278 = pppuVar17;
    uStack_270 = uStack_320;
    (**(code **)(DAT_180d9d970 + 0xf0))(&local_328,uVar25);
    get_editor_files_path(&local_3c8);
    uVar23 = local_3b8 + 0x13;
    if (uVar23 != 0) {
      uVar24 = local_3b8 + 0x14;
      if (local_3c0 == (undefined1 *)0x0) {
        if ((int)uVar24 < 0x10) {
          uVar24 = 0x10;
        }
        local_3c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
        *local_3c0 = 0;
      }
      else {
        if (uVar24 <= local_3b0) goto LAB_18057b00a;
        local_3d8 = CONCAT31(local_3d8._1_3_,0x13);
        local_3c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3c0,uVar24,0x10);
      }
      local_3b0 = FUN_18074b310(local_3c0);
    }
LAB_18057b00a:
    uVar8 = s__GeneratedTextures__180b15500._12_4_;
    uVar7 = s__GeneratedTextures__180b15500._8_4_;
    uVar11 = s__GeneratedTextures__180b15500._4_4_;
    pcVar19 = local_3c0 + local_3b8;
    *(undefined4 *)pcVar19 = s__GeneratedTextures__180b15500._0_4_;
    *(undefined4 *)(pcVar19 + 4) = uVar11;
    *(undefined4 *)(pcVar19 + 8) = uVar7;
    *(undefined4 *)(pcVar19 + 0xc) = uVar8;
    *(undefined4 *)(pcVar19 + 0x10) = s__GeneratedTextures__180b15500._16_4_;
    local_3b8 = uVar23;
    if (0 < *(int *)((longlong)local_108 + uVar22)) {
      uVar24 = uVar23 + *(int *)((longlong)local_108 + uVar22);
      if (uVar24 != 0) {
        uVar14 = uVar24 + 1;
        if (local_3c0 == (undefined1 *)0x0) {
          if ((int)uVar14 < 0x10) {
            uVar14 = 0x10;
          }
          local_3c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
          *local_3c0 = 0;
        }
        else {
          if (uVar14 <= local_3b0) goto LAB_18057b0a0;
          local_3d8 = CONCAT31(local_3d8._1_3_,0x13);
          local_3c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3c0,uVar14,0x10);
        }
        local_3b0 = FUN_18074b310(local_3c0);
      }
LAB_18057b0a0:
      memcpy(local_3c0 + local_3b8,*(void **)((longlong)local_108 + (uVar22 - 8)),
             (longlong)(*(int *)((longlong)local_108 + uVar22) + 1));
      local_3b8 = uVar24;
    }
    uVar15 = crash_write_dump(DAT_180d9d9a8,0x900,0x10,0x1f);
    plVar16 = (longlong *)scene_view_set_default(uVar15);
    if (plVar16 != (longlong *)0x0) {
      local_310 = plVar16;
      (**(code **)(*plVar16 + 0x28))(plVar16);
    }
    local_310 = (longlong *)*plVar21;
    *plVar21 = (longlong)plVar16;
    if (local_310 != (longlong *)0x0) {
      (**(code **)(*local_310 + 0x38))();
    }
    lVar18 = *plVar21;
    local_348 = rglVarString::vftable;
    local_330 = 0;
    local_340 = (char *)0x0;
    local_338 = 0;
    pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar19 = '\0';
    local_340 = pcVar19;
    uVar12 = FUN_18074b310(pcVar19);
    uVar8 = s_TableauRenderer_180b154f0._12_4_;
    uVar7 = s_TableauRenderer_180b154f0._8_4_;
    uVar11 = s_TableauRenderer_180b154f0._4_4_;
    local_330 = CONCAT44(local_330._4_4_,uVar12);
    *(undefined4 *)pcVar19 = s_TableauRenderer_180b154f0._0_4_;
    *(undefined4 *)(pcVar19 + 4) = uVar11;
    *(undefined4 *)(pcVar19 + 8) = uVar7;
    *(undefined4 *)(pcVar19 + 0xc) = uVar8;
    local_338 = 0xf;
    local_368 = rglVarString::vftable;
    local_350 = 0;
    local_360 = (undefined8 *)0x0;
    local_358 = 0;
    local_3a8 = 4;
    _Src = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)_Src = 0;
    local_360 = _Src;
    uVar23 = FUN_18074b310(_Src);
    *_Src = *(undefined8 *)pcVar19;
    *(undefined4 *)(_Src + 1) = *(undefined4 *)(pcVar19 + 8);
    *(undefined2 *)((longlong)_Src + 0xc) = *(undefined2 *)(pcVar19 + 0xc);
    *(char *)((longlong)_Src + 0xe) = pcVar19[0xe];
    _Size = 0xf;
    local_358 = 0xf;
    *(undefined1 *)((longlong)_Src + 0xf) = 0;
    local_350 = (ulonglong)uVar23;
    iVar13 = *(int *)((longlong)local_1a8 + uVar22);
    if (0 < iVar13) {
      uVar24 = iVar13 + 0xf;
      _Size = (size_t)uVar24;
      if ((uVar24 != 0) && (uVar23 < iVar13 + 0x10U)) {
        local_3d8 = CONCAT31(local_3d8._1_3_,0x13);
        _Src = (undefined8 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar13 + 0x10U,0x10);
        local_360 = _Src;
        uVar11 = FUN_18074b310(_Src);
        local_350 = CONCAT44(local_350._4_4_,uVar11);
        iVar13 = *(int *)((longlong)local_1a8 + uVar22);
      }
      memcpy((undefined1 *)((longlong)_Src + 0xf),*(void **)((longlong)local_1a8 + (uVar22 - 8)),
             (longlong)(iVar13 + 1));
      local_358 = uVar24;
    }
    if (_Src != (undefined8 *)0x0) {
      FUN_180722b50(lVar18 + 0x20,_Size);
    }
    if ((int)_Size != 0) {
      memcpy(*(void **)(lVar18 + 0x28),_Src,_Size);
    }
    *(int *)(lVar18 + 0x30) = (int)_Size;
    if (*(longlong *)(lVar18 + 0x28) != 0) {
      *(undefined1 *)(_Size + *(longlong *)(lVar18 + 0x28)) = 0;
    }
    *(undefined4 *)(lVar18 + 0x3c) = 0;
    local_3a8 = 0;
    local_368 = rglVarString::vftable;
    if (_Src != (undefined8 *)0x0) {
      FUN_18074b280(_Src);
    }
    local_360 = (undefined8 *)0x0;
    local_350 = local_350 & 0xffffffff00000000;
    local_368 = rglString_base::vftable;
    local_348 = rglVarString::vftable;
    FUN_18074b280(pcVar19);
    local_340 = (char *)0x0;
    local_330 = local_330 & 0xffffffff00000000;
    local_348 = rglString_base::vftable;
    plVar16 = (longlong *)*plVar21;
    *(undefined1 *)((longlong)plVar16 + 0xfd) = 0;
    (**(code **)(*plVar16 + 200))();
    FUN_180361d10(*plVar21,plVar21[5]);
    FUN_180362f10(*plVar21,0);
    *(undefined1 *)(*plVar21 + 0x108) = 1;
    *(undefined4 *)(*plVar21 + 0xe8) = 3;
    *(undefined1 *)(*plVar21 + 0x109) = 1;
    *(undefined1 *)(*plVar21 + 0x10a) = 1;
    puVar20 = &DAT_180a6d643;
    if (local_3c0 != (undefined1 *)0x0) {
      puVar20 = local_3c0;
    }
    (**(code **)(*(longlong *)(*plVar21 + 200) + 0x10))((longlong *)(*plVar21 + 200),puVar20);
    *(undefined1 *)(*plVar21 + 0x8a6) = 1;
    *(undefined4 *)(*plVar21 + 0xf0) = 0;
    *(undefined1 *)(*plVar21 + 0x8a3) = 1;
    FUN_1803636d0(*plVar21,0x7fffe9eb,0);
    lVar18 = *plVar21;
    *(undefined1 *)(lVar18 + 0x8a4) = 1;
    if (*(longlong *)(lVar18 + 0x5b0) != *(longlong *)(lVar18 + 0x748)) {
      FUN_18033c870(lVar18 + 0x588);
    }
    *(undefined1 *)(plVar21[5] + 0x11) = 1;
    local_3c8 = rglVarString::vftable;
    if (local_3c0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_3c0 = (undefined1 *)0x0;
    local_3b0 = 0;
    local_3c8 = rglString_base::vftable;
    local_328 = &local_3a0;
    local_3a0 = rglVarString::vftable;
    if (local_398 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_398 = (undefined1 *)0x0;
    local_388 = local_388 & 0xffffffff00000000;
    local_3a0 = rglString_base::vftable;
    local_308 = rglVarString::vftable;
    if (local_300 != 0) {
      FUN_18074b280();
    }
    local_300 = 0;
    local_2f0 = 0;
    local_308 = rglString_base::vftable;
    local_2e8 = rglVarString::vftable;
    if (local_2e0 != 0) {
      FUN_18074b280();
    }
    local_2e0 = 0;
    local_2d0 = 0;
    local_2e8 = rglString_base::vftable;
    local_3a4 = local_3a4 + 1;
    uVar25 = (ulonglong)local_3a4;
    uVar22 = uVar22 + 0x20;
    plVar21 = plVar21 + 1;
    if (4 < (int)local_3a4) {
      _eh_vector_destructor_iterator_(&local_118,0x20,5,FUN_180722f20);
      _eh_vector_destructor_iterator_(&local_1b8,0x20,5,FUN_180722f20);
      return;
    }
  } while( true );
}




/* FUN_18057b510 @ 0x18057b510 */

void FUN_18057b510(undefined ***param_1)

{
  undefined4 uVar1;
  undefined ***pppuVar2;
  longlong lVar3;
  undefined ***pppuVar4;
  undefined4 uVar5;
  undefined *puVar6;
  longlong lVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong *plVar19;
  undefined4 uVar20;
  undefined ***local_res8;
  longlong *local_res10;
  undefined ****local_res18;
  undefined ****local_res20;
  undefined **local_140;
  undefined **local_138;
  undefined1 *local_130;
  undefined4 local_128;
  longlong *local_120;
  undefined ***local_118;
  int local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  longlong **local_60;
  undefined *****local_58;
  
  local_68 = 0xfffffffffffffffe;
  if (DAT_180da4f20 != 0) {
    uVar15 = 0;
    uVar17 = uVar15;
    local_res8 = param_1;
    lVar13 = DAT_180da5030;
    lVar3 = DAT_180da5038;
    if (DAT_180da5038 - DAT_180da5030 >> 6 != 0) {
      do {
        lVar13 = DAT_180da5030;
        uVar1 = *(undefined4 *)(uVar15 + DAT_180da5030);
        uVar20 = FUN_180722e70(&local_140,DAT_180da5030 + 8 + uVar15);
        local_120 = *(longlong **)(uVar15 + 0x28 + lVar13);
        if (local_120 != (longlong *)0x0) {
          uVar20 = (**(code **)(*local_120 + 0x28))();
        }
        local_118 = *(undefined ****)(uVar15 + 0x30 + lVar13);
        if (local_118 != (undefined ***)0x0) {
          uVar20 = (*(code *)(*local_118)[5])();
        }
        local_110 = *(int *)(uVar15 + 0x38 + lVar13);
        lVar13 = (longlong)local_110;
        local_res20 = &local_res8;
        local_res8 = local_118;
        if (local_118 != (undefined ***)0x0) {
          uVar20 = (*(code *)(*local_118)[5])();
        }
        local_60 = &local_res10;
        local_res10 = local_120;
        if (local_120 != (longlong *)0x0) {
          uVar20 = (**(code **)(*local_120 + 0x28))();
        }
        local_58 = &local_res18;
        local_res18 = (undefined ****)(&DAT_180da4f48)[lVar13];
        if (local_res18 != (undefined ****)0x0) {
          uVar20 = (*(code *)(*local_res18)[5])();
        }
        FUN_18057c340(uVar20,uVar1,&local_res18,&local_res10,&local_res8,&local_140,local_110);
        if (local_118 != (undefined ***)0x0) {
          (*(code *)(*local_118)[7])();
        }
        if (local_120 != (longlong *)0x0) {
          (**(code **)(*local_120 + 0x38))();
        }
        local_res8 = &local_140;
        local_140 = rglVarString::vftable;
        if (local_138 != (undefined **)0x0) {
          FUN_18074b280();
        }
        local_138 = (undefined **)0x0;
        local_128 = 0;
        local_140 = rglString_base::vftable;
        uVar18 = (int)uVar17 + 1;
        uVar15 = uVar15 + 0x40;
        uVar17 = (ulonglong)uVar18;
        lVar13 = DAT_180da5030;
        lVar3 = DAT_180da5038;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(DAT_180da5038 - DAT_180da5030 >> 6));
    }
    for (; lVar7 = DAT_180da5038, lVar13 != DAT_180da5038; lVar13 = lVar13 + 0x40) {
      DAT_180da5038 = lVar3;
      FUN_18057bd40(lVar13);
      lVar3 = DAT_180da5038;
      DAT_180da5038 = lVar7;
    }
    plVar16 = &DAT_180da4f98;
    lVar13 = 5;
    DAT_180da5038 = DAT_180da5030;
    do {
      pppuVar2 = (undefined ***)*plVar16;
      if (pppuVar2 != (undefined ***)0x0) {
        lVar3 = plVar16[-10];
        local_res18 = &local_res8;
        local_res8 = pppuVar2;
        (*(code *)(*pppuVar2)[5])();
        local_res20 = &local_res8;
        rglscene_remove_entity(lVar3,local_res8);
        if (local_res8 != (undefined ***)0x0) {
          (*(code *)(*local_res8)[7])();
        }
        local_res10 = (longlong *)*plVar16;
        *plVar16 = 0;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      plVar14 = (longlong *)plVar16[-0xf];
      *(undefined1 *)((longlong)plVar14 + 0xfd) = 0;
      (**(code **)(*plVar14 + 200))();
      plVar16 = plVar16 + 1;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    local_res18 = (undefined ****)&DAT_180da4fc0;
    iVar9 = _Mtx_lock(&DAT_180da4fc0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    plVar16 = DAT_180da5010;
    if (((longlong)DAT_180da5018 - (longlong)DAT_180da5010) / 0x38 != 0) {
      pppuVar2 = (undefined ***)*DAT_180da5010;
      if (pppuVar2 != (undefined ***)0x0) {
        (*(code *)(*pppuVar2)[5])();
      }
      local_140 = (undefined **)plVar16[1];
      if (local_140 != (undefined **)0x0) {
        (**(code **)(*local_140 + 0x28))();
      }
      FUN_180722e70(&local_138,plVar16 + 2);
      iVar9 = (int)plVar16[6];
      local_118 = (undefined ***)CONCAT44(local_118._4_4_,iVar9);
      local_b8 = 0;
      local_b0 = 0;
      local_ac = 0xffffffff;
      local_a8 = 1;
      local_a6 = 0;
      local_a4 = 0xffffffff;
      local_a0 = 1;
      local_98 = 0;
      local_90 = (undefined **)0x0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 3;
      local_70 = 0;
      local_108 = 0;
      local_100 = 0;
      local_fc = 0xffffffff;
      local_f8 = 1;
      local_f6 = 0;
      local_f4 = 0xffffffff;
      local_f0 = 1;
      local_e8 = 0;
      local_res8 = &local_e0;
      local_e0 = (undefined **)0x0;
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 3;
      local_c0 = 0;
      iVar10 = scene_load_default_resources((&DAT_180da4f48)[iVar9],&local_b8);
      if ((iVar10 == 0) && (iVar10 = FUN_180341aa0(pppuVar2,&local_108), iVar10 == 0)) {
        lVar13 = 2;
        ppuVar8 = local_140 + 2;
        plVar16 = (longlong *)((&DAT_180da4f20)[iVar9] + 0x750);
        do {
          plVar14 = plVar16;
          ppuVar11 = ppuVar8;
          puVar6 = ppuVar11[1];
          *plVar14 = (longlong)*ppuVar11;
          plVar14[1] = (longlong)puVar6;
          puVar6 = ppuVar11[3];
          plVar14[2] = (longlong)ppuVar11[2];
          plVar14[3] = (longlong)puVar6;
          puVar6 = ppuVar11[5];
          plVar14[4] = (longlong)ppuVar11[4];
          plVar14[5] = (longlong)puVar6;
          puVar6 = ppuVar11[7];
          plVar14[6] = (longlong)ppuVar11[6];
          plVar14[7] = (longlong)puVar6;
          puVar6 = ppuVar11[9];
          plVar14[8] = (longlong)ppuVar11[8];
          plVar14[9] = (longlong)puVar6;
          puVar6 = ppuVar11[0xb];
          plVar14[10] = (longlong)ppuVar11[10];
          plVar14[0xb] = (longlong)puVar6;
          puVar6 = ppuVar11[0xd];
          plVar14[0xc] = (longlong)ppuVar11[0xc];
          plVar14[0xd] = (longlong)puVar6;
          puVar6 = ppuVar11[0xf];
          plVar14[0xe] = (longlong)ppuVar11[0xe];
          plVar14[0xf] = (longlong)puVar6;
          lVar13 = lVar13 + -1;
          ppuVar8 = ppuVar11 + 0x10;
          plVar16 = plVar14 + 0x10;
        } while (lVar13 != 0);
        puVar6 = ppuVar11[0x11];
        plVar14[0x10] = (longlong)ppuVar11[0x10];
        plVar14[0x11] = (longlong)puVar6;
        puVar6 = ppuVar11[0x13];
        plVar14[0x12] = (longlong)ppuVar11[0x12];
        plVar14[0x13] = (longlong)puVar6;
        puVar6 = ppuVar11[0x15];
        plVar14[0x14] = (longlong)ppuVar11[0x14];
        plVar14[0x15] = (longlong)puVar6;
        uVar1 = *(undefined4 *)((longlong)ppuVar11 + 0xb4);
        uVar20 = *(undefined4 *)(ppuVar11 + 0x17);
        uVar5 = *(undefined4 *)((longlong)ppuVar11 + 0xbc);
        *(undefined4 *)(plVar14 + 0x16) = *(undefined4 *)(ppuVar11 + 0x16);
        *(undefined4 *)((longlong)plVar14 + 0xb4) = uVar1;
        *(undefined4 *)(plVar14 + 0x17) = uVar20;
        *(undefined4 *)((longlong)plVar14 + 0xbc) = uVar5;
        uVar1 = *(undefined4 *)((longlong)ppuVar11 + 0xc4);
        uVar20 = *(undefined4 *)(ppuVar11 + 0x19);
        uVar5 = *(undefined4 *)((longlong)ppuVar11 + 0xcc);
        *(undefined4 *)(plVar14 + 0x18) = *(undefined4 *)(ppuVar11 + 0x18);
        *(undefined4 *)((longlong)plVar14 + 0xc4) = uVar1;
        *(undefined4 *)(plVar14 + 0x19) = uVar20;
        *(undefined4 *)((longlong)plVar14 + 0xcc) = uVar5;
        *(undefined1 *)((&DAT_180da4f20)[iVar9] + 0xfd) = 1;
        FUN_18034a630(pppuVar2,1);
        puVar12 = &DAT_180a6d643;
        if (local_130 != (undefined1 *)0x0) {
          puVar12 = local_130;
        }
        (**(code **)(*(longlong *)((&DAT_180da4f20)[iVar9] + 0xa8) + 0x10))
                  ((longlong *)((&DAT_180da4f20)[iVar9] + 0xa8),puVar12);
        if (pppuVar2 != (undefined ***)0x0) {
          local_res8 = pppuVar2;
          (*(code *)(*pppuVar2)[5])(pppuVar2);
        }
        local_res8 = (undefined ***)(&DAT_180da4f98)[iVar9];
        (&DAT_180da4f98)[iVar9] = pppuVar2;
        if (local_res8 != (undefined ***)0x0) {
          (*(code *)(*local_res8)[7])();
        }
        plVar16 = DAT_180da5010;
        lVar13 = ((longlong)DAT_180da5018 - (longlong)DAT_180da5010) / 0x38;
        pppuVar4 = (undefined ***)DAT_180da5010[lVar13 * 7 + -7];
        if (pppuVar4 != (undefined ***)0x0) {
          local_res8 = pppuVar4;
          (*(code *)(*pppuVar4)[5])(pppuVar4);
        }
        local_res8 = (undefined ***)*plVar16;
        *plVar16 = (longlong)pppuVar4;
        if (local_res8 != (undefined ***)0x0) {
          (*(code *)(*local_res8)[7])();
        }
        pppuVar4 = (undefined ***)plVar16[lVar13 * 7 + -6];
        if (pppuVar4 != (undefined ***)0x0) {
          local_res8 = pppuVar4;
          (*(code *)(*pppuVar4)[5])(pppuVar4);
        }
        local_res8 = (undefined ***)plVar16[1];
        plVar16[1] = (longlong)pppuVar4;
        if (local_res8 != (undefined ***)0x0) {
          (*(code *)(*local_res8)[7])();
        }
        uVar18 = *(uint *)(plVar16 + lVar13 * 7 + -3);
        uVar17 = (ulonglong)uVar18;
        if (plVar16[lVar13 * 7 + -4] != 0) {
          FUN_180722b50(plVar16 + 2,uVar17);
        }
        if (uVar18 != 0) {
          memcpy((void *)plVar16[3],(void *)plVar16[lVar13 * 7 + -4],uVar17);
        }
        *(uint *)(plVar16 + 4) = uVar18;
        if (plVar16[3] != 0) {
          *(undefined1 *)(uVar17 + plVar16[3]) = 0;
        }
        *(undefined4 *)((longlong)plVar16 + 0x2c) =
             *(undefined4 *)((longlong)plVar16 + lVar13 * 0x38 + -0xc);
        *(int *)(plVar16 + 6) = (int)plVar16[lVar13 * 7 + -1];
        plVar16 = DAT_180da5010 + (((longlong)DAT_180da5018 - (longlong)DAT_180da5010) / 0x38) * 7;
        if ((plVar16 < DAT_180da5018) &&
           (lVar13 = ((longlong)DAT_180da5018 - (longlong)plVar16) / 0x38, 0 < lVar13)) {
          plVar14 = plVar16 + -6;
          plVar19 = plVar16 + 2;
          do {
            lVar3 = *plVar16;
            *plVar16 = 0;
            local_res8 = (undefined ***)plVar14[-1];
            plVar14[-1] = lVar3;
            if (local_res8 != (undefined ***)0x0) {
              (*(code *)(*local_res8)[7])();
            }
            lVar3 = plVar16[1];
            plVar16[1] = 0;
            local_res10 = (longlong *)*plVar14;
            *plVar14 = lVar3;
            if (local_res10 != (longlong *)0x0) {
              (**(code **)(*local_res10 + 0x38))();
            }
            varstring_move_assign(plVar14 + 1,plVar19);
            *(int *)(plVar14 + 5) = (int)plVar16[6];
            lVar13 = lVar13 + -1;
            plVar14 = plVar14 + 7;
            plVar16 = plVar16 + 7;
            plVar19 = plVar19 + 7;
          } while (0 < lVar13);
        }
        DAT_180da5018 = DAT_180da5018 + -7;
        FUN_18057be30(DAT_180da5018);
      }
      local_res8 = &local_e0;
      if (local_e0 != (undefined **)0x0) {
        FUN_18074b280();
      }
      local_res8 = &local_90;
      if (local_90 != (undefined **)0x0) {
        FUN_18074b280();
      }
      local_res8 = &local_138;
      local_138 = rglVarString::vftable;
      if (local_130 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_130 = (undefined1 *)0x0;
      local_120 = (longlong *)((ulonglong)local_120 & 0xffffffff00000000);
      local_138 = rglString_base::vftable;
      if (local_140 != (undefined **)0x0) {
        (**(code **)(*local_140 + 0x38))();
      }
      if (pppuVar2 != (undefined ***)0x0) {
        (*(code *)(*pppuVar2)[7])();
      }
    }
    iVar9 = _Mtx_unlock(&DAT_180da4fc0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
  }
  return;
}




/* FUN_18057bcd0 @ 0x18057bcd0 */

undefined4 *
FUN_18057bcd0(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  FUN_180722e70(param_1 + 2,param_2 + 2,param_3,param_4,0xfffffffffffffffe);
  plVar1 = *(longlong **)(param_2 + 10);
  *(longlong **)(param_1 + 10) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 0xc);
  *(longlong **)(param_1 + 0xc) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  param_1[0xe] = param_2[0xe];
  return param_1;
}




/* FUN_18057bd40 @ 0x18057bd40 */

void FUN_18057bd40(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




/* FUN_18057bdc0 @ 0x18057bdc0 */

longlong * FUN_18057bdc0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_2;
  *param_1 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[1];
  param_1[1] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 2,param_2 + 2,param_3,param_4,uVar2);
  *(int *)(param_1 + 6) = (int)param_2[6];
  return param_1;
}




/* FUN_18057be30 @ 0x18057be30 */

void FUN_18057be30(longlong *param_1)

{
  param_1[2] = (longlong)rglVarString::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = (longlong)rglString_base::vftable;
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_18057beb0 @ 0x18057beb0 */

void FUN_18057beb0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar3 = &DAT_180da4f48;
  lVar4 = 5;
  do {
    plVar1 = (longlong *)plVar3[-5];
    plVar3[-5] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (*plVar3 != 0) {
      scene_destructor_release_all();
      plVar1 = (longlong *)*plVar3;
      *plVar3 = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    plVar1 = (longlong *)plVar3[5];
    if (plVar1 != (longlong *)0x0) {
      lVar2 = __RTCastToVoid(plVar1);
      (**(code **)(*plVar1 + 0x10))(plVar1,0);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
    plVar3[5] = 0;
    plVar1 = (longlong *)plVar3[10];
    plVar3[10] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}




/* FUN_18057bf90 @ 0x18057bf90 */

void FUN_18057bf90(longlong param_1,longlong *param_2,longlong *param_3,longlong param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  undefined1 *puVar5;
  longlong *local_70;
  longlong *local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined4 local_40;
  
  iVar4 = _Mtx_lock(param_1 + 0xa0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  local_70 = (longlong *)0x0;
  local_68 = (longlong *)0x0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = 0;
  local_50 = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar3 = param_2;
  if (local_70 != (longlong *)0x0) {
    lVar1 = *local_70;
    local_70 = param_2;
    (**(code **)(lVar1 + 0x38))();
    plVar3 = local_70;
  }
  local_70 = plVar3;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  plVar3 = param_3;
  if (local_68 != (longlong *)0x0) {
    lVar1 = *local_68;
    local_68 = param_3;
    (**(code **)(lVar1 + 0x38))();
    plVar3 = local_68;
  }
  local_68 = plVar3;
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_4 + 8);
  }
  (*(code *)local_60[2])(&local_60,puVar5);
  local_40 = param_5;
  puVar2 = *(undefined8 **)(param_1 + 0xf8);
  if (puVar2 < *(undefined8 **)(param_1 + 0x100)) {
    *(undefined8 **)(param_1 + 0xf8) = puVar2 + 7;
    *puVar2 = local_70;
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x28))();
    }
    puVar2[1] = local_68;
    if (local_68 != (longlong *)0x0) {
      (**(code **)(*local_68 + 0x28))();
    }
    FUN_180722e70(puVar2 + 2,&local_60);
    *(undefined4 *)(puVar2 + 6) = local_40;
  }
  else {
    FUN_18057c530(param_1 + 0xf0,&local_70);
  }
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x38))();
  }
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x38))();
  }
  iVar4 = _Mtx_unlock(param_1 + 0xa0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_18057c180 @ 0x18057c180 */

void FUN_18057c180(undefined8 param_1,undefined4 param_2,longlong param_3,longlong *param_4,
                  longlong *param_5,undefined4 param_6)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined4 local_58 [2];
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  undefined8 local_38;
  longlong *local_30;
  longlong *local_28;
  undefined4 local_20;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = 0;
  local_40 = 0;
  local_30 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_3 + 8);
  }
  local_58[0] = param_2;
  (*(code *)rglVarString::vftable[2])
            (&local_50,puVar5,rglVarString::vftable[2],param_4,0xfffffffffffffffe);
  if (param_4 != (longlong *)0x0) {
    (**(code **)(*param_4 + 0x28))(param_4);
  }
  plVar4 = param_4;
  if (local_30 != (longlong *)0x0) {
    lVar1 = *local_30;
    local_30 = param_4;
    (**(code **)(lVar1 + 0x38))();
    plVar4 = local_30;
  }
  local_30 = plVar4;
  if (param_5 != (longlong *)0x0) {
    (**(code **)(*param_5 + 0x28))(param_5);
  }
  plVar4 = local_28;
  local_28 = param_5;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  puVar2 = DAT_180da5038;
  local_20 = param_6;
  if (DAT_180da5038 < DAT_180da5040) {
    puVar3 = DAT_180da5038 + 0x10;
    *DAT_180da5038 = local_58[0];
    DAT_180da5038 = puVar3;
    FUN_180722e70(puVar2 + 2,&local_50);
    *(longlong **)(puVar2 + 10) = local_30;
    if (local_30 != (longlong *)0x0) {
      (**(code **)(*local_30 + 0x28))();
    }
    *(longlong **)(puVar2 + 0xc) = local_28;
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x28))();
    }
    puVar2[0xe] = local_20;
  }
  else {
    FUN_18057c6d0(&DAT_180da5030,local_58);
  }
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_30 != (longlong *)0x0) {
    (**(code **)(*local_30 + 0x38))();
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18057c340 @ 0x18057c340 */

void FUN_18057c340(undefined8 param_1,undefined4 param_2,longlong *param_3,longlong *param_4,
                  longlong *param_5,undefined8 param_6,int param_7)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong *local_48;
  undefined4 uStack_40;
  longlong *local_38;
  undefined4 uStack_30;
  
  plVar1 = (longlong *)*param_4;
  uVar3 = 0xffffffff;
  if (plVar1 == (longlong *)0x0) {
    uStack_40 = 0xffffffff;
  }
  else {
    uStack_40 = (**(code **)(*plVar1 + 8))(plVar1);
  }
  plVar2 = (longlong *)(&DAT_180da4f48)[param_7];
  local_48 = plVar1;
  if (plVar2 != (longlong *)0x0) {
    uVar3 = (**(code **)(*plVar2 + 8))(plVar2);
  }
  local_38 = plVar2;
  uStack_30 = uVar3;
  (**(code **)(DAT_180d9d970 + 0xf8))(param_2,&local_38,&local_48);
  if ((*param_5 != 0) && (*param_4 != 0)) {
    FUN_18057bf90(&DAT_180da4f20,*param_4,*param_5,param_6,param_7);
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  if ((longlong *)*param_5 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_5 + 0x38))();
  }
  return;
}




/* FUN_18057c470 @ 0x18057c470 */

void FUN_18057c470(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
    FUN_18057be30(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18057c4d0 @ 0x18057c4d0 */

void FUN_18057c4d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    FUN_18057bd40(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18057c530 @ 0x18057c530 */

void FUN_18057c530(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = param_1[1];
  lVar5 = *param_1;
  lVar7 = (lVar6 - lVar5) / 0x38;
  puVar1 = (undefined8 *)0x0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_18057c5b0;
  }
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x38,(char)param_1[3],lVar5,0xfffffffffffffffe);
  lVar6 = param_1[1];
  lVar5 = *param_1;
LAB_18057c5b0:
  puVar4 = puVar1;
  if (lVar5 != lVar6) {
    lVar5 = lVar5 - (longlong)puVar1;
    puVar3 = puVar1 + 3;
    do {
      *puVar4 = *(undefined8 *)(lVar5 + -0x18 + (longlong)puVar3);
      *(undefined8 *)(lVar5 + -0x18 + (longlong)puVar3) = 0;
      puVar3[-2] = *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar3);
      *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar3) = 0;
      puVar3[-1] = rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[-1] = rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar5 + 8 + (longlong)puVar3);
      *puVar3 = *(undefined8 *)(lVar5 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)(lVar5 + 0x14 + (longlong)puVar3);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar3);
      *(undefined4 *)(lVar5 + 8 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar5 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar5 + 0x10 + (longlong)puVar3) = 0;
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(lVar5 + 0x18 + (longlong)puVar3);
      puVar4 = puVar4 + 7;
      lVar2 = (longlong)puVar3 + lVar5 + 0x20;
      puVar3 = puVar3 + 7;
    } while (lVar2 != lVar6);
  }
  FUN_18057bdc0(puVar4,param_2);
  lVar6 = param_1[1];
  lVar5 = *param_1;
  if (lVar5 != lVar6) {
    do {
      FUN_18057be30(lVar5);
      lVar5 = lVar5 + 0x38;
    } while (lVar5 != lVar6);
    lVar5 = *param_1;
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar4 + 7);
  param_1[2] = (longlong)(puVar1 + lVar7 * 7);
  return;
}




/* FUN_18057c6d0 @ 0x18057c6d0 */

void FUN_18057c6d0(longlong *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar5 = lVar7 - lVar6 >> 6;
  puVar1 = (undefined4 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18057c73a;
  }
  puVar1 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 6,(char)param_1[3],lVar7,0xfffffffffffffffe);
  lVar7 = param_1[1];
  lVar6 = *param_1;
LAB_18057c73a:
  puVar4 = puVar1;
  if (lVar6 != lVar7) {
    lVar6 = lVar6 - (longlong)puVar1;
    puVar3 = (undefined8 *)(puVar1 + 4);
    do {
      *puVar4 = *(undefined4 *)(lVar6 + -0x10 + (longlong)puVar3);
      puVar3[-1] = rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[-1] = rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar6 + 8 + (longlong)puVar3);
      *puVar3 = *(undefined8 *)(lVar6 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar3);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar3);
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar3) = 0;
      puVar3[3] = *(undefined8 *)(lVar6 + 0x18 + (longlong)puVar3);
      *(undefined8 *)(lVar6 + 0x18 + (longlong)puVar3) = 0;
      puVar3[4] = *(undefined8 *)(lVar6 + 0x20 + (longlong)puVar3);
      *(undefined8 *)(lVar6 + 0x20 + (longlong)puVar3) = 0;
      *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(lVar6 + 0x28 + (longlong)puVar3);
      puVar4 = puVar4 + 0x10;
      lVar2 = (longlong)puVar3 + lVar6 + 0x30;
      puVar3 = puVar3 + 8;
    } while (lVar2 != lVar7);
  }
  FUN_18057bcd0(puVar4,param_2);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar7) {
    do {
      FUN_18057bd40(lVar6);
      lVar6 = lVar6 + 0x40;
    } while (lVar6 != lVar7);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar4 + 0x10);
  param_1[2] = (longlong)(puVar1 + lVar5 * 0x10);
  return;
}




/* FUN_18057c860 @ 0x18057c860 */

undefined8 * FUN_18057c860(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Managed_interface::vftable;
  DAT_180d9d970 = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 0;
  param_1[3] = Managed_core_callbacks::vftable;
  if ((*(int *)(param_1 + 2) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* mountandblade_assemblies @ 0x18057c8e0 */

void mountandblade_assemblies(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  (**(code **)(DAT_180d9da28 + 0xe8))
            ("TaleWorlds.MountAndBlade","TaleWorlds.MountAndBlade.CoreManaged",
             *(code **)(DAT_180d9da28 + 0xe8),param_4,0xfffffffffffffffe);
  (**(code **)(DAT_180d9da28 + 0xf8))("MBCore",FUN_18057caf0);
  FUN_1806407a0(param_1);
  (**(code **)(param_1 + 0x110))();
  *(longlong *)(param_1 + 0x20) = param_1;
  iVar1 = (**(code **)(param_1 + 0x2f8))();
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *(int *)(param_1 + 0x10) = iVar1;
  (**(code **)(param_1 + 0x318))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(DAT_180d95e48 + 0xc0))();
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}




/* FUN_18057c9c0 @ 0x18057c9c0 */

undefined8 *
FUN_18057c9c0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  FUN_180722b50(param_2,0x18,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_MountAndBlade_180b15550._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_MountAndBlade_180b15550._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined8 *)(pcVar1 + 0x10) = s_TaleWorlds_MountAndBlade_180b15550._16_8_;
  pcVar1[0x18] = s_TaleWorlds_MountAndBlade_180b15550[0x18];
  *(undefined4 *)(param_2 + 2) = 0x18;
  return param_2;
}




/* FUN_18057ca50 @ 0x18057ca50 */

undefined8 *
FUN_18057ca50(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  FUN_180722b50(param_2,0x24,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  uVar2 = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98._24_8_;
  *(undefined8 *)(pcVar1 + 0x10) = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98._16_8_;
  *(undefined8 *)(pcVar1 + 0x18) = uVar2;
  *(undefined4 *)(pcVar1 + 0x20) = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98._32_4_;
  pcVar1[0x24] = s_TaleWorlds_MountAndBlade_CoreMan_180b13c98[0x24];
  *(undefined4 *)(param_2 + 2) = 0x24;
  return param_2;
}




/* FUN_18057caf0 @ 0x18057caf0 */

void FUN_18057caf0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180d9d970;
  FUN_1806437f0(DAT_180d9d970 + 0x18,*(undefined4 *)(DAT_180d9d970 + 8),param_1);
  *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  return;
}




/* FUN_18057cb20 @ 0x18057cb20 */

void FUN_18057cb20(undefined8 *param_1)

{
  *param_1 = Managed_core_callbacks::vftable;
  return;
}




/* FUN_18057cb30 @ 0x18057cb30 */

undefined8 * FUN_18057cb30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Managed_core_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18057cb60 @ 0x18057cb60 */

void FUN_18057cb60(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    cVar3 = (**(code **)(plVar1[5] + 0x30))(plVar1 + 5);
    if (cVar3 != '\0') {
      (**(code **)(plVar1[5] + 0x18))(plVar1 + 5);
    }
    (**(code **)(*plVar1 + 8))(plVar1);
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      lVar4 = __RTCastToVoid(puVar2);
      (**(code **)*puVar2)(puVar2,0);
      if (lVar4 != 0) {
        FUN_18074b280(lVar4);
      }
    }
    *param_1 = 0;
  }
  return;
}




/* FUN_18057cbe0 @ 0x18057cbe0 */

void FUN_18057cbe0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0,(undefined8 *)*puVar1,param_4,uVar3);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}




/* parse_bone_type @ 0x18057cc60 */

void parse_bone_type(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *_Src;
  longlong lVar7;
  char cVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined **local_60;
  undefined1 *local_58;
  int local_50;
  undefined8 local_48;
  undefined **local_40;
  byte *local_38;
  int local_30;
  ulonglong local_28;
  
  _Src = (char *)0x0;
  uVar13 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  pcVar11 = "bone_type";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155cf) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cd18:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar6,pcVar3,puVar10,0xfffffffffffffffe);
        break;
      }
      lVar5 = (longlong)"bone_type" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cd18;
      }
    }
  }
  if (local_50 == 0) {
    FUN_180722320("Invalid bone type.");
  }
  else {
    uVar9 = 0;
    lVar5 = rgl_string_base_c_str(&local_60);
    do {
      cVar8 = (char)uVar9;
      pcVar11 = (&PTR_s_biped_abdomen_180a76190)[cVar8];
      lVar7 = lVar5 - (longlong)pcVar11;
      do {
        cVar1 = *pcVar11;
        cVar2 = pcVar11[lVar7];
        if (cVar1 != cVar2) break;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) goto LAB_18057cdb8;
      uVar9 = (ulonglong)(byte)(cVar8 + 1U);
    } while ((char)(cVar8 + 1U) < '\x1c');
    puVar6 = &DAT_180a6d643;
    if (local_58 != (undefined1 *)0x0) {
      puVar6 = local_58;
    }
    FUN_180722320("Unrecognized bone type \'%s\' for skeleton type \'%s\'",puVar6,
                  PTR_s_biped_180a74e38);
  }
  cVar8 = -1;
LAB_18057cdb8:
  *(char *)(param_1 + 0xc) = cVar8;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (byte *)0x0;
  local_30 = 0;
  pcVar11 = "axis";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155b3) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057ce30:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_40,puVar6);
        break;
      }
      lVar5 = (longlong)&DAT_180b155b4 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057ce30;
      }
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (local_30 == 1) {
    if ((*local_38 == DAT_180b155b0) && (local_38[1] == DAT_180b155b1)) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    else {
      iVar4 = (uint)*local_38 - (uint)DAT_180b155c8;
      if (iVar4 == 0) {
        iVar4 = (uint)local_38[1] - (uint)DAT_180b155c9;
      }
      if (iVar4 == 0) {
        uVar13 = 2;
      }
      *(undefined4 *)(param_1 + 8) = uVar13;
    }
  }
  pcVar11 = "key_min";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155bf) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cf02:
        pcVar11 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar11 = (char *)puVar10[1];
        }
        sscanf(pcVar11,"%f",param_1);
        break;
      }
      lVar5 = (longlong)"key_min" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cf02;
      }
    }
  }
  pcVar11 = "key_max";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar10 == (undefined8 *)0x0) {
LAB_18057cf9c:
      if ((param_1 + 4 != 0) && (_Src != (char *)0x0)) {
        sscanf(_Src,"%f",param_1 + 4);
      }
      local_40 = rglVarString::vftable;
      if (local_38 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_38 = (byte *)0x0;
      local_28 = local_28 & 0xffffffff00000000;
      local_40 = rglString_base::vftable;
      local_60 = rglVarString::vftable;
      if (local_58 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b15667) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cf86:
        _Src = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          _Src = (char *)puVar10[1];
        }
        goto LAB_18057cf9c;
      }
      lVar5 = (longlong)&DAT_180b15668 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cf86;
      }
    }
    puVar10 = (undefined8 *)puVar10[6];
  } while( true );
}




/* parse_helmet_deform_keys @ 0x18057d020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_helmet_deform_keys(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  char *pcVar18;
  char *pcVar19;
  
  pcVar18 = "id";
  do {
    pcVar19 = pcVar18;
    pcVar18 = pcVar19 + 1;
  } while (*pcVar18 != '\0');
  pcVar18 = (char *)0x0;
  uVar12 = 0;
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar13 = (char *)*puVar2;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar19 + -0x180aedd9f) {
      pcVar9 = pcVar13 + (longlong)pcVar9;
      if (pcVar9 <= pcVar13) {
LAB_18057d0a8:
        puVar16 = &DAT_180e57a6c;
        if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)puVar2[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar16);
        break;
      }
      lVar15 = (longlong)&DAT_180aedda0 - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar15]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar9 <= pcVar13) goto LAB_18057d0a8;
      }
    }
  }
  pcVar19 = "key_time_point";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15657) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d130:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"key_time_point" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d130;
      }
    }
  }
  uVar17 = 0xffffffffffffffff;
  if (((longlong)param_1 + 0x44 != 0) && (pcVar19 != (char *)0x0)) {
    uVar7 = 0xffffffffffffffff;
    do {
      uVar7 = uVar7 + 1;
    } while (pcVar19[uVar7] != '\0');
    if (((uVar7 < 3) || (*pcVar19 != '0')) || (pcVar13 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
      pcVar13 = "%u";
    }
    sscanf(pcVar19,pcVar13,(longlong)param_1 + 0x44);
  }
  pcVar19 = "key_min";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b155bf) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d1f0:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"key_min" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d1f0;
      }
    }
  }
  if ((param_1 + 9 != (longlong *)0x0) && (pcVar19 != (char *)0x0)) {
    sscanf(pcVar19,"%f",param_1 + 9);
  }
  pcVar19 = "key_max";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15667) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d290:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)&DAT_180b15668 - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d290;
      }
    }
  }
  if (((longlong)param_1 + 0x4c != 0) && (pcVar19 != (char *)0x0)) {
    sscanf(pcVar19,"%f",(longlong)param_1 + 0x4c);
  }
  pcVar19 = "name";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180ae5f8f) {
      pcVar9 = pcVar19 + (longlong)pcVar9;
      if (pcVar9 <= pcVar19) {
LAB_18057d330:
        puVar16 = &DAT_180e57a6c;
        if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)puVar2[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar16);
        break;
      }
      lVar15 = (longlong)&DAT_180ae5f90 - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d330;
      }
    }
  }
  pcVar19 = "group_id";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15697) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d3b7:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"group_id" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d3b7;
      }
    }
  }
  if ((param_1 + 8 != (longlong *)0x0) && (pcVar19 != (char *)0x0)) {
    do {
      uVar17 = uVar17 + 1;
    } while (pcVar19[uVar17] != '\0');
    if (((uVar17 < 3) || (*pcVar19 != '0')) || (pcVar13 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
      pcVar13 = "%u";
    }
    sscanf(pcVar19,pcVar13,param_1 + 8);
  }
  tixml_helper_get_bool_attribute(param_2,"auto_activate_when_ears_are_hidden",param_1 + 10);
  tixml_helper_get_bool_attribute(param_2,"auto_activate_when_mouth_is_hidden",(longlong)param_1 + 0x51);
  uVar6 = _UNK_180b2862c;
  uVar5 = _UNK_180b28628;
  uVar4 = _UNK_180b28624;
  uVar3 = _DAT_180b28620;
  *(undefined1 *)((longlong)param_1 + 0x52) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0xb) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  *(undefined4 *)((longlong)param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 0xd) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar5;
  *(undefined4 *)(param_1 + 0xe) = uVar6;
  lVar15 = xml_parse_vec3_string(param_2,"helmet_scaling_factor_min");
  if (lVar15 != 0) {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  lVar15 = xml_parse_vec3_string(param_2,"helmet_scaling_factor_max",(longlong)param_1 + 100);
  if (lVar15 != 0) {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  puVar1 = (undefined4 *)((longlong)param_1 + 0x74);
  pcVar19 = "deforms_hair";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15627) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d4f0:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"deforms_hair" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d4f0;
      }
    }
  }
  if (puVar1 == (undefined4 *)0x0) {
LAB_18057d528:
    if (pcVar19 != (char *)0x0) goto LAB_18057d52f;
  }
  else if (pcVar19 != (char *)0x0) {
    sscanf(pcVar19,"%f",puVar1);
    goto LAB_18057d528;
  }
  *puVar1 = 0;
LAB_18057d52f:
  if (((*(char *)((longlong)param_1 + 0x52) != '\0') &&
      (*(longlong *)(*(longlong *)(param_3 + 0x10) + 0xb0) != 0)) &&
     (*(short *)(*(longlong *)(param_3 + 0x10) + 0xc0) != 0)) {
    FUN_18057d840(param_1,param_3);
  }
  pcVar19 = "bone_scales";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (pcVar19 = *(char **)(param_2 + 0x30); pcVar9 = pcVar18, pcVar19 != (char *)0x0;
      pcVar19 = *(char **)(pcVar19 + 0x58)) {
    pcVar14 = *(char **)pcVar19;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar8 = pcVar18;
    }
    else {
      pcVar8 = *(char **)(pcVar19 + 0x10);
    }
    if (pcVar8 == pcVar13 + -0x180b156ff) {
      pcVar8 = pcVar8 + (longlong)pcVar14;
      pcVar9 = pcVar19;
      if (pcVar8 <= pcVar14) break;
      lVar15 = (longlong)"bone_scales" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar15]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar8 <= pcVar14) goto LAB_18057d5be;
      }
    }
  }
LAB_18057d5be:
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (pcVar9 == (char *)0x0) {
    param_1[0x12] = 0;
  }
  else {
    pcVar19 = pcVar18;
    uVar10 = uVar12;
    for (lVar15 = *(longlong *)(pcVar9 + 0x30); lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58))
    {
      uVar10 = (int)pcVar19 + 1;
      pcVar19 = (char *)(ulonglong)uVar10;
    }
    *(uint *)(param_1 + 0xf) = uVar10;
    if (0 < (int)uVar10) {
      lVar15 = *(longlong *)(pcVar9 + 0x30);
      if (uVar10 == 0) {
        iVar11 = 0;
        pcVar19 = pcVar18;
      }
      else {
        pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10 << 4,
                                        CONCAT71((int7)((ulonglong)pcVar9 >> 8),0x12));
        iVar11 = (int)param_1[0xf];
      }
      param_1[0x12] = (longlong)pcVar19;
      pcVar19 = pcVar18;
      if (0 < iVar11) {
        do {
          parse_bone_type((longlong)(int)pcVar19 * 0x10 + param_1[0x12],lVar15);
          lVar15 = *(longlong *)(lVar15 + 0x58);
          uVar10 = (int)pcVar19 + 1;
          pcVar19 = (char *)(ulonglong)uVar10;
        } while ((int)uVar10 < (int)param_1[0xf]);
      }
    }
  }
  pcVar19 = "large_bone_scales";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  puVar2 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar2 == (undefined8 *)0x0) {
      param_1[0x13] = 0;
LAB_18057d6e4:
      pcVar19 = "skinny_bone_scales";
      do {
        pcVar13 = pcVar19;
        pcVar19 = pcVar13 + 1;
      } while (*pcVar19 != '\0');
      puVar2 = *(undefined8 **)(param_2 + 0x30);
      do {
        if (puVar2 == (undefined8 *)0x0) {
          param_1[0x14] = 0;
          return;
        }
        pcVar19 = (char *)*puVar2;
        if (pcVar19 == (char *)0x0) {
          pcVar19 = &DAT_180e57a6c;
          pcVar9 = pcVar18;
        }
        else {
          pcVar9 = (char *)puVar2[2];
        }
        if (pcVar9 == pcVar13 + -0x180b1571f) {
          pcVar9 = pcVar9 + (longlong)pcVar19;
          if (pcVar9 <= pcVar19) {
LAB_18057d790:
            pcVar19 = pcVar18;
            for (lVar15 = puVar2[6]; lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58)) {
              uVar12 = (int)pcVar19 + 1;
              pcVar19 = (char *)(ulonglong)uVar12;
            }
            *(uint *)(param_1 + 0xf) = uVar12;
            if ((int)uVar12 < 1) {
              return;
            }
            lVar15 = puVar2[6];
            if (uVar12 == 0) {
              iVar11 = 0;
              pcVar19 = pcVar18;
            }
            else {
              pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12 << 4,
                                              CONCAT71((int7)((ulonglong)puVar2 >> 8),0x12));
              iVar11 = (int)param_1[0xf];
            }
            param_1[0x14] = (longlong)pcVar19;
            if (0 < iVar11) {
              do {
                parse_bone_type((longlong)(int)pcVar18 * 0x10 + param_1[0x14],lVar15);
                lVar15 = *(longlong *)(lVar15 + 0x58);
                uVar12 = (int)pcVar18 + 1;
                pcVar18 = (char *)(ulonglong)uVar12;
              } while ((int)uVar12 < (int)param_1[0xf]);
              return;
            }
            return;
          }
          lVar15 = (longlong)"skinny_bone_scales" - (longlong)pcVar19;
          while (*pcVar19 == pcVar19[lVar15]) {
            pcVar19 = pcVar19 + 1;
            if (pcVar9 <= pcVar19) goto LAB_18057d790;
          }
        }
        puVar2 = (undefined8 *)puVar2[0xb];
      } while( true );
    }
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b156e7) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d6a8:
        pcVar19 = pcVar18;
        uVar10 = uVar12;
        for (lVar15 = puVar2[6]; lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58)) {
          uVar10 = (int)pcVar19 + 1;
          pcVar19 = (char *)(ulonglong)uVar10;
        }
        *(uint *)(param_1 + 0xf) = uVar10;
        if (0 < (int)uVar10) {
          lVar15 = puVar2[6];
          if (uVar10 == 0) {
            iVar11 = 0;
            pcVar19 = pcVar18;
          }
          else {
            pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10 << 4,
                                            CONCAT71((int7)((ulonglong)puVar2 >> 8),0x12));
            iVar11 = (int)param_1[0xf];
          }
          param_1[0x13] = (longlong)pcVar19;
          pcVar19 = pcVar18;
          if (0 < iVar11) {
            do {
              parse_bone_type((longlong)(int)pcVar19 * 0x10 + param_1[0x13],lVar15);
              lVar15 = *(longlong *)(lVar15 + 0x58);
              uVar10 = (int)pcVar19 + 1;
              pcVar19 = (char *)(ulonglong)uVar10;
            } while ((int)uVar10 < (int)param_1[0xf]);
          }
        }
        goto LAB_18057d6e4;
      }
      lVar15 = (longlong)"large_bone_scales" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d6a8;
      }
    }
    puVar2 = (undefined8 *)puVar2[0xb];
  } while( true );
}




/* FUN_18057d840 @ 0x18057d840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18057d840(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  uint uVar7;
  float *pfVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  longlong lVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  longlong local_res20;
  undefined8 uVar29;
  float local_120 [4];
  float *local_110;
  float *pfStack_108;
  float *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  
  uVar6 = _UNK_180b28628;
  uVar29 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_2 + 0x10);
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 3;
  iVar22 = *(int *)(*(longlong *)(param_2 + 0x10) + 0x10);
  lVar23 = (longlong)iVar22;
  lVar25 = (longlong)*(int *)(param_1 + 0x44) * 0x50 +
           *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xb0);
  lVar11 = 0;
  local_120[2] = (float)_UNK_180b28628;
  if (3 < lVar23) {
    pfVar12 = (float *)(*(longlong *)(lVar1 + 0x18) + 8);
    pfVar8 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x18);
    lVar17 = (lVar23 - 4U >> 2) + 1;
    lVar11 = lVar17 * 4;
    do {
      local_120[2] = local_120[2] + *pfVar12 + *pfVar8 + pfVar8[4] + pfVar8[8];
      pfVar12 = pfVar12 + 0x10;
      pfVar8 = pfVar8 + 0x10;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  if (lVar11 < lVar23) {
    lVar17 = lVar11 * 0x10 + *(longlong *)(lVar1 + 0x18);
    lVar11 = lVar23 - lVar11;
    do {
      local_120[2] = local_120[2] + *(float *)(lVar17 + 8);
      lVar17 = lVar17 + 0x10;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  local_120[3] = (float)((ulonglong)_UNK_180b28628 >> 0x20);
  local_120[2] = local_120[2] / (float)iVar22;
  local_120[0] = 0.0;
  local_120[1] = 0.0;
  *(undefined8 *)(param_1 + 0x7c) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x84) = uVar6;
  uVar7 = DAT_180b28950;
  fVar5 = DAT_180b26e1c;
  fVar4 = DAT_180b26b00;
  dVar3 = DAT_180b26a80;
  fVar2 = DAT_180b268a0;
  lVar24 = 0;
  lVar17 = 0x20 - (longlong)local_120;
  local_res20 = 3;
  lVar11 = lVar23;
  do {
    local_110 = (float *)0x0;
    pfStack_108 = (float *)0x0;
    local_100 = (float *)0x0;
    local_f8 = 3;
    if (lVar11 != 0) {
      local_110 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8);
      pfStack_108 = local_110;
      local_100 = local_110 + lVar11 * 2;
    }
    fVar26 = 0.0;
    iVar22 = 0;
    lVar10 = 0;
    if (3 < lVar11) {
      lVar21 = *(longlong *)(lVar1 + 0x18);
      pfVar15 = (float *)((longlong)local_120 + lVar24);
      pfVar8 = (float *)(lVar24 + 0x10 + lVar21);
      pfVar12 = (float *)((longlong)pfVar15 + lVar21 + lVar17);
      lVar21 = *(longlong *)(lVar25 + 8) - lVar21;
      lVar9 = (lVar11 - 4U >> 2) + 1;
      lVar10 = lVar9 * 4;
      do {
        fVar27 = *(float *)(lVar21 + -0x20 + (longlong)pfVar12);
        if (fVar2 < fVar27 - pfVar12[-8]) {
          fVar26 = ((float)((uint)(fVar27 - *pfVar15) & uVar7) /
                    (float)((uint)(pfVar12[-8] - *pfVar15) & uVar7) + fVar26) - fVar5;
          iVar22 = iVar22 + 1;
        }
        if (fVar2 < *(float *)(lVar21 + (longlong)pfVar8) - *pfVar8) {
          fVar26 = ((float)((uint)(*(float *)(lVar21 + (longlong)pfVar8) - *pfVar15) & uVar7) /
                    (float)((uint)(*pfVar8 - *pfVar15) & uVar7) + fVar26) - fVar5;
          iVar22 = iVar22 + 1;
        }
        if (fVar2 < *(float *)(lVar21 + (longlong)pfVar12) - *pfVar12) {
          fVar26 = ((float)((uint)(*(float *)(lVar21 + (longlong)pfVar12) - *pfVar15) & uVar7) /
                    (float)((uint)(*pfVar12 - *pfVar15) & uVar7) + fVar26) - fVar5;
          iVar22 = iVar22 + 1;
        }
        fVar27 = *(float *)(lVar21 + 0x20 + (longlong)pfVar8);
        if (fVar2 < fVar27 - pfVar8[8]) {
          fVar26 = ((float)((uint)(fVar27 - *pfVar15) & uVar7) /
                    (float)((uint)(pfVar8[8] - *pfVar15) & uVar7) + fVar26) - fVar5;
          iVar22 = iVar22 + 1;
        }
        pfVar12 = pfVar12 + 0x10;
        pfVar8 = pfVar8 + 0x10;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (lVar10 < lVar11) {
      pfVar12 = (float *)(*(longlong *)(lVar1 + 0x18) + lVar10 * 0x10 + lVar24);
      pfVar8 = (float *)(*(longlong *)(lVar25 + 8) + lVar10 * 0x10 + lVar24);
      lVar10 = lVar11 - lVar10;
      do {
        if (fVar2 < *pfVar8 - *pfVar12) {
          fVar26 = ((float)((uint)(*pfVar8 - *(float *)((longlong)local_120 + lVar24)) & uVar7) /
                    (float)((uint)(*pfVar12 - *(float *)((longlong)local_120 + lVar24)) & uVar7) +
                   fVar26) - fVar5;
          iVar22 = iVar22 + 1;
        }
        pfVar12 = pfVar12 + 4;
        pfVar8 = pfVar8 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    pfVar8 = pfStack_108;
    pfVar12 = pfStack_108;
    lVar10 = lVar11;
    local_110 = pfStack_108;
    if (0 < lVar11) {
      lVar21 = 0;
      pfVar19 = pfStack_108;
      pfVar14 = pfStack_108;
      pfVar15 = local_100;
      lVar10 = lVar23;
      do {
        pfVar13 = (float *)(*(longlong *)(lVar1 + 0x18) + lVar21);
        pfVar18 = (float *)(*(longlong *)(lVar25 + 8) + lVar21);
        pfVar8 = pfVar19;
        pfVar12 = pfVar14;
        if (dVar3 < (double)((*pfVar18 - *pfVar13) * (*pfVar18 - *pfVar13) +
                             (pfVar18[1] - pfVar13[1]) * (pfVar18[1] - pfVar13[1]) +
                            (pfVar18[2] - pfVar13[2]) * (pfVar18[2] - pfVar13[2]))) {
          fVar28 = (float)((uint)(*(float *)((longlong)pfVar13 + lVar24) -
                                 *(float *)((longlong)local_120 + lVar24)) & uVar7);
          fVar27 = (float)((uint)(*(float *)((longlong)pfVar18 + lVar24) -
                                 *(float *)((longlong)local_120 + lVar24)) & uVar7) / fVar28 - fVar5
          ;
          if ((fVar4 / (float)iVar22) * fVar26 < fVar27) {
            if (pfVar14 < pfVar15) {
              pfVar12 = pfVar14 + 2;
              pfStack_108 = pfVar12;
              *pfVar14 = fVar28;
              pfVar14[1] = fVar27;
            }
            else {
              lVar23 = (longlong)pfVar14 - (longlong)pfVar19 >> 3;
              pfVar15 = pfVar19;
              if (lVar23 == 0) {
                lVar23 = 1;
LAB_18057dd44:
                pfVar12 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 8,3);
                pfVar8 = pfVar12;
              }
              else {
                lVar23 = lVar23 * 2;
                if (lVar23 != 0) goto LAB_18057dd44;
                pfVar12 = (float *)0x0;
                pfVar8 = pfVar12;
              }
              for (; pfVar15 != pfVar14; pfVar15 = pfVar15 + 2) {
                *(undefined8 *)pfVar12 = *(undefined8 *)pfVar15;
                pfVar12 = pfVar12 + 2;
              }
              *pfVar12 = fVar28;
              pfVar12[1] = fVar27;
              pfVar12 = pfVar12 + 2;
              if (pfVar19 != (float *)0x0) {
                FUN_18074b280();
              }
              local_110 = pfVar8;
              pfStack_108 = pfVar12;
              pfVar15 = pfVar8 + lVar23 * 2;
              local_100 = pfVar15;
            }
          }
        }
        lVar21 = lVar21 + 0x10;
        lVar11 = lVar11 + -1;
        pfVar19 = pfVar8;
        pfVar14 = pfVar12;
        lVar23 = lVar10;
      } while (lVar11 != 0);
    }
    if (pfVar8 != pfVar12) {
      iVar22 = 0;
      lVar21 = (longlong)pfVar12 - (longlong)pfVar8 >> 3;
      for (lVar11 = lVar21; lVar11 != 0; lVar11 = lVar11 >> 1) {
        iVar22 = iVar22 + 1;
      }
      FUN_180591ee0(pfVar8,pfVar12,(longlong)(iVar22 + -1) * 2,0,lVar17,lVar23,uVar29);
      pfVar15 = pfVar8;
      if (lVar21 < 0x1d) {
        while (pfVar15 = pfVar15 + 2, pfVar15 != pfVar12) {
          fVar26 = *pfVar15;
          fVar27 = pfVar15[1];
          pfVar19 = pfVar15;
          pfVar14 = pfVar15;
          while (pfVar14 != pfVar8) {
            fVar28 = pfVar14[-2];
            if (fVar26 <= fVar28) break;
            *pfVar19 = fVar28;
            pfVar19[1] = pfVar14[-1];
            pfVar19 = pfVar19 + -2;
            pfVar14 = pfVar14 + -2;
          }
          *pfVar19 = fVar26;
          pfVar19[1] = fVar27;
        }
      }
      else {
        pfVar15 = pfVar8 + 0x38;
        pfVar19 = pfVar8;
        if (pfVar8 != pfVar15) {
          while (pfVar14 = pfVar19 + 2, pfVar14 != pfVar15) {
            fVar26 = *pfVar14;
            fVar27 = pfVar19[3];
            pfVar19 = pfVar14;
            pfVar13 = pfVar14;
            while (pfVar19 != pfVar8) {
              fVar28 = pfVar19[-2];
              if (fVar26 <= fVar28) break;
              *pfVar13 = fVar28;
              pfVar13[1] = pfVar19[-1];
              pfVar13 = pfVar13 + -2;
              pfVar19 = pfVar19 + -2;
            }
            *pfVar13 = fVar26;
            pfVar13[1] = fVar27;
            pfVar19 = pfVar14;
          }
        }
        if (pfVar15 != pfVar12) {
          pfVar19 = pfVar8 + 0x36;
          do {
            fVar26 = pfVar19[2];
            fVar27 = pfVar19[3];
            fVar28 = *pfVar19;
            pfVar14 = pfVar15;
            if (fVar28 < fVar26) {
              do {
                *pfVar14 = fVar28;
                pfVar14[1] = *(float *)(((longlong)pfVar19 - (longlong)pfVar15) + 4 +
                                       (longlong)pfVar14);
                pfVar14 = pfVar14 + -2;
                fVar28 = *(float *)(((longlong)pfVar19 - (longlong)pfVar15) + (longlong)pfVar14);
              } while (fVar28 < fVar26);
            }
            *pfVar14 = fVar26;
            pfVar14[1] = fVar27;
            pfVar15 = pfVar15 + 2;
            pfVar19 = pfVar19 + 2;
          } while (pfVar15 != pfVar12);
        }
      }
    }
    iVar20 = (int)((longlong)pfVar12 - (longlong)pfVar8 >> 3);
    iVar22 = 5;
    if (iVar20 < 5) {
      iVar22 = iVar20;
    }
    if (iVar22 != 0) {
      fVar26 = 0.0;
      iVar20 = 0;
      iVar16 = 0;
      pfVar15 = pfVar8;
      if (3 < iVar22) {
        do {
          if (pfVar15 == pfVar12) goto LAB_18057dfe4;
          fVar26 = fVar26 + pfVar15[1];
          if (pfVar15 + 2 == pfVar12) {
            iVar20 = iVar20 + 1;
            goto LAB_18057dfe4;
          }
          fVar26 = fVar26 + pfVar15[3];
          if (pfVar15 + 4 == pfVar12) {
            iVar20 = iVar20 + 2;
            goto LAB_18057dfe4;
          }
          fVar26 = fVar26 + pfVar15[5];
          if (pfVar15 + 6 == pfVar12) {
            iVar20 = iVar20 + 3;
            goto LAB_18057dfe4;
          }
          fVar26 = fVar26 + pfVar15[7];
          pfVar15 = pfVar15 + 8;
          iVar20 = iVar20 + 4;
          iVar16 = iVar16 + 4;
        } while (iVar16 < iVar22 + -3);
      }
      for (; (iVar16 < iVar22 && (pfVar15 != pfVar12)); pfVar15 = pfVar15 + 2) {
        fVar26 = fVar26 + pfVar15[1];
        iVar20 = iVar20 + 1;
        iVar16 = iVar16 + 1;
      }
LAB_18057dfe4:
      *(float *)(param_1 + 0x7c + lVar24) = fVar26 / (float)iVar20;
    }
    if (pfVar8 != (float *)0x0) {
      FUN_18074b280(pfVar8);
    }
    lVar24 = lVar24 + 4;
    local_res20 = local_res20 + -1;
    lVar11 = lVar10;
    if (local_res20 == 0) {
      return;
    }
  } while( true );
}




/* load_body_meta_mesh @ 0x18057e080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_body_meta_mesh(longlong param_1,longlong param_2,longlong param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  char *pcVar16;
  char *pcVar17;
  longlong *plVar18;
  undefined1 auStackY_198 [32];
  undefined **local_160;
  undefined1 *local_158;
  undefined4 local_150;
  ulonglong local_148;
  longlong local_140;
  undefined **local_138;
  longlong local_130;
  int local_128;
  ulonglong local_120;
  ulonglong local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_100;
  undefined8 local_f8;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong local_d0;
  int *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0 [7];
  longlong local_78 [4];
  ulonglong local_58;
  
  local_c0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_198;
  pcVar17 = (char *)0x0;
  pcVar16 = "name";
  do {
    pcVar9 = pcVar16;
    pcVar16 = pcVar9 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); local_140 = param_2, local_d0 = param_1,
      local_c8 = param_4, puVar15 != (undefined8 *)0x0; puVar15 = (undefined8 *)puVar15[6]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = pcVar17;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar9 + -0x180ae5f8f) {
      pcVar7 = pcVar16 + (longlong)pcVar7;
      if (pcVar7 <= pcVar16) {
LAB_18057e130:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar15[1];
        }
        (**(code **)(*(longlong *)(param_1 + 0x28) + 0x10))(param_1 + 0x28,puVar11);
        break;
      }
      lVar8 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar8]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18057e130;
      }
    }
  }
  lVar8 = tixml_helper_get_bool_attribute(param_2,"uses_stitching",param_1 + 0x368);
  if (lVar8 == 0) {
    *(undefined1 *)(param_1 + 0x368) = 1;
  }
  pcVar16 = "gender";
  do {
    pcVar9 = pcVar16;
    pcVar16 = pcVar9 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); pcVar16 = pcVar17, puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[6]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = pcVar17;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar9 + -0x180b156b3) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_18057e1d0:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar15[1] != (char *)0x0) {
          pcVar16 = (char *)puVar15[1];
        }
        break;
      }
      lVar8 = (longlong)"gender" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar8]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18057e1d0;
      }
    }
  }
  uVar12 = 0xffffffffffffffff;
  if ((param_3 != 0) && (pcVar16 != (char *)0x0)) {
    uVar3 = 0xffffffffffffffff;
    do {
      uVar3 = uVar3 + 1;
    } while (pcVar16[uVar3] != '\0');
    if (((uVar3 < 3) || (*pcVar16 != '0')) || (pcVar9 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
      pcVar9 = "%u";
    }
    sscanf(pcVar16,pcVar9,param_3);
  }
  local_118 = 0;
  pcVar16 = "morph_key";
  do {
    pcVar9 = pcVar16;
    pcVar16 = pcVar9 + 1;
  } while (*pcVar16 != '\0');
  puVar15 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar15 == (undefined8 *)0x0) goto LAB_18057e2e7;
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = pcVar17;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar9 + -0x180b156a7) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_18057e2a4:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar15[1] != (char *)0x0) {
          pcVar16 = (char *)puVar15[1];
        }
        do {
          uVar12 = uVar12 + 1;
        } while (pcVar16[uVar12] != '\0');
        if (((uVar12 < 3) || (*pcVar16 != '0')) ||
           (pcVar9 = "%I64X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
          pcVar9 = "%I64u";
        }
        sscanf(pcVar16,pcVar9,&local_118);
LAB_18057e2e7:
        *(ulonglong *)(param_1 + 0x48) = *(ulonglong *)(param_1 + 0x48) | local_118;
        (**(code **)(*(longlong *)(param_1 + 0x50) + 0x10))(param_1 + 0x50,&DAT_180a6d643);
        pcVar16 = "body_mesh_suffix";
        do {
          pcVar9 = pcVar16;
          pcVar16 = pcVar9 + 1;
        } while (*pcVar16 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar16 = (char *)*puVar15;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = &DAT_180e57a6c;
            pcVar7 = pcVar17;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b156cf) {
            pcVar7 = pcVar7 + (longlong)pcVar16;
            if (pcVar7 <= pcVar16) {
LAB_18057e365:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x50) + 0x10))(param_1 + 0x50,puVar11);
              break;
            }
            lVar8 = (longlong)"body_mesh_suffix" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar8]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar7 <= pcVar16) goto LAB_18057e365;
            }
          }
        }
        pcVar16 = "min_scale";
        do {
          pcVar9 = pcVar16;
          pcVar16 = pcVar9 + 1;
        } while (*pcVar16 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar16 = (char *)*puVar15;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = &DAT_180e57a6c;
            pcVar7 = pcVar17;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b156bf) {
            pcVar7 = pcVar7 + (longlong)pcVar16;
            if (pcVar7 <= pcVar16) {
LAB_18057e3e8:
              pcVar16 = &DAT_180e57a6c;
              if ((char *)puVar15[1] != (char *)0x0) {
                pcVar16 = (char *)puVar15[1];
              }
              sscanf(pcVar16,"%f",param_1);
              break;
            }
            lVar8 = (longlong)"min_scale" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar8]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar7 <= pcVar16) goto LAB_18057e3e8;
            }
          }
        }
        local_110 = rglVarString::vftable;
        local_f8 = 0;
        local_108 = 0;
        local_100 = 0;
        pcVar16 = "skeleton";
        cVar1 = s_skeleton_180af3fa8[0];
        while (cVar1 != '\0') {
          pcVar16 = pcVar16 + 1;
          cVar1 = *pcVar16;
        }
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar9 = (char *)*puVar15;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar7 = pcVar17;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar16 + -0x180af3fa8) {
            pcVar7 = pcVar7 + (longlong)pcVar9;
            if (pcVar7 <= pcVar9) {
LAB_18057e4a4:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_110,puVar11);
              break;
            }
            lVar8 = (longlong)"skeleton" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar8]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar7 <= pcVar9) goto LAB_18057e4a4;
            }
          }
        }
        resource_find_skeleton_model_warn();
        *(longlong **)(param_1 + 0xa78) = local_f0;
        _eh_vector_constructor_iterator_(&local_b8,0x20,3,FUN_180722be0,FUN_180722f20);
        (**(code **)(local_b8 + 0x10))(&local_b8,"body_meta_mesh");
        (**(code **)(local_b0[3] + 0x10))(local_b0 + 3,"body_meta_mesh_upperbody");
        (**(code **)(local_78[0] + 0x10))(local_78,"body_meta_mesh_shoulders");
        local_160 = rglVarString::vftable;
        local_148 = 0;
        local_158 = (undefined1 *)0x0;
        local_150 = 0;
        plVar18 = local_b0;
        plVar14 = (longlong *)(param_1 + 0x2a0);
        do {
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)*plVar18 != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)*plVar18;
          }
          lVar8 = xml_find_attribute(param_2,puVar11);
          if (lVar8 == 0) {
            if ((int)pcVar17 != 0) {
              plVar6 = *(longlong **)(param_1 + 0x2a0);
              if (plVar6 != (longlong *)0x0) {
                local_d8 = plVar6;
                (**(code **)(*plVar6 + 0x28))(plVar6);
              }
              local_d8 = (longlong *)*plVar14;
              *plVar14 = (longlong)plVar6;
              param_2 = local_140;
              if (local_d8 != (longlong *)0x0) {
                (**(code **)(*local_d8 + 0x38))();
                param_2 = local_140;
              }
            }
          }
          else {
            puVar11 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
              puVar11 = *(undefined1 **)(lVar8 + 8);
            }
            (*(code *)local_160[2])(&local_160,puVar11);
            puVar11 = &DAT_180a6d643;
            if (local_158 != (undefined1 *)0x0) {
              puVar11 = local_158;
            }
            log_message_default(DAT_180d91db0,"Body mesh name fetched: %s, for index: %d\n",puVar11,
                          pcVar17);
            uVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
            uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
            plVar6 = (longlong *)FUN_1802b58b0(uVar5);
            local_e8 = plVar6;
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x28))(plVar6);
            }
            FUN_1802b62a0(uVar4,plVar6,1);
            local_e8 = (longlong *)0x0;
            local_e0 = (longlong *)*plVar14;
            *plVar14 = (longlong)plVar6;
            if (local_e0 != (longlong *)0x0) {
              (**(code **)(*local_e0 + 0x38))();
            }
            if ((*plVar14 == 0) || (param_2 = local_140, *(int *)(*plVar14 + 0x58) == 0)) {
              puVar11 = &DAT_180a6d643;
              if (local_158 != (undefined1 *)0x0) {
                puVar11 = local_158;
              }
              FUN_180722320("Unable to find body mesh: %s",puVar11);
              param_2 = local_140;
            }
          }
          uVar13 = (int)pcVar17 + 1;
          pcVar17 = (char *)(ulonglong)uVar13;
          plVar14 = plVar14 + 1;
          plVar18 = plVar18 + 4;
        } while ((int)uVar13 < 3);
        pcVar16 = "legs_mesh";
        do {
          pcVar17 = pcVar16;
          pcVar16 = pcVar17 + 1;
        } while (*pcVar16 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar16 = (char *)*puVar15;
          if (pcVar16 == (char *)0x0) {
            pcVar9 = (char *)0x0;
            pcVar16 = &DAT_180e57a6c;
          }
          else {
            pcVar9 = (char *)puVar15[2];
          }
          if (pcVar9 == pcVar17 + -0x180b15737) {
            pcVar9 = pcVar9 + (longlong)pcVar16;
            if (pcVar9 <= pcVar16) {
LAB_18057e740:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)local_160[2])(&local_160,puVar11);
              break;
            }
            lVar8 = (longlong)"legs_mesh" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar8]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar9 <= pcVar16) goto LAB_18057e740;
            }
          }
        }
        uVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
        lVar8 = local_d0;
        *(undefined8 *)(local_d0 + 0x2d0) = uVar4;
        pcVar16 = "hands_mesh";
        do {
          pcVar17 = pcVar16;
          pcVar16 = pcVar17 + 1;
        } while (*pcVar16 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar16 = (char *)*puVar15;
          if (pcVar16 == (char *)0x0) {
            pcVar9 = (char *)0x0;
            pcVar16 = &DAT_180e57a6c;
          }
          else {
            pcVar9 = (char *)puVar15[2];
          }
          if (pcVar9 == pcVar17 + -0x180b1577f) {
            pcVar9 = pcVar9 + (longlong)pcVar16;
            if (pcVar9 <= pcVar16) {
LAB_18057e7e4:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)local_160[2])(&local_160,puVar11);
              break;
            }
            lVar10 = (longlong)"hands_mesh" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar10]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar9 <= pcVar16) goto LAB_18057e7e4;
            }
          }
        }
        lVar10 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
        *(longlong *)(lVar8 + 0x2b8) = lVar10;
        pcVar16 = (char *)0x0;
        if ((lVar10 != 0) &&
           (uVar12 = *(longlong *)(lVar10 + 0x40) - *(longlong *)(lVar10 + 0x38) >> 4,
           pcVar17 = pcVar16, pcVar9 = pcVar16, uVar12 != 0)) {
          do {
            if ((pcVar17[*(longlong *)(lVar10 + 0x38) + 8] & 1U) != 0) {
              FUN_1802223e0(uVar12,*(undefined8 *)(pcVar17 + *(longlong *)(lVar10 + 0x38)));
              lVar10 = *(longlong *)(lVar8 + 0x2b8);
            }
            uVar13 = (int)pcVar9 + 1;
            uVar12 = *(longlong *)(lVar10 + 0x40) - *(longlong *)(lVar10 + 0x38) >> 4;
            param_2 = local_140;
            pcVar17 = pcVar17 + 0x10;
            pcVar9 = (char *)(ulonglong)uVar13;
          } while ((ulonglong)(longlong)(int)uVar13 < uVar12);
        }
        FUN_1802c5ba0(lVar10);
        pcVar17 = "underwear_bottom_mesh";
        do {
          pcVar9 = pcVar17;
          pcVar17 = pcVar9 + 1;
        } while (*pcVar17 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar17 = (char *)*puVar15;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar7 = pcVar16;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b15767) {
            pcVar7 = pcVar7 + (longlong)pcVar17;
            if (pcVar7 <= pcVar17) {
LAB_18057e8f0:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)local_160[2])(&local_160,puVar11);
              break;
            }
            lVar10 = (longlong)"underwear_bottom_mesh" - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar10]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar7 <= pcVar17) goto LAB_18057e8f0;
            }
          }
        }
        uVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
        *(undefined8 *)(lVar8 + 0x2c0) = uVar4;
        pcVar17 = "underwear_top_mesh";
        do {
          pcVar9 = pcVar17;
          pcVar17 = pcVar9 + 1;
        } while (*pcVar17 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar17 = (char *)*puVar15;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar7 = pcVar16;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b15867) {
            pcVar7 = pcVar7 + (longlong)pcVar17;
            if (pcVar7 <= pcVar17) {
LAB_18057e990:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)local_160[2])(&local_160,puVar11);
              break;
            }
            lVar10 = (longlong)"underwear_top_mesh" - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar10]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar7 <= pcVar17) goto LAB_18057e990;
            }
          }
        }
        uVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
        *(undefined8 *)(lVar8 + 0x2c8) = uVar4;
        pcVar17 = "face_meta_mesh";
        do {
          pcVar9 = pcVar17;
          pcVar17 = pcVar9 + 1;
        } while (*pcVar17 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar17 = (char *)*puVar15;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar7 = pcVar16;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b15857) {
            pcVar7 = pcVar17 + (longlong)pcVar7;
            if (pcVar7 <= pcVar17) {
LAB_18057ea34:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)local_160[2])(&local_160,puVar11);
              break;
            }
            lVar10 = (longlong)"face_meta_mesh" - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar10]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar7 <= pcVar17) goto LAB_18057ea34;
            }
          }
        }
        uVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_160,1);
        *(undefined8 *)(lVar8 + 0x370) = uVar4;
        FUN_1802c5ba0(uVar4);
        if (*(int *)(*(longlong *)(lVar8 + 0x370) + 0x58) == 0) {
          puVar11 = &DAT_180a6d643;
          if (local_158 != (undefined1 *)0x0) {
            puVar11 = local_158;
          }
          FUN_180722280("Unable to find face mesh: %s",puVar11);
        }
        parse_deform_keys(lVar8,param_2);
        parse_hair_meshes(lVar8,param_2);
        parse_beard_meshes(lVar8,param_2);
        parse_eyebrow_meshes(lVar8,param_2);
        parse_tattoo_materials(lVar8,param_2);
        parse_color_gradients(lVar8,param_2);
        parse_face_textures(lVar8,param_2);
        parse_mouth_textures(lVar8,param_2);
        parse_voice_types(lVar8,param_2);
        parse_constraints(lVar8,param_2);
        parse_presets(lVar8,param_2);
        local_138 = rglVarString::vftable;
        local_120 = 0;
        local_130 = 0;
        local_128 = 0;
        pcVar17 = "mesh_maturity_type";
        do {
          pcVar9 = pcVar17;
          pcVar17 = pcVar9 + 1;
        } while (*pcVar17 != '\0');
        for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[6]) {
          pcVar17 = (char *)*puVar15;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar7 = pcVar16;
          }
          else {
            pcVar7 = (char *)puVar15[2];
          }
          if (pcVar7 == pcVar9 + -0x180b1587f) {
            pcVar7 = pcVar17 + (longlong)pcVar7;
            if (pcVar7 <= pcVar17) {
LAB_18057eba8:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar15[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_138,puVar11);
              break;
            }
            lVar8 = (longlong)"mesh_maturity_type" - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar8]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar7 <= pcVar17) goto LAB_18057eba8;
            }
          }
        }
        pcVar17 = pcVar16;
        if (local_128 == 5) {
          while (pcVar9 = pcVar17, pcVar17 = pcVar16, pcVar9[local_130] == pcVar9[0x180b1dff0]) {
            pcVar17 = pcVar9 + 1;
            if (pcVar9 + 1 == (char *)0x6) {
              iVar2 = (int)pcVar9 + -1;
              goto LAB_18057ec8e;
            }
          }
          while (pcVar9 = pcVar17, pcVar9[local_130] == pcVar9[0x180b1e000]) {
            pcVar17 = pcVar9 + 1;
            if (pcVar9 + 1 == (char *)0x6) {
              iVar2 = (int)pcVar9 + -4;
              goto LAB_18057ec8e;
            }
          }
          while (pcVar17 = pcVar16, pcVar17[local_130] == pcVar17[0x180b1dff8]) {
            pcVar16 = pcVar17 + 1;
            if (pcVar17 + 1 == (char *)0x6) {
              iVar2 = (int)pcVar17 + -3;
              goto LAB_18057ec8e;
            }
          }
        }
        else if (local_128 == 7) {
          while (pcVar17 = pcVar16 + 1, pcVar16[local_130] == pcVar16[0x180b1dfe8]) {
            pcVar16 = pcVar17;
            if (pcVar17 == &DAT_00000008) {
              iVar2 = 0;
              goto LAB_18057ec8e;
            }
          }
        }
        iVar2 = 3;
LAB_18057ec8e:
        *local_c8 = iVar2;
        local_138 = rglVarString::vftable;
        if (local_130 != 0) {
          FUN_18074b280();
        }
        local_130 = 0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_160 = rglVarString::vftable;
        if (local_158 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_158 = (undefined1 *)0x0;
        local_148 = local_148 & 0xffffffff00000000;
        local_160 = rglString_base::vftable;
        _eh_vector_destructor_iterator_(&local_b8,0x20,3,FUN_180722f20);
        if (local_f0 != (longlong *)0x0) {
          (**(code **)(*local_f0 + 0x38))();
        }
        local_110 = rglVarString::vftable;
        if (local_108 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar8 = (longlong)"morph_key" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar8]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18057e2a4;
      }
    }
    puVar15 = (undefined8 *)puVar15[6];
  } while( true );
}




/* FUN_18057ed50 @ 0x18057ed50 */

uint FUN_18057ed50(longlong param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  
  fVar13 = *param_2;
  if (DAT_180b26de4 <= *param_2) {
    fVar13 = DAT_180b26de4;
  }
  iVar3 = *(int *)(param_1 + 0x5d0) + -1;
  fVar13 = (float)iVar3 * fVar13;
  iVar7 = (int)fVar13;
  fVar10 = fVar13;
  if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar13)) {
    auVar11._4_4_ = fVar13;
    auVar11._0_4_ = fVar13;
    auVar11._8_8_ = 0;
    uVar4 = movmskps(iVar3,auVar11);
    fVar10 = (float)(int)(iVar7 - (uVar4 & 1));
  }
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  fVar13 = fVar13 - fVar10;
  fVar12 = DAT_180b26e1c - fVar13;
  lVar6 = (longlong)(int)(fVar10 + DAT_180b26a2c);
  lVar1 = lVar6 + 1;
  uVar5 = (uint)(longlong)
                ((fVar12 * *(float *)(lVar2 + lVar6 * 0x10) +
                 fVar13 * *(float *)(lVar2 + lVar1 * 0x10)) * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar5 < 0xff) {
    uVar4 = uVar5;
  }
  uVar9 = (uint)(longlong)
                ((fVar12 * *(float *)(lVar2 + 4 + lVar6 * 0x10) +
                 fVar13 * *(float *)(lVar2 + 4 + lVar1 * 0x10)) * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar9 < 0xff) {
    uVar5 = uVar9;
  }
  uVar8 = (uint)(longlong)
                ((fVar12 * *(float *)(lVar2 + 8 + lVar6 * 0x10) +
                 fVar13 * *(float *)(lVar2 + 8 + lVar1 * 0x10)) * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar8 < 0xff) {
    uVar9 = uVar8;
  }
  return ((uVar4 | 0xffffff00) << 8 | uVar5) << 8 | uVar9;
}




/* FUN_18057ee70 @ 0x18057ee70 */

uint FUN_18057ee70(longlong param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  
  fVar11 = *param_2;
  if (DAT_180b26de4 <= *param_2) {
    fVar11 = DAT_180b26de4;
  }
  iVar1 = *(int *)(param_1 + 0x7d4) + -1;
  fVar11 = (float)iVar1 * fVar11;
  iVar4 = (int)fVar11;
  fVar8 = fVar11;
  if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar11)) {
    auVar9._4_4_ = fVar11;
    auVar9._0_4_ = fVar11;
    auVar9._8_8_ = 0;
    uVar2 = movmskps(iVar1,auVar9);
    fVar8 = (float)(int)(iVar4 - (uVar2 & 1));
  }
  fVar11 = fVar11 - fVar8;
  fVar10 = DAT_180b26e1c - fVar11;
  lVar6 = (longlong)(int)(fVar8 + DAT_180b26a2c);
  uVar3 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x5d4 + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x5e4 + lVar6 * 0x10)) * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar7 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x5d8 + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x5e8 + lVar6 * 0x10)) * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar7 < 0xff) {
    uVar3 = uVar7;
  }
  uVar5 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x5dc + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x5ec + lVar6 * 0x10)) * DAT_180b27418);
  uVar7 = 0xff;
  if (uVar5 < 0xff) {
    uVar7 = uVar5;
  }
  return ((uVar2 | 0xffffff00) << 8 | uVar3) << 8 | uVar7;
}




/* FUN_18057ef90 @ 0x18057ef90 */

uint FUN_18057ef90(longlong param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  
  fVar11 = *param_2;
  if (DAT_180b26de4 <= *param_2) {
    fVar11 = DAT_180b26de4;
  }
  iVar1 = *(int *)(param_1 + 0x9d8) + -1;
  fVar11 = (float)iVar1 * fVar11;
  iVar4 = (int)fVar11;
  fVar8 = fVar11;
  if ((iVar4 != -0x80000000) && ((float)iVar4 != fVar11)) {
    auVar9._4_4_ = fVar11;
    auVar9._0_4_ = fVar11;
    auVar9._8_8_ = 0;
    uVar2 = movmskps(iVar1,auVar9);
    fVar8 = (float)(int)(iVar4 - (uVar2 & 1));
  }
  fVar11 = fVar11 - fVar8;
  fVar10 = DAT_180b26e1c - fVar11;
  lVar6 = (longlong)(int)(fVar8 + DAT_180b26a2c);
  uVar3 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x7d8 + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x7e8 + lVar6 * 0x10)) * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar7 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x7dc + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x7ec + lVar6 * 0x10)) * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar7 < 0xff) {
    uVar3 = uVar7;
  }
  uVar5 = (uint)(longlong)
                ((fVar10 * *(float *)(param_1 + 0x7e0 + lVar6 * 0x10) +
                 fVar11 * *(float *)(param_1 + 0x7f0 + lVar6 * 0x10)) * DAT_180b27418);
  uVar7 = 0xff;
  if (uVar5 < 0xff) {
    uVar7 = uVar5;
  }
  return ((uVar2 | 0xffffff00) << 8 | uVar3) << 8 | uVar7;
}




/* load_face_meshes @ 0x18057f0b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void load_face_meshes(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                  undefined8 param_5,undefined ***param_6,int param_7,int param_8,int param_9,
                  int param_10,int param_11,int param_12,int param_13,int param_14,
                  undefined8 param_15,float param_16,undefined8 param_17,int param_18,float param_19
                  ,undefined4 param_20,char param_21)

{
  undefined ***pppuVar1;
  longlong ***ppplVar2;
  longlong ***ppplVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  longlong **pplVar11;
  longlong ***ppplVar12;
  longlong *plVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined8 uVar19;
  longlong *plVar20;
  undefined1 *_Dst;
  undefined1 *puVar21;
  undefined ****ppppuVar22;
  undefined ****ppppuVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  undefined1 **_Src;
  longlong ****pppplVar29;
  longlong *plVar30;
  longlong lVar31;
  uint uVar32;
  uint uVar33;
  undefined1 *puVar34;
  byte bVar35;
  int iVar36;
  uint *puVar37;
  undefined1 *puVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  undefined ****ppppuVar41;
  longlong lVar42;
  undefined ****ppppuVar43;
  bool bVar44;
  undefined8 uVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  undefined1 auStack_388 [32];
  char *local_368;
  longlong **local_360;
  longlong **local_358;
  undefined ***local_350;
  undefined ***local_348;
  char local_338;
  uint local_334;
  longlong ***local_330;
  uint local_328;
  int local_324;
  int local_320;
  undefined8 local_318;
  undefined ****ppppuStack_310;
  uint local_308;
  ulonglong local_300;
  int local_2f8;
  uint local_2f4;
  undefined4 local_2f0;
  longlong ***local_2e8;
  uint local_2e0;
  undefined4 uStack_2dc;
  undefined ****local_2d8;
  int local_2d0 [2];
  int local_2c8;
  longlong **local_2c0;
  longlong local_2b8;
  longlong *local_2b0;
  uint *local_2a8;
  undefined8 local_2a0;
  float fStack_298;
  float fStack_294;
  int local_290;
  int local_28c;
  int local_288;
  longlong ***local_280;
  int local_278;
  longlong local_270;
  longlong *local_268;
  undefined8 local_260;
  float fStack_258;
  float fStack_254;
  longlong *local_250;
  longlong local_248;
  longlong lStack_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 local_210;
  longlong ***local_208;
  undefined ****local_200;
  uint local_1f8 [2];
  longlong ***local_1f0;
  undefined4 local_1e8;
  undefined ****local_1e0;
  undefined2 local_1d8;
  char local_1d6;
  undefined **local_1a8;
  undefined1 *puStack_1a0;
  uint local_198;
  ulonglong local_190;
  undefined **local_188;
  undefined1 **local_180;
  undefined8 local_178;
  undefined1 *local_170;
  undefined1 *local_168;
  code *local_160;
  undefined8 local_158;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [72];
  ulonglong local_c8;
  
  local_210 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_388;
  local_28c = param_8;
  local_2c8 = param_10;
  local_320 = param_9;
  local_218 = param_5;
  local_2c0 = (longlong **)param_6;
  local_290 = param_7;
  local_288 = param_11;
  local_2d0[0] = param_12;
  local_338 = param_21;
  puVar38 = (undefined1 *)0x0;
  uVar33 = 0;
  local_334 = 0;
  lVar31 = *(longlong *)(param_1 + 0xa20);
  local_324 = -1;
  puVar34 = puVar38;
  puVar21 = puVar38;
  local_2b0 = param_2;
  local_270 = param_1;
  local_268 = param_3;
  local_250 = param_4;
  if ((*(longlong *)(param_1 + 0xa28) - lVar31) / 0x50 != 0) {
    do {
      ppppuVar22 = *(undefined *****)(puVar21 + lVar31 + 0x20);
      local_2e8 = (longlong ***)ppppuVar22;
      if (ppppuVar22 != (undefined ****)0x0) {
        (*(code *)(*ppppuVar22)[5])(ppppuVar22);
      }
      uVar45 = resource_prepare_for_render();
      if (ppppuVar22 != (undefined ****)0x0) {
        uVar45 = (*(code *)(*ppppuVar22)[7])(ppppuVar22);
      }
      puVar37 = *(uint **)(puVar21 + *(longlong *)(param_1 + 0xa20) + 0x28);
      local_2a8 = puVar37;
      if (puVar37 != (uint *)0x0) {
        uVar45 = (**(code **)(*(longlong *)puVar37 + 0x28))(puVar37);
      }
      resource_prepare_for_render(uVar45,puVar37,0xffffffff);
      if (puVar37 != (uint *)0x0) {
        (**(code **)(*(longlong *)puVar37 + 0x38))(puVar37);
      }
      uVar32 = (int)puVar34 + 1;
      lVar31 = *(longlong *)(param_1 + 0xa20);
      puVar34 = (undefined1 *)(ulonglong)uVar32;
      puVar21 = puVar21 + 0x50;
    } while ((ulonglong)(longlong)(int)uVar32 <
             (ulonglong)((*(longlong *)(param_1 + 0xa28) - lVar31) / 0x50));
  }
  plVar13 = local_250;
  plVar20 = local_268;
  plVar30 = local_2b0;
  iVar18 = local_320;
  local_330 = (longlong ***)*local_2b0;
  *local_2b0 = 0;
  if (local_330 != (longlong ***)0x0) {
    (**(code **)((longlong)*local_330 + 0x38))();
  }
  local_330 = (longlong ***)*plVar20;
  *plVar20 = 0;
  if (local_330 != (longlong ***)0x0) {
    (**(code **)((longlong)*local_330 + 0x38))();
  }
  local_330 = (longlong ***)*plVar13;
  *plVar13 = 0;
  if (local_330 != (longlong ***)0x0) {
    (**(code **)((longlong)*local_330 + 0x38))();
  }
  local_278 = -1;
  if (*(int *)(param_1 + 0x390) != 0) {
    local_278 = iVar18;
  }
  local_2e0 = FUN_18057ed50(param_1,&param_15);
  local_2f0 = FUN_18057ef90(param_1,&param_17);
  if (param_16 <= DAT_180b272f4) {
    uVar33 = 0xff000000;
  }
  else if (param_16 <= _DAT_180b27398) {
    uVar33 = (int)((param_16 - DAT_180b272f4) * _DAT_180b27174) * -0x1000000 - 0x1000000;
  }
  local_2f4 = uVar33 | 0xffffff;
  uVar45 = *(undefined8 *)(param_1 + 0x370);
  uVar19 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
  plVar20 = (longlong *)FUN_1802b58b0(uVar19);
  local_330 = (longlong ***)plVar20;
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x28))(plVar20);
  }
  local_334 = 1;
  FUN_1802b62a0(uVar45,plVar20,1);
  local_330 = (longlong ***)0x0;
  local_2d8 = (undefined ****)*plVar30;
  *plVar30 = (longlong)plVar20;
  if (local_2d8 != (undefined ****)0x0) {
    (*(code *)(*local_2d8)[7])();
  }
  plVar30 = local_2b0;
  local_334 = 0;
  local_320 = -1;
  local_2f8 = -1;
  lVar31 = *local_2b0;
  iVar18 = local_2f8;
  if (*(longlong *)(lVar31 + 0x40) - *(longlong *)(lVar31 + 0x38) >> 4 != 0) {
    iVar18 = -1;
    puVar34 = puVar38;
    puVar21 = puVar38;
    do {
      lVar31 = *(longlong *)(puVar34 + *(longlong *)(lVar31 + 0x38));
      local_188 = rglConstString<64>::vftable;
      local_180 = &local_170;
      local_170 = (undefined1 *)((ulonglong)local_170 & 0xffffffffffffff00);
      local_178 = (undefined1 *)CONCAT44((int)((ulonglong)local_178 >> 0x20),0xd);
      strcpy_s((char *)&local_170,0x40,"face_eye_mesh");
      local_318 = rglVarString::vftable;
      local_300 = 0;
      ppppuStack_310 = (undefined ****)0x0;
      local_308 = 0;
      _Dst = puVar38;
      if ((uint)local_178 == 0) {
LAB_18057f542:
        if ((local_180 != (undefined1 **)0x0) && (local_308 = 0, _Dst != (undefined1 *)0x0)) {
          *_Dst = 0;
        }
      }
      else {
        iVar16 = (uint)local_178 + 1;
        if (iVar16 < 0x10) {
          iVar16 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
        *_Dst = 0;
        ppppuStack_310 = (undefined ****)_Dst;
        uVar17 = FUN_18074b310(_Dst);
        local_300 = CONCAT44(local_300._4_4_,uVar17);
        if ((int)(uint)local_178 < 1) goto LAB_18057f542;
        _Src = (undefined1 **)&DAT_180a6d643;
        if (local_180 != (undefined1 **)0x0) {
          _Src = local_180;
        }
        memcpy(_Dst,_Src,(longlong)(int)((uint)local_178 + 1));
        local_308 = (uint)local_178;
      }
      cVar15 = find_varstring_in_vector(lVar31 + 0x218,&local_318);
      local_318 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      ppppuStack_310 = (undefined ****)0x0;
      local_300 = local_300 & 0xffffffff00000000;
      local_318 = rglString_base::vftable;
      local_188 = rglString_base::vftable;
      iVar36 = (int)puVar21;
      iVar16 = local_324;
      iVar14 = iVar36;
      if (cVar15 == '\0') {
        lVar31 = *(longlong *)(puVar34 + *(longlong *)(*plVar30 + 0x38));
        local_208 = (longlong ***)rglConstString<64>::vftable;
        local_200 = (undefined ****)&local_1f0;
        local_1f0 = (longlong ***)((ulonglong)local_1f0 & 0xffffffffffffff00);
        local_1f8[0] = 0xf;
        strcpy_s((char *)&local_1f0,0x40,"face_mouth_mesh");
        local_1a8 = rglVarString::vftable;
        local_190 = 0;
        puStack_1a0 = (undefined1 *)0x0;
        local_198 = 0;
        puVar21 = puVar38;
        if (local_1f8[0] == 0) {
LAB_18057f6e2:
          if (((longlong ****)local_200 != (longlong ****)0x0) &&
             (local_198 = 0, puVar21 != (undefined1 *)0x0)) {
            *puVar21 = 0;
          }
        }
        else {
          iVar16 = local_1f8[0] + 1;
          if (iVar16 < 0x10) {
            iVar16 = 0x10;
          }
          puVar21 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
          *puVar21 = 0;
          puStack_1a0 = puVar21;
          uVar17 = FUN_18074b310(puVar21);
          local_190 = CONCAT44(local_190._4_4_,uVar17);
          if ((int)local_1f8[0] < 1) goto LAB_18057f6e2;
          pppplVar29 = (longlong ****)&DAT_180a6d643;
          if ((longlong ****)local_200 != (longlong ****)0x0) {
            pppplVar29 = (longlong ****)local_200;
          }
          memcpy(puVar21,pppplVar29,(longlong)(int)(local_1f8[0] + 1));
          local_198 = local_1f8[0];
        }
        cVar15 = find_varstring_in_vector(lVar31 + 0x218,&local_1a8);
        local_1a8 = rglVarString::vftable;
        if (puVar21 != (undefined1 *)0x0) {
          FUN_18074b280(puVar21);
        }
        puStack_1a0 = (undefined1 *)0x0;
        local_190 = local_190 & 0xffffffff00000000;
        local_1a8 = rglString_base::vftable;
        local_208 = (longlong ***)rglString_base::vftable;
        iVar16 = iVar36;
        iVar14 = local_320;
        if (cVar15 == '\0') {
          uVar45 = *(undefined8 *)(puVar34 + *(longlong *)(*plVar30 + 0x38));
          local_128 = rglConstString<64>::vftable;
          local_120 = local_110;
          local_110[0] = '\0';
          local_118 = 0x11;
          strcpy_s(local_110,0x40,"face_eyelash_mesh");
          cVar15 = mesh_map_lookup(uVar45,&local_128);
          local_128 = rglString_base::vftable;
          iVar16 = local_324;
          iVar14 = local_320;
          if (cVar15 != '\0') {
            iVar18 = iVar36;
          }
        }
      }
      local_320 = iVar14;
      local_324 = iVar16;
      puVar21 = (undefined1 *)(ulonglong)(iVar36 + 1U);
      puVar34 = puVar34 + 0x10;
      lVar31 = *plVar30;
      param_1 = local_270;
    } while ((ulonglong)(longlong)(int)(iVar36 + 1U) <
             (ulonglong)(*(longlong *)(lVar31 + 0x40) - *(longlong *)(lVar31 + 0x38) >> 4));
  }
  local_2f8 = iVar18;
  lVar42 = **(longlong **)(lVar31 + 0x38);
  local_1a8 = *(undefined ***)(lVar42 + 0xb8);
  puStack_1a0 = *(undefined1 **)(lVar42 + 0xc0);
  puVar34 = puVar38;
  puVar21 = puVar38;
  if (*(longlong *)(lVar31 + 0x40) - (longlong)*(longlong **)(lVar31 + 0x38) >> 4 != 0) {
    do {
      lVar31 = *(longlong *)(puVar21 + *(longlong *)(lVar31 + 0x38));
      local_208 = (longlong ***)rglConstString<32>::vftable;
      local_200 = (undefined ****)&local_1f0;
      local_1f0 = (longlong ***)((ulonglong)local_1f0 & 0xffffffffffffff00);
      local_1f8[0] = 0xe;
      strcpy_s((char *)&local_1f0,0x20,"face_base_mesh");
      local_318 = rglVarString::vftable;
      local_300 = 0;
      ppppuStack_310 = (undefined ****)0x0;
      local_308 = 0;
      if (local_1f8[0] == 0) {
LAB_18057fa21:
        ppppuVar22 = ppppuStack_310;
        if (((longlong ****)local_200 != (longlong ****)0x0) &&
           (local_308 = 0, ppppuStack_310 != (undefined ****)0x0)) {
          *(undefined1 *)ppppuStack_310 = 0;
        }
      }
      else {
        iVar18 = local_1f8[0] + 1;
        if (iVar18 < 0x10) {
          iVar18 = 0x10;
        }
        ppppuVar22 = (undefined ****)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar18,0x13);
        *(undefined1 *)ppppuVar22 = 0;
        uVar39 = (ulonglong)ppppuVar22 & 0xffffffffffc00000;
        uVar33 = 0;
        if (uVar39 != 0) {
          lVar42 = ((longlong)ppppuVar22 - uVar39 >> 0x10) * 0x50 + 0x80 + uVar39;
          puVar37 = (uint *)(lVar42 - (ulonglong)*(uint *)(lVar42 + 4));
          if ((*(byte *)((longlong)puVar37 + 0xe) & 2) == 0) {
            uVar33 = puVar37[7];
            if (0x3ffffff < puVar37[7]) {
              uVar33 = *puVar37 << 0x10;
            }
          }
          else {
            uVar33 = puVar37[7];
            if (uVar33 < 0x4000000) {
              uVar40 = (ulonglong)uVar33;
            }
            else {
              uVar40 = (ulonglong)*puVar37 << 0x10;
            }
            if (0x3ffffff < uVar33) {
              uVar33 = *puVar37 << 0x10;
            }
            uVar33 = uVar33 - (int)(((longlong)ppppuVar22 -
                                    (((longlong)((longlong)puVar37 + (-0x80 - uVar39)) / 0x50) *
                                     0x10000 + uVar39)) % uVar40);
          }
        }
        local_300 = CONCAT44(local_300._4_4_,uVar33);
        ppppuStack_310 = ppppuVar22;
        if ((int)local_1f8[0] < 1) goto LAB_18057fa21;
        pppplVar29 = (longlong ****)&DAT_180a6d643;
        if ((longlong ****)local_200 != (longlong ****)0x0) {
          pppplVar29 = (longlong ****)local_200;
        }
        memcpy(ppppuVar22,pppplVar29,(longlong)(int)(local_1f8[0] + 1));
        local_308 = local_1f8[0];
      }
      cVar15 = find_varstring_in_vector(lVar31 + 0x218,&local_318);
      local_318 = rglVarString::vftable;
      if (ppppuVar22 != (undefined ****)0x0) {
        FUN_18074b280(ppppuVar22);
      }
      ppppuStack_310 = (undefined ****)0x0;
      local_300 = local_300 & 0xffffffff00000000;
      local_318 = rglString_base::vftable;
      local_208 = (longlong ***)rglString_base::vftable;
      if (cVar15 != '\0') {
        lVar31 = *(longlong *)(*(longlong *)(*plVar30 + 0x38) + (longlong)(int)puVar34 * 0x10);
        local_1a8 = *(undefined ***)(lVar31 + 0xb8);
        puStack_1a0 = *(undefined1 **)(lVar31 + 0xc0);
        break;
      }
      uVar33 = (int)puVar34 + 1;
      lVar31 = *plVar30;
      puVar34 = (undefined1 *)(ulonglong)uVar33;
      puVar21 = puVar21 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar33 <
             (ulonglong)(*(longlong *)(lVar31 + 0x40) - *(longlong *)(lVar31 + 0x38) >> 4));
  }
  local_248 = 0;
  lStack_240 = 0;
  local_238 = 0;
  local_230 = 3;
  (**(code **)(*(longlong *)*plVar30 + 200))((longlong *)*plVar30,0,&local_248);
  if ((local_338 == '\0') && (lStack_240 - local_248 >> 3 != 0)) {
    bVar44 = local_2c8 == 5;
    puVar34 = puVar38;
    puVar21 = puVar38;
    do {
      local_368 = (char *)CONCAT71(local_368._1_7_,bVar44);
      face_mesh_static_morph(param_1,*(undefined8 *)(puVar34 + local_248));
      ppppuVar22 = *(undefined *****)(puVar34 + local_248);
      if ((ppppuVar22[0x37] != (undefined ***)0x0) &&
         (((ulonglong)ppppuVar22[0x37][0x27] & 0x200000) == 0)) {
        local_2e8 = (longlong ***)ppppuVar22;
        if (ppppuVar22 != (undefined ****)0x0) {
          (*(code *)(*ppppuVar22)[5])(ppppuVar22);
        }
        local_208 = (longlong ***)0x0;
        local_200 = (undefined ****)0x0;
        local_2a8 = local_1f8;
        local_1e0 = (undefined ****)0x0;
        local_1f0 = (longlong ***)0x0;
        local_1f8[0] = local_1f8[0] & 0xffffff00;
        if (ppppuVar22 != (undefined ****)0x0) {
          local_330 = (longlong ***)ppppuVar22;
          (*(code *)(*ppppuVar22)[5])(ppppuVar22);
        }
        local_330 = local_208;
        ppppuVar23 = ppppuVar22;
        if ((undefined ****)local_208 != (undefined ****)0x0) {
          pppuVar1 = (undefined ***)*local_208;
          local_208 = (longlong ***)ppppuVar22;
          (*(code *)pppuVar1[7])();
          ppppuVar23 = (undefined ****)local_208;
        }
        local_208 = (longlong ***)ppppuVar23;
        local_1e8 = 0;
        local_1f0 = (longlong ***)ppppuVar22;
        mesh_wait_static_edit_operation(local_1f8);
        ppppuVar23 = local_1e0;
        local_2d8 = local_1e0;
        if ((longlong ****)local_1e0 != (longlong ****)0x0) {
          (*(code *)(*local_1e0)[5])(local_1e0);
        }
        ppppuVar43 = local_200;
        local_2d8 = local_200;
        local_200 = ppppuVar23;
        if (ppppuVar43 != (undefined ****)0x0) {
          (*(code *)(*ppppuVar43)[7])();
        }
        local_1d8 = 0;
        local_1d6 = '\0';
        if (ppppuVar22 != (undefined ****)0x0) {
          (*(code *)(*ppppuVar22)[7])(ppppuVar22);
        }
        FUN_1802710b0(&local_208,1);
        local_188 = (undefined **)&LAB_180270e30;
        local_180 = (undefined1 **)FUN_1802682e0;
        local_178 = &LAB_180270e40;
        local_170 = &LAB_180270e90;
        local_168 = &LAB_180270ed0;
        local_160 = FUN_180270f20;
        local_158 = 0;
        local_318 = (undefined **)&local_188;
        ppppuStack_310 = local_200;
        FUN_180492be0(&local_318);
        if ((int)(*(int *)(local_200 + 0x11) + (*(int *)(local_200 + 0x11) >> 0x1f & 3U)) >> 2 < 0)
        {
          local_358 = (longlong **)&DAT_180a6d643;
          if ((undefined ***)local_208[3] != (undefined ***)0x0) {
            local_358 = local_208[3];
          }
          local_350 = (undefined ***)CONCAT44(local_350._4_4_,*(undefined4 *)(local_200 + 0xc));
          local_360 = (longlong **)((ulonglong)local_360 & 0xffffffff00000000);
          local_368 = 
          "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n";
          log_message_masked(DAT_180d91db0,0,0x80000000000,3);
        }
        local_1d8 = CONCAT11(local_1d8._1_1_,1);
        if (((undefined ****)local_208 != (undefined ****)0x0) &&
           ((longlong ****)local_200 != (longlong ****)0x0)) {
          if (local_1d6 != '\0') {
            mesh_compute_bounds();
          }
          mesh_end_static_edit_operation(local_1f8);
          if ((char)local_1d8 != '\0') {
            mesh_wait_and_clear_edits(local_208);
          }
          if (local_1d8._1_1_ != '\0') {
            mesh_wait_and_clear_edits(local_208);
          }
          ppppuVar22 = local_200;
          local_2a0 = (longlong ****)local_200;
          local_200 = (undefined ****)0x0;
          if ((longlong ****)ppppuVar22 != (longlong ****)0x0) {
            (*(code *)(*ppppuVar22)[7])();
          }
        }
        local_2a8 = local_1f8;
        mesh_end_static_edit_operation(local_1f8);
        if ((longlong ****)local_1e0 != (longlong ****)0x0) {
          (*(code *)(*local_1e0)[7])();
        }
        if ((longlong ****)local_200 != (longlong ****)0x0) {
          (*(code *)(*local_200)[7])();
        }
        if ((undefined ****)local_208 != (undefined ****)0x0) {
          (*(code *)(*local_208)[7])();
        }
      }
      uVar33 = (int)puVar21 + 1;
      puVar21 = (undefined1 *)(ulonglong)uVar33;
      puVar34 = puVar34 + 8;
      plVar30 = local_2b0;
    } while ((ulonglong)(longlong)(int)uVar33 < (ulonglong)(lStack_240 - local_248 >> 3));
  }
  fVar10 = param_19;
  fVar9 = DAT_180b27418;
  fVar8 = DAT_180b26e1c;
  fVar7 = DAT_180b26de4;
  fVar6 = DAT_180b26a2c;
  fVar5 = DAT_180b268dc;
  local_328 = 0;
  lVar31 = *plVar30;
  if (*(longlong *)(lVar31 + 0x40) - *(longlong *)(lVar31 + 0x38) >> 4 != 0) {
    ppppuVar23 = (undefined ****)(longlong)local_320;
    ppppuVar22 = (undefined ****)(longlong)local_2f8;
    local_280 = (longlong ***)0x0;
    fStack_254 = (float)(local_2e0 >> 0x18) * DAT_180b268dc;
    local_260 = (longlong ***)
                CONCAT44((float)(local_2e0 >> 8 & 0xff) * DAT_180b268dc,
                         (float)(local_2e0 >> 0x10 & 0xff) * DAT_180b268dc);
    ppplVar12 = local_260;
    fStack_258 = (float)(local_2e0 & 0xff) * DAT_180b268dc;
    local_2b8 = 0;
    ppplVar3 = (longlong ***)CONCAT44(fStack_254,fStack_258);
    local_330 = (longlong ***)ppppuVar22;
    local_2d8 = ppppuVar23;
    do {
      ppppuVar43 = (undefined ****)local_280;
      ppppuVar41 = (undefined ****)(longlong)local_324;
      bVar35 = ~*(byte *)(local_2b8 + 8 + *(longlong *)(lVar31 + 0x38)) & 1;
      pppplVar29 = *(longlong *****)(local_2b8 + *(longlong *)(lVar31 + 0x38));
      pppplVar29[0x47] = ppplVar12;
      pppplVar29[0x48] = ppplVar3;
      local_2a0 = pppplVar29;
      uVar33 = (uint)puVar38;
      if ((undefined ****)local_280 == ppppuVar41) {
        if (bVar35 == 0) {
          lVar31 = *(longlong *)(param_1 + 0xa40) + 0x20;
        }
        else {
          lVar31 = *(longlong *)(param_1 + 0xa40) + 0x28;
        }
        puVar37 = *(uint **)(lVar31 + (longlong)param_14 * 0x50);
        local_2a8 = puVar37;
        if (puVar37 != (uint *)0x0) {
          (**(code **)(*(longlong *)puVar37 + 0x28))(puVar37);
        }
        mesh_set_material(pppplVar29,&local_2a8);
        uStack_21c = 0x3f800000;
        local_228 = 0x3f800000;
        uStack_224 = 0x3f800000;
        uStack_220 = 0x3f800000;
        auVar4._8_4_ = 0x3f800000;
        auVar4._0_8_ = &DAT_3f8000003f800000;
        auVar4._12_4_ = 0x3f800000;
        *(undefined1 (*) [16])(pppplVar29 + 0x47) = auVar4;
        if (puVar37 != (uint *)0x0) {
          (**(code **)(*(longlong *)puVar37 + 0x38))(puVar37);
        }
        ppppuVar41 = (undefined ****)(longlong)local_324;
        uVar33 = local_328;
      }
      if (((ppppuVar43 != ppppuVar22) && (ppppuVar43 != ppppuVar23)) && (ppppuVar43 != ppppuVar41))
      {
        if (bVar35 == 0) {
          lVar31 = *(longlong *)(param_1 + 0xa20) + 0x20;
        }
        else {
          lVar31 = *(longlong *)(param_1 + 0xa20) + 0x28;
        }
        ppppuVar22 = *(undefined *****)(lVar31 + (longlong)param_13 * 0x50);
        local_2d8 = ppppuVar22;
        if (ppppuVar22 != (undefined ****)0x0) {
          (*(code *)(*ppppuVar22)[5])(ppppuVar22);
        }
        ppppuVar41 = ppppuVar22;
        if (0 < *(int *)(param_1 + 0x3b0)) {
          lVar31 = (longlong)local_2d0[0];
          ppplVar2 = *(longlong ****)(*(longlong *)(param_1 + 0x3a8) + 0x40 + lVar31 * 0x48);
          local_260 = ppplVar2;
          if (ppplVar2 != (longlong ***)0x0) {
            (*(code *)(*ppplVar2)[5])(ppplVar2);
          }
          local_318 = (undefined **)0x0;
          ppppuStack_310 = (undefined ****)0x0;
          if (ppplVar2 != (longlong ***)0x0) {
            pcVar24 = *(char **)(*(longlong *)(param_1 + 0x3a8) + 8 + lVar31 * 0x48);
            pcVar26 = "";
            if (pcVar24 != (char *)0x0) {
              pcVar26 = pcVar24;
            }
            pcVar24 = strstr(pcVar26,"scar");
            material_copy(ppppuVar22,&local_2e0);
            local_334 = local_334 | 2;
            FUN_1802690f0(CONCAT44(uStack_2dc,local_2e0),0,ppppuVar22[0x17]);
            FUN_1802690f0(CONCAT44(uStack_2dc,local_2e0),10,ppplVar2[0x17]);
            FUN_1802690f0(CONCAT44(uStack_2dc,local_2e0),2,ppppuVar22[0x19]);
            FUN_1802690f0(CONCAT44(uStack_2dc,local_2e0),0xb,ppplVar2[0x18]);
            local_318 = (undefined **)CONCAT44(local_318._4_4_,0x3f800000);
            if (pcVar24 == (char *)0x0) {
              iVar18 = *(int *)(param_1 + 0x5c4) + -1;
              fVar48 = fVar10;
              if (fVar7 <= fVar10) {
                fVar48 = fVar7;
              }
              fVar48 = (float)iVar18 * fVar48;
              iVar16 = (int)fVar48;
              fVar46 = fVar48;
              if ((iVar16 != -0x80000000) && ((float)iVar16 != fVar48)) {
                auVar47._4_4_ = fVar48;
                auVar47._0_4_ = fVar48;
                auVar47._8_8_ = 0;
                uVar33 = movmskps(iVar18,auVar47);
                fVar46 = (float)(int)(iVar16 - (uVar33 & 1));
              }
              lVar31 = (longlong)(int)(fVar46 + fVar6);
              fVar48 = fVar48 - fVar46;
              fVar46 = fVar8 - fVar48;
              uVar32 = (uint)(longlong)
                             ((fVar46 * *(float *)(param_1 + 0x3c4 + lVar31 * 0x10) +
                              fVar48 * *(float *)(param_1 + 0x3d4 + lVar31 * 0x10)) * fVar9);
              uVar33 = 0xff;
              if (uVar32 < 0xff) {
                uVar33 = uVar32;
              }
              uVar27 = (uint)(longlong)
                             ((fVar48 * *(float *)(param_1 + 0x3d8 + lVar31 * 0x10) +
                              fVar46 * *(float *)(param_1 + 0x3c8 + lVar31 * 0x10)) * fVar9);
              uVar32 = 0xff;
              if (uVar27 < 0xff) {
                uVar32 = uVar27;
              }
              uVar28 = (uint)(longlong)
                             ((fVar48 * *(float *)(param_1 + 0x3dc + lVar31 * 0x10) +
                              fVar46 * *(float *)(param_1 + 0x3cc + lVar31 * 0x10)) * fVar9);
              uVar27 = 0xff;
              if (uVar28 < 0xff) {
                uVar27 = uVar28;
              }
              uVar33 = ((uVar33 | 0xffffff00) << 8 | uVar32) << 8 | uVar27;
              fStack_294 = (float)(uVar33 >> 0x18) * fVar5;
              fVar46 = (float)(uVar33 >> 0x10 & 0xff) * fVar5;
              fVar48 = (float)(uVar33 >> 8 & 0xff) * fVar5;
              fStack_298 = (float)(uVar27 & 0xff) * fVar5;
              local_2a0 = (longlong ****)CONCAT44(fVar48,fVar46);
              *(float *)(pppplVar29 + 0x55) = fVar46;
              *(float *)((longlong)pppplVar29 + 0x2ac) = fVar48;
              *(float *)(pppplVar29 + 0x56) = fStack_298;
              *(float *)((longlong)pppplVar29 + 0x2b4) = fStack_294;
            }
            else {
              if (ppppuVar23 != (undefined ****)0xffffffffffffffff) {
                lVar42 = *(longlong *)
                          (*(longlong *)(*local_2b0 + 0x38) + (longlong)ppppuVar23 * 0x10);
                pcVar24 = *(char **)(*(longlong *)(param_1 + 0x3a8) + 8 + lVar31 * 0x48);
                pcVar26 = "";
                if (pcVar24 != (char *)0x0) {
                  pcVar26 = pcVar24;
                }
                pcVar25 = strstr(pcVar26,"blindrighteye");
                pcVar24 = *(char **)(*(longlong *)(param_1 + 0x3a8) + 8 + lVar31 * 0x48);
                pcVar26 = "";
                if (pcVar24 != (char *)0x0) {
                  pcVar26 = pcVar24;
                }
                pcVar24 = strstr(pcVar26,"blindlefteye");
                if (pcVar25 != (char *)0x0) {
                  *(undefined4 *)(lVar42 + 0x2a8) = 0x3f800000;
                }
                pppplVar29 = local_2a0;
                if (pcVar24 != (char *)0x0) {
                  *(undefined4 *)(lVar42 + 0x2ac) = 0x3f800000;
                }
              }
              local_318 = (undefined **)CONCAT44(0x3f800000,(undefined4)local_318);
            }
            ppppuVar41 = (undefined ****)CONCAT44(uStack_2dc,local_2e0);
            if (ppppuVar41 != (undefined ****)0x0) {
              local_2e8 = (longlong ***)ppppuVar41;
              (*(code *)(*ppppuVar41)[5])(ppppuVar41);
            }
            local_2e8 = (longlong ***)ppppuVar22;
            local_2d8 = ppppuVar41;
            if (ppppuVar22 != (undefined ****)0x0) {
              (*(code *)(*ppppuVar22)[7])();
            }
            local_334 = local_334 & 0xfffffffd;
            if ((longlong *)CONCAT44(uStack_2dc,local_2e0) != (longlong *)0x0) {
              (**(code **)(*(longlong *)CONCAT44(uStack_2dc,local_2e0) + 0x38))();
            }
          }
          pppplVar29[0x57] = (longlong ***)local_318;
          pppplVar29[0x58] = (longlong ***)ppppuStack_310;
          ppppuVar43 = (undefined ****)local_280;
          if (ppplVar2 != (longlong ***)0x0) {
            (*(code *)(*ppplVar2)[7])(ppplVar2);
            ppppuVar43 = (undefined ****)local_280;
          }
        }
        mesh_set_material(pppplVar29,&local_2d8);
        ppppuVar22 = (undefined ****)local_330;
        uVar33 = local_328;
        if (ppppuVar41 != (undefined ****)0x0) {
          (*(code *)(*ppppuVar41)[7])(ppppuVar41);
          ppppuVar22 = (undefined ****)local_330;
          uVar33 = local_328;
        }
      }
      local_328 = uVar33 + 1;
      puVar38 = (undefined1 *)(ulonglong)local_328;
      local_280 = (longlong ***)((longlong)ppppuVar43 + 1);
      local_2b8 = local_2b8 + 0x10;
      lVar31 = *local_2b0;
      plVar30 = local_2b0;
    } while ((ulonglong)(longlong)(int)local_328 <
             (ulonglong)(*(longlong *)(lVar31 + 0x40) - *(longlong *)(lVar31 + 0x38) >> 4));
  }
  iVar16 = 0;
  local_2d0[0] = param_18;
  lVar42 = (longlong)local_320;
  iVar18 = local_320;
  if (-1 < local_320) {
    uVar17 = 0xffffffff;
    if (-1 < param_13) {
      uVar17 = FUN_18057ee70(param_1,local_2d0);
    }
    set_color_rgba(*(undefined8 *)(*(longlong *)(lVar31 + 0x38) + lVar42 * 0x10),uVar17);
    iVar18 = (int)lVar42;
    lVar31 = *plVar30;
  }
  pplVar11 = local_2c0;
  uVar17 = local_2f0;
  uVar33 = local_2f4;
  cVar15 = local_338;
  plVar30 = *(longlong **)(lVar31 + 0x38);
  if (*(longlong *)(lVar31 + 0x40) - (longlong)plVar30 >> 4 != 0) {
    do {
      if ((iVar16 != local_2f8) && (iVar16 != iVar18)) {
        *(undefined4 *)(*plVar30 + 0x2b4) = param_20;
      }
      iVar16 = iVar16 + 1;
      plVar30 = *(longlong **)(lVar31 + 0x38);
      param_1 = local_270;
    } while ((ulonglong)(longlong)iVar16 <
             (ulonglong)(*(longlong *)(lVar31 + 0x40) - (longlong)plVar30 >> 4));
  }
  if (((0 < local_278) && (local_278 < *(int *)(param_1 + 0x390))) && (local_2c8 != 5)) {
    local_348 = &local_1a8;
    local_350 = (undefined ***)CONCAT71(local_350._1_7_,local_338);
    local_358 = local_2c0;
    local_360 = (longlong **)CONCAT44(local_360._4_4_,local_2f4);
    local_368 = (char *)CONCAT44(local_368._4_4_,local_2f0);
    uVar45 = FUN_1805832d0((longlong)local_278 * 400 + *(longlong *)(param_1 + 0x388),&local_2e8,
                           param_1,local_2c8);
    smart_ptr_swap_release(local_268,uVar45);
    if ((undefined ****)local_2e8 != (undefined ****)0x0) {
      (*(code *)(*local_2e8)[7])();
    }
  }
  if (((-1 < local_290) && (local_290 < *(int *)(param_1 + 0x380))) && (local_28c != 5)) {
    local_348 = &local_1a8;
    local_350 = (undefined ***)CONCAT71(local_350._1_7_,cVar15);
    local_358 = pplVar11;
    local_360 = (longlong **)CONCAT44(local_360._4_4_,uVar33);
    local_368 = (char *)CONCAT44(local_368._4_4_,uVar17);
    uVar45 = FUN_180583ff0((longlong)local_290 * 400 + *(longlong *)(param_1 + 0x378),&local_2e8,
                           param_1);
    smart_ptr_swap_release(local_250,uVar45);
    if ((undefined ****)local_2e8 != (undefined ****)0x0) {
      (*(code *)(*local_2e8)[7])();
    }
  }
  local_350 = &local_1a8;
  local_358 = (longlong **)CONCAT71(local_358._1_7_,cVar15);
  local_360 = pplVar11;
  local_368 = (char *)CONCAT44(local_368._4_4_,uVar33);
  uVar45 = FUN_180583520((longlong)local_288 * 0x58 + *(longlong *)(param_1 + 0x398),&local_2e8,
                         param_1,uVar17);
  smart_ptr_swap_release(local_218,uVar45);
  if ((undefined ****)local_2e8 != (undefined ****)0x0) {
    (*(code *)(*local_2e8)[7])();
  }
  if (local_248 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180580690 @ 0x180580690 */

/* WARNING: Type propagation algorithm not settling */

void FUN_180580690(longlong param_1,longlong *param_2,undefined8 *param_3,float *param_4,
                  char param_5,void *param_6)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  undefined8 *******pppppppuVar13;
  longlong lVar14;
  undefined8 *******pppppppuVar15;
  uint uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  longlong lVar23;
  ushort *puVar24;
  longlong *plVar25;
  longlong lVar26;
  int iVar27;
  float fVar28;
  float *local_res20;
  longlong *local_128;
  longlong *local_120;
  undefined1 local_118 [8];
  undefined8 local_110;
  longlong *local_100;
  char local_f8;
  char local_f7;
  char local_f6;
  undefined8 *******local_f0;
  undefined8 *******local_e8;
  undefined8 *******local_e0;
  ulonglong local_d8;
  longlong local_d0;
  undefined4 local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  ushort *local_a0;
  longlong *local_98;
  undefined8 local_90;
  
  local_90 = 0xfffffffffffffffe;
  puVar18 = (undefined8 *)param_3[2];
  puVar19 = param_3;
  if (puVar18 == (undefined8 *)0x0) {
    return;
  }
  do {
    iVar9 = memcmp(puVar18 + 4,param_2 + 0x17,0x10);
    if (iVar9 < 0) {
      puVar20 = (undefined8 *)*puVar18;
    }
    else {
      puVar20 = (undefined8 *)puVar18[1];
      puVar19 = puVar18;
    }
    puVar18 = puVar20;
  } while (puVar20 != (undefined8 *)0x0);
  if (puVar19 == param_3) {
    return;
  }
  iVar9 = memcmp(param_2 + 0x17,puVar19 + 4,0x10);
  if (iVar9 < 0) {
    return;
  }
  local_a0 = (ushort *)puVar19[6];
  if (local_a0 == (ushort *)0x0) {
    return;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar25 = (longlong *)0x0;
  local_128 = (longlong *)0x0;
  local_120 = (longlong *)0x0;
  local_100 = (longlong *)0x0;
  local_110 = 0;
  local_118[0] = 0;
  FUN_18026b7e0(&local_128,param_2,0);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))();
  }
  puVar20 = (undefined8 *)(DAT_180d95ea8 + 0x20);
  puVar18 = *(undefined8 **)(DAT_180d95ea8 + 0x30);
  puVar19 = puVar20;
  if (puVar18 != (undefined8 *)0x0) {
    do {
      iVar9 = memcmp(puVar18 + 4,param_6,0x10);
      if (iVar9 < 0) {
        puVar21 = (undefined8 *)*puVar18;
      }
      else {
        puVar21 = (undefined8 *)puVar18[1];
        puVar19 = puVar18;
      }
      puVar18 = puVar21;
    } while (puVar21 != (undefined8 *)0x0);
    if ((puVar19 != puVar20) && (iVar9 = memcmp(param_6,puVar19 + 4,0x10), -1 < iVar9))
    goto LAB_180580806;
  }
  puVar19 = puVar20;
LAB_180580806:
  fVar8 = DAT_180b267b0;
  local_98 = puVar19 + 6;
  if (puVar19 == puVar20) {
    local_98 = plVar25;
  }
  if (local_98 == (longlong *)0x0) {
    FUN_180722320(
                 "Mapping data could not be found between base mesh and upper mesh(beard, hair, eyebrow)."
                 );
    if ((local_128 != (longlong *)0x0) && (local_120 != (longlong *)0x0)) {
      if (local_f6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_118);
      if (local_f8 != '\0') {
        mesh_wait_and_clear_edits(local_128);
      }
      if (local_f7 != '\0') {
        mesh_wait_and_clear_edits(local_128);
      }
      plVar25 = local_120;
      local_120 = (longlong *)0x0;
      if (plVar25 != (longlong *)0x0) {
        (**(code **)(*plVar25 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_118);
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
  }
  else {
    iVar9 = *(int *)((longlong)local_98 + 0x1c);
    local_c8 = 3;
    local_f0 = &local_f0;
    local_e8 = &local_f0;
    local_e0 = (undefined8 *******)0x0;
    local_d8 = 0;
    local_d0 = 0;
    iVar11 = 0;
    local_res20 = param_4;
    pppppppuVar17 = local_e0;
    if (0 < *(int *)(param_1 + 0x298)) {
      do {
        iVar27 = 0;
        pppppppuVar17 = local_e0;
        puVar24 = local_a0;
        while (local_a0 = puVar24, pppppppuVar17 != (undefined8 *******)0x0) {
          physx_callback_node_destroy_recursive(&local_f0,*pppppppuVar17);
          pppppppuVar15 = (undefined8 *******)pppppppuVar17[1];
          FUN_18074b280(pppppppuVar17);
          pppppppuVar17 = pppppppuVar15;
          puVar24 = local_a0;
        }
        local_f0 = &local_f0;
        local_e8 = &local_f0;
        local_e0 = (undefined8 *******)0x0;
        local_d8 = local_d8 & 0xffffffffffffff00;
        local_d0 = 0;
        if (((param_5 == '\0') ||
            (0.0 < *(float *)(*(longlong *)(param_1 + 0x290) + 0x74 + (longlong)plVar25))) &&
           (plVar12 = local_120 + 0xc, 0 < (int)*plVar12)) {
          lVar26 = 0;
          do {
            iVar3 = *(int *)(lVar26 + plVar12[1]);
            pppppppuVar17 = &local_f0;
            pppppppuVar15 = local_e0;
            if (local_e0 == (undefined8 *******)0x0) {
LAB_180580a10:
              lVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_c8);
              *(int *)(lVar14 + 0x20) = iVar3;
              bVar5 = true;
              pppppppuVar17 = &local_f0;
              pppppppuVar15 = local_e0;
              while (pppppppuVar15 != (undefined8 *******)0x0) {
                bVar5 = iVar3 < *(int *)(pppppppuVar15 + 4);
                pppppppuVar17 = pppppppuVar15;
                if (iVar3 < *(int *)(pppppppuVar15 + 4)) {
                  pppppppuVar15 = (undefined8 *******)pppppppuVar15[1];
                }
                else {
                  pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
                }
              }
              pppppppuVar15 = pppppppuVar17;
              if (bVar5) {
                if (pppppppuVar17 != local_e8) {
                  pppppppuVar15 = (undefined8 *******)FUN_180772390(pppppppuVar17);
                  goto LAB_180580a72;
                }
LAB_180580a7b:
                if (((undefined8 ********)pppppppuVar17 == &local_f0) ||
                   (*(int *)(lVar14 + 0x20) < *(int *)(pppppppuVar17 + 4))) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = 1;
                }
                FUN_1807727b0(lVar14,pppppppuVar17,&local_f0,uVar22);
                local_d0 = local_d0 + 1;
              }
              else {
LAB_180580a72:
                if (*(int *)(pppppppuVar15 + 4) < *(int *)(lVar14 + 0x20)) goto LAB_180580a7b;
                FUN_18074b280(lVar14);
              }
              lVar14 = *(longlong *)(param_1 + 0x290);
              lVar4 = *local_98;
              lVar23 = (longlong)
                       (int)((*(int *)(lVar14 + 0x44 + (longlong)plVar25) * iVar9 + (uint)*puVar24)
                            * 3);
              uVar2 = *(ushort *)(lVar4 + lVar23 * 2);
              uVar16 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar16 * 2;
                    uVar7 = uVar16 & 0x7fffffff;
                    uVar16 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar16 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              local_c0 = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 |
                                uVar16 << 0xd);
              uVar2 = *(ushort *)(lVar4 + 2 + lVar23 * 2);
              uVar16 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar16 * 2;
                    uVar7 = uVar16 & 0x7fffffff;
                    uVar16 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar16 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              local_bc = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 |
                                uVar16 << 0xd);
              uVar2 = *(ushort *)(lVar4 + 4 + lVar23 * 2);
              uVar16 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar16 * 2;
                    uVar7 = uVar16 & 0x7fffffff;
                    uVar16 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar16 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              local_b8 = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 |
                                uVar16 << 0xd);
              if (fVar8 < local_bc * local_bc + local_c0 * local_c0 + local_b8 * local_b8) {
                fVar28 = (*(float *)(lVar14 + 0x4c + (longlong)plVar25) -
                         *(float *)(lVar14 + 0x48 + (longlong)plVar25)) * *local_res20 +
                         *(float *)(lVar14 + 0x48 + (longlong)plVar25);
                pfVar1 = (float *)(local_120[3] + (longlong)iVar3 * 0x10);
                fStack_a8 = pfVar1[2] + fVar28 * local_b8;
                fStack_ac = pfVar1[1] + fVar28 * local_bc;
                local_b0 = fVar28 * local_c0 + *pfVar1;
                uStack_a4 = 0x7f7fffff;
                pfVar1 = (float *)(local_120[3] + (longlong)iVar3 * 0x10);
                *pfVar1 = local_b0;
                pfVar1[1] = fStack_ac;
                pfVar1[2] = fStack_a8;
                pfVar1[3] = 3.4028235e+38;
                local_f6 = '\x01';
                local_f8 = '\x01';
              }
            }
            else {
              do {
                if (*(int *)(pppppppuVar15 + 4) < iVar3) {
                  pppppppuVar13 = (undefined8 *******)*pppppppuVar15;
                }
                else {
                  pppppppuVar13 = (undefined8 *******)pppppppuVar15[1];
                  pppppppuVar17 = pppppppuVar15;
                }
                pppppppuVar15 = pppppppuVar13;
              } while (pppppppuVar13 != (undefined8 *******)0x0);
              if (((undefined8 ********)pppppppuVar17 == &local_f0) ||
                 (iVar3 < *(int *)(pppppppuVar17 + 4))) goto LAB_180580a10;
            }
            iVar27 = iVar27 + 1;
            lVar26 = lVar26 + 0x5c;
            puVar24 = puVar24 + 1;
            plVar12 = local_120 + 0xc;
          } while (iVar27 < (int)*plVar12);
        }
        iVar11 = iVar11 + 1;
        plVar25 = plVar25 + 0x15;
        local_res20 = local_res20 + 1;
        pppppppuVar17 = local_e0;
      } while (iVar11 < *(int *)(param_1 + 0x298));
    }
    while (pppppppuVar17 != (undefined8 *******)0x0) {
      physx_callback_node_destroy_recursive(&local_f0,*pppppppuVar17);
      pppppppuVar15 = (undefined8 *******)pppppppuVar17[1];
      FUN_18074b280(pppppppuVar17);
      pppppppuVar17 = pppppppuVar15;
    }
    if ((local_128 != (longlong *)0x0) && (local_120 != (longlong *)0x0)) {
      if (local_f6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_118);
      if (local_f8 != '\0') {
        mesh_wait_and_clear_edits(local_128);
      }
      if (local_f7 != '\0') {
        mesh_wait_and_clear_edits(local_128);
      }
      plVar25 = local_120;
      local_120 = (longlong *)0x0;
      if (plVar25 != (longlong *)0x0) {
        (**(code **)(*plVar25 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_118);
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
  }
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  return;
}




/* head_setup @ 0x180580e50 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void head_setup(longlong param_1,undefined8 param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  bool bVar24;
  float fVar25;
  float extraout_XMM0_Da;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_8308 [32];
  undefined8 local_82e8;
  undefined8 local_82e0;
  char local_82d8;
  char local_82d7;
  uint local_82d4;
  int local_82d0;
  uint local_82cc;
  longlong local_82c8;
  float local_82c0;
  float fStack_82bc;
  float fStack_82b8;
  float fStack_82b4;
  longlong local_82b0;
  longlong local_82a8;
  longlong local_82a0;
  undefined4 local_8298;
  longlong local_8290;
  int local_8288;
  int iStack_8284;
  char local_8280 [4];
  uint local_827c;
  longlong local_8278;
  longlong local_8270;
  undefined8 local_8268;
  int local_8260;
  longlong *local_8258;
  longlong *local_8250;
  longlong local_8248;
  undefined4 local_8240;
  longlong local_8238;
  longlong local_8230;
  undefined4 local_8228;
  undefined8 local_8220;
  undefined8 local_8218;
  undefined8 uStack_8210;
  undefined8 local_8208;
  undefined8 uStack_8200;
  undefined4 local_81f8;
  undefined8 local_81f0;
  undefined8 *local_81e8;
  undefined8 local_81e0;
  undefined4 local_81d8;
  undefined4 uStack_81d4;
  undefined4 uStack_81d0;
  undefined4 uStack_81cc;
  float local_81c8;
  float fStack_81c4;
  float fStack_81c0;
  undefined4 uStack_81bc;
  undefined1 local_81b8 [16];
  float local_81a8;
  float fStack_81a4;
  float fStack_81a0;
  float fStack_819c;
  float local_8198;
  float fStack_8194;
  float fStack_8190;
  float fStack_818c;
  float local_8188;
  float fStack_8184;
  float fStack_8180;
  float fStack_817c;
  float local_8178;
  float fStack_8174;
  float fStack_8170;
  float fStack_816c;
  undefined **local_8168;
  char *local_8160;
  undefined4 local_8158;
  char local_8150 [24];
  undefined1 local_8138 [8];
  undefined8 *local_8130;
  ulonglong local_8128;
  ulonglong local_8120;
  undefined4 local_8118;
  undefined4 local_8114;
  undefined4 local_8110;
  undefined8 *local_8108;
  undefined8 *local_8100;
  undefined8 *local_80f8;
  longlong local_80f0;
  undefined4 local_80e8;
  undefined1 *local_80e0;
  undefined8 *local_80d8;
  undefined8 local_80d0 [3];
  undefined1 local_80b8 [32784];
  ulonglong local_a8;
  
  local_81e0 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_8308;
  lVar13 = *(longlong *)(param_1 + 0x370);
  lVar6 = *(longlong *)(lVar13 + 0x38);
  uVar16 = 0xffffffff;
  local_82d4 = 0xffffffff;
  uVar22 = 0;
  local_82cc = 0;
  iVar4 = (int)(*(longlong *)(lVar13 + 0x40) - lVar6 >> 4);
  lVar19 = (longlong)iVar4;
  uVar17 = uVar22;
  local_82b0 = param_1;
  local_82a8 = param_3;
  local_8268 = param_2;
  if (0 < iVar4) {
    do {
      lVar6 = *(longlong *)(uVar22 + *(longlong *)(lVar13 + 0x38));
      local_8228 = 0;
      local_8230 = lVar6;
      iVar4 = _Thrd_id();
      while( true ) {
        LOCK();
        cVar3 = *(char *)(lVar6 + 0xec);
        bVar24 = cVar3 == '\0';
        if (bVar24) {
          *(char *)(lVar6 + 0xec) = '\x01';
          cVar3 = '\0';
        }
        UNLOCK();
        if (bVar24) break;
        if (*(int *)(lVar6 + 0xf0) == iVar4) goto LAB_180580f69;
        Sleep(0);
      }
      cVar3 = '\0';
LAB_180580f69:
      LOCK();
      *(int *)(lVar6 + 0xe8) = *(int *)(lVar6 + 0xe8) + 1;
      UNLOCK();
      mesh_generate_edit_data_from_buffers(lVar6,0);
      if (cVar3 == '\0') {
        LOCK();
        *(undefined1 *)(lVar6 + 0xec) = 0;
        UNLOCK();
      }
      local_8220 = *(undefined8 *)(lVar6 + 0x210);
      bVar14 = *(byte *)(lVar6 + 0xfd) & 0x20;
      lVar20 = lVar6;
      if (bVar14 == 0) {
        lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar6 + 0x1b0));
      }
      uVar16 = local_82d4;
      if ((int)local_82d4 < *(int *)(lVar20 + 0x1f8)) {
        lVar20 = lVar6;
        if (bVar14 == 0) {
          lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar6 + 0x1b0));
        }
        local_82d4 = *(uint *)(lVar20 + 0x1f8);
        local_82cc = (uint)uVar17;
        uVar16 = local_82d4;
      }
      while( true ) {
        LOCK();
        cVar3 = *(char *)(lVar6 + 0xec);
        bVar24 = cVar3 == '\0';
        if (bVar24) {
          *(char *)(lVar6 + 0xec) = '\x01';
          cVar3 = '\0';
        }
        UNLOCK();
        if (bVar24) break;
        iVar4 = _Thrd_id();
        if ((*(int *)(lVar6 + 0xf0) == iVar4) || (*(int *)(lVar6 + 0xf0) != 0)) goto LAB_180581022;
        Sleep(0);
      }
      cVar3 = '\0';
LAB_180581022:
      LOCK();
      piVar11 = (int *)(lVar6 + 0xe8);
      iVar4 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (cVar3 == '\0') {
        if ((((iVar4 == 1) && (*(longlong *)(lVar6 + 0x210) != 0)) &&
            (mesh_cache_mesh_stats(), *(char *)(lVar6 + 0xfc) == '\0')) &&
           ((*(char *)(lVar6 + 0xf4) == '\0' &&
            (((*(byte *)(lVar6 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar6 + 0xfe) & 1) == 0)))))) {
          local_8258 = *(longlong **)(lVar6 + 0x210);
          *(undefined8 *)(lVar6 + 0x210) = 0;
          if (local_8258 != (longlong *)0x0) {
            (**(code **)(*local_8258 + 0x38))();
          }
        }
        LOCK();
        *(undefined1 *)(lVar6 + 0xec) = 0;
        UNLOCK();
      }
      local_8230 = 0;
      uVar22 = uVar22 + 0x10;
      lVar19 = lVar19 + -1;
      uVar17 = (ulonglong)((uint)uVar17 + 1);
    } while (lVar19 != 0);
    lVar6 = *(longlong *)(lVar13 + 0x38);
    uVar22 = (ulonglong)local_82cc;
  }
  uVar9 = local_8268;
  lVar19 = local_82a8;
  lVar13 = *(longlong *)(lVar6 + (longlong)(int)uVar22 * 0x10);
  local_8270 = lVar13;
  lVar6 = FUN_180222ed0(uVar22,local_82a8,lVar13);
  if (lVar6 == 0) {
    lVar20 = 0;
    local_8240 = 0;
    local_8248 = lVar13;
    mesh_begin_edit_operation(&local_8248);
    local_8298 = 0;
    local_82a0 = lVar19;
    mesh_begin_edit_operation(&local_82a0);
    local_82cc = *(int *)(local_8290 + 0x60);
    lVar6 = (longlong)(int)local_82cc;
    if (0 < (int)local_82cc) {
      local_8278 = lVar6;
      if (local_82cc == 0) {
        local_82c8 = 0;
      }
      else {
        local_82c8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 2,3);
      }
      uVar5 = *(uint *)(*(longlong *)(lVar13 + 0x1b8) + 0x390);
      if (((uVar5 >> 0x19 & 1) == 0) ||
         (local_82d8 = '\x01', (*(uint *)(*(longlong *)(lVar19 + 0x1b8) + 0x390) >> 0x19 & 1) != 0))
      {
        local_82d8 = '\0';
      }
      if ((((byte)(uVar5 >> 0x19) & 1) != 0) ||
         (local_82d7 = '\x01', (*(uint *)(*(longlong *)(lVar19 + 0x1b8) + 0x390) >> 0x19 & 1) == 0))
      {
        local_82d7 = '\0';
      }
      lVar13 = *(longlong *)(local_82b0 + 0xa78);
      bVar14 = *(byte *)(lVar13 + 0xcd);
      local_82d4 = (uint)bVar14;
      if (bVar14 == 0xff) {
        local_8168 = rglConstString<16>::vftable;
        local_8160 = local_8150;
        local_8150[0] = '\0';
        local_8158 = 4;
        strcpy_s(local_8150,0x10,"head");
        bVar14 = skeleton_bone_index_find(lVar13,&local_8168,1);
        local_8168 = rglString_base::vftable;
        lVar6 = local_8278;
        local_82d4 = (uint)bVar14;
        if (bVar14 == 0xff) {
          local_82d4 = 0;
        }
      }
      local_8218 = 0;
      uStack_8210 = 0;
      local_8208 = 0;
      uStack_8200 = 0;
      local_81f8 = 3;
      local_82e0 = 0;
      local_82e8 = 4;
      FUN_180772d30(&local_8218,0,0x800f,0x10);
      local_81f0 = 0;
      local_81e8 = local_80d0;
      uVar5 = FUN_180772bd0(2);
      uVar9 = local_8218;
      fVar1 = DAT_180b26e1c;
      local_8128 = 0;
      local_8120 = 0;
      local_8118 = 0x3f800000;
      local_8114 = DAT_180b2704c;
      local_8110 = 0;
      local_8108 = (undefined8 *)0x0;
      local_8100 = (undefined8 *)0x0;
      local_80f8 = (undefined8 *)0x0;
      local_80f0 = 0;
      local_80e8 = local_81f8;
      local_82e0 = 0;
      local_82e8 = 4;
      FUN_180772d30(&local_8108,local_8218,0x800f,0x10);
      local_80e0 = (undefined1 *)uVar9;
      local_80d8 = local_81e8;
      if (uVar5 < 2) {
        local_8128 = 1;
        local_8130 = &DAT_180cea000;
        local_8120 = 0;
        local_8110 = 0;
      }
      else {
        uVar5 = FUN_180772b50(&local_8118,uVar5);
        uVar22 = (ulonglong)uVar5;
        uVar17 = uVar22 * 8 + 8;
        puVar10 = local_80d8;
        local_8128 = uVar22;
        if (0x18 < uVar17) {
          puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,uVar17,8,(undefined1)local_80e8);
        }
        memset(puVar10,0,uVar22 * 8);
        puVar10[uVar22] = 0xffffffffffffffff;
        local_8130 = puVar10;
      }
      local_82e0 = 0;
      local_82e8 = 4;
      fVar25 = (float)FUN_180772d30(&local_8108,local_80b8,0x800f,0x10);
      fVar2 = DAT_180b27598;
      local_80e0 = local_80b8;
      lVar21 = (longlong)(int)uVar16;
      lVar13 = local_82c8;
      lVar19 = local_8290;
      lVar23 = lVar20;
      if (0 < lVar6) {
        do {
          iVar4 = *(int *)(lVar20 + *(longlong *)(lVar19 + 0x68));
          uVar17 = (ulonglong)iVar4;
          for (piVar11 = (int *)local_8130[uVar17 % (local_8128 & 0xffffffff)];
              piVar11 != (int *)0x0; piVar11 = *(int **)(piVar11 + 2)) {
            if (iVar4 == *piVar11) goto LAB_1805814a1;
          }
          piVar11 = (int *)local_8130[local_8128];
LAB_1805814a1:
          local_8260 = iVar4;
          if (piVar11 == (int *)local_8130[local_8128]) {
            pfVar7 = (float *)(*(longlong *)(lVar19 + 0x18) + uVar17 * 0x10);
            fVar25 = *pfVar7;
            fStack_82bc = pfVar7[1];
            fStack_82b8 = pfVar7[2];
            fStack_82b4 = pfVar7[3];
            local_82c0 = fVar25;
            if (local_82d8 == '\0') {
              if (local_82d7 != '\0') {
                lVar6 = (longlong)(char)local_82d4 * 0x1b0;
                lVar13 = *(longlong *)(*(longlong *)(local_82b0 + 0xa78) + 0x140);
                pfVar7 = (float *)(lVar6 + lVar13);
                local_81a8 = *pfVar7;
                fStack_81a4 = pfVar7[1];
                fStack_81a0 = pfVar7[2];
                fStack_819c = pfVar7[3];
                pfVar7 = (float *)(lVar6 + 0x10 + lVar13);
                local_8198 = *pfVar7;
                fStack_8194 = pfVar7[1];
                fStack_8190 = pfVar7[2];
                fStack_818c = pfVar7[3];
                pfVar7 = (float *)(lVar6 + 0x20 + lVar13);
                local_8188 = *pfVar7;
                fStack_8184 = pfVar7[1];
                fStack_8180 = pfVar7[2];
                fStack_817c = pfVar7[3];
                pfVar7 = (float *)(lVar6 + 0x30 + lVar13);
                local_8178 = *pfVar7;
                fStack_8174 = pfVar7[1];
                fStack_8170 = pfVar7[2];
                fStack_816c = pfVar7[3];
                fVar28 = fStack_8184 * fStack_82bc;
                fVar26 = local_8188 * fVar25;
                fVar27 = local_8198 * fVar25;
                fVar25 = local_81a8 * fVar25;
                local_82c0 = fStack_81a4 * fStack_82bc + fVar25 + fStack_81a0 * fStack_82b8 +
                             local_8178;
                fStack_82bc = fStack_8194 * fStack_82bc + fVar27 + fStack_8190 * fStack_82b8 +
                              fStack_8174;
                fStack_82b8 = fVar28 + fVar26 + fStack_8180 * fStack_82b8 + fStack_8170;
              }
            }
            else {
              lVar13 = (longlong)(char)local_82d4 * 0x1b0 +
                       *(longlong *)(*(longlong *)(local_82b0 + 0xa78) + 0x140);
              local_81d8 = *(undefined4 *)(lVar13 + 0x40);
              uStack_81d4 = *(undefined4 *)(lVar13 + 0x44);
              uStack_81d0 = *(undefined4 *)(lVar13 + 0x48);
              uStack_81cc = *(undefined4 *)(lVar13 + 0x4c);
              fVar26 = *(float *)(lVar13 + 0x30);
              fVar27 = *(float *)(lVar13 + 0x34);
              fVar28 = *(float *)(lVar13 + 0x38);
              uStack_81bc = *(undefined4 *)(lVar13 + 0x3c);
              local_81c8 = fVar26;
              fStack_81c4 = fVar27;
              fStack_81c0 = fVar28;
              pfVar7 = (float *)FUN_1801f0cb0(&local_81d8,local_81b8,&local_82c0);
              fVar25 = extraout_XMM0_Da;
              local_82c0 = fVar26 + *pfVar7;
              fStack_82bc = fVar27 + pfVar7[1];
              fStack_82b8 = fVar28 + pfVar7[2];
            }
            iVar15 = 0;
            local_82d0 = 0;
            iVar12 = 0;
            lVar13 = 0;
            fVar26 = fVar2;
            if (3 < lVar21) {
              iVar18 = 2;
              pfVar7 = (float *)(*(longlong *)(local_8238 + 0x18) + 8);
              pfVar8 = (float *)(*(longlong *)(local_8238 + 0x18) + 0x18);
              lVar6 = (lVar21 - 4U >> 2) + 1;
              lVar13 = lVar6 * 4;
              do {
                fVar25 = (pfVar7[-2] - local_82c0) * (pfVar7[-2] - local_82c0) +
                         (pfVar7[-1] - fStack_82bc) * (pfVar7[-1] - fStack_82bc) +
                         (*pfVar7 - fStack_82b8) * (*pfVar7 - fStack_82b8);
                if (fVar25 < fVar26) {
                  fVar26 = fVar25;
                  iVar15 = iVar12;
                  local_82d0 = iVar12;
                }
                fVar25 = (pfVar7[2] - local_82c0) * (pfVar7[2] - local_82c0) +
                         (pfVar8[-1] - fStack_82bc) * (pfVar8[-1] - fStack_82bc) +
                         (*pfVar8 - fStack_82b8) * (*pfVar8 - fStack_82b8);
                if (fVar25 < fVar26) {
                  iVar15 = iVar18 + -1;
                  fVar26 = fVar25;
                  local_82d0 = iVar15;
                }
                fVar25 = (pfVar7[6] - local_82c0) * (pfVar7[6] - local_82c0) +
                         (pfVar8[3] - fStack_82bc) * (pfVar8[3] - fStack_82bc) +
                         (pfVar8[4] - fStack_82b8) * (pfVar8[4] - fStack_82b8);
                if (fVar25 < fVar26) {
                  fVar26 = fVar25;
                  iVar15 = iVar18;
                  local_82d0 = iVar18;
                }
                fVar25 = (pfVar8[8] - fStack_82b8) * (pfVar8[8] - fStack_82b8);
                fVar27 = (pfVar7[10] - local_82c0) * (pfVar7[10] - local_82c0) +
                         (pfVar8[7] - fStack_82bc) * (pfVar8[7] - fStack_82bc) + fVar25;
                if (fVar27 < fVar26) {
                  iVar15 = iVar18 + 1;
                  fVar26 = fVar27;
                  local_82d0 = iVar15;
                }
                iVar12 = iVar12 + 4;
                iVar18 = iVar18 + 4;
                pfVar7 = pfVar7 + 0x10;
                pfVar8 = pfVar8 + 0x10;
                lVar6 = lVar6 + -1;
              } while (lVar6 != 0);
            }
            if (lVar13 < lVar21) {
              pfVar7 = (float *)(lVar13 * 0x10 + *(longlong *)(local_8238 + 0x18));
              lVar13 = lVar21 - lVar13;
              do {
                fVar25 = (pfVar7[2] - fStack_82b8) * (pfVar7[2] - fStack_82b8);
                fVar27 = (*pfVar7 - local_82c0) * (*pfVar7 - local_82c0) +
                         (pfVar7[1] - fStack_82bc) * (pfVar7[1] - fStack_82bc) + fVar25;
                if (fVar27 < fVar26) {
                  fVar26 = fVar27;
                  iVar15 = iVar12;
                }
                iVar12 = iVar12 + 1;
                pfVar7 = pfVar7 + 4;
                lVar13 = lVar13 + -1;
                local_82d0 = iVar15;
              } while (lVar13 != 0);
            }
            if (fVar1 < fVar26) {
              uVar9 = mesh_find_root(local_8270);
              rgl_string_base_c_str(uVar9);
              uVar9 = mesh_find_root(local_82a8);
              rgl_string_base_c_str(uVar9);
              fVar25 = (float)FUN_1807223c0(
                                           "produce_vertex_map_from_mesh could not find corresponding vertices correctly between the meshes \'%s\' and \'%s\' (check skinning properties)"
                                           );
            }
            *(short *)(local_82c8 + lVar23 * 2) = (short)iVar15;
            uVar22 = uVar17 % (local_8128 & 0xffffffff);
            for (piVar11 = (int *)local_8130[uVar22]; local_8288 = iVar4, iStack_8284 = iVar15,
                piVar11 != (int *)0x0; piVar11 = *(int **)(piVar11 + 2)) {
              lVar13 = local_82c8;
              lVar19 = local_8290;
              if (iVar4 == *piVar11) goto LAB_180581992;
            }
            if (local_8108 == (undefined8 *)0x0) {
              if (local_8100 == local_80f8) {
                puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_80f0);
              }
              else {
                puVar10 = local_8100;
                local_8100 = (undefined8 *)(local_80f0 + (longlong)local_8100);
              }
            }
            else {
              puVar10 = local_8108;
              local_8108 = (undefined8 *)*local_8108;
            }
            *puVar10 = CONCAT44(iStack_8284,local_8288);
            puVar10[1] = 0;
            local_82e8 = CONCAT44(local_82e8._4_4_,1);
            fVar25 = (float)FUN_180772c10(&local_8118,local_8280,local_8128 & 0xffffffff,
                                          local_8120 & 0xffffffff);
            if (local_8280[0] != '\0') {
              uVar22 = uVar17 % (ulonglong)local_827c;
              fVar25 = (float)FUN_1805917d0(local_8138);
            }
            puVar10[1] = local_8130[uVar22];
            local_8130[uVar22] = puVar10;
            local_8120 = local_8120 + 1;
            lVar13 = local_82c8;
            lVar19 = local_8290;
          }
          else {
            *(short *)(lVar13 + lVar23 * 2) = (short)piVar11[1];
          }
LAB_180581992:
          lVar23 = lVar23 + 1;
          lVar20 = lVar20 + 0x5c;
        } while (lVar23 < local_8278);
      }
      lVar13 = local_82a8;
      local_82e8 = CONCAT44(local_82e8._4_4_,local_82cc);
      FUN_180223200(fVar25,local_82a8,local_8270,local_82c8);
      unclassified_proc_18023d5f0(local_8268,lVar13,local_82c8);
      FUN_180590960(local_8138);
    }
    lVar13 = local_82a0;
    if (local_82a0 != 0) {
      while( true ) {
        LOCK();
        cVar3 = *(char *)(lVar13 + 0xec);
        bVar24 = cVar3 == '\0';
        if (bVar24) {
          *(char *)(lVar13 + 0xec) = '\x01';
          cVar3 = '\0';
        }
        UNLOCK();
        if (bVar24) break;
        iVar4 = _Thrd_id();
        if ((*(int *)(lVar13 + 0xf0) == iVar4) || (*(int *)(lVar13 + 0xf0) != 0))
        goto LAB_180581a24;
        Sleep(0);
      }
      cVar3 = '\0';
LAB_180581a24:
      LOCK();
      piVar11 = (int *)(lVar13 + 0xe8);
      iVar4 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (cVar3 == '\0') {
        if (((((iVar4 == 1) && (*(longlong *)(local_82a0 + 0x210) != 0)) &&
             (lVar6 = local_82a0, mesh_cache_mesh_stats(local_82a0), *(char *)(lVar6 + 0xfc) == '\0')) &&
            (*(char *)(lVar6 + 0xf4) == '\0')) &&
           (((*(byte *)(lVar6 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar6 + 0xfe) & 1) == 0)))) {
          local_8250 = *(longlong **)(lVar6 + 0x210);
          *(undefined8 *)(lVar6 + 0x210) = 0;
          if (local_8250 != (longlong *)0x0) {
            (**(code **)(*local_8250 + 0x38))();
          }
        }
        LOCK();
        *(undefined1 *)(lVar13 + 0xec) = 0;
        UNLOCK();
      }
      local_82a0 = 0;
    }
    mesh_release_edit_lock(&local_8248);
  }
  else {
    unclassified_proc_18023d5f0(uVar9,lVar19,*(undefined8 *)(lVar6 + 0x10));
  }
  return;
}




/* FUN_180581b00 @ 0x180581b00 */

void FUN_180581b00(void)

{
  FUN_180590960();
  return;
}




/* FUN_180581b20 @ 0x180581b20 */

void FUN_180581b20(void)

{
  FUN_180590960();
  return;
}




/* FUN_180581b40 @ 0x180581b40 */

void FUN_180581b40(void)

{
  FUN_180590960();
  return;
}




/* FUN_180581b60 @ 0x180581b60 */

void FUN_180581b60(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_3 + 0x38);
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_3 + 0x40) - lVar4 >> 4 != 0) {
    do {
      if ((*(byte *)(uVar1 + 8 + lVar4) & 1) != 0) {
        head_setup(param_1,param_2,*(undefined8 *)(uVar1 + lVar4));
      }
      lVar4 = *(longlong *)(param_3 + 0x38);
      uVar2 = (int)uVar3 + 1;
      uVar1 = uVar1 + 0x10;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_3 + 0x40) - lVar4 >> 4));
  }
  return;
}




/* FUN_180581bf0 @ 0x180581bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180581bf0(longlong param_1,longlong param_2,float *param_3,int *param_4)

{
  undefined8 *puVar1;
  float *pfVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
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
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  ulonglong uVar21;
  float *pfVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint local_res8;
  undefined8 local_138;
  undefined8 uStack_130;
  
  uVar18 = _UNK_180b28758;
  uVar19 = _DAT_180b28750;
  uVar27 = 0;
  lVar4 = *(longlong *)(param_2 + 0xd8);
  if (lVar4 == 0) {
    uVar19 = crash_write_dump(DAT_180d9d9a8,0x28,8,0x12);
    uVar19 = FUN_1804b2ef0(uVar19,*(undefined1 *)(param_2 + 0x20));
    *(undefined8 *)(param_2 + 0xd8) = uVar19;
  }
  else {
    uVar28 = uVar27;
    uVar21 = uVar27;
    if ('\0' < *(char *)(lVar4 + 0x20)) {
      do {
        uVar20 = (int)uVar28 + 1;
        puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + -0x10 + uVar21 + 0x10);
        *puVar1 = uVar19;
        puVar1[1] = uVar18;
        uVar28 = (ulonglong)uVar20;
        uVar21 = uVar21 + 0x10;
      } while ((int)uVar20 < (int)*(char *)(lVar4 + 0x20));
    }
  }
  lVar4 = *(longlong *)(param_2 + 0x248);
  local_res8 = 0;
  if (0 < *(int *)(param_1 + 0x298)) {
    lVar24 = *(longlong *)(param_1 + 0x290);
    uVar28 = uVar27;
    do {
      iVar23 = 0;
      lVar25 = lVar24 + uVar28;
      lVar26 = *(longlong *)(lVar25 + 0x90);
      if (*param_4 == 1) {
        lVar26 = *(longlong *)(lVar25 + 0x98);
      }
      else if (*param_4 == 2) {
        lVar26 = *(longlong *)(lVar25 + 0xa0);
      }
      uVar20 = (uint)uVar27;
      if (0 < *(int *)(lVar25 + 0x78)) {
        pfVar22 = (float *)(lVar26 + 4);
        do {
          cVar3 = *(char *)((longlong)*(char *)(pfVar22 + 2) + 0xc0 + lVar4);
          fVar29 = (*pfVar22 - pfVar22[-1]) * *param_3 + pfVar22[-1];
          puVar1 = (undefined8 *)
                   (*(longlong *)(*(longlong *)(param_2 + 0xd8) + 0x18) + (longlong)cVar3 * 0x10);
          uVar19 = *puVar1;
          uStack_130 = puVar1[1];
          local_138._0_4_ = (float)uVar19;
          local_138._4_4_ = (float)((ulonglong)uVar19 >> 0x20);
          if (pfVar22[1] == 0.0) {
            local_138 = CONCAT44(local_138._4_4_,(float)local_138 * fVar29);
          }
          else if (pfVar22[1] == 1.4013e-45) {
            local_138 = CONCAT44(local_138._4_4_ * fVar29,(float)local_138);
          }
          else {
            uVar27 = (ulonglong)uStack_130 >> 0x20;
            uStack_130 = CONCAT44((int)uVar27,(float)uStack_130 * fVar29);
            local_138 = uVar19;
          }
          FUN_18035fc10(param_2,cVar3,&local_138);
          lVar24 = *(longlong *)(param_1 + 0x290);
          iVar23 = iVar23 + 1;
          pfVar22 = pfVar22 + 4;
          uVar20 = local_res8;
        } while (iVar23 < *(int *)(lVar24 + 0x78 + uVar28));
      }
      local_res8 = uVar20 + 1;
      uVar27 = (ulonglong)local_res8;
      param_3 = param_3 + 1;
      uVar28 = uVar28 + 0xa8;
    } while ((int)local_res8 < *(int *)(param_1 + 0x298));
  }
  fVar29 = DAT_180b26e1c;
  lVar24 = 0;
  lVar4 = *(longlong *)(param_2 + 0xd8);
  if ('\0' < (char)*(byte *)(param_2 + 0x20)) {
    uVar27 = (ulonglong)*(byte *)(param_2 + 0x20);
    lVar25 = lVar24;
    lVar26 = lVar24;
    do {
      fVar30 = fVar29;
      fVar31 = fVar29;
      fVar32 = fVar29;
      if (lVar4 != 0) {
        pfVar22 = (float *)(*(longlong *)(*(longlong *)(param_2 + 0xd8) + 0x18) + lVar25);
        fVar30 = *pfVar22;
        fVar31 = pfVar22[1];
        fVar32 = pfVar22[2];
      }
      lVar25 = lVar25 + 0x10;
      lVar5 = *(longlong *)(param_2 + 0x18);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xa78) + 0x140);
      pfVar22 = (float *)(lVar6 + 0xc0 + lVar24);
      fVar7 = *pfVar22;
      fVar8 = pfVar22[1];
      fVar9 = pfVar22[2];
      fVar10 = pfVar22[3];
      pfVar22 = (float *)(lVar6 + 0xb0 + lVar24);
      fVar11 = *pfVar22;
      fVar12 = pfVar22[1];
      fVar13 = pfVar22[2];
      fVar14 = pfVar22[3];
      pfVar2 = (float *)(lVar6 + 0xa0 + lVar24);
      fVar15 = pfVar2[1];
      fVar16 = pfVar2[2];
      fVar17 = pfVar2[3];
      lVar24 = lVar24 + 0x1b0;
      puVar1 = (undefined8 *)(lVar26 + 0x90 + lVar5);
      uVar19 = *puVar1;
      uVar18 = puVar1[1];
      pfVar22 = (float *)(lVar26 + 0x60 + lVar5);
      *pfVar22 = *pfVar2 * fVar30;
      pfVar22[1] = fVar15 * fVar30;
      pfVar22[2] = fVar16 * fVar30;
      pfVar22[3] = fVar17;
      pfVar22 = (float *)(lVar26 + 0x70 + lVar5);
      *pfVar22 = fVar11 * fVar31;
      pfVar22[1] = fVar12 * fVar31;
      pfVar22[2] = fVar13 * fVar31;
      pfVar22[3] = fVar14;
      pfVar22 = (float *)(lVar26 + 0x80 + lVar5);
      *pfVar22 = fVar7 * fVar32;
      pfVar22[1] = fVar8 * fVar32;
      pfVar22[2] = fVar9 * fVar32;
      pfVar22[3] = fVar10;
      puVar1 = (undefined8 *)(lVar26 + 0x90 + lVar5);
      *puVar1 = uVar19;
      puVar1[1] = uVar18;
      lVar26 = lVar26 + 0x100;
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
  }
  return;
}




/* face_mesh_static_morph @ 0x180582040 */

void face_mesh_static_morph(longlong param_1,longlong *param_2,undefined8 param_3,float *param_4,char param_5
                  )

{
  float *pfVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  float *pfVar20;
  int iVar21;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  longlong lVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong *local_c8;
  longlong *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  longlong *local_a0;
  char local_98;
  char local_97;
  char local_96;
  
  mesh_set_edit_mode(param_2,1);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  local_c8 = (longlong *)0x0;
  local_c0 = (longlong *)0x0;
  local_a0 = (longlong *)0x0;
  local_b0 = 0;
  local_b8[0] = 0;
  uVar26 = FUN_18026b7e0(&local_c8,param_2,0);
  if (param_2 != (longlong *)0x0) {
    uVar26 = (**(code **)(*param_2 + 0x38))(param_2);
  }
  plVar11 = (longlong *)FUN_180223660(uVar26,param_2);
  fVar9 = DAT_180b267b0;
  if (plVar11 == (longlong *)0x0) {
    FUN_180722320("No morph data found for face mesh. Can not do static morph.");
  }
  else {
    uVar3 = *(uint *)(local_c0 + 2);
    uVar18 = (ulonglong)(int)uVar3;
    iVar24 = 0;
    if (0 < (int)uVar3) {
      lVar25 = 0;
      uVar19 = uVar18;
      do {
        puVar12 = *(undefined8 **)(param_1 + 0x2e8);
        puVar14 = (undefined8 *)(param_1 + 0x2d8);
        if (puVar12 == (undefined8 *)0x0) {
LAB_18058219a:
          pfVar20 = (float *)(local_c0[3] + lVar25);
          fVar27 = *pfVar20;
          fVar30 = pfVar20[1];
          fVar28 = pfVar20[2];
          fVar8 = pfVar20[3];
          iVar21 = 0;
          if (0 < *(int *)(param_1 + 0x298)) {
            lVar23 = 0;
            pfVar20 = param_4;
            fVar29 = fVar28;
            fVar31 = fVar30;
            fVar32 = fVar27;
            while( true ) {
              lVar4 = *(longlong *)(param_1 + 0x290);
              lVar5 = *plVar11;
              lVar22 = (longlong)((*(int *)(lVar23 + 0x44 + lVar4) * (int)uVar19 + iVar24) * 3);
              uVar2 = *(ushort *)(lVar5 + lVar22 * 2);
              uVar13 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar13 * 2;
                    uVar7 = uVar13 & 0x7fffffff;
                    uVar13 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar13 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              fVar15 = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 | uVar13 << 0xd
                              );
              uVar2 = *(ushort *)(lVar5 + 2 + lVar22 * 2);
              uVar13 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar13 * 2;
                    uVar7 = uVar13 & 0x7fffffff;
                    uVar13 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar13 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              fVar16 = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 | uVar13 << 0xd
                              );
              uVar2 = *(ushort *)(lVar5 + 4 + lVar22 * 2);
              uVar13 = uVar2 & 0x3ff;
              if ((uVar2 & 0x7c00) == 0x7c00) {
                uVar10 = 0x8f;
              }
              else if ((uVar2 & 0x7c00) == 0) {
                if ((uVar2 & 0x3ff) == 0) {
                  uVar10 = 0xffffff90;
                }
                else {
                  uVar10 = 1;
                  do {
                    uVar10 = uVar10 - 1;
                    uVar6 = uVar13 * 2;
                    uVar7 = uVar13 & 0x7fffffff;
                    uVar13 = uVar6;
                  } while ((uVar7 >> 9 & 1) == 0);
                  uVar13 = uVar6 & 0x3ff;
                }
              }
              else {
                uVar10 = uVar2 >> 10 & 0x1f;
              }
              fVar17 = (float)((uVar2 & 0x8000) << 0x10 | (uVar10 + 0x70) * 0x800000 | uVar13 << 0xd
                              );
              if (fVar9 < fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17) {
                fVar27 = *pfVar20;
                if ((param_5 != '\0') && (*(char *)(lVar23 + 0x51 + lVar4) != '\0')) {
                  fVar27 = 0.0;
                }
                fVar28 = (*(float *)(lVar23 + 0x4c + lVar4) - *(float *)(lVar23 + 0x48 + lVar4)) *
                         fVar27 + *(float *)(lVar23 + 0x48 + lVar4);
                fVar27 = fVar32 + fVar28 * fVar15;
                fVar30 = fVar31 + fVar28 * fVar16;
                fVar28 = fVar29 + fVar28 * fVar17;
                fVar29 = fVar28;
                fVar31 = fVar30;
                fVar32 = fVar27;
              }
              pfVar1 = (float *)(lVar25 + local_c0[3]);
              *pfVar1 = fVar27;
              pfVar1[1] = fVar30;
              pfVar1[2] = fVar28;
              pfVar1[3] = fVar8;
              local_96 = '\x01';
              local_98 = '\x01';
              iVar21 = iVar21 + 1;
              pfVar20 = pfVar20 + 1;
              lVar23 = lVar23 + 0xa8;
              if (*(int *)(param_1 + 0x298) <= iVar21) break;
              uVar19 = (ulonglong)uVar3;
            }
          }
        }
        else {
          do {
            if (*(int *)(puVar12 + 4) < iVar24) {
              puVar12 = (undefined8 *)*puVar12;
            }
            else {
              puVar14 = puVar12;
              puVar12 = (undefined8 *)puVar12[1];
            }
          } while (puVar12 != (undefined8 *)0x0);
          if ((puVar14 == (undefined8 *)(param_1 + 0x2d8)) || (iVar24 < *(int *)(puVar14 + 4))) {
            uVar19 = (ulonglong)uVar3;
            goto LAB_18058219a;
          }
        }
        iVar24 = iVar24 + 1;
        lVar25 = lVar25 + 0x10;
        uVar18 = uVar18 - 1;
        uVar19 = (ulonglong)uVar3;
      } while (uVar18 != 0);
    }
  }
  if ((local_c8 != (longlong *)0x0) && (local_c0 != (longlong *)0x0)) {
    if (local_96 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_b8);
    if (local_98 != '\0') {
      mesh_wait_and_clear_edits(local_c8);
    }
    if (local_97 != '\0') {
      mesh_wait_and_clear_edits(local_c8);
    }
    plVar11 = local_c0;
    local_c0 = (longlong *)0x0;
    if (plVar11 != (longlong *)0x0) {
      (**(code **)(*plVar11 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_b8);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x38))();
  }
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  return;
}




/* FUN_180582530 @ 0x180582530 */

void FUN_180582530(longlong param_1,longlong param_2,char param_3)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar7 = *(int *)(param_1 + 0x298);
  lVar10 = (longlong)iVar7;
  uVar3 = 0;
  cVar1 = '\0';
  if (0 < iVar7) {
    piVar8 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
    uVar2 = uVar3;
    uVar9 = uVar3;
    do {
      iVar5 = (int)uVar2;
      if (*piVar8 == 0x3c) goto LAB_18058258c;
      uVar2 = (ulonglong)(iVar5 + 1);
      uVar9 = uVar9 + 1;
      piVar8 = piVar8 + 0x2a;
    } while ((longlong)uVar9 < lVar10);
  }
  iVar5 = -1;
LAB_18058258c:
  if (0 < iVar7) {
    piVar8 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
    uVar2 = uVar3;
    uVar9 = uVar3;
    do {
      iVar6 = (int)uVar9;
      if (*piVar8 == 0x3d) goto LAB_1805825bc;
      uVar9 = (ulonglong)(iVar6 + 1);
      uVar2 = uVar2 + 1;
      piVar8 = piVar8 + 0x2a;
    } while ((longlong)uVar2 < lVar10);
  }
  iVar6 = -1;
LAB_1805825bc:
  if (0 < iVar7) {
    piVar8 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
    uVar2 = uVar3;
    uVar9 = uVar3;
    do {
      iVar4 = (int)uVar9;
      if (*piVar8 == 0x3e) goto LAB_1805825ec;
      uVar9 = (ulonglong)(iVar4 + 1);
      uVar2 = uVar2 + 1;
      piVar8 = piVar8 + 0x2a;
    } while ((longlong)uVar2 < lVar10);
  }
  iVar4 = -1;
LAB_1805825ec:
  if (0 < iVar7) {
    piVar8 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
    uVar2 = uVar3;
    do {
      iVar7 = (int)uVar2;
      if (*piVar8 == 0x3f) goto LAB_18058261f;
      uVar2 = (ulonglong)(iVar7 + 1);
      uVar3 = uVar3 + 1;
      piVar8 = piVar8 + 0x2a;
    } while ((longlong)uVar3 < lVar10);
  }
  iVar7 = -1;
LAB_18058261f:
  fVar11 = *(float *)(param_2 + 0x53c);
  fVar12 = DAT_180b270fc;
  if (DAT_180b271b8 <= fVar11) {
    if (DAT_180b27244 <= fVar11) {
      if (DAT_180b27294 <= fVar11) {
        cVar1 = (DAT_180b272ac <= fVar11) + '\x03';
      }
      else {
        cVar1 = '\x02';
      }
    }
    else {
      cVar1 = '\x01';
    }
    fVar12 = DAT_180b271b8;
    if ((((cVar1 != '\x01') && (fVar12 = DAT_180b27244, cVar1 != '\x02')) &&
        (fVar12 = DAT_180b27294, cVar1 != '\x03')) && (fVar12 = DAT_180b272ac, cVar1 != '\x04')) {
      fVar12 = DAT_180b273dc;
    }
  }
  fVar11 = DAT_180b271b8;
  if (((cVar1 != '\0') && (fVar11 = DAT_180b27244, cVar1 != '\x01')) &&
     ((fVar11 = DAT_180b27294, cVar1 != '\x02' && (fVar11 = DAT_180b273dc, cVar1 == '\x03')))) {
    fVar11 = DAT_180b272ac;
  }
  if (param_3 == '\0') {
    *(undefined4 *)(param_2 + 0x540) = *(undefined4 *)(param_2 + 0x3c + (longlong)iVar5 * 4);
    *(undefined4 *)(param_2 + 0x544) = *(undefined4 *)(param_2 + 0x3c + (longlong)iVar6 * 4);
    *(undefined4 *)(param_2 + 0x55c) = *(undefined4 *)(param_2 + 0x3c + (longlong)iVar4 * 4);
    fVar13 = (fVar11 - fVar12) * *(float *)(param_2 + 0x3c + (longlong)iVar7 * 4) + fVar12;
    if ((fVar12 <= fVar13) && (fVar12 = fVar13, fVar11 <= fVar13)) {
      fVar12 = fVar11;
    }
    *(float *)(param_2 + 0x53c) = fVar12;
  }
  else {
    *(undefined4 *)(param_2 + 0x3c + (longlong)iVar5 * 4) = *(undefined4 *)(param_2 + 0x540);
    *(undefined4 *)(param_2 + 0x3c + (longlong)iVar6 * 4) = *(undefined4 *)(param_2 + 0x544);
    *(undefined4 *)(param_2 + 0x3c + (longlong)iVar4 * 4) = *(undefined4 *)(param_2 + 0x55c);
    *(float *)(param_2 + 0x3c + (longlong)iVar7 * 4) =
         (*(float *)(param_2 + 0x53c) - fVar12) / (fVar11 - fVar12);
  }
  return;
}




/* old_face @ 0x180582790 */

undefined8 old_face(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  uint local_res8 [2];
  undefined1 local_res10 [8];
  
  uVar12 = 0;
  FUN_180582530(param_1,param_2,1);
  fVar14 = DAT_180b26e1c;
  lVar8 = *(longlong *)(param_1 + 0xa00);
  iVar9 = 0;
  if ((*(longlong *)(param_1 + 0xa08) - lVar8) / 0xa0c != 0) {
    uVar12 = 1;
    lVar10 = 0;
    do {
      lVar1 = lVar8 + lVar10;
      lVar8 = (longlong)*(int *)(lVar8 + lVar10) + -1;
      lVar11 = 0;
      fVar13 = 0.0;
      if (0 < lVar8) {
        do {
          lVar7 = 0;
          if (0 < *(int *)(param_1 + 0x298)) {
            piVar5 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
            do {
              if (*piVar5 == *(int *)(lVar1 + 8 + lVar11 * 8)) goto LAB_180582860;
              lVar7 = lVar7 + 1;
              piVar5 = piVar5 + 0x2a;
            } while (lVar7 < *(int *)(param_1 + 0x298));
          }
          lVar7 = -1;
LAB_180582860:
          lVar2 = lVar11 * 8;
          lVar11 = lVar11 + 1;
          fVar13 = fVar13 + *(float *)(param_2 + 0x3c + lVar7 * 4) * *(float *)(lVar1 + 4 + lVar2);
        } while (lVar11 < lVar8);
      }
      lVar11 = 0;
      if (0 < *(int *)(param_1 + 0x298)) {
        piVar5 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
        do {
          if (*piVar5 == *(int *)(lVar1 + 8 + lVar8 * 8)) goto LAB_1805828b9;
          lVar11 = lVar11 + 1;
          piVar5 = piVar5 + 0x2a;
        } while (lVar11 < *(int *)(param_1 + 0x298));
      }
      lVar11 = -1;
LAB_1805828b9:
      if (0.0 <= fVar13) {
        if (fVar14 <= fVar13) {
          fVar13 = fVar14;
        }
      }
      else {
        fVar13 = 0.0;
      }
      *(float *)(param_2 + 0x3c + lVar11 * 4) = fVar13;
      iVar9 = iVar9 + 1;
      lVar8 = *(longlong *)(param_1 + 0xa00);
      lVar10 = lVar10 + 0xa0c;
    } while ((ulonglong)(longlong)iVar9 <
             (ulonglong)((*(longlong *)(param_1 + 0xa08) - lVar8) / 0xa0c));
  }
  local_res8[0] = FUN_18058b640(param_2);
  puVar6 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  while (puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < local_res8[0]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar6 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar6 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar6 + 4))) {
    puVar6 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res10,local_res8[0],puVar6,local_res8)
    ;
    puVar6 = (undefined8 *)*puVar6;
  }
  lVar8 = puVar6[5];
  iVar9 = 0;
  fVar14 = *(float *)(param_2 + 0x53c) * DAT_180b2690c;
  if (0 < *(int *)(lVar8 + 0x298)) {
    lVar10 = 0;
    do {
      lVar1 = *(longlong *)(lVar8 + 0x290);
      if ((*(int *)(lVar1 + 0x30 + lVar10) == 8) &&
         (iVar4 = strcmp(*(char **)(lVar1 + 0x28 + lVar10),"old_face"), iVar4 == 0)) {
        lVar11 = 0;
        if (0 < *(int *)(param_1 + 0x298)) {
          piVar5 = (int *)(*(longlong *)(param_1 + 0x290) + 0x44);
          do {
            if (*piVar5 == *(int *)(lVar1 + 0x44 + lVar10)) goto LAB_1805829ed;
            lVar11 = lVar11 + 1;
            piVar5 = piVar5 + 0x2a;
          } while (lVar11 < *(int *)(param_1 + 0x298));
        }
        lVar11 = -1;
LAB_1805829ed:
        *(float *)(param_2 + 0x3c + lVar11 * 4) = fVar14;
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0xa8;
    } while (iVar9 < *(int *)(lVar8 + 0x298));
  }
  FUN_180582530(param_1,param_2,0);
  return uVar12;
}




/* parse_cover_styles @ 0x180582a40 */

void parse_cover_styles(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong uVar15;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  char *pcVar14;
  
  pcVar11 = "name";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  pcVar11 = (char *)0x0;
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar2 = (char *)*puVar10;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180ae5f8f) {
      pcVar5 = pcVar5 + (longlong)pcVar2;
      if (pcVar5 <= pcVar2) {
LAB_180582ae4:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar7,pcVar5,puVar10,0xfffffffffffffffe);
        break;
      }
      lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar2;
      while (*pcVar2 == pcVar2[lVar6]) {
        pcVar2 = pcVar2 + 1;
        if (pcVar5 <= pcVar2) goto LAB_180582ae4;
      }
    }
  }
  lVar6 = resource_find_meta_mesh_warn(DAT_180d91db8,param_1 + 4,1);
  param_1[8] = lVar6;
  uVar13 = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  pcVar12 = "cover_type1";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b1598f) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582bb0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[9] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type1" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582bb0;
      }
    }
  }
  pcVar12 = "cover_type2";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ad7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582c50:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[10] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type2" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582c50;
      }
    }
  }
  pcVar12 = "cover_type3";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ac7) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582cf0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xb] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type3" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582cf0;
      }
    }
  }
  pcVar12 = "cover_type4";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15af7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582d90:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xc] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type4" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582d90;
      }
    }
  }
  pcVar12 = "cover_all";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ae7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582e30:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xd] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_all" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582e30;
      }
    }
  }
  pcVar12 = "style_tags";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar10 == (undefined8 *)0x0) goto LAB_18058327e;
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15a47) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582ed1:
        pcVar12 = "style_tag";
        do {
          pcVar2 = pcVar12;
          pcVar12 = pcVar2 + 1;
        } while (*pcVar12 != '\0');
        pcVar12 = (char *)puVar10[6];
        for (pcVar5 = pcVar12; pcVar5 != (char *)0x0; pcVar5 = *(char **)(pcVar5 + 0x58)) {
          pcVar3 = *(char **)pcVar5;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar11;
          }
          else {
            pcVar1 = *(char **)(pcVar5 + 0x10);
          }
          if (pcVar1 == pcVar2 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar14 = pcVar11;
            if (pcVar1 <= pcVar3) {
LAB_180582f50:
              do {
                uVar13 = (int)pcVar14 + 1;
                pcVar2 = "style_tag";
                do {
                  pcVar3 = pcVar2;
                  pcVar2 = pcVar3 + 1;
                } while (*pcVar2 != '\0');
                while( true ) {
                  do {
                    pcVar5 = *(char **)(pcVar5 + 0x58);
                    if (pcVar5 == (char *)0x0) goto LAB_180582fb5;
                    pcVar2 = *(char **)pcVar5;
                    if (pcVar2 == (char *)0x0) {
                      pcVar2 = &DAT_180e57a6c;
                      pcVar1 = pcVar11;
                    }
                    else {
                      pcVar1 = *(char **)(pcVar5 + 0x10);
                    }
                  } while (pcVar1 != pcVar3 + -0x180b15a37);
                  pcVar1 = pcVar1 + (longlong)pcVar2;
                  pcVar14 = (char *)(ulonglong)uVar13;
                  if (pcVar1 <= pcVar2) break;
                  lVar6 = (longlong)"style_tag" - (longlong)pcVar2;
                  while (*pcVar2 == pcVar2[lVar6]) {
                    pcVar2 = pcVar2 + 1;
                    if (pcVar1 <= pcVar2) goto LAB_180582f50;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180582f50;
            }
          }
        }
LAB_180582fb5:
        pcVar2 = "style_tag";
        do {
          pcVar5 = pcVar2;
          pcVar2 = pcVar5 + 1;
        } while (*pcVar2 != '\0');
        for (; pcVar2 = pcVar11, pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
          pcVar3 = *(char **)pcVar12;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar11;
          }
          else {
            pcVar1 = *(char **)(pcVar12 + 0x10);
          }
          if (pcVar1 == pcVar5 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar2 = pcVar12;
            if (pcVar1 <= pcVar3) break;
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_18058301f;
            }
          }
        }
LAB_18058301f:
        if ((int)uVar13 < 1) goto LAB_18058327e;
        uVar15 = (ulonglong)uVar13;
        do {
          pcVar12 = (char *)0x0;
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = 0;
          local_40 = 0;
          pcVar11 = "name";
          do {
            pcVar5 = pcVar11;
            pcVar11 = pcVar5 + 1;
          } while (*pcVar11 != '\0');
          for (puVar10 = *(undefined8 **)(pcVar2 + 0x40); puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar11 = (char *)*puVar10;
            if (pcVar11 == (char *)0x0) {
              pcVar11 = &DAT_180e57a6c;
              pcVar3 = pcVar12;
            }
            else {
              pcVar3 = (char *)puVar10[2];
            }
            if (pcVar3 == pcVar5 + -0x180ae5f8f) {
              pcVar3 = pcVar11 + (longlong)pcVar3;
              if (pcVar3 <= pcVar11) {
LAB_1805830c0:
                puVar7 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar7 = (undefined1 *)puVar10[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_50,puVar7);
                break;
              }
              lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar3 <= pcVar11) goto LAB_1805830c0;
              }
            }
          }
          uVar4 = param_1[1];
          if (uVar4 < (ulonglong)param_1[2]) {
            param_1[1] = uVar4 + 0x20;
            FUN_180722e70(uVar4,&local_50);
          }
          else {
            lVar6 = *param_1;
            lVar9 = (longlong)(uVar4 - lVar6) >> 5;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_180583127:
              pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3]);
              uVar4 = param_1[1];
              lVar6 = *param_1;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_180583127;
            }
            lVar6 = var_string_move_range(lVar6,uVar4,pcVar12);
            FUN_180722e70(lVar6,&local_50);
            puVar10 = (undefined8 *)param_1[1];
            puVar8 = (undefined8 *)*param_1;
            if (puVar8 != puVar10) {
              do {
                (**(code **)*puVar8)(puVar8,0);
                puVar8 = puVar8 + 4;
              } while (puVar8 != puVar10);
              puVar8 = (undefined8 *)*param_1;
            }
            if (puVar8 != (undefined8 *)0x0) {
              FUN_18074b280(puVar8);
            }
            *param_1 = (longlong)pcVar12;
            param_1[1] = lVar6 + 0x20;
            param_1[2] = (longlong)(pcVar12 + lVar9 * 0x20);
          }
          pcVar11 = "style_tag";
          do {
            pcVar12 = pcVar11;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar11 != '\0');
          for (pcVar11 = *(char **)(pcVar2 + 0x58); pcVar2 = (char *)0x0, pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0x58)) {
            pcVar5 = *(char **)pcVar11;
            if (pcVar5 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar5 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = *(char **)(pcVar11 + 0x10);
            }
            if (pcVar3 == pcVar12 + -0x180b15a37) {
              pcVar3 = pcVar3 + (longlong)pcVar5;
              pcVar2 = pcVar11;
              if (pcVar3 <= pcVar5) break;
              lVar6 = (longlong)"style_tag" - (longlong)pcVar5;
              while (*pcVar5 == pcVar5[lVar6]) {
                pcVar5 = pcVar5 + 1;
                if (pcVar3 <= pcVar5) goto LAB_18058323f;
              }
            }
          }
LAB_18058323f:
          local_50 = rglVarString::vftable;
          if (local_48 != 0) {
            FUN_18074b280();
          }
          local_48 = 0;
          local_38 = local_38 & 0xffffffff00000000;
          local_50 = rglString_base::vftable;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
LAB_18058327e:
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"style_tags" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582ed1;
      }
    }
    puVar10 = (undefined8 *)puVar10[0xb];
  } while( true );
}




/* FUN_1805832d0 @ 0x1805832d0 */

longlong *
FUN_1805832d0(longlong param_1,longlong *param_2,undefined8 param_3,int param_4,uint param_5,
             uint param_6,undefined8 param_7,char param_8,undefined8 param_9)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 local_50;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  *param_2 = 0;
  lVar1 = *(longlong *)(param_1 + 0x40 + (longlong)param_4 * 8);
  if (lVar1 != 0) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar5 = (longlong *)FUN_1802b58b0(uVar4);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    FUN_1802b62a0(lVar1,plVar5,1);
    local_50 = (longlong *)*param_2;
    *param_2 = (longlong)plVar5;
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    if (param_8 == '\0') {
      FUN_180584610(param_3,*param_2,param_1 + 0x70 + (longlong)param_4 * 0x30,param_7,0,param_9,1);
    }
    fVar3 = DAT_180b268dc;
    fStack_44 = (float)(param_5 >> 0x18) * DAT_180b268dc;
    local_50 = (longlong *)
               CONCAT44((float)(param_5 >> 8 & 0xff) * DAT_180b268dc,
                        (float)(param_5 >> 0x10 & 0xff) * DAT_180b268dc);
    fStack_48 = (float)(param_5 & 0xff) * DAT_180b268dc;
    (**(code **)(*(longlong *)*param_2 + 0x118))((longlong *)*param_2,&local_50);
    lVar1 = *param_2;
    local_50 = (longlong *)
               CONCAT44((float)(param_6 >> 8 & 0xff) * fVar3,(float)(param_6 >> 0x10 & 0xff) * fVar3
                       );
    plVar5 = *(longlong **)(lVar1 + 0x38);
    if (plVar5 < *(longlong **)(lVar1 + 0x40)) {
      do {
        lVar2 = *plVar5;
        *(longlong **)(lVar2 + 0x248) = local_50;
        *(ulonglong *)(lVar2 + 0x250) =
             CONCAT44((float)(param_6 >> 0x18) * fVar3,(float)(param_6 & 0xff) * fVar3);
        plVar5 = plVar5 + 2;
      } while (plVar5 < *(longlong **)(lVar1 + 0x40));
    }
  }
  return param_2;
}




/* FUN_180583520 @ 0x180583520 */

longlong *
FUN_180583520(longlong param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,uint param_5,
             undefined8 param_6,char param_7,undefined8 param_8)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined8 local_50;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  *param_2 = 0;
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar5 = (longlong *)FUN_1802b58b0(uVar4);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    FUN_1802b62a0(lVar1,plVar5,1);
    local_50 = (longlong *)*param_2;
    *param_2 = (longlong)plVar5;
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    uVar6 = 1;
    FUN_1802c59e0(*param_2,1);
    if (param_7 == '\0') {
      FUN_180584610(param_3,*param_2,param_1 + 0x28,param_6,0,param_8,uVar6);
    }
    fVar3 = DAT_180b268dc;
    fStack_44 = (float)((param_4 & 0xffffffff) >> 0x18) * DAT_180b268dc;
    local_50 = (longlong *)
               CONCAT44((float)((param_4 & 0xffffffff) >> 8 & 0xff) * DAT_180b268dc,
                        (float)(param_4 >> 0x10 & 0xff) * DAT_180b268dc);
    fStack_48 = (float)(param_4 & 0xff) * DAT_180b268dc;
    (**(code **)(*(longlong *)*param_2 + 0x118))((longlong *)*param_2,&local_50);
    lVar1 = *param_2;
    local_50 = (longlong *)
               CONCAT44((float)(param_5 >> 8 & 0xff) * fVar3,(float)(param_5 >> 0x10 & 0xff) * fVar3
                       );
    plVar5 = *(longlong **)(lVar1 + 0x38);
    if (plVar5 < *(longlong **)(lVar1 + 0x40)) {
      do {
        lVar2 = *plVar5;
        *(longlong **)(lVar2 + 0x248) = local_50;
        *(ulonglong *)(lVar2 + 0x250) =
             CONCAT44((float)(param_5 >> 0x18) * fVar3,(float)(param_5 & 0xff) * fVar3);
        plVar5 = plVar5 + 2;
      } while (plVar5 < *(longlong **)(lVar1 + 0x40));
    }
  }
  return param_2;
}




/* parse_cover_styles_2 @ 0x180583770 */

void parse_cover_styles_2(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong uVar15;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  char *pcVar14;
  
  pcVar2 = (char *)0x0;
  uVar13 = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  pcVar11 = "name";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180ae5f8f) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583834:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar7,pcVar5,puVar10,0xfffffffffffffffe);
        pcVar11 = pcVar2;
        if (0 < (int)param_1[6]) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,param_1 + 4,1);
        }
        param_1[8] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583834;
      }
    }
  }
  pcVar11 = "cover_type1";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b1598f) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_1805838d0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[9] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type1" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_1805838d0;
      }
    }
  }
  pcVar11 = "cover_type2";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ad7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583970:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[10] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type2" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583970;
      }
    }
  }
  pcVar11 = "cover_type3";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ac7) {
      pcVar5 = pcVar11 + (longlong)pcVar5;
      if (pcVar5 <= pcVar11) {
LAB_180583a10:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xb] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type3" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583a10;
      }
    }
  }
  pcVar11 = "cover_type4";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15af7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583ab0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xc] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type4" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583ab0;
      }
    }
  }
  pcVar11 = "cover_all";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ae7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583b50:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xd] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_all" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583b50;
      }
    }
  }
  pcVar11 = "style_tags";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar10 == (undefined8 *)0x0) goto LAB_180583f9e;
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15a47) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583bf1:
        pcVar11 = "style_tag";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        pcVar11 = (char *)puVar10[6];
        for (pcVar5 = pcVar11; pcVar5 != (char *)0x0; pcVar5 = *(char **)(pcVar5 + 0x58)) {
          pcVar3 = *(char **)pcVar5;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar2;
          }
          else {
            pcVar1 = *(char **)(pcVar5 + 0x10);
          }
          if (pcVar1 == pcVar12 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar14 = pcVar2;
            if (pcVar1 <= pcVar3) {
LAB_180583c70:
              do {
                uVar13 = (int)pcVar14 + 1;
                pcVar12 = "style_tag";
                do {
                  pcVar3 = pcVar12;
                  pcVar12 = pcVar3 + 1;
                } while (*pcVar12 != '\0');
                while( true ) {
                  do {
                    pcVar5 = *(char **)(pcVar5 + 0x58);
                    if (pcVar5 == (char *)0x0) goto LAB_180583cd5;
                    pcVar12 = *(char **)pcVar5;
                    if (pcVar12 == (char *)0x0) {
                      pcVar12 = &DAT_180e57a6c;
                      pcVar1 = pcVar2;
                    }
                    else {
                      pcVar1 = *(char **)(pcVar5 + 0x10);
                    }
                  } while (pcVar1 != pcVar3 + -0x180b15a37);
                  pcVar1 = pcVar1 + (longlong)pcVar12;
                  pcVar14 = (char *)(ulonglong)uVar13;
                  if (pcVar1 <= pcVar12) break;
                  lVar6 = (longlong)"style_tag" - (longlong)pcVar12;
                  while (*pcVar12 == pcVar12[lVar6]) {
                    pcVar12 = pcVar12 + 1;
                    if (pcVar1 <= pcVar12) goto LAB_180583c70;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180583c70;
            }
          }
        }
LAB_180583cd5:
        pcVar12 = "style_tag";
        do {
          pcVar5 = pcVar12;
          pcVar12 = pcVar5 + 1;
        } while (*pcVar12 != '\0');
        for (; pcVar12 = pcVar2, pcVar11 != (char *)0x0; pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar3 = *(char **)pcVar11;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar2;
          }
          else {
            pcVar1 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar1 == pcVar5 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar12 = pcVar11;
            if (pcVar1 <= pcVar3) break;
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180583d3f;
            }
          }
        }
LAB_180583d3f:
        if ((int)uVar13 < 1) goto LAB_180583f9e;
        uVar15 = (ulonglong)uVar13;
        do {
          pcVar2 = (char *)0x0;
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = 0;
          local_40 = 0;
          pcVar11 = "name";
          do {
            pcVar5 = pcVar11;
            pcVar11 = pcVar5 + 1;
          } while (*pcVar11 != '\0');
          for (puVar10 = *(undefined8 **)(pcVar12 + 0x40); puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar11 = (char *)*puVar10;
            if (pcVar11 == (char *)0x0) {
              pcVar11 = &DAT_180e57a6c;
              pcVar3 = pcVar2;
            }
            else {
              pcVar3 = (char *)puVar10[2];
            }
            if (pcVar3 == pcVar5 + -0x180ae5f8f) {
              pcVar3 = pcVar3 + (longlong)pcVar11;
              if (pcVar3 <= pcVar11) {
LAB_180583de0:
                puVar7 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar7 = (undefined1 *)puVar10[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_50,puVar7);
                break;
              }
              lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar3 <= pcVar11) goto LAB_180583de0;
              }
            }
          }
          uVar4 = param_1[1];
          if (uVar4 < (ulonglong)param_1[2]) {
            param_1[1] = uVar4 + 0x20;
            FUN_180722e70(uVar4,&local_50);
          }
          else {
            lVar6 = *param_1;
            lVar9 = (longlong)(uVar4 - lVar6) >> 5;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_180583e47:
              pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3]);
              uVar4 = param_1[1];
              lVar6 = *param_1;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_180583e47;
            }
            lVar6 = var_string_move_range(lVar6,uVar4,pcVar2);
            FUN_180722e70(lVar6,&local_50);
            puVar10 = (undefined8 *)param_1[1];
            puVar8 = (undefined8 *)*param_1;
            if (puVar8 != puVar10) {
              do {
                (**(code **)*puVar8)(puVar8,0);
                puVar8 = puVar8 + 4;
              } while (puVar8 != puVar10);
              puVar8 = (undefined8 *)*param_1;
            }
            if (puVar8 != (undefined8 *)0x0) {
              FUN_18074b280(puVar8);
            }
            *param_1 = (longlong)pcVar2;
            param_1[1] = lVar6 + 0x20;
            param_1[2] = (longlong)(pcVar2 + lVar9 * 0x20);
          }
          pcVar11 = "style_tag";
          do {
            pcVar2 = pcVar11;
            pcVar11 = pcVar2 + 1;
          } while (*pcVar11 != '\0');
          for (pcVar11 = *(char **)(pcVar12 + 0x58); pcVar12 = (char *)0x0, pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0x58)) {
            pcVar5 = *(char **)pcVar11;
            if (pcVar5 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar5 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = *(char **)(pcVar11 + 0x10);
            }
            if (pcVar3 == pcVar2 + -0x180b15a37) {
              pcVar3 = pcVar3 + (longlong)pcVar5;
              pcVar12 = pcVar11;
              if (pcVar3 <= pcVar5) break;
              lVar6 = (longlong)"style_tag" - (longlong)pcVar5;
              while (*pcVar5 == pcVar5[lVar6]) {
                pcVar5 = pcVar5 + 1;
                if (pcVar3 <= pcVar5) goto LAB_180583f5f;
              }
            }
          }
LAB_180583f5f:
          local_50 = rglVarString::vftable;
          if (local_48 != 0) {
            FUN_18074b280();
          }
          local_48 = 0;
          local_38 = local_38 & 0xffffffff00000000;
          local_50 = rglString_base::vftable;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
LAB_180583f9e:
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"style_tags" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583bf1;
      }
    }
    puVar10 = (undefined8 *)puVar10[0xb];
  } while( true );
}




/* FUN_180583ff0 @ 0x180583ff0 */

longlong *
FUN_180583ff0(longlong param_1,longlong *param_2,undefined8 param_3,int param_4,uint param_5,
             uint param_6,undefined8 param_7,char param_8,undefined8 param_9)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 local_50;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  *param_2 = 0;
  lVar1 = *(longlong *)(param_1 + 0x40 + (longlong)param_4 * 8);
  if (lVar1 != 0) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar5 = (longlong *)FUN_1802b58b0(uVar4);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    FUN_1802b62a0(lVar1,plVar5,1);
    local_50 = (longlong *)*param_2;
    *param_2 = (longlong)plVar5;
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    if (param_8 == '\0') {
      FUN_180584610(param_3,*param_2,param_1 + 0x70 + (longlong)param_4 * 0x30,param_7,1,param_9,1);
    }
    fVar3 = DAT_180b268dc;
    fStack_44 = (float)(param_5 >> 0x18) * DAT_180b268dc;
    local_50 = (longlong *)
               CONCAT44((float)(param_5 >> 8 & 0xff) * DAT_180b268dc,
                        (float)(param_5 >> 0x10 & 0xff) * DAT_180b268dc);
    fStack_48 = (float)(param_5 & 0xff) * DAT_180b268dc;
    (**(code **)(*(longlong *)*param_2 + 0x118))((longlong *)*param_2,&local_50);
    lVar1 = *param_2;
    local_50 = (longlong *)
               CONCAT44((float)(param_6 >> 8 & 0xff) * fVar3,(float)(param_6 >> 0x10 & 0xff) * fVar3
                       );
    plVar5 = *(longlong **)(lVar1 + 0x38);
    if (plVar5 < *(longlong **)(lVar1 + 0x40)) {
      do {
        lVar2 = *plVar5;
        *(longlong **)(lVar2 + 0x248) = local_50;
        *(ulonglong *)(lVar2 + 0x250) =
             CONCAT44((float)(param_6 >> 0x18) * fVar3,(float)(param_6 & 0xff) * fVar3);
        plVar5 = plVar5 + 2;
      } while (plVar5 < *(longlong **)(lVar1 + 0x40));
    }
  }
  return param_2;
}




/* FUN_180584240 @ 0x180584240 */

void FUN_180584240(undefined8 *param_1)

{
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0x12] = 0;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  param_1[0x14] = 0;
  if (param_1[0x13] != 0) {
    FUN_18074b280();
  }
  param_1[0x13] = 0;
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




/* FUN_180584320 @ 0x180584320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_180584320(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  FUN_180722e70(param_1 + 8);
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x70),0x28,0xc,(_func_void_void_ptr *)&LAB_180590610,FUN_180590630);
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  lVar4 = 3;
  *(undefined4 *)(param_1 + 0x268) = 3;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x288) = 3;
  plVar5 = (longlong *)(param_1 + 0x2a0);
  _eh_vector_constructor_iterator_(plVar5,8,3,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x2d8),0x30,3,intrusive_list_init,physx_callback_list_destroy);
  *(undefined8 *)(param_1 + 0x9e0) = 0;
  *(undefined8 *)(param_1 + 0x9e8) = 0;
  *(undefined8 *)(param_1 + 0x9f0) = 0;
  *(undefined4 *)(param_1 + 0x9f8) = 3;
  *(undefined8 *)(param_1 + 0xa00) = 0;
  *(undefined8 *)(param_1 + 0xa08) = 0;
  *(undefined8 *)(param_1 + 0xa10) = 0;
  *(undefined4 *)(param_1 + 0xa18) = 3;
  *(undefined8 *)(param_1 + 0xa20) = 0;
  *(undefined8 *)(param_1 + 0xa28) = 0;
  *(undefined8 *)(param_1 + 0xa30) = 0;
  *(undefined4 *)(param_1 + 0xa38) = 3;
  *(undefined8 *)(param_1 + 0xa40) = 0;
  *(undefined8 *)(param_1 + 0xa48) = 0;
  *(undefined8 *)(param_1 + 0xa50) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  do {
    plVar1 = (longlong *)*plVar5;
    *plVar5 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar5 = plVar5 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x5c4) = 2;
  uVar3 = _UNK_180b28758;
  uVar2 = _DAT_180b28750;
  *(undefined8 *)(param_1 + 0x3c4) = _DAT_180b28750;
  *(undefined8 *)(param_1 + 0x3cc) = uVar3;
  *(undefined8 *)(param_1 + 0x3d4) = uVar2;
  *(undefined8 *)(param_1 + 0x3dc) = uVar3;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  *(undefined4 *)(param_1 + 0x7d4) = 2;
  *(undefined8 *)(param_1 + 0x5d4) = uVar2;
  *(undefined8 *)(param_1 + 0x5dc) = uVar3;
  *(undefined8 *)(param_1 + 0x5e4) = uVar2;
  *(undefined8 *)(param_1 + 0x5ec) = uVar3;
  *(undefined4 *)(param_1 + 0x9d8) = 2;
  *(undefined8 *)(param_1 + 0x7d8) = uVar2;
  *(undefined8 *)(param_1 + 0x7e0) = uVar3;
  *(undefined8 *)(param_1 + 0x7e8) = uVar2;
  *(undefined8 *)(param_1 + 0x7f0) = uVar3;
  *(undefined8 *)(param_1 + 0xa60) = 0;
  *(undefined8 *)(param_1 + 0xa68) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0xa78) = 0;
  *(undefined1 *)(param_1 + 0xa70) = 1;
  return param_1;
}




/* FUN_1805845d0 @ 0x1805845d0 */

void FUN_1805845d0(void)

{
  FUN_1805906a0();
  return;
}




/* FUN_1805845f0 @ 0x1805845f0 */

void FUN_1805845f0(void)

{
  FUN_180590710();
  return;
}




/* FUN_180584610 @ 0x180584610 */

void FUN_180584610(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x38);
  if (puVar1 != *(undefined8 **)(param_2 + 0x40)) {
    do {
      if ((*(byte *)(puVar1 + 1) & 1) != 0) {
        FUN_180580690(param_1,*puVar1,param_3,param_4,param_5,param_6);
        mesh_set_edit_mode(*puVar1,1);
      }
      puVar1 = puVar1 + 2;
    } while (puVar1 != *(undefined8 **)(param_2 + 0x40));
  }
  return;
}




/* FUN_1805846b0 @ 0x1805846b0 */

undefined4 FUN_1805846b0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  
  iVar2 = *(int *)(param_1 + 0x298);
  iVar10 = 0;
  if (0 < iVar2) {
    iVar3 = *(int *)(param_2 + 0x10);
    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x290) + 0x28);
    do {
      iVar4 = *(int *)(puVar9 + 1);
      iVar6 = iVar3;
      if (iVar4 == iVar3) {
        if (iVar4 != 0) {
          pbVar5 = (byte *)*puVar9;
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar8;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18058471e:
        if (iVar6 == 0) {
          return *(undefined4 *)((longlong)iVar10 * 0xa8 + 0x44 + *(longlong *)(param_1 + 0x290));
        }
      }
      else if (iVar4 == 0) goto LAB_18058471e;
      iVar10 = iVar10 + 1;
      puVar9 = puVar9 + 0x15;
    } while (iVar10 < iVar2);
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Cannot find deformation key id ( \"%s\" ) at get_key_time_point()! num_deform_keys=%d"
                ,puVar7,iVar2);
  return 0;
}




/* parse_tattoo_materials @ 0x180584780 */

void parse_tattoo_materials(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  char *pcVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong *puVar14;
  char *pcVar15;
  uint uVar16;
  int iVar18;
  int local_res18 [2];
  ulonglong *local_res20;
  undefined8 *local_b8;
  undefined **local_b0;
  void *local_a8;
  int local_a0;
  undefined8 local_98;
  ulonglong *local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  char *pcVar17;
  
  local_50 = 0xfffffffffffffffe;
  pcVar8 = (char *)0x0;
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  pcVar15 = "tattoo_materials";
  do {
    pcVar10 = pcVar15;
    pcVar15 = pcVar10 + 1;
  } while (*pcVar15 != '\0');
  puVar7 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    pcVar15 = (char *)*puVar7;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar5 = pcVar8;
    }
    else {
      pcVar5 = (char *)puVar7[2];
    }
    if (pcVar5 == pcVar10 + -0x180b15a57) {
      pcVar5 = pcVar5 + (longlong)pcVar15;
      if (pcVar5 <= pcVar15) {
LAB_180584828:
        xml_format_hex_uint(puVar7,"group_id",param_1 + 0xa64);
        pcVar15 = "zero_probability";
        do {
          pcVar10 = pcVar15;
          pcVar15 = pcVar10 + 1;
        } while (*pcVar15 != '\0');
        for (puVar11 = (undefined8 *)puVar7[8]; puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[6]) {
          pcVar15 = (char *)*puVar11;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar5 = pcVar8;
          }
          else {
            pcVar5 = (char *)puVar11[2];
          }
          if (pcVar5 == pcVar10 + -0x180b15b57) {
            pcVar5 = pcVar5 + (longlong)pcVar15;
            if (pcVar5 <= pcVar15) {
LAB_1805848b4:
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar11[1] != (char *)0x0) {
                pcVar15 = (char *)puVar11[1];
              }
              uVar4 = 0xffffffffffffffff;
              do {
                uVar4 = uVar4 + 1;
              } while (pcVar15[uVar4] != '\0');
              if (((uVar4 < 3) || (*pcVar15 != '0')) ||
                 (pcVar10 = "%X", (pcVar15[1] + 0xa8U & 0xdf) != 0)) {
                pcVar10 = "%u";
              }
              sscanf(pcVar15,pcVar10,local_res18);
              break;
            }
            lVar9 = (longlong)"zero_probability" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar5 <= pcVar15) goto LAB_1805848b4;
            }
          }
        }
        *(float *)(param_1 + 0x3a4) = (float)local_res18[0] * DAT_180b26924;
        pcVar15 = "tattoo_material";
        do {
          pcVar10 = pcVar15;
          pcVar15 = pcVar10 + 1;
        } while (*pcVar15 != '\0');
        for (puVar11 = (undefined8 *)puVar7[6]; puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[0xb]) {
          pcVar15 = (char *)*puVar11;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar5 = pcVar8;
          }
          else {
            pcVar5 = (char *)puVar11[2];
          }
          if (pcVar5 == pcVar10 + -0x180b15b47) {
            pcVar5 = pcVar5 + (longlong)pcVar15;
            pcVar17 = pcVar8;
            if (pcVar5 <= pcVar15) {
LAB_180584990:
              do {
                uVar16 = (int)pcVar17 + 1;
                pcVar17 = (char *)(ulonglong)uVar16;
                pcVar15 = "tattoo_material";
                do {
                  pcVar10 = pcVar15;
                  pcVar15 = pcVar10 + 1;
                } while (*pcVar15 != '\0');
                while( true ) {
                  do {
                    puVar11 = (undefined8 *)puVar11[0xb];
                    if (puVar11 == (undefined8 *)0x0) goto LAB_180584a06;
                    pcVar15 = (char *)*puVar11;
                    if (pcVar15 == (char *)0x0) {
                      pcVar15 = &DAT_180e57a6c;
                      pcVar5 = pcVar8;
                    }
                    else {
                      pcVar5 = (char *)puVar11[2];
                    }
                  } while (pcVar5 != pcVar10 + -0x180b15b47);
                  pcVar5 = pcVar5 + (longlong)pcVar15;
                  if (pcVar5 <= pcVar15) break;
                  lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar9]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar5 <= pcVar15) goto LAB_180584990;
                  }
                }
              } while( true );
            }
            lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar5 <= pcVar15) goto LAB_180584990;
            }
          }
        }
LAB_180584a06:
        *(uint *)(param_1 + 0x3b0) = uVar16;
        uVar4 = (ulonglong)(int)uVar16;
        if (uVar16 == 0) {
          puVar14 = (ulonglong *)0x0;
          iVar18 = 0;
        }
        else {
          puVar6 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x48 + 0x10,"");
          *puVar6 = uVar4 << 0x20 | 0x48;
          puVar14 = puVar6 + 2;
          puVar6 = puVar6 + 7;
          do {
            local_res20 = puVar6 + -5;
            *local_res20 = (ulonglong)rglString_base::vftable;
            puVar6[-4] = 0;
            *(undefined4 *)(puVar6 + -3) = 0;
            *local_res20 = (ulonglong)rglVarString::vftable;
            puVar6[-2] = 0;
            puVar6[-4] = 0;
            *(undefined4 *)(puVar6 + -3) = 0;
            local_90 = puVar6 + -1;
            *local_90 = 0;
            *puVar6 = 0;
            puVar6[1] = 0;
            *(undefined4 *)(puVar6 + 2) = 3;
            puVar6[3] = 0;
            uVar16 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar16;
            puVar6 = puVar6 + 9;
          } while ((ulonglong)(longlong)(int)uVar16 < uVar4);
          iVar18 = *(int *)(param_1 + 0x3b0);
        }
        *(ulonglong **)(param_1 + 0x3a8) = puVar14;
        if (iVar18 < 2) {
          return;
        }
        pcVar15 = "tattoo_material";
        do {
          pcVar8 = pcVar15;
          pcVar15 = pcVar8 + 1;
        } while (*pcVar15 != '\0');
        for (local_b8 = (undefined8 *)puVar7[6]; local_b8 != (undefined8 *)0x0;
            local_b8 = (undefined8 *)local_b8[0xb]) {
          pcVar15 = (char *)*local_b8;
          if (pcVar15 == (char *)0x0) {
            pcVar10 = (char *)0x0;
            pcVar15 = &DAT_180e57a6c;
          }
          else {
            pcVar10 = (char *)local_b8[2];
          }
          if (pcVar10 == pcVar8 + -0x180b15b47) {
            pcVar10 = pcVar15 + (longlong)pcVar10;
            if (pcVar10 <= pcVar15) goto LAB_180584b3d;
            lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar10 <= pcVar15) goto LAB_180584b3d;
            }
          }
        }
        local_b8 = (undefined8 *)0x0;
LAB_180584b3d:
        local_88 = rglVarString::vftable;
        local_70 = 0;
        local_80 = 0;
        local_78 = 0;
        iVar18 = 0;
        local_res20 = (ulonglong *)((ulonglong)local_res20 & 0xffffffff00000000);
        if (0 < *(int *)(param_1 + 0x3b0)) {
          local_68 = 0;
          do {
            lVar9 = local_68;
            pcVar15 = "name";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (puVar7 = (undefined8 *)local_b8[8]; puVar7 != (undefined8 *)0x0;
                puVar7 = (undefined8 *)puVar7[6]) {
              pcVar15 = (char *)*puVar7;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 == pcVar8 + -0x180ae5f8f) {
                pcVar10 = pcVar10 + (longlong)pcVar15;
                if (pcVar10 <= pcVar15) {
LAB_180584be4:
                  puVar13 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                    puVar13 = (undefined1 *)puVar7[1];
                  }
                  (*(code *)local_88[2])(&local_88,puVar13);
                  break;
                }
                lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_180584be4;
                }
              }
            }
            plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3a8) + lVar9 * 0x48);
            pcVar15 = "tags";
            cVar2 = DAT_180af3c04;
            while (cVar2 != '\0') {
              pcVar15 = pcVar15 + 1;
              cVar2 = *pcVar15;
            }
            for (puVar7 = (undefined8 *)local_b8[8]; puVar7 != (undefined8 *)0x0;
                puVar7 = (undefined8 *)puVar7[6]) {
              pcVar8 = (char *)*puVar7;
              if (pcVar8 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar8 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 == pcVar15 + -0x180af3c04) {
                pcVar10 = pcVar8 + (longlong)pcVar10;
                if (pcVar10 <= pcVar8) {
LAB_180584c88:
                  puVar13 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                    puVar13 = (undefined1 *)puVar7[1];
                  }
                  (**(code **)(*plVar1 + 0x10))(plVar1,puVar13);
                  break;
                }
                lVar12 = (longlong)&DAT_180af3c04 - (longlong)pcVar8;
                while (*pcVar8 == pcVar8[lVar12]) {
                  pcVar8 = pcVar8 + 1;
                  if (pcVar10 <= pcVar8) goto LAB_180584c88;
                }
              }
            }
            puVar7 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_90,&local_88,1);
            lVar12 = *(longlong *)(param_1 + 0x3a8);
            uVar3 = *puVar7;
            *puVar7 = 0;
            local_58 = *(longlong **)(lVar12 + 0x40 + lVar9 * 0x48);
            *(undefined8 *)(lVar12 + 0x40 + lVar9 * 0x48) = uVar3;
            if (local_58 != (longlong *)0x0) {
              (**(code **)(*local_58 + 0x38))();
            }
            if (local_90 != (ulonglong *)0x0) {
              (**(code **)(*local_90 + 0x38))();
            }
            pcVar15 = "style_tags";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            puVar7 = (undefined8 *)local_b8[6];
            if (puVar7 != (undefined8 *)0x0) {
LAB_180584d20:
              pcVar15 = (char *)*puVar7;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 != pcVar8 + -0x180b15a47) goto LAB_180584daa;
              pcVar10 = pcVar10 + (longlong)pcVar15;
              if (pcVar15 < pcVar10) {
                lVar12 = (longlong)"style_tags" - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_180584d70;
                }
                goto LAB_180584daa;
              }
LAB_180584d70:
              pcVar15 = "style_tag";
              do {
                pcVar8 = pcVar15;
                pcVar15 = pcVar8 + 1;
              } while (*pcVar15 != '\0');
              puVar7 = (undefined8 *)puVar7[6];
              for (puVar11 = puVar7; puVar11 != (undefined8 *)0x0;
                  puVar11 = (undefined8 *)puVar11[0xb]) {
                pcVar15 = (char *)*puVar11;
                if (pcVar15 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar15 = &DAT_180e57a6c;
                }
                else {
                  pcVar10 = (char *)puVar11[2];
                }
                if (pcVar10 == pcVar8 + -0x180b15a37) {
                  pcVar10 = pcVar15 + (longlong)pcVar10;
                  if (pcVar10 <= pcVar15) {
LAB_180584df7:
                    uVar16 = 0;
LAB_180584e00:
                    do {
                      uVar16 = uVar16 + 1;
                      pcVar15 = "style_tag";
                      do {
                        pcVar8 = pcVar15;
                        pcVar15 = pcVar8 + 1;
                      } while (*pcVar15 != '\0');
                      while( true ) {
                        do {
                          puVar11 = (undefined8 *)puVar11[0xb];
                          if (puVar11 == (undefined8 *)0x0) goto LAB_180584e77;
                          pcVar15 = (char *)*puVar11;
                          if (pcVar15 == (char *)0x0) {
                            pcVar10 = (char *)0x0;
                            pcVar15 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar10 = (char *)puVar11[2];
                          }
                        } while (pcVar10 != pcVar8 + -0x180b15a37);
                        pcVar10 = pcVar10 + (longlong)pcVar15;
                        if (pcVar10 <= pcVar15) break;
                        lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                        while (*pcVar15 == pcVar15[lVar12]) {
                          pcVar15 = pcVar15 + 1;
                          if (pcVar10 <= pcVar15) goto LAB_180584e00;
                        }
                      }
                    } while( true );
                  }
                  lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar12]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar10 <= pcVar15) goto LAB_180584df7;
                  }
                }
              }
              uVar16 = 0;
LAB_180584e77:
              pcVar15 = "style_tag";
              do {
                pcVar8 = pcVar15;
                pcVar15 = pcVar8 + 1;
              } while (*pcVar15 != '\0');
              for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)puVar7[0xb]) {
                pcVar15 = (char *)*puVar7;
                if (pcVar15 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar15 = &DAT_180e57a6c;
                }
                else {
                  pcVar10 = (char *)puVar7[2];
                }
                if (pcVar10 == pcVar8 + -0x180b15a37) {
                  pcVar10 = pcVar15 + (longlong)pcVar10;
                  if (pcVar10 <= pcVar15) goto LAB_180584ed9;
                  lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar12]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar10 <= pcVar15) goto LAB_180584ed9;
                  }
                }
              }
              puVar7 = (undefined8 *)0x0;
LAB_180584ed9:
              if (0 < (int)uVar16) {
                uVar4 = (ulonglong)uVar16;
                do {
                  local_b0 = rglVarString::vftable;
                  local_98 = 0;
                  local_a8 = (void *)0x0;
                  local_a0 = 0;
                  pcVar15 = "name";
                  do {
                    pcVar8 = pcVar15;
                    pcVar15 = pcVar8 + 1;
                  } while (*pcVar15 != '\0');
                  for (puVar11 = (undefined8 *)puVar7[8]; puVar11 != (undefined8 *)0x0;
                      puVar11 = (undefined8 *)puVar11[6]) {
                    pcVar15 = (char *)*puVar11;
                    if (pcVar15 == (char *)0x0) {
                      pcVar10 = (char *)0x0;
                      pcVar15 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar10 = (char *)puVar11[2];
                    }
                    if (pcVar10 == pcVar8 + -0x180ae5f8f) {
                      pcVar10 = pcVar10 + (longlong)pcVar15;
                      if (pcVar10 <= pcVar15) {
LAB_180584f94:
                        puVar13 = &DAT_180e57a6c;
                        if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                          puVar13 = (undefined1 *)puVar11[1];
                        }
                        (*(code *)rglVarString::vftable[2])(&local_b0,puVar13);
                        break;
                      }
                      lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar12]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar10 <= pcVar15) goto LAB_180584f94;
                      }
                    }
                  }
                  lVar12 = *(longlong *)(param_1 + 0x3a8) + 0x20 + lVar9 * 0x48;
                  puVar11 = *(undefined8 **)(lVar12 + 8);
                  if (puVar11 < *(undefined8 **)(lVar12 + 0x10)) {
                    *(undefined8 **)(lVar12 + 8) = puVar11 + 4;
                    *puVar11 = rglString_base::vftable;
                    puVar11[1] = 0;
                    *(undefined4 *)(puVar11 + 2) = 0;
                    *puVar11 = rglVarString::vftable;
                    puVar11[3] = 0;
                    puVar11[1] = 0;
                    *(undefined4 *)(puVar11 + 2) = 0;
                    local_48 = puVar11;
                    FUN_180722b50(puVar11,local_a0);
                    if (local_a0 == 0) {
                      if (local_a8 != (void *)0x0) {
                        *(undefined4 *)(puVar11 + 2) = 0;
                        if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                          *(undefined1 *)puVar11[1] = 0;
                        }
                        *(undefined4 *)((longlong)puVar11 + 0x1c) = 0;
                      }
                    }
                    else {
                      memcpy((void *)puVar11[1],local_a8,(ulonglong)(local_a0 + 1));
                      *(int *)(puVar11 + 2) = local_a0;
                      *(undefined4 *)((longlong)puVar11 + 0x1c) = local_98._4_4_;
                    }
                  }
                  else {
                    var_string_vector_push_back_b(lVar12,&local_b0);
                  }
                  pcVar15 = "style_tag";
                  do {
                    pcVar8 = pcVar15;
                    pcVar15 = pcVar8 + 1;
                  } while (*pcVar15 != '\0');
                  for (puVar7 = (undefined8 *)puVar7[0xb]; puVar7 != (undefined8 *)0x0;
                      puVar7 = (undefined8 *)puVar7[0xb]) {
                    pcVar15 = (char *)*puVar7;
                    if (pcVar15 == (char *)0x0) {
                      pcVar10 = (char *)0x0;
                      pcVar15 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar10 = (char *)puVar7[2];
                    }
                    if (pcVar10 == pcVar8 + -0x180b15a37) {
                      pcVar10 = pcVar10 + (longlong)pcVar15;
                      if (pcVar10 <= pcVar15) goto LAB_1805850c8;
                      lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar12]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar10 <= pcVar15) goto LAB_1805850c8;
                      }
                    }
                  }
                  puVar7 = (undefined8 *)0x0;
LAB_1805850c8:
                  local_b0 = rglVarString::vftable;
                  if (local_a8 != (void *)0x0) {
                    FUN_18074b280();
                  }
                  local_a8 = (void *)0x0;
                  local_98 = local_98 & 0xffffffff00000000;
                  local_b0 = rglString_base::vftable;
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
                lVar9 = local_68;
                iVar18 = (int)local_res20;
              }
            }
LAB_180585117:
            pcVar15 = "tattoo_material";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (local_b8 = (undefined8 *)local_b8[0xb]; local_b8 != (undefined8 *)0x0;
                local_b8 = (undefined8 *)local_b8[0xb]) {
              pcVar15 = (char *)*local_b8;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)local_b8[2];
              }
              if (pcVar10 == pcVar8 + -0x180b15b47) {
                pcVar10 = pcVar10 + (longlong)pcVar15;
                if (pcVar10 <= pcVar15) goto LAB_18058518d;
                lVar12 = (longlong)"tattoo_material" - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_18058518d;
                }
              }
            }
            local_b8 = (undefined8 *)0x0;
LAB_18058518d:
            iVar18 = iVar18 + 1;
            local_res20 = (ulonglong *)CONCAT44(local_res20._4_4_,iVar18);
            local_68 = lVar9 + 1;
          } while (iVar18 < *(int *)(param_1 + 0x3b0));
        }
        local_88 = rglVarString::vftable;
        if (local_80 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar9 = (longlong)"tattoo_materials" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar9]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar5 <= pcVar15) goto LAB_180584828;
      }
    }
    puVar7 = (undefined8 *)puVar7[0xb];
  } while( true );
LAB_180584daa:
  puVar7 = (undefined8 *)puVar7[0xb];
  if (puVar7 == (undefined8 *)0x0) goto LAB_180585117;
  goto LAB_180584d20;
}




/* parse_hair_meshes @ 0x180585210 */

void parse_hair_meshes(longlong param_1,longlong param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong *puVar14;
  
  puVar14 = (ulonglong *)0x0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  pcVar11 = "hair_meshes";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar3 = *(ulonglong **)(param_2 + 0x30); puVar5 = puVar14, puVar3 != (ulonglong *)0x0;
      puVar3 = (ulonglong *)puVar3[0xb]) {
    pcVar11 = (char *)*puVar3;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      puVar5 = (ulonglong *)puVar3[2];
    }
    if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b7f)) {
      pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
      puVar5 = puVar3;
      if (pcVar1 <= pcVar11) break;
      lVar6 = (longlong)"hair_meshes" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_1805852b6;
      }
    }
  }
LAB_1805852b6:
  xml_format_hex_uint(puVar5,"group_id",param_1 + 0xa60);
  if (puVar5 != (ulonglong *)0x0) {
    pcVar11 = "hair_mesh";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    for (puVar7 = (undefined8 *)puVar5[6]; puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[0xb]) {
      pcVar11 = (char *)*puVar7;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        puVar3 = puVar14;
      }
      else {
        puVar3 = (ulonglong *)puVar7[2];
      }
      if (puVar3 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
        pcVar1 = pcVar11 + (longlong)puVar3;
        puVar3 = puVar14;
        if (pcVar1 <= pcVar11) {
LAB_180585340:
          do {
            uVar13 = (int)puVar3 + 1;
            pcVar11 = "hair_mesh";
            do {
              pcVar12 = pcVar11;
              pcVar11 = pcVar12 + 1;
            } while (*pcVar11 != '\0');
            while( true ) {
              do {
                puVar7 = (undefined8 *)puVar7[0xb];
                if (puVar7 == (undefined8 *)0x0) goto LAB_1805853a6;
                pcVar11 = (char *)*puVar7;
                if (pcVar11 == (char *)0x0) {
                  pcVar11 = &DAT_180e57a6c;
                  puVar3 = puVar14;
                }
                else {
                  puVar3 = (ulonglong *)puVar7[2];
                }
              } while (puVar3 != (ulonglong *)(pcVar12 + -0x180b15b6f));
              pcVar1 = (char *)((longlong)puVar3 + (longlong)pcVar11);
              puVar3 = (ulonglong *)(ulonglong)uVar13;
              if (pcVar1 <= pcVar11) break;
              lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar1 <= pcVar11) goto LAB_180585340;
              }
            }
          } while( true );
        }
        lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_180585340;
        }
      }
    }
LAB_1805853a6:
    *(uint *)(param_1 + 0x380) = uVar13;
    uVar10 = (ulonglong)(int)uVar13;
    puVar3 = puVar14;
    if (uVar13 != 0) {
      puVar4 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 400 + 0x10,0x12);
      *puVar4 = uVar10 << 0x20 | 400;
      puVar8 = puVar4 + 7;
      puVar9 = puVar14;
      do {
        puVar8[-5] = 0;
        puVar8[-4] = 0;
        puVar8[-3] = 0;
        *(undefined4 *)(puVar8 + -2) = 3;
        puVar8[-1] = (ulonglong)rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = (ulonglong)rglVarString::vftable;
        puVar8[2] = 0;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        _eh_vector_constructor_iterator_(puVar8 + 9,0x30,6,set_struct_field_18,destroy_physx_callback_tree);
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[8] = 0;
        uVar13 = (int)puVar9 + 1;
        puVar9 = (ulonglong *)(ulonglong)uVar13;
        puVar8 = puVar8 + 0x32;
        puVar3 = puVar4 + 2;
      } while ((ulonglong)(longlong)(int)uVar13 < uVar10);
    }
    *(ulonglong **)(param_1 + 0x378) = puVar3;
    pcVar11 = "hair_mesh";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    for (puVar3 = (ulonglong *)puVar5[6]; puVar5 = puVar14, puVar3 != (ulonglong *)0x0;
        puVar3 = (ulonglong *)puVar3[0xb]) {
      pcVar11 = (char *)*puVar3;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
      }
      else {
        puVar5 = (ulonglong *)puVar3[2];
      }
      if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
        pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
        puVar5 = puVar3;
        if (pcVar1 <= pcVar11) break;
        lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_18058552e;
        }
      }
    }
LAB_18058552e:
    iVar2 = *(int *)(param_1 + 0x380);
    puVar3 = puVar14;
    if (0 < iVar2) {
      do {
        parse_cover_styles_2((longlong)(int)puVar3 * 400 + *(longlong *)(param_1 + 0x378),puVar5);
        pcVar11 = "hair_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (puVar8 = (ulonglong *)puVar5[0xb]; puVar5 = puVar14, puVar8 != (ulonglong *)0x0;
            puVar8 = (ulonglong *)puVar8[0xb]) {
          pcVar11 = (char *)*puVar8;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
          }
          else {
            puVar5 = (ulonglong *)puVar8[2];
          }
          if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
            pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
            puVar5 = puVar8;
            if (pcVar1 <= pcVar11) break;
            lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar6]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar1 <= pcVar11) goto LAB_1805855be;
            }
          }
        }
LAB_1805855be:
        uVar13 = (int)puVar3 + 1;
        puVar3 = (ulonglong *)(ulonglong)uVar13;
        iVar2 = *(int *)(param_1 + 0x380);
      } while ((int)uVar13 < iVar2);
    }
    if (0x40 < iVar2) {
      *(undefined4 *)(param_1 + 0x380) = 0x40;
    }
  }
  return;
}




/* parse_beard_meshes @ 0x180585600 */

void parse_beard_meshes(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  
  pcVar14 = (char *)0x0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  pcVar11 = "beard_meshes";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar1 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar1 == (undefined8 *)0x0) {
      return;
    }
    pcVar11 = (char *)*puVar1;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar10 = pcVar14;
    }
    else {
      pcVar10 = (char *)puVar1[2];
    }
    if (pcVar10 == pcVar12 + -0x180b15b17) {
      pcVar10 = pcVar10 + (longlong)pcVar11;
      if (pcVar10 <= pcVar11) {
LAB_180585698:
        pcVar11 = "beard_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (puVar7 = (undefined8 *)puVar1[6]; puVar7 != (undefined8 *)0x0;
            puVar7 = (undefined8 *)puVar7[0xb]) {
          pcVar11 = (char *)*puVar7;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar4 = pcVar14;
          }
          else {
            pcVar4 = (char *)puVar7[2];
          }
          if (pcVar4 == pcVar12 + -0x180b15b07) {
            pcVar4 = pcVar11 + (longlong)pcVar4;
            pcVar3 = pcVar14;
            if (pcVar4 <= pcVar11) {
LAB_180585710:
              do {
                uVar13 = (int)pcVar3 + 1;
                pcVar11 = "beard_mesh";
                do {
                  pcVar12 = pcVar11;
                  pcVar11 = pcVar12 + 1;
                } while (*pcVar11 != '\0');
                while( true ) {
                  do {
                    puVar7 = (undefined8 *)puVar7[0xb];
                    if (puVar7 == (undefined8 *)0x0) goto LAB_180585776;
                    pcVar11 = (char *)*puVar7;
                    if (pcVar11 == (char *)0x0) {
                      pcVar11 = &DAT_180e57a6c;
                      pcVar4 = pcVar14;
                    }
                    else {
                      pcVar4 = (char *)puVar7[2];
                    }
                  } while (pcVar4 != pcVar12 + -0x180b15b07);
                  pcVar4 = pcVar4 + (longlong)pcVar11;
                  pcVar3 = (char *)(ulonglong)uVar13;
                  if (pcVar4 <= pcVar11) break;
                  pcVar10 = "beard_mesh" + -(longlong)pcVar11;
                  while (*pcVar11 == pcVar10[(longlong)pcVar11]) {
                    pcVar11 = pcVar11 + 1;
                    if (pcVar4 <= pcVar11) goto LAB_180585710;
                  }
                }
              } while( true );
            }
            pcVar10 = "beard_mesh" + -(longlong)pcVar11;
            while (*pcVar11 == pcVar10[(longlong)pcVar11]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar4 <= pcVar11) goto LAB_180585710;
            }
          }
        }
LAB_180585776:
        *(uint *)(param_1 + 0x390) = uVar13;
        if (uVar13 == 0) {
          return;
        }
        uVar9 = (ulonglong)(int)uVar13;
        puVar2 = (ulonglong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 400 + 0x10,
                               CONCAT71((int7)((ulonglong)pcVar10 >> 8),0x12));
        *puVar2 = uVar9 << 0x20 | 400;
        puVar8 = puVar2 + 7;
        pcVar11 = pcVar14;
        do {
          puVar8[-5] = 0;
          puVar8[-4] = 0;
          puVar8[-3] = 0;
          *(undefined4 *)(puVar8 + -2) = 3;
          puVar8[-1] = (ulonglong)rglString_base::vftable;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          puVar8[-1] = (ulonglong)rglVarString::vftable;
          puVar8[2] = 0;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          _eh_vector_constructor_iterator_(puVar8 + 9,0x30,6,set_struct_field_18,destroy_physx_callback_tree);
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          uVar13 = (int)pcVar11 + 1;
          pcVar11 = (char *)(ulonglong)uVar13;
          puVar8 = puVar8 + 0x32;
        } while ((ulonglong)(longlong)(int)uVar13 < uVar9);
        *(ulonglong **)(param_1 + 0x388) = puVar2 + 2;
        pcVar11 = "beard_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (pcVar11 = (char *)puVar1[6]; pcVar10 = pcVar14, pcVar11 != (char *)0x0;
            pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar4 = *(char **)pcVar11;
          if (pcVar4 == (char *)0x0) {
            pcVar4 = &DAT_180e57a6c;
            pcVar3 = pcVar14;
          }
          else {
            pcVar3 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar3 == pcVar12 + -0x180b15b07) {
            pcVar3 = pcVar3 + (longlong)pcVar4;
            pcVar10 = pcVar11;
            if (pcVar3 <= pcVar4) break;
            lVar6 = (longlong)"beard_mesh" - (longlong)pcVar4;
            while (*pcVar4 == pcVar4[lVar6]) {
              pcVar4 = pcVar4 + 1;
              if (pcVar3 <= pcVar4) goto LAB_1805858fe;
            }
          }
        }
LAB_1805858fe:
        pcVar11 = pcVar14;
        if (0 < *(int *)(param_1 + 0x390)) {
          do {
            parse_cover_styles((longlong)(int)pcVar11 * 400 + *(longlong *)(param_1 + 0x388),pcVar10);
            pcVar12 = "beard_mesh";
            do {
              pcVar4 = pcVar12;
              pcVar12 = pcVar4 + 1;
            } while (*pcVar12 != '\0');
            for (pcVar12 = *(char **)(pcVar10 + 0x58); pcVar10 = pcVar14, pcVar12 != (char *)0x0;
                pcVar12 = *(char **)(pcVar12 + 0x58)) {
              pcVar3 = *(char **)pcVar12;
              if (pcVar3 == (char *)0x0) {
                pcVar3 = &DAT_180e57a6c;
                pcVar5 = pcVar14;
              }
              else {
                pcVar5 = *(char **)(pcVar12 + 0x10);
              }
              if (pcVar5 == pcVar4 + -0x180b15b07) {
                pcVar5 = pcVar5 + (longlong)pcVar3;
                pcVar10 = pcVar12;
                if (pcVar5 <= pcVar3) break;
                lVar6 = (longlong)"beard_mesh" - (longlong)pcVar3;
                while (*pcVar3 == pcVar3[lVar6]) {
                  pcVar3 = pcVar3 + 1;
                  if (pcVar5 <= pcVar3) goto LAB_18058598e;
                }
              }
            }
LAB_18058598e:
            uVar13 = (int)pcVar11 + 1;
            pcVar11 = (char *)(ulonglong)uVar13;
          } while ((int)uVar13 < *(int *)(param_1 + 0x390));
        }
        return;
      }
      lVar6 = (longlong)"beard_meshes" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar10 <= pcVar11) goto LAB_180585698;
      }
    }
    puVar1 = (undefined8 *)puVar1[0xb];
  } while( true );
}




/* parse_eyebrow_meshes @ 0x1805859c0 */

void parse_eyebrow_meshes(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char *pcVar3;
  char *pcVar4;
  ulonglong *puVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  undefined8 *puVar16;
  uint uVar17;
  char *pcVar18;
  
  pcVar18 = (char *)0x0;
  uVar17 = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  pcVar14 = "eyebrow_meshes";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  pcVar15 = pcVar15 + -0x180b15b37;
  puVar16 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar16 == (undefined8 *)0x0) {
      return;
    }
    pcVar14 = (char *)*puVar16;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar13 = pcVar18;
    }
    else {
      pcVar13 = (char *)puVar16[2];
    }
    if (pcVar13 == pcVar15) {
      pcVar13 = pcVar13 + (longlong)pcVar14;
      if (pcVar13 <= pcVar14) {
LAB_180585a50:
        pcVar14 = "eyebrow_mesh";
        do {
          pcVar6 = pcVar14;
          pcVar14 = pcVar6 + 1;
        } while (*pcVar14 != '\0');
        for (puVar9 = (undefined8 *)puVar16[6]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[0xb]) {
          pcVar14 = (char *)*puVar9;
          if (pcVar14 == (char *)0x0) {
            pcVar14 = &DAT_180e57a6c;
            pcVar3 = pcVar18;
          }
          else {
            pcVar3 = (char *)puVar9[2];
          }
          if (pcVar3 == pcVar6 + -0x180b15b27) {
            pcVar15 = pcVar14 + (longlong)pcVar3;
            pcVar3 = pcVar18;
            if (pcVar15 <= pcVar14) {
LAB_180585ad0:
              do {
                uVar17 = (int)pcVar3 + 1;
                pcVar14 = "eyebrow_mesh";
                do {
                  pcVar6 = pcVar14;
                  pcVar14 = pcVar6 + 1;
                } while (*pcVar14 != '\0');
                while( true ) {
                  do {
                    puVar9 = (undefined8 *)puVar9[0xb];
                    if (puVar9 == (undefined8 *)0x0) goto LAB_180585b36;
                    pcVar14 = (char *)*puVar9;
                    if (pcVar14 == (char *)0x0) {
                      pcVar14 = &DAT_180e57a6c;
                      pcVar3 = pcVar18;
                    }
                    else {
                      pcVar3 = (char *)puVar9[2];
                    }
                  } while (pcVar3 != pcVar6 + -0x180b15b27);
                  pcVar15 = pcVar3 + (longlong)pcVar14;
                  pcVar3 = (char *)(ulonglong)uVar17;
                  if (pcVar15 <= pcVar14) break;
                  pcVar13 = "eyebrow_mesh" + -(longlong)pcVar14;
                  while (*pcVar14 == pcVar13[(longlong)pcVar14]) {
                    pcVar14 = pcVar14 + 1;
                    if (pcVar15 <= pcVar14) goto LAB_180585ad0;
                  }
                }
              } while( true );
            }
            pcVar13 = "eyebrow_mesh" + -(longlong)pcVar14;
            while (*pcVar14 == pcVar13[(longlong)pcVar14]) {
              pcVar14 = pcVar14 + 1;
              if (pcVar15 <= pcVar14) goto LAB_180585ad0;
            }
          }
        }
LAB_180585b36:
        *(uint *)(param_1 + 0x3a0) = uVar17;
        if (uVar17 == 0) {
          return;
        }
        uVar11 = (ulonglong)(int)uVar17;
        puVar2 = (ulonglong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x58 + 0x10,
                               CONCAT71((int7)((ulonglong)pcVar13 >> 8),0x12),pcVar15,
                               0xfffffffffffffffe);
        *puVar2 = uVar11 << 0x20 | 0x58;
        puVar5 = puVar2 + 8;
        pcVar14 = pcVar18;
        do {
          puVar5[-6] = (ulonglong)rglString_base::vftable;
          puVar5[-5] = 0;
          *(undefined4 *)(puVar5 + -4) = 0;
          puVar5[-6] = (ulonglong)rglVarString::vftable;
          puVar5[-3] = 0;
          puVar5[-5] = 0;
          *(undefined4 *)(puVar5 + -4) = 0;
          puVar1 = puVar5 + -1;
          *(undefined4 *)((longlong)puVar5 + 0x11) = 0;
          *(undefined2 *)((longlong)puVar5 + 0x15) = 0;
          *(undefined1 *)((longlong)puVar5 + 0x17) = 0;
          *(undefined4 *)(puVar5 + 4) = 3;
          *puVar1 = (ulonglong)puVar1;
          *puVar5 = (ulonglong)puVar1;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          puVar5[3] = 0;
          puVar5[-2] = 0;
          uVar17 = (int)pcVar14 + 1;
          pcVar14 = (char *)(ulonglong)uVar17;
          puVar5 = puVar5 + 0xb;
        } while ((ulonglong)(longlong)(int)uVar17 < uVar11);
        *(ulonglong **)(param_1 + 0x398) = puVar2 + 2;
        pcVar14 = "eyebrow_mesh";
        do {
          pcVar15 = pcVar14;
          pcVar14 = pcVar15 + 1;
        } while (*pcVar14 != '\0');
        for (pcVar14 = (char *)puVar16[6]; pcVar13 = pcVar18, pcVar14 != (char *)0x0;
            pcVar14 = *(char **)(pcVar14 + 0x58)) {
          pcVar6 = *(char **)pcVar14;
          if (pcVar6 == (char *)0x0) {
            pcVar6 = &DAT_180e57a6c;
            pcVar3 = pcVar18;
          }
          else {
            pcVar3 = *(char **)(pcVar14 + 0x10);
          }
          if (pcVar3 == pcVar15 + -0x180b15b27) {
            pcVar3 = pcVar3 + (longlong)pcVar6;
            pcVar13 = pcVar14;
            if (pcVar3 <= pcVar6) break;
            lVar8 = (longlong)"eyebrow_mesh" - (longlong)pcVar6;
            while (*pcVar6 == pcVar6[lVar8]) {
              pcVar6 = pcVar6 + 1;
              if (pcVar3 <= pcVar6) goto LAB_180585c6e;
            }
          }
        }
LAB_180585c6e:
        pcVar14 = pcVar18;
        pcVar15 = pcVar18;
        if (0 < *(int *)(param_1 + 0x3a0)) {
          do {
            plVar12 = (longlong *)(pcVar15 + *(longlong *)(param_1 + 0x398));
            pcVar6 = "name";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (puVar16 = *(undefined8 **)(pcVar13 + 0x40); puVar16 != (undefined8 *)0x0;
                puVar16 = (undefined8 *)puVar16[6]) {
              pcVar6 = (char *)*puVar16;
              if (pcVar6 == (char *)0x0) {
                pcVar6 = &DAT_180e57a6c;
                pcVar7 = pcVar18;
              }
              else {
                pcVar7 = (char *)puVar16[2];
              }
              if (pcVar7 == pcVar3 + -0x180ae5f8f) {
                pcVar7 = pcVar6 + (longlong)pcVar7;
                if (pcVar7 <= pcVar6) {
LAB_180585cf1:
                  puVar10 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
                    puVar10 = (undefined1 *)puVar16[1];
                  }
                  (**(code **)(*plVar12 + 0x10))(plVar12,puVar10);
                  break;
                }
                lVar8 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
                while (*pcVar6 == pcVar6[lVar8]) {
                  pcVar6 = pcVar6 + 1;
                  if (pcVar7 <= pcVar6) goto LAB_180585cf1;
                }
              }
            }
            lVar8 = resource_find_meta_mesh_warn(DAT_180d91db8,plVar12,1);
            plVar12[4] = lVar8;
            pcVar6 = "eyebrow_mesh";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (pcVar6 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar18, pcVar6 != (char *)0x0;
                pcVar6 = *(char **)(pcVar6 + 0x58)) {
              pcVar7 = *(char **)pcVar6;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar4 = pcVar18;
              }
              else {
                pcVar4 = *(char **)(pcVar6 + 0x10);
              }
              if (pcVar4 == pcVar3 + -0x180b15b27) {
                pcVar4 = pcVar4 + (longlong)pcVar7;
                pcVar13 = pcVar6;
                if (pcVar4 <= pcVar7) break;
                lVar8 = (longlong)"eyebrow_mesh" - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar8]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar4 <= pcVar7) goto LAB_180585d98;
                }
              }
            }
LAB_180585d98:
            uVar17 = (int)pcVar14 + 1;
            pcVar14 = (char *)(ulonglong)uVar17;
            pcVar15 = pcVar15 + 0x58;
          } while ((int)uVar17 < *(int *)(param_1 + 0x3a0));
        }
        return;
      }
      lVar8 = (longlong)"eyebrow_meshes" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar8]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar13 <= pcVar14) goto LAB_180585a50;
      }
    }
    puVar16 = (undefined8 *)puVar16[0xb];
  } while( true );
}




/* parse_voice_types @ 0x180585dc0 */

void parse_voice_types(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  char *pcVar17;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  undefined8 local_38;
  
  pcVar17 = (char *)0x0;
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  pcVar13 = "voice_types";
  do {
    pcVar14 = pcVar13;
    pcVar13 = pcVar14 + 1;
  } while (*pcVar13 != '\0');
  pcVar14 = pcVar14 + -0x180b15c07;
  puVar15 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar15 == (undefined8 *)0x0) {
      return;
    }
    pcVar13 = (char *)*puVar15;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar15[2];
    }
    if (pcVar12 == pcVar14) {
      pcVar12 = pcVar12 + (longlong)pcVar13;
      if (pcVar12 <= pcVar13) {
LAB_180585e58:
        pcVar13 = "voice_type";
        do {
          pcVar6 = pcVar13;
          pcVar13 = pcVar6 + 1;
        } while (*pcVar13 != '\0');
        for (puVar10 = (undefined8 *)puVar15[6]; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[0xb]) {
          pcVar13 = (char *)*puVar10;
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_180e57a6c;
            pcVar3 = pcVar17;
          }
          else {
            pcVar3 = (char *)puVar10[2];
          }
          if (pcVar3 == pcVar6 + -0x180b15bf7) {
            pcVar14 = pcVar3 + (longlong)pcVar13;
            pcVar3 = pcVar17;
            if (pcVar14 <= pcVar13) {
LAB_180585ed0:
              do {
                uVar16 = (int)pcVar3 + 1;
                pcVar13 = "voice_type";
                do {
                  pcVar6 = pcVar13;
                  pcVar13 = pcVar6 + 1;
                } while (*pcVar13 != '\0');
                while( true ) {
                  do {
                    puVar10 = (undefined8 *)puVar10[0xb];
                    if (puVar10 == (undefined8 *)0x0) goto LAB_180585f36;
                    pcVar13 = (char *)*puVar10;
                    if (pcVar13 == (char *)0x0) {
                      pcVar13 = &DAT_180e57a6c;
                      pcVar3 = pcVar17;
                    }
                    else {
                      pcVar3 = (char *)puVar10[2];
                    }
                  } while (pcVar3 != pcVar6 + -0x180b15bf7);
                  pcVar14 = pcVar3 + (longlong)pcVar13;
                  pcVar3 = (char *)(ulonglong)uVar16;
                  if (pcVar14 <= pcVar13) break;
                  pcVar12 = "voice_type" + -(longlong)pcVar13;
                  while (*pcVar13 == pcVar12[(longlong)pcVar13]) {
                    pcVar13 = pcVar13 + 1;
                    if (pcVar14 <= pcVar13) goto LAB_180585ed0;
                  }
                }
              } while( true );
            }
            pcVar12 = "voice_type" + -(longlong)pcVar13;
            while (*pcVar13 == pcVar12[(longlong)pcVar13]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar14 <= pcVar13) goto LAB_180585ed0;
            }
          }
        }
LAB_180585f36:
        *(uint *)(param_1 + 0x3c0) = uVar16;
        pcVar13 = pcVar17;
        if (uVar16 != 0) {
          pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16 * 8,
                                          CONCAT71((int7)((ulonglong)pcVar12 >> 8),0x12),pcVar14,
                                          0xfffffffffffffffe);
        }
        *(char **)(param_1 + 0x3b8) = pcVar13;
        pcVar13 = "voice_type";
        do {
          pcVar14 = pcVar13;
          pcVar13 = pcVar14 + 1;
        } while (*pcVar13 != '\0');
        for (pcVar13 = (char *)puVar15[6]; pcVar12 = pcVar17, pcVar13 != (char *)0x0;
            pcVar13 = *(char **)(pcVar13 + 0x58)) {
          pcVar6 = *(char **)pcVar13;
          if (pcVar6 == (char *)0x0) {
            pcVar6 = &DAT_180e57a6c;
            pcVar3 = pcVar17;
          }
          else {
            pcVar3 = *(char **)(pcVar13 + 0x10);
          }
          if (pcVar3 == pcVar14 + -0x180b15bf7) {
            pcVar3 = pcVar6 + (longlong)pcVar3;
            pcVar12 = pcVar13;
            if (pcVar3 <= pcVar6) break;
            lVar9 = (longlong)"voice_type" - (longlong)pcVar6;
            while (*pcVar6 == pcVar6[lVar9]) {
              pcVar6 = pcVar6 + 1;
              if (pcVar3 <= pcVar6) goto LAB_180585fce;
            }
          }
        }
LAB_180585fce:
        pcVar13 = pcVar17;
        pcVar14 = pcVar17;
        if (0 < *(int *)(param_1 + 0x3c0)) {
          do {
            local_50 = rglVarString::vftable;
            local_38 = 0;
            local_48 = (undefined1 *)0x0;
            local_40 = 0;
            pcVar6 = "name";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (puVar15 = *(undefined8 **)(pcVar12 + 0x40); puVar15 != (undefined8 *)0x0;
                puVar15 = (undefined8 *)puVar15[6]) {
              pcVar6 = (char *)*puVar15;
              if (pcVar6 == (char *)0x0) {
                pcVar6 = &DAT_180e57a6c;
                pcVar7 = pcVar17;
              }
              else {
                pcVar7 = (char *)puVar15[2];
              }
              if (pcVar7 == pcVar3 + -0x180ae5f8f) {
                pcVar7 = pcVar6 + (longlong)pcVar7;
                if (pcVar7 <= pcVar6) {
LAB_180586078:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar15[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_50,puVar11);
                  break;
                }
                lVar9 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
                while (*pcVar6 == pcVar6[lVar9]) {
                  pcVar6 = pcVar6 + 1;
                  if (pcVar7 <= pcVar6) goto LAB_180586078;
                }
              }
            }
            lVar9 = DAT_180da4dd8 - DAT_180da4dd0 >> 0x3f;
            pcVar6 = pcVar17;
            pcVar3 = pcVar17;
            if ((DAT_180da4dd8 - DAT_180da4dd0) / 0x60 + lVar9 != lVar9) {
              do {
                iVar2 = *(int *)(pcVar3 + DAT_180da4dd0 + 0x10);
                iVar8 = local_40;
                if (iVar2 == local_40) {
                  if (iVar2 != 0) {
                    pbVar4 = *(byte **)(pcVar3 + DAT_180da4dd0 + 8);
                    lVar9 = (longlong)local_48 - (longlong)pbVar4;
                    do {
                      pbVar1 = pbVar4 + lVar9;
                      iVar8 = (uint)*pbVar4 - (uint)*pbVar1;
                      if (iVar8 != 0) break;
                      pbVar4 = pbVar4 + 1;
                    } while (*pbVar1 != 0);
                  }
LAB_18058612e:
                  if (iVar8 == 0) {
                    pcVar6 = (char *)((longlong)(int)pcVar6 * 0x60 + DAT_180da4dd0);
                    goto LAB_180586187;
                  }
                }
                else if (iVar2 == 0) goto LAB_18058612e;
                uVar16 = (int)pcVar6 + 1;
                pcVar6 = (char *)(ulonglong)uVar16;
                pcVar3 = pcVar3 + 0x60;
              } while ((ulonglong)(longlong)(int)uVar16 <
                       (ulonglong)((DAT_180da4dd8 - DAT_180da4dd0) / 0x60));
            }
            puVar11 = &DAT_180a6d643;
            if (local_48 != (undefined1 *)0x0) {
              puVar11 = local_48;
            }
            FUN_180722320("Voice def can not be found \"%s\"",puVar11);
            pcVar6 = pcVar17;
LAB_180586187:
            *(char **)(pcVar14 + *(longlong *)(param_1 + 0x3b8)) = pcVar6;
            pcVar6 = "voice_type";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (pcVar6 = *(char **)(pcVar12 + 0x58); pcVar12 = pcVar17, pcVar6 != (char *)0x0;
                pcVar6 = *(char **)(pcVar6 + 0x58)) {
              pcVar7 = *(char **)pcVar6;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar5 = pcVar17;
              }
              else {
                pcVar5 = *(char **)(pcVar6 + 0x10);
              }
              if (pcVar5 == pcVar3 + -0x180b15bf7) {
                pcVar5 = pcVar5 + (longlong)pcVar7;
                pcVar12 = pcVar6;
                if (pcVar5 <= pcVar7) break;
                lVar9 = (longlong)"voice_type" - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar9]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar5 <= pcVar7) goto LAB_180586216;
                }
              }
            }
LAB_180586216:
            local_50 = rglVarString::vftable;
            if (local_48 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            uVar16 = (int)pcVar13 + 1;
            pcVar13 = (char *)(ulonglong)uVar16;
            pcVar14 = pcVar14 + 8;
          } while ((int)uVar16 < *(int *)(param_1 + 0x3c0));
        }
        return;
      }
      lVar9 = (longlong)"voice_types" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar9]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar12 <= pcVar13) goto LAB_180585e58;
      }
    }
    puVar15 = (undefined8 *)puVar15[0xb];
  } while( true );
}




/* FUN_180586290 @ 0x180586290 */

ulonglong FUN_180586290(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  
  puVar6 = *(ulonglong **)(param_1 + 0x38);
  uVar3 = 0;
  uVar7 = *(longlong *)(param_1 + 0x40) - (longlong)puVar6 >> 4;
  uVar5 = uVar3;
  if (uVar7 != 0) {
    do {
      if ((puVar6[1] & 1) != 0) {
        if (uVar3 != 0) {
          uVar2 = *puVar6;
          if ((*(byte *)(uVar2 + 0xfd) & 0x20) == 0) {
            uVar2 = find_ancestor_flag_0x20(*(undefined8 *)(uVar2 + 0x1b0));
          }
          iVar1 = *(int *)(uVar2 + 0x200);
          uVar2 = uVar3;
          if ((*(byte *)(uVar3 + 0xfd) & 0x20) == 0) {
            uVar2 = find_ancestor_flag_0x20(*(undefined8 *)(uVar3 + 0x1b0));
          }
          if (iVar1 <= *(int *)(uVar2 + 0x200)) goto LAB_180586310;
        }
        uVar3 = *puVar6;
      }
LAB_180586310:
      uVar4 = (int)uVar5 + 1;
      puVar6 = puVar6 + 2;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < uVar7);
  }
  return uVar3;
}




/* FUN_180586340 @ 0x180586340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180586340(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  longlong *local_128;
  char local_120;
  char local_11f;
  char local_11e;
  undefined8 ****local_118;
  undefined8 ****local_110;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined1 local_a0 [16];
  undefined8 *local_90;
  longlong local_70 [9];
  
  local_a8 = 0xfffffffffffffffe;
  local_70[6] = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    uVar14 = 0;
    local_f0 = 3;
    local_118 = &local_118;
    local_110 = &local_118;
    local_108 = (undefined8 *)0x0;
    local_100 = 0;
    local_f8 = 0;
    lVar11 = **(longlong **)(*(longlong *)(param_1 + 0x2a0) + 0x38);
    uVar4 = *(undefined8 *)(param_1 + 0x370);
    local_70[0] = FUN_180586290(uVar4);
    uVar5 = *(undefined8 *)(param_1 + 0x2b8);
    local_70[1] = FUN_180586290(uVar5);
    uVar6 = *(undefined8 *)(param_1 + 0x2d0);
    local_70[2] = FUN_180586290(uVar6);
    local_70[3] = uVar4;
    local_70[4] = uVar5;
    local_70[5] = uVar6;
    local_150 = (longlong *)0x0;
    local_148 = (longlong *)0x0;
    local_158 = (longlong *)local_140;
    local_128 = (longlong *)0x0;
    local_138 = 0;
    local_140[0] = 0;
    uVar15 = uVar14;
    uVar9 = DAT_180b26984;
    if (lVar11 != 0) {
      FUN_18026b7e0(&local_150,lVar11,4);
      uVar9 = DAT_180b26984;
    }
    do {
      lVar11 = *(longlong *)((longlong)local_70 + uVar15);
      iVar13 = (int)uVar14;
      if ((lVar11 != 0) &&
         (plVar7 = *(longlong **)((longlong)local_70 + uVar15 + 0x18), plVar7 != (longlong *)0x0)) {
        lVar10 = (**(code **)(*plVar7 + 0x188))();
        if ((*(char *)(lVar10 + 0xf6) < '\x01') && (iVar13 == 0)) {
          lVar12 = (longlong)*(char *)(*(longlong *)(param_1 + 0xa78) + 0xcc) * 0x1b0;
          lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xa78) + 0x140);
          local_e8 = *(undefined8 *)(lVar12 + lVar10);
          uStack_e0 = ((undefined8 *)(lVar12 + lVar10))[1];
          puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar10);
          local_d8 = *puVar1;
          uStack_d0 = puVar1[1];
          puVar2 = (undefined4 *)(lVar12 + 0x20 + lVar10);
          puVar3 = (undefined4 *)(lVar12 + 0x30 + lVar10);
          local_c8 = *puVar2;
          uStack_c4 = puVar2[1];
          uStack_c0 = puVar2[2];
          uStack_bc = puVar2[3];
          local_b8 = *puVar3;
          uStack_b4 = puVar3[1];
          uStack_b0 = puVar3[2];
          uStack_ac = puVar3[3];
        }
        else {
          local_d8 = _DAT_180ae2680;
          uStack_d0 = _UNK_180ae2688;
          local_e8 = _DAT_180ae2670;
          uStack_e0 = _UNK_180ae2678;
          local_c8 = DAT_180ae2690;
          uStack_c4 = _UNK_180ae2694;
          uStack_c0 = _UNK_180ae2698;
          uStack_bc = _UNK_180ae269c;
          local_b8 = _DAT_180ae26a0;
          uStack_b4 = _UNK_180ae26a4;
          uStack_b0 = _UNK_180ae26a8;
          uStack_ac = _UNK_180ae26ac;
        }
        local_168 = uVar9;
        lVar11 = FUN_18026fc00(&local_150,local_a0,lVar11,&local_e8);
        lVar10 = param_1 + 0x2d8 + (longlong)iVar13 * 0x30;
        puVar1 = local_90;
        if (lVar10 != lVar11) {
          linked_list_clear(lVar10);
          FUN_180276e90(lVar10,lVar11);
          puVar1 = local_90;
        }
        while (puVar1 != (undefined8 *)0x0) {
          physx_callback_node_destroy_recursive(local_a0,*puVar1);
          puVar8 = (undefined8 *)puVar1[1];
          FUN_18074b280(puVar1);
          puVar1 = puVar8;
        }
      }
      uVar14 = (ulonglong)(iVar13 + 1U);
      uVar15 = uVar15 + 8;
    } while ((int)(iVar13 + 1U) < 3);
    if (local_148 != (longlong *)0x0) {
      if (local_11e != '\0') {
        mesh_compute_bounds(local_150);
      }
      mesh_end_static_edit_operation(local_140);
      if (local_120 != '\0') {
        mesh_wait_and_clear_edits(local_150);
      }
      if (local_11f != '\0') {
        mesh_wait_and_clear_edits(local_150);
      }
      plVar7 = local_148;
      local_158 = local_148;
      local_148 = (longlong *)0x0;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
    }
    if ((local_150 != (longlong *)0x0) && (local_148 != (longlong *)0x0)) {
      if (local_11e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_140);
      if (local_120 != '\0') {
        mesh_wait_and_clear_edits(local_150);
      }
      if (local_11f != '\0') {
        mesh_wait_and_clear_edits(local_150);
      }
      plVar7 = local_148;
      local_158 = local_148;
      local_148 = (longlong *)0x0;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
    }
    local_158 = (longlong *)local_140;
    mesh_end_static_edit_operation(local_140);
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    puVar1 = local_108;
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x38))();
      puVar1 = local_108;
    }
    while (puVar1 != (undefined8 *)0x0) {
      physx_callback_node_destroy_recursive(&local_118,*puVar1);
      puVar8 = (undefined8 *)puVar1[1];
      FUN_18074b280(puVar1);
      puVar1 = puVar8;
    }
  }
  return;
}




/* parse_deform_keys @ 0x180586700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * parse_deform_keys(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  undefined1 *_Dst;
  ulonglong *puVar17;
  ulonglong *puVar18;
  byte *pbVar19;
  ulonglong *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong *puVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong lVar26;
  byte *pbVar27;
  char *pcVar28;
  char *pcVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  undefined **local_d0;
  undefined1 *local_c8;
  int local_c0;
  ulonglong local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong *local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong *local_48;
  
  local_90 = 0xfffffffffffffffe;
  local_48 = (ulonglong *)(DAT_180cfa388 ^ (ulonglong)auStack_f8);
  puVar18 = (ulonglong *)0x0;
  uVar30 = 0;
  *(undefined4 *)((longlong)param_1 + 0x298) = 0;
  *(undefined8 *)((longlong)param_1 + 0x290) = 0;
  pcVar28 = "deform_keys";
  do {
    pcVar29 = pcVar28;
    pcVar28 = pcVar29 + 1;
  } while (*pcVar28 != '\0');
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  puVar15 = local_48;
joined_r0x00018058676a:
  if (puVar5 == (undefined8 *)0x0) {
    return puVar15;
  }
  pbVar19 = (byte *)*puVar5;
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = &DAT_180e57a6c;
    puVar15 = puVar18;
  }
  else {
    puVar15 = (ulonglong *)puVar5[2];
  }
  if (puVar15 == (ulonglong *)(pcVar29 + -0x180b15c27)) {
    pbVar27 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
    if (pbVar27 <= pbVar19) {
LAB_1805867b0:
      pcVar28 = "deform_key";
      do {
        pcVar29 = pcVar28;
        pcVar28 = pcVar29 + 1;
      } while (*pcVar28 != '\0');
      for (puVar22 = (undefined8 *)puVar5[6]; puVar22 != (undefined8 *)0x0;
          puVar22 = (undefined8 *)puVar22[0xb]) {
        pbVar19 = (byte *)*puVar22;
        if (pbVar19 == (byte *)0x0) {
          pbVar19 = &DAT_180e57a6c;
          puVar15 = puVar18;
        }
        else {
          puVar15 = (ulonglong *)puVar22[2];
        }
        if (puVar15 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
          pbVar2 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
          puVar15 = puVar18;
          if (pbVar2 <= pbVar19) {
LAB_180586830:
            do {
              uVar30 = (int)puVar15 + 1;
              pcVar28 = "deform_key";
              do {
                pcVar29 = pcVar28;
                pcVar28 = pcVar29 + 1;
              } while (*pcVar28 != '\0');
              while( true ) {
                do {
                  puVar22 = (undefined8 *)puVar22[0xb];
                  if (puVar22 == (undefined8 *)0x0) goto LAB_180586896;
                  pbVar19 = (byte *)*puVar22;
                  if (pbVar19 == (byte *)0x0) {
                    pbVar19 = &DAT_180e57a6c;
                    puVar15 = puVar18;
                  }
                  else {
                    puVar15 = (ulonglong *)puVar22[2];
                  }
                } while (puVar15 != (ulonglong *)(pcVar29 + -0x180b15c17));
                pbVar2 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
                puVar15 = (ulonglong *)(ulonglong)uVar30;
                if (pbVar2 <= pbVar19) break;
                pbVar27 = (byte *)("deform_key" + -(longlong)pbVar19);
                while (*pbVar19 == pbVar27[(longlong)pbVar19]) {
                  pbVar19 = pbVar19 + 1;
                  if (pbVar2 <= pbVar19) goto LAB_180586830;
                }
              }
            } while( true );
          }
          pbVar27 = (byte *)("deform_key" + -(longlong)pbVar19);
          while (*pbVar19 == pbVar27[(longlong)pbVar19]) {
            pbVar19 = pbVar19 + 1;
            if (pbVar2 <= pbVar19) goto LAB_180586830;
          }
        }
      }
LAB_180586896:
      *(uint *)((longlong)param_1 + 0x298) = uVar30;
      pcVar28 = "deform_key";
      do {
        pcVar29 = pcVar28;
        pcVar28 = pcVar29 + 1;
      } while (*pcVar28 != '\0');
      for (puVar15 = (ulonglong *)puVar5[6]; puVar17 = puVar18, puVar15 != (ulonglong *)0x0;
          puVar15 = (ulonglong *)puVar15[0xb]) {
        pbVar19 = (byte *)*puVar15;
        if (pbVar19 == (byte *)0x0) {
          pbVar19 = &DAT_180e57a6c;
        }
        else {
          puVar17 = (ulonglong *)puVar15[2];
        }
        if (puVar17 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
          pbVar27 = (byte *)((longlong)puVar17 + (longlong)pbVar19);
          puVar17 = puVar15;
          if (pbVar27 <= pbVar19) break;
          lVar21 = (longlong)"deform_key" - (longlong)pbVar19;
          while (*pbVar19 == pbVar19[lVar21]) {
            pbVar19 = pbVar19 + 1;
            if (pbVar27 <= pbVar19) goto LAB_1805868fe;
          }
        }
      }
LAB_1805868fe:
      uVar25 = (ulonglong)(int)uVar30;
      puVar15 = puVar18;
      local_d8 = param_1;
      if (uVar30 != 0) {
        puVar16 = (ulonglong *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,uVar25 * 0xa8 + 0x10,
                                CONCAT71((int7)((ulonglong)pbVar27 >> 8),0x12));
        *puVar16 = uVar25 << 0x20 | 0xa8;
        uVar11 = _UNK_180b2875c;
        uVar10 = _UNK_180b28758;
        uVar9 = _UNK_180b28754;
        uVar14 = _DAT_180b28750;
        uVar8 = _UNK_180b28628;
        uVar7 = _DAT_180b28620;
        puVar20 = puVar16 + 7;
        puVar23 = puVar18;
        do {
          local_88 = puVar20 + -5;
          *local_88 = (ulonglong)rglString_base::vftable;
          puVar20[-4] = 0;
          *(undefined4 *)(puVar20 + -3) = 0;
          *local_88 = (ulonglong)rglVarString::vftable;
          puVar20[-2] = 0;
          puVar20[-4] = 0;
          *(undefined4 *)(puVar20 + -3) = 0;
          local_b0 = puVar20 + -1;
          *local_b0 = (ulonglong)rglString_base::vftable;
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          *local_b0 = (ulonglong)rglVarString::vftable;
          puVar20[2] = 0;
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          *(undefined8 *)((longlong)puVar20 + 0x4c) = 0;
          puVar20[0xd] = 0;
          puVar20[0xe] = 0;
          puVar20[0xf] = 0;
          puVar20[3] = 0;
          puVar20[4] = 0;
          *(undefined2 *)(puVar20 + 5) = 0;
          *(undefined1 *)((longlong)puVar20 + 0x2a) = 0;
          *(undefined4 *)((longlong)puVar20 + 0x2c) = uVar14;
          *(undefined4 *)(puVar20 + 6) = uVar9;
          *(undefined4 *)((longlong)puVar20 + 0x34) = uVar10;
          *(undefined4 *)(puVar20 + 7) = uVar11;
          *(undefined4 *)((longlong)puVar20 + 0x3c) = uVar14;
          *(undefined4 *)(puVar20 + 8) = uVar9;
          *(undefined4 *)((longlong)puVar20 + 0x44) = uVar10;
          *(undefined4 *)(puVar20 + 9) = uVar11;
          *(undefined8 *)((longlong)puVar20 + 0x54) = uVar7;
          *(undefined8 *)((longlong)puVar20 + 0x5c) = uVar8;
          uVar30 = (int)puVar23 + 1;
          puVar23 = (ulonglong *)(ulonglong)uVar30;
          puVar20 = puVar20 + 0x15;
          puVar15 = puVar16 + 2;
        } while ((ulonglong)(longlong)(int)uVar30 < uVar25);
      }
      *(ulonglong **)((longlong)param_1 + 0x290) = puVar15;
      lVar21 = *(longlong *)((longlong)param_1 + 0x370);
      plVar24 = *(longlong **)(lVar21 + 0x38);
      lVar26 = *plVar24;
      puVar15 = puVar18;
      if (*(longlong *)(lVar21 + 0x40) - (longlong)plVar24 >> 4 != 0) {
        do {
          lVar6 = *(longlong *)((longlong)plVar24 + (longlong)puVar18);
          local_80 = rglConstString<32>::vftable;
          local_78 = local_68;
          local_68[0] = '\0';
          local_70 = 0xe;
          strcpy_s(local_68,0x20,"face_base_mesh");
          _Dst = (undefined1 *)0x0;
          local_d0 = rglVarString::vftable;
          local_b8 = 0;
          local_c8 = (undefined1 *)0x0;
          local_c0 = 0;
          if (local_70 == 0) {
LAB_180586b20:
            if ((local_78 != (char *)0x0) && (local_c0 = 0, _Dst != (undefined1 *)0x0)) {
              *_Dst = 0;
            }
          }
          else {
            iVar13 = local_70 + 1;
            if (iVar13 < 0x10) {
              iVar13 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
            *_Dst = 0;
            local_c8 = _Dst;
            uVar14 = FUN_18074b310();
            local_b8 = CONCAT44(local_b8._4_4_,uVar14);
            if (local_70 < 1) goto LAB_180586b20;
            pcVar28 = "";
            if (local_78 != (char *)0x0) {
              pcVar28 = local_78;
            }
            memcpy(_Dst,pcVar28,(longlong)(local_70 + 1));
            local_c0 = local_70;
          }
          cVar12 = find_varstring_in_vector(lVar6 + 0x218,&local_d0);
          local_d0 = rglVarString::vftable;
          if (_Dst != (undefined1 *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_c8 = (undefined1 *)0x0;
          local_b8 = local_b8 & 0xffffffff00000000;
          local_d0 = rglString_base::vftable;
          local_80 = rglString_base::vftable;
          param_1 = local_d8;
          if (cVar12 != '\0') {
            lVar26 = *(longlong *)(*(longlong *)(lVar21 + 0x38) + (longlong)(int)puVar15 * 0x10);
            break;
          }
          uVar30 = (int)puVar15 + 1;
          puVar18 = puVar18 + 2;
          plVar24 = *(longlong **)(lVar21 + 0x38);
          puVar15 = (ulonglong *)(ulonglong)uVar30;
        } while ((ulonglong)(longlong)(int)uVar30 <
                 (ulonglong)(*(longlong *)(lVar21 + 0x40) - (longlong)plVar24 >> 4));
      }
      local_a0 = 0;
      local_a8 = lVar26;
      iVar13 = _Thrd_id();
      while( true ) {
        LOCK();
        cVar12 = *(char *)(lVar26 + 0xec);
        bVar31 = cVar12 == '\0';
        if (bVar31) {
          *(char *)(lVar26 + 0xec) = '\x01';
          cVar12 = '\0';
        }
        UNLOCK();
        if (bVar31) break;
        if (*(int *)(lVar26 + 0xf0) == iVar13) goto LAB_180586c06;
        Sleep(0);
      }
      cVar12 = '\0';
LAB_180586c06:
      LOCK();
      *(int *)(lVar26 + 0xe8) = *(int *)(lVar26 + 0xe8) + 1;
      UNLOCK();
      mesh_generate_edit_data_from_buffers(lVar26,0);
      if (cVar12 == '\0') {
        LOCK();
        *(undefined1 *)(lVar26 + 0xec) = 0;
        UNLOCK();
      }
      puVar15 = (ulonglong *)0x0;
      local_98 = *(undefined8 *)(lVar26 + 0x210);
      puVar18 = puVar15;
      if (0 < *(int *)((longlong)param_1 + 0x298)) {
        do {
          parse_helmet_deform_keys((longlong)(int)puVar18 * 0xa8 + *(longlong *)((longlong)param_1 + 0x290),
                        puVar17,&local_a8);
          pcVar28 = "deform_key";
          do {
            pcVar29 = pcVar28;
            pcVar28 = pcVar29 + 1;
          } while (*pcVar28 != '\0');
          for (puVar20 = (ulonglong *)puVar17[0xb]; puVar17 = puVar15, puVar20 != (ulonglong *)0x0;
              puVar20 = (ulonglong *)puVar20[0xb]) {
            pcVar28 = (char *)*puVar20;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
            }
            else {
              puVar17 = (ulonglong *)puVar20[2];
            }
            if (puVar17 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
              pcVar3 = (char *)((longlong)puVar17 + (longlong)pcVar28);
              puVar17 = puVar20;
              if (pcVar3 <= pcVar28) break;
              lVar21 = (longlong)"deform_key" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar21]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar3 <= pcVar28) goto LAB_180586cde;
              }
            }
          }
LAB_180586cde:
          uVar30 = (int)puVar18 + 1;
          puVar18 = (ulonglong *)(ulonglong)uVar30;
        } while ((int)uVar30 < *(int *)((longlong)param_1 + 0x298));
      }
      while( true ) {
        LOCK();
        cVar12 = *(char *)(lVar26 + 0xec);
        bVar31 = cVar12 == '\0';
        if (bVar31) {
          *(char *)(lVar26 + 0xec) = '\x01';
          cVar12 = '\0';
        }
        UNLOCK();
        if (bVar31) break;
        iVar13 = _Thrd_id();
        if ((*(int *)(lVar26 + 0xf0) == iVar13) || (*(int *)(lVar26 + 0xf0) != 0))
        goto LAB_180586d1e;
        Sleep(0);
      }
      cVar12 = '\0';
LAB_180586d1e:
      LOCK();
      puVar1 = (uint *)(lVar26 + 0xe8);
      uVar30 = *puVar1;
      puVar18 = (ulonglong *)(ulonglong)uVar30;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if (cVar12 == '\0') {
        if ((((uVar30 == 1) && (*(longlong *)(lVar26 + 0x210) != 0)) &&
            (mesh_cache_mesh_stats(lVar26), *(char *)(lVar26 + 0xfc) == '\0')) &&
           ((*(char *)(lVar26 + 0xf4) == '\0' &&
            (((*(byte *)(lVar26 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar26 + 0xfe) & 1) == 0)))))) {
          local_d8 = *(longlong **)(lVar26 + 0x210);
          *(undefined8 *)(lVar26 + 0x210) = 0;
          if (local_d8 != (longlong *)0x0) {
            (**(code **)(*local_d8 + 0x38))();
          }
        }
        LOCK();
        bVar4 = *(byte *)(lVar26 + 0xec);
        *(byte *)(lVar26 + 0xec) = 0;
        puVar18 = (ulonglong *)(ulonglong)bVar4;
        UNLOCK();
      }
      return puVar18;
    }
    lVar21 = (longlong)"deform_keys" - (longlong)pbVar19;
    while (puVar15 = (ulonglong *)(ulonglong)pbVar19[lVar21], *pbVar19 == pbVar19[lVar21]) {
      pbVar19 = pbVar19 + 1;
      if (pbVar27 <= pbVar19) goto LAB_1805867b0;
    }
  }
  puVar5 = (undefined8 *)puVar5[0xb];
  goto joined_r0x00018058676a;
}




/* parse_constraints @ 0x180586dc0 */

void parse_constraints(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulonglong uVar15;
  char *pcVar16;
  char *pcVar17;
  longlong lVar18;
  int iVar19;
  uint local_res18;
  undefined8 *local_res20;
  longlong local_90;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  
  pcVar16 = "constraints";
  do {
    pcVar17 = pcVar16;
    pcVar16 = pcVar17 + 1;
  } while (*pcVar16 != '\0');
  puVar13 = *(undefined8 **)(param_2 + 0x30);
  if (puVar13 != (undefined8 *)0x0) {
    pcVar16 = (char *)0x0;
    do {
      pcVar6 = (char *)*puVar13;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar5 = pcVar16;
      }
      else {
        pcVar5 = (char *)puVar13[2];
      }
      if (pcVar5 == pcVar17 + -0x180b15b9f) {
        pcVar5 = pcVar5 + (longlong)pcVar6;
        if (pcVar5 <= pcVar6) {
LAB_180586e58:
          pcVar17 = "constraint";
          do {
            pcVar6 = pcVar17;
            pcVar17 = pcVar6 + 1;
          } while (*pcVar17 != '\0');
          for (puVar8 = (undefined8 *)puVar13[6]; uVar12 = 0, puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[0xb]) {
            pcVar17 = (char *)*puVar8;
            if (pcVar17 == (char *)0x0) {
              pcVar17 = &DAT_180e57a6c;
              pcVar5 = pcVar16;
            }
            else {
              pcVar5 = (char *)puVar8[2];
            }
            if (pcVar5 == pcVar6 + -0x180b15b8f) {
              pcVar5 = pcVar5 + (longlong)pcVar17;
              pcVar4 = pcVar16;
              if (pcVar5 <= pcVar17) {
LAB_180586ed0:
                do {
                  uVar12 = (int)pcVar4 + 1;
                  pcVar17 = "constraint";
                  do {
                    pcVar6 = pcVar17;
                    pcVar17 = pcVar6 + 1;
                  } while (*pcVar17 != '\0');
                  while( true ) {
                    do {
                      puVar8 = (undefined8 *)puVar8[0xb];
                      if (puVar8 == (undefined8 *)0x0) goto LAB_180586f36;
                      pcVar17 = (char *)*puVar8;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = &DAT_180e57a6c;
                        pcVar5 = pcVar16;
                      }
                      else {
                        pcVar5 = (char *)puVar8[2];
                      }
                    } while (pcVar5 != pcVar6 + -0x180b15b8f);
                    pcVar5 = pcVar5 + (longlong)pcVar17;
                    pcVar4 = (char *)(ulonglong)uVar12;
                    if (pcVar5 <= pcVar17) break;
                    lVar7 = (longlong)"constraint" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar7]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar5 <= pcVar17) goto LAB_180586ed0;
                    }
                  }
                } while( true );
              }
              lVar7 = (longlong)"constraint" - (longlong)pcVar17;
              while (*pcVar17 == pcVar17[lVar7]) {
                pcVar17 = pcVar17 + 1;
                if (pcVar5 <= pcVar17) goto LAB_180586ed0;
              }
            }
          }
LAB_180586f36:
          local_78 = rglVarString::vftable;
          local_60 = 0;
          local_70 = 0;
          local_68 = 0;
          local_58 = rglVarString::vftable;
          local_40 = 0;
          local_50 = 0;
          local_48 = 0;
          pcVar17 = "constraint";
          do {
            pcVar6 = pcVar17;
            pcVar17 = pcVar6 + 1;
          } while (*pcVar17 != '\0');
          local_res20 = (undefined8 *)puVar13[6];
          do {
            if (local_res20 == (undefined8 *)0x0) {
LAB_1805876d0:
              local_50 = 0;
              local_40 = local_40 & 0xffffffff00000000;
              local_58 = rglString_base::vftable;
              local_78 = rglVarString::vftable;
              if (local_70 == 0) {
                return;
              }
              FUN_18074b280();
              return;
            }
            pcVar17 = (char *)*local_res20;
            if (pcVar17 == (char *)0x0) {
              pcVar17 = &DAT_180e57a6c;
              pcVar5 = pcVar16;
            }
            else {
              pcVar5 = (char *)local_res20[2];
            }
            if (pcVar5 == pcVar6 + -0x180b15b8f) {
              pcVar5 = pcVar5 + (longlong)pcVar17;
              if (pcVar5 <= pcVar17) {
LAB_180586fd6:
                plVar1 = (longlong *)(param_1 + 0xa00);
                uVar15 = (ulonglong)(int)uVar12;
                uVar2 = (*(longlong *)(param_1 + 0xa08) - *plVar1) / 0xa0c;
                if (uVar2 < uVar15) {
                  FUN_180590b80(plVar1,uVar15 - uVar2);
                }
                else {
                  *(ulonglong *)(param_1 + 0xa08) = uVar15 * 0xa0c + *plVar1;
                }
                local_res18 = 0;
                if (0 < (longlong)uVar15) {
                  local_90 = 0;
                  do {
                    pcVar6 = (char *)0x0;
                    pcVar17 = "proportional_negative_and_positive";
                    do {
                      pcVar5 = pcVar17;
                      pcVar17 = pcVar5 + 1;
                    } while (*pcVar17 != '\0');
                    puVar13 = (undefined8 *)local_res20[8];
                    puVar8 = puVar13;
LAB_180587079:
                    if (puVar8 == (undefined8 *)0x0) {
                      FUN_180722320("Unknown constraint type!");
                    }
                    else {
                      pcVar17 = (char *)*puVar8;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = &DAT_180e57a6c;
                        pcVar4 = pcVar6;
                      }
                      else {
                        pcVar4 = (char *)puVar8[2];
                      }
                      if (pcVar4 != pcVar5 + -0x180b15bcf) goto LAB_1805870f4;
                      pcVar4 = pcVar4 + (longlong)pcVar17;
                      if (pcVar17 < pcVar4) {
                        lVar7 = (longlong)"proportional_negative_and_positive" - (longlong)pcVar17;
                        while (*pcVar17 == pcVar17[lVar7]) {
                          pcVar17 = pcVar17 + 1;
                          if (pcVar4 <= pcVar17) goto LAB_1805870b7;
                        }
                        goto LAB_1805870f4;
                      }
LAB_1805870b7:
                      lVar7 = *(longlong *)(param_1 + 0xa00) + 0xa08 +
                              (longlong)(int)pcVar16 * 0xa0c;
                      pcVar16 = "proportional_negative_and_positive";
                      do {
                        pcVar17 = pcVar16;
                        pcVar16 = pcVar17 + 1;
                      } while (*pcVar16 != '\0');
                      for (; pcVar16 = pcVar6, puVar13 != (undefined8 *)0x0;
                          puVar13 = (undefined8 *)puVar13[6]) {
                        pcVar16 = (char *)*puVar13;
                        if (pcVar16 == (char *)0x0) {
                          pcVar16 = &DAT_180e57a6c;
                          pcVar5 = pcVar6;
                        }
                        else {
                          pcVar5 = (char *)puVar13[2];
                        }
                        if (pcVar5 == pcVar17 + -0x180b15bcf) {
                          pcVar5 = pcVar5 + (longlong)pcVar16;
                          if (pcVar5 <= pcVar16) {
LAB_180587130:
                            pcVar16 = &DAT_180e57a6c;
                            if ((char *)puVar13[1] != (char *)0x0) {
                              pcVar16 = (char *)puVar13[1];
                            }
                            break;
                          }
                          lVar9 = (longlong)"proportional_negative_and_positive" - (longlong)pcVar16
                          ;
                          while (*pcVar16 == pcVar16[lVar9]) {
                            pcVar16 = pcVar16 + 1;
                            if (pcVar5 <= pcVar16) goto LAB_180587130;
                          }
                        }
                      }
                      if ((lVar7 != 0) && (pcVar16 != (char *)0x0)) {
                        sscanf(pcVar16,"%f",lVar7);
                      }
                      *(undefined4 *)(local_90 * 0xa0c + 0xa04 + *plVar1) = 4;
                    }
                    pcVar16 = "term";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar13 = (undefined8 *)local_res20[6]; puVar13 != (undefined8 *)0x0;
                        puVar13 = (undefined8 *)puVar13[0xb]) {
                      pcVar16 = (char *)*puVar13;
                      if (pcVar16 == (char *)0x0) {
                        pcVar16 = &DAT_180e57a6c;
                        pcVar5 = pcVar6;
                      }
                      else {
                        pcVar5 = (char *)puVar13[2];
                      }
                      if (pcVar5 == pcVar17 + -0x180b15c7b) {
                        pcVar5 = pcVar16 + (longlong)pcVar5;
                        if (pcVar5 <= pcVar16) {
LAB_1805871ec:
                          iVar19 = 0;
LAB_1805871f0:
                          do {
                            iVar19 = iVar19 + 1;
                            pcVar16 = "term";
                            do {
                              pcVar17 = pcVar16;
                              pcVar16 = pcVar17 + 1;
                            } while (*pcVar16 != '\0');
                            while( true ) {
                              do {
                                puVar13 = (undefined8 *)puVar13[0xb];
                                if (puVar13 == (undefined8 *)0x0) goto LAB_180587265;
                                pcVar16 = (char *)*puVar13;
                                if (pcVar16 == (char *)0x0) {
                                  pcVar6 = (char *)0x0;
                                  pcVar16 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar6 = (char *)puVar13[2];
                                }
                              } while (pcVar6 != pcVar17 + -0x180b15c7b);
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) break;
                              lVar7 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar7]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_1805871f0;
                              }
                            }
                          } while( true );
                        }
                        lVar7 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar7]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar5 <= pcVar16) goto LAB_1805871ec;
                        }
                      }
                    }
                    iVar19 = 0;
LAB_180587265:
                    iVar14 = 0x140;
                    if (iVar19 < 0x140) {
                      iVar14 = iVar19;
                    }
                    lVar7 = local_90 * 0xa0c;
                    *(int *)(lVar7 + *plVar1) = iVar14;
                    pcVar16 = "term";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar13 = (undefined8 *)local_res20[6]; puVar13 != (undefined8 *)0x0;
                        puVar13 = (undefined8 *)puVar13[0xb]) {
                      pcVar16 = (char *)*puVar13;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar13[2];
                      }
                      if (pcVar6 == pcVar17 + -0x180b15c7b) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) goto LAB_1805872e8;
                        lVar9 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar9]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_1805872e8;
                        }
                      }
                    }
                    puVar13 = (undefined8 *)0x0;
LAB_1805872e8:
                    iVar14 = 0;
                    lVar9 = 0;
                    if (0 < iVar19) {
                      do {
                        lVar10 = *plVar1;
                        lVar18 = (longlong)(int)local_res18 * 0xa0c + 4;
                        if (iVar14 < *(int *)(lVar10 + lVar7)) {
                          lVar18 = lVar18 + lVar10 + (longlong)iVar14 * 8;
                          pcVar16 = "coefficient";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c6f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_180587382:
                                pcVar16 = &DAT_180e57a6c;
                                if ((char *)puVar8[1] != (char *)0x0) {
                                  pcVar16 = (char *)puVar8[1];
                                }
                                goto LAB_1805873a5;
                              }
                              lVar10 = (longlong)"coefficient" - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar10]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587382;
                              }
                            }
                          }
                          pcVar16 = (char *)0x0;
LAB_1805873a5:
                          if ((lVar18 != 0) && (pcVar16 != (char *)0x0)) {
                            sscanf(pcVar16,"%f",lVar18);
                          }
                          pcVar16 = "key_id";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c8f) {
                              pcVar6 = pcVar16 + (longlong)pcVar6;
                              if (pcVar6 <= pcVar16) {
LAB_180587420:
                                puVar11 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                                  puVar11 = (undefined1 *)puVar8[1];
                                }
                                (*(code *)local_78[2])(&local_78,puVar11);
                                break;
                              }
                              lVar18 = (longlong)&DAT_180b15c90 - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar18]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587420;
                              }
                            }
                          }
                          uVar3 = FUN_1805846b0(param_1,&local_78);
                          *(undefined4 *)(lVar7 + lVar9 * 8 + 8 + *plVar1) = uVar3;
                        }
                        else {
                          lVar18 = lVar18 + lVar10;
                          pcVar16 = "coefficient";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c6f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_1805874c0:
                                pcVar16 = &DAT_180e57a6c;
                                if ((char *)puVar8[1] != (char *)0x0) {
                                  pcVar16 = (char *)puVar8[1];
                                }
                                goto LAB_1805874e3;
                              }
                              lVar10 = (longlong)"coefficient" - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar10]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_1805874c0;
                              }
                            }
                          }
                          pcVar16 = (char *)0x0;
LAB_1805874e3:
                          if ((lVar18 != 0) && (pcVar16 != (char *)0x0)) {
                            sscanf(pcVar16,"%f",lVar18);
                          }
                          pcVar16 = "key_id";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c8f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_180587561:
                                puVar11 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                                  puVar11 = (undefined1 *)puVar8[1];
                                }
                                (*(code *)local_78[2])(&local_78,puVar11);
                                break;
                              }
                              lVar18 = (longlong)&DAT_180b15c90 - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar18]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587561;
                              }
                            }
                          }
                          uVar3 = FUN_1805846b0(param_1,&local_78);
                          *(undefined4 *)(lVar7 + 8 + *plVar1) = uVar3;
                        }
                        pcVar16 = "term";
                        do {
                          pcVar17 = pcVar16;
                          pcVar16 = pcVar17 + 1;
                        } while (*pcVar16 != '\0');
                        for (puVar13 = (undefined8 *)puVar13[0xb]; puVar13 != (undefined8 *)0x0;
                            puVar13 = (undefined8 *)puVar13[0xb]) {
                          pcVar16 = (char *)*puVar13;
                          if (pcVar16 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar16 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar13[2];
                          }
                          if (pcVar6 == pcVar17 + -0x180b15c7b) {
                            pcVar6 = pcVar6 + (longlong)pcVar16;
                            if (pcVar6 <= pcVar16) goto LAB_180587614;
                            lVar18 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                            while (*pcVar16 == pcVar16[lVar18]) {
                              pcVar16 = pcVar16 + 1;
                              if (pcVar6 <= pcVar16) goto LAB_180587614;
                            }
                          }
                        }
                        puVar13 = (undefined8 *)0x0;
LAB_180587614:
                        iVar14 = iVar14 + 1;
                        lVar9 = lVar9 + 1;
                      } while (iVar14 < iVar19);
                    }
                    pcVar16 = "constraint";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    while (local_res20 = (undefined8 *)local_res20[0xb],
                          local_res20 != (undefined8 *)0x0) {
                      pcVar16 = (char *)*local_res20;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)local_res20[2];
                      }
                      if (pcVar6 == pcVar17 + -0x180b15b8f) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) goto LAB_18058769e;
                        lVar7 = (longlong)"constraint" - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar7]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_18058769e;
                        }
                      }
                    }
                    local_res20 = (undefined8 *)0x0;
LAB_18058769e:
                    local_res18 = local_res18 + 1;
                    pcVar16 = (char *)(ulonglong)local_res18;
                    local_90 = local_90 + 1;
                  } while (local_90 < (longlong)uVar15);
                }
                goto LAB_1805876d0;
              }
              lVar7 = (longlong)"constraint" - (longlong)pcVar17;
              while (*pcVar17 == pcVar17[lVar7]) {
                pcVar17 = pcVar17 + 1;
                if (pcVar5 <= pcVar17) goto LAB_180586fd6;
              }
            }
            local_res20 = (undefined8 *)local_res20[0xb];
          } while( true );
        }
        lVar7 = (longlong)"constraints" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar7]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar5 <= pcVar6) goto LAB_180586e58;
        }
      }
      puVar13 = (undefined8 *)puVar13[0xb];
    } while (puVar13 != (undefined8 *)0x0);
  }
  return;
LAB_1805870f4:
  puVar8 = (undefined8 *)puVar8[6];
  goto LAB_180587079;
}




/* parse_presets @ 0x180587720 */

void parse_presets(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int local_res18 [2];
  uint local_res20;
  undefined8 uVar17;
  
  uVar17 = 0xfffffffffffffffe;
  pcVar13 = "presets";
  do {
    pcVar14 = pcVar13;
    pcVar13 = pcVar14 + 1;
  } while (*pcVar13 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  if (puVar10 == (undefined8 *)0x0) {
    return;
  }
  pcVar13 = (char *)0x0;
LAB_180587773:
  pcVar5 = (char *)*puVar10;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_180e57a6c;
    pcVar15 = pcVar13;
  }
  else {
    pcVar15 = (char *)puVar10[2];
  }
  if (pcVar15 == pcVar14 + -0x180b15c87) {
    pcVar15 = pcVar15 + (longlong)pcVar5;
    if (pcVar15 <= pcVar5) {
LAB_1805877b0:
      pcVar14 = "preset";
      do {
        pcVar5 = pcVar14;
        pcVar14 = pcVar5 + 1;
      } while (*pcVar14 != '\0');
      pcVar14 = (char *)puVar10[6];
      for (pcVar15 = pcVar14; pcVar15 != (char *)0x0; pcVar15 = *(char **)(pcVar15 + 0x58)) {
        pcVar6 = *(char **)pcVar15;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = *(char **)(pcVar15 + 0x10);
        }
        if (pcVar7 == pcVar5 + -0x180b15c47) {
          pcVar7 = pcVar7 + (longlong)pcVar6;
          pcVar16 = pcVar13;
          if (pcVar7 <= pcVar6) {
LAB_180587830:
            do {
              local_res20 = (int)pcVar16 + 1;
              pcVar16 = (char *)(ulonglong)local_res20;
              pcVar5 = "preset";
              do {
                pcVar6 = pcVar5;
                pcVar5 = pcVar6 + 1;
              } while (*pcVar5 != '\0');
              while( true ) {
                do {
                  pcVar15 = *(char **)(pcVar15 + 0x58);
                  if (pcVar15 == (char *)0x0) goto LAB_1805878ae;
                  pcVar5 = *(char **)pcVar15;
                  if (pcVar5 == (char *)0x0) {
                    pcVar5 = &DAT_180e57a6c;
                    pcVar7 = pcVar13;
                  }
                  else {
                    pcVar7 = *(char **)(pcVar15 + 0x10);
                  }
                } while (pcVar7 != pcVar6 + -0x180b15c47);
                pcVar7 = pcVar7 + (longlong)pcVar5;
                if (pcVar7 <= pcVar5) break;
                lVar8 = (longlong)"preset" - (longlong)pcVar5;
                while (*pcVar5 == pcVar5[lVar8]) {
                  pcVar5 = pcVar5 + 1;
                  if (pcVar7 <= pcVar5) goto LAB_180587830;
                }
              }
            } while( true );
          }
          lVar8 = (longlong)"preset" - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar8]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar7 <= pcVar6) goto LAB_180587830;
          }
        }
      }
      local_res20 = 0;
      pcVar16 = pcVar13;
LAB_1805878ae:
      pcVar5 = "preset";
      do {
        pcVar15 = pcVar5;
        pcVar5 = pcVar15 + 1;
      } while (*pcVar5 != '\0');
      for (; pcVar5 = pcVar13, pcVar14 != (char *)0x0; pcVar14 = *(char **)(pcVar14 + 0x58)) {
        pcVar6 = *(char **)pcVar14;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = *(char **)(pcVar14 + 0x10);
        }
        if (pcVar7 == pcVar15 + -0x180b15c47) {
          pcVar7 = pcVar6 + (longlong)pcVar7;
          pcVar5 = pcVar14;
          if (pcVar7 <= pcVar6) break;
          lVar8 = (longlong)"preset" - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar8]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar7 <= pcVar6) goto LAB_18058790e;
          }
        }
      }
LAB_18058790e:
      pcVar14 = pcVar13;
      if ((int)pcVar16 < 1) {
        return;
      }
      do {
        local_res18[0] = 0;
        pcVar15 = "group_id";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        puVar10 = *(undefined8 **)(pcVar5 + 0x40);
LAB_180587940:
        if (puVar10 == (undefined8 *)0x0) goto LAB_1805879e0;
        pcVar15 = (char *)*puVar10;
        if (pcVar15 == (char *)0x0) {
          pcVar15 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = (char *)puVar10[2];
        }
        if (pcVar7 != pcVar6 + -0x180b15697) {
LAB_180587a2e:
          puVar10 = (undefined8 *)puVar10[6];
          goto LAB_180587940;
        }
        pcVar7 = pcVar7 + (longlong)pcVar15;
        if (pcVar15 < pcVar7) {
          lVar8 = (longlong)"group_id" - (longlong)pcVar15;
          while (*pcVar15 == pcVar15[lVar8]) {
            pcVar15 = pcVar15 + 1;
            if (pcVar7 <= pcVar15) goto LAB_180587986;
          }
          goto LAB_180587a2e;
        }
LAB_180587986:
        pcVar15 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar15 = (char *)puVar10[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar15[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar15 != '0')) || (pcVar6 = "%X", (pcVar15[1] + 0xa8U & 0xdf) != 0))
        {
          pcVar6 = "%u";
        }
        sscanf(pcVar15,pcVar6,local_res18,puVar10,uVar17);
LAB_1805879e0:
        lVar8 = param_1 + (longlong)local_res18[0] * 0x28;
        pcVar15 = "key";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        for (puVar10 = *(undefined8 **)(pcVar5 + 0x30); puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[0xb]) {
          pcVar15 = (char *)*puVar10;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar7 = pcVar13;
          }
          else {
            pcVar7 = (char *)puVar10[2];
          }
          if (pcVar7 == pcVar6 + -0x180afc83b) {
            pcVar7 = pcVar15 + (longlong)pcVar7;
            if (pcVar7 <= pcVar15) {
LAB_180587a70:
              iVar1 = *(int *)(lVar8 + 0x74);
              iVar2 = *(int *)(lVar8 + 0x70);
              if (iVar1 <= iVar2) {
                if (iVar1 < 2) {
                  *(undefined4 *)(lVar8 + 0x74) = 8;
                }
                else {
                  *(int *)(lVar8 + 0x74) = (iVar1 >> 1) + iVar1;
                }
                FUN_180591640(lVar8 + 0x70);
                iVar2 = *(int *)(lVar8 + 0x70);
              }
              plVar12 = (longlong *)((longlong)iVar2 * 0xa8 + *(longlong *)(lVar8 + 0x78));
              *plVar12 = (longlong)rglString_base::vftable;
              plVar12[1] = 0;
              *(undefined4 *)(plVar12 + 2) = 0;
              *plVar12 = (longlong)rglConstString<144>::vftable;
              plVar12[1] = (longlong)(plVar12 + 3);
              *(undefined4 *)(plVar12 + 2) = 0;
              *(undefined1 *)(plVar12 + 3) = 0;
              *(int *)(lVar8 + 0x70) = *(int *)(lVar8 + 0x70) + 1;
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar10[1] != (char *)0x0) {
                pcVar15 = (char *)puVar10[1];
              }
              if ((undefined **)*plVar12 == rglConstString<144>::vftable) {
                if (pcVar15 == (char *)0x0) {
                  *(undefined4 *)(plVar12 + 2) = 0;
                  *(undefined1 *)plVar12[1] = 0;
                }
                else {
                  lVar9 = -1;
                  do {
                    lVar9 = lVar9 + 1;
                  } while (pcVar15[lVar9] != '\0');
                  if ((int)lVar9 < 0x90) {
                    *(int *)(plVar12 + 2) = (int)lVar9;
                    strcpy_s((char *)plVar12[1],0x90,pcVar15);
                  }
                  else {
                    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x90,pcVar15);
                    *(undefined4 *)(plVar12 + 2) = 0;
                    *(undefined1 *)plVar12[1] = 0;
                  }
                }
              }
              else {
                (*(code *)((undefined **)*plVar12)[2])(plVar12);
              }
              pcVar15 = "key";
              do {
                pcVar6 = pcVar15;
                pcVar15 = pcVar6 + 1;
              } while (*pcVar15 != '\0');
              puVar10 = (undefined8 *)puVar10[0xb];
              if (puVar10 != (undefined8 *)0x0) {
                do {
                  pcVar15 = (char *)*puVar10;
                  if (pcVar15 == (char *)0x0) {
                    pcVar15 = &DAT_180e57a6c;
                    pcVar7 = pcVar13;
                  }
                  else {
                    pcVar7 = (char *)puVar10[2];
                  }
                  if (pcVar7 == pcVar6 + -0x180afc83b) {
                    pcVar7 = pcVar7 + (longlong)pcVar15;
                    if (pcVar7 <= pcVar15) goto LAB_180587a70;
                    lVar9 = (longlong)&DAT_180afc83c - (longlong)pcVar15;
                    while (*pcVar15 == pcVar15[lVar9]) {
                      pcVar15 = pcVar15 + 1;
                      if (pcVar7 <= pcVar15) goto LAB_180587a70;
                    }
                  }
                  puVar10 = (undefined8 *)puVar10[0xb];
                  if (puVar10 == (undefined8 *)0x0) break;
                } while( true );
              }
              pcVar16 = (char *)(ulonglong)local_res20;
              break;
            }
            lVar9 = (longlong)&DAT_180afc83c - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar7 <= pcVar15) goto LAB_180587a70;
            }
          }
        }
        pcVar15 = "preset";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = *(char **)(pcVar5 + 0x58); pcVar5 = pcVar13, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar7 = *(char **)pcVar15;
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_180e57a6c;
            pcVar4 = pcVar13;
          }
          else {
            pcVar4 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar4 == pcVar6 + -0x180b15c47) {
            pcVar4 = pcVar4 + (longlong)pcVar7;
            pcVar5 = pcVar15;
            if (pcVar4 <= pcVar7) break;
            lVar8 = (longlong)"preset" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar8]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar4 <= pcVar7) goto LAB_180587c4e;
            }
          }
        }
LAB_180587c4e:
        uVar11 = (int)pcVar14 + 1;
        pcVar14 = (char *)(ulonglong)uVar11;
        if ((int)pcVar16 <= (int)uVar11) {
          return;
        }
      } while( true );
    }
    lVar8 = (longlong)"presets" - (longlong)pcVar5;
    while (*pcVar5 == pcVar5[lVar8]) {
      pcVar5 = pcVar5 + 1;
      if (pcVar15 <= pcVar5) goto LAB_1805877b0;
    }
  }
  puVar10 = (undefined8 *)puVar10[0xb];
  if (puVar10 == (undefined8 *)0x0) {
    return;
  }
  goto LAB_180587773;
}




/* parse_face_textures @ 0x180587c80 */

void parse_face_textures(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  int local_res8;
  longlong local_res18;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  uVar22 = 0;
  *(undefined4 *)(param_1 + 0xa68) = 0;
  pcVar21 = "face_textures";
  do {
    pcVar15 = pcVar21;
    pcVar21 = pcVar15 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = *(char **)(param_2 + 0x30); pcVar12 = pcVar11, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar13 = *(char **)pcVar21;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar14 = pcVar11;
    }
    else {
      pcVar14 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar14 == pcVar15 + -0x180b15c37) {
      pcVar14 = pcVar14 + (longlong)pcVar13;
      pcVar12 = pcVar21;
      if (pcVar14 <= pcVar13) break;
      lVar16 = (longlong)"face_textures" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar16]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar14 <= pcVar13) goto LAB_180587d26;
      }
    }
  }
LAB_180587d26:
  xml_format_hex_uint(pcVar12,"group_id",param_1 + 0xa68);
  if (pcVar12 != (char *)0x0) {
    pcVar21 = "face_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    pcVar12 = *(char **)(pcVar12 + 0x30);
    for (pcVar21 = pcVar12; pcVar13 = pcVar11, pcVar21 != (char *)0x0;
        pcVar21 = *(char **)(pcVar21 + 0x58)) {
      pcVar14 = *(char **)pcVar21;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar8 = pcVar11;
      }
      else {
        pcVar8 = *(char **)(pcVar21 + 0x10);
      }
      if (pcVar8 == pcVar15 + -0x180b15c5f) {
        pcVar8 = pcVar8 + (longlong)pcVar14;
        pcVar13 = pcVar21;
        if (pcVar8 <= pcVar14) break;
        lVar16 = (longlong)"face_texture" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar16]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar8 <= pcVar14) goto LAB_180587dbc;
        }
      }
    }
LAB_180587dbc:
    pcVar21 = "face_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    for (; pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
      pcVar21 = *(char **)pcVar12;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar14 = pcVar11;
      }
      else {
        pcVar14 = *(char **)(pcVar12 + 0x10);
      }
      if (pcVar14 == pcVar15 + -0x180b15c5f) {
        pcVar14 = pcVar21 + (longlong)pcVar14;
        pcVar8 = pcVar11;
        if (pcVar14 <= pcVar21) {
LAB_180587e20:
          do {
            uVar22 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar22;
            pcVar21 = "face_texture";
            do {
              pcVar15 = pcVar21;
              pcVar21 = pcVar15 + 1;
            } while (*pcVar21 != '\0');
            while( true ) {
              do {
                pcVar12 = *(char **)(pcVar12 + 0x58);
                if (pcVar12 == (char *)0x0) goto LAB_180587e95;
                pcVar21 = *(char **)pcVar12;
                if (pcVar21 == (char *)0x0) {
                  pcVar21 = &DAT_180e57a6c;
                  pcVar14 = pcVar11;
                }
                else {
                  pcVar14 = *(char **)(pcVar12 + 0x10);
                }
              } while (pcVar14 != pcVar15 + -0x180b15c5f);
              pcVar14 = pcVar14 + (longlong)pcVar21;
              if (pcVar14 <= pcVar21) break;
              lVar16 = (longlong)"face_texture" - (longlong)pcVar21;
              while (*pcVar21 == pcVar21[lVar16]) {
                pcVar21 = pcVar21 + 1;
                if (pcVar14 <= pcVar21) goto LAB_180587e20;
              }
            }
          } while( true );
        }
        lVar16 = (longlong)"face_texture" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar16]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar14 <= pcVar21) goto LAB_180587e20;
        }
      }
    }
LAB_180587e95:
    plVar1 = (longlong *)(param_1 + 0xa20);
    uVar20 = (ulonglong)(int)uVar22;
    puVar9 = *(undefined8 **)(param_1 + 0xa28);
    lVar16 = *plVar1;
    uVar19 = ((longlong)puVar9 - lVar16) / 0x50;
    if (uVar19 < uVar20) {
      FUN_180590d00(plVar1,uVar20 - uVar19);
    }
    else {
      puVar18 = (undefined8 *)(lVar16 + uVar20 * 0x50);
      if (puVar18 != puVar9) {
        do {
          puVar18[6] = rglVarString::vftable;
          if (puVar18[7] != 0) {
            FUN_18074b280();
          }
          puVar18[7] = 0;
          *(undefined4 *)(puVar18 + 9) = 0;
          puVar18[6] = rglString_base::vftable;
          if ((longlong *)puVar18[5] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[5] + 0x38))();
          }
          if ((longlong *)puVar18[4] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[4] + 0x38))();
          }
          *puVar18 = rglVarString::vftable;
          if (puVar18[1] != 0) {
            FUN_18074b280();
          }
          puVar18[1] = 0;
          *(undefined4 *)(puVar18 + 3) = 0;
          *puVar18 = rglString_base::vftable;
          puVar18 = puVar18 + 10;
        } while (puVar18 != puVar9);
        lVar16 = *plVar1;
      }
      *(ulonglong *)(param_1 + 0xa28) = lVar16 + uVar20 * 0x50;
    }
    local_res8 = 0;
    if (pcVar13 != (char *)0x0) {
      local_res18 = 0;
      do {
        pcVar11 = (char *)0x0;
        lVar16 = local_res18 * 0x50;
        pcVar21 = "name";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180ae5f8f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588040:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + lVar16) + 0x10))
                        ((longlong *)(*plVar1 + lVar16),puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180ae5f90 - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588040;
            }
          }
        }
        pcVar21 = "tags";
        cVar2 = DAT_180af3c04;
        while (cVar2 != '\0') {
          pcVar21 = pcVar21 + 1;
          cVar2 = *pcVar21;
        }
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar15 = (char *)*puVar9;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar21 + -0x180af3c04) {
            pcVar12 = pcVar12 + (longlong)pcVar15;
            if (pcVar12 <= pcVar15) {
LAB_1805880d4:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + 0x30 + lVar16) + 0x10))
                        (*plVar1 + 0x30 + lVar16,puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180af3c04 - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar17]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_1805880d4;
            }
          }
        }
        puVar9 = (undefined8 *)
                 resource_find_material_warn(DAT_180d91db8,&local_70,(longlong)local_res8 * 0x50 + *plVar1,1);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        plVar4 = *(longlong **)(lVar17 + lVar16 + 0x20);
        *(undefined8 *)(lVar17 + lVar16 + 0x20) = uVar3;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        local_b0 = rglVarString::vftable;
        local_98._0_4_ = 0;
        local_98._4_4_ = 0;
        local_a8 = (undefined1 *)0x0;
        local_a0 = 0;
        pcVar21 = "lod_material";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180b15c4f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_1805881f4:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_b0,puVar10);
              puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_60,&local_b0,1);
              lVar17 = *plVar1;
              uVar3 = *puVar9;
              *puVar9 = 0;
              local_68 = *(longlong **)(lVar17 + 0x28 + lVar16);
              *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
              if (local_68 != (longlong *)0x0) {
                (**(code **)(*local_68 + 0x38))();
              }
              if (local_60 != (longlong *)0x0) {
                (**(code **)(*local_60 + 0x38))();
              }
              goto LAB_180588267;
            }
            lVar17 = (longlong)"lod_material" - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_1805881f4;
            }
          }
        }
        lVar17 = *plVar1 + lVar16;
        uVar22 = *(uint *)(lVar17 + 0x10);
        if (*(longlong *)(lVar17 + 8) == 0) {
LAB_1805882f5:
          if (uVar22 != 0) {
            memcpy(local_a8,*(void **)(lVar17 + 8),(ulonglong)uVar22);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *local_a8 = 0;
          local_98._0_4_ = FUN_18074b310(local_a8);
          goto LAB_1805882f5;
        }
        if (local_a8 != (undefined1 *)0x0) {
          local_a8[uVar22] = 0;
        }
        local_98._4_4_ = *(uint *)(lVar17 + 0x1c);
        local_90 = rglVarString::vftable;
        local_78 = 0;
        puVar10 = (undefined1 *)0x0;
        local_88 = (undefined1 *)0x0;
        local_80 = 0;
        uVar19 = (ulonglong)uVar22;
        local_a0 = uVar22;
        if (local_a8 == (undefined1 *)0x0) {
LAB_18058839b:
          if (uVar22 != 0) {
            memcpy(puVar10,local_a8,uVar19);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *puVar10 = 0;
          local_88 = puVar10;
          pcVar11 = (char *)FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,(int)pcVar11);
          goto LAB_18058839b;
        }
        if (puVar10 != (undefined1 *)0x0) {
          puVar10[uVar19] = 0;
        }
        local_78 = CONCAT44(local_98._4_4_,(undefined4)local_78);
        if (uVar22 + 4 != 0) {
          uVar6 = uVar22 + 5;
          local_80 = uVar22;
          if (puVar10 == (undefined1 *)0x0) {
            if ((int)uVar6 < 0x10) {
              uVar6 = 0x10;
            }
            puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
            *puVar10 = 0;
          }
          else {
            if (uVar6 <= (uint)pcVar11) goto LAB_180588427;
            puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10,0x13);
          }
          local_88 = puVar10;
          uVar7 = FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,uVar7);
        }
LAB_180588427:
        *(undefined4 *)(puVar10 + uVar19) = DAT_180af8f94;
        puVar10[uVar19 + 4] = DAT_180af8f98;
        local_80 = uVar22 + 4;
        puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_50,&local_90,0);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        local_58 = *(longlong **)(lVar17 + 0x28 + lVar16);
        *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        local_90 = rglVarString::vftable;
        if (puVar10 != (undefined1 *)0x0) {
          FUN_18074b280(puVar10);
        }
        local_88 = (undefined1 *)0x0;
        local_78 = local_78 & 0xffffffff00000000;
        local_90 = rglString_base::vftable;
        lVar16 = *plVar1 + lVar16;
        if (*(longlong *)(lVar16 + 0x28) == 0) {
          plVar4 = *(longlong **)(lVar16 + 0x20);
          if (plVar4 != (longlong *)0x0) {
            local_48 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_48 = *(longlong **)(lVar16 + 0x28);
          *(longlong **)(lVar16 + 0x28) = plVar4;
          if (local_48 != (longlong *)0x0) {
            (**(code **)(*local_48 + 0x38))();
          }
        }
LAB_180588267:
        pcVar21 = "face_texture";
        do {
          pcVar11 = pcVar21;
          pcVar21 = pcVar11 + 1;
        } while (*pcVar21 != '\0');
        for (pcVar21 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0, pcVar21 != (char *)0x0;
            pcVar21 = *(char **)(pcVar21 + 0x58)) {
          pcVar15 = *(char **)pcVar21;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = (char *)0x0;
          }
          else {
            pcVar12 = *(char **)(pcVar21 + 0x10);
          }
          if (pcVar12 == pcVar11 + -0x180b15c5f) {
            pcVar12 = pcVar15 + (longlong)pcVar12;
            pcVar13 = pcVar21;
            if (pcVar12 <= pcVar15) break;
            lVar16 = (longlong)"face_texture" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar16]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_18058854b;
            }
          }
        }
LAB_18058854b:
        local_b0 = rglVarString::vftable;
        if (local_a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_a8 = (undefined1 *)0x0;
        local_98 = (ulonglong)local_98._4_4_ << 0x20;
        local_b0 = rglString_base::vftable;
        local_res8 = local_res8 + 1;
        local_res18 = local_res18 + 1;
      } while (pcVar13 != (char *)0x0);
    }
  }
  return;
}




/* parse_mouth_textures @ 0x1805885b0 */

void parse_mouth_textures(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  int local_res8;
  longlong local_res18;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  uVar22 = 0;
  *(undefined4 *)(param_1 + 0xa6c) = 0;
  pcVar21 = "mouth_textures";
  do {
    pcVar15 = pcVar21;
    pcVar21 = pcVar15 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = *(char **)(param_2 + 0x30); pcVar12 = pcVar11, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar13 = *(char **)pcVar21;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar14 = pcVar11;
    }
    else {
      pcVar14 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar14 == pcVar15 + -0x180b15d27) {
      pcVar14 = pcVar14 + (longlong)pcVar13;
      pcVar12 = pcVar21;
      if (pcVar14 <= pcVar13) break;
      lVar16 = (longlong)"mouth_textures" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar16]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar14 <= pcVar13) goto LAB_180588656;
      }
    }
  }
LAB_180588656:
  xml_format_hex_uint(pcVar12,"group_id",param_1 + 0xa6c);
  if (pcVar12 != (char *)0x0) {
    pcVar21 = "mouth_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    pcVar12 = *(char **)(pcVar12 + 0x30);
    for (pcVar21 = pcVar12; pcVar13 = pcVar11, pcVar21 != (char *)0x0;
        pcVar21 = *(char **)(pcVar21 + 0x58)) {
      pcVar14 = *(char **)pcVar21;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar8 = pcVar11;
      }
      else {
        pcVar8 = *(char **)(pcVar21 + 0x10);
      }
      if (pcVar8 == pcVar15 + -0x180b15d17) {
        pcVar8 = pcVar8 + (longlong)pcVar14;
        pcVar13 = pcVar21;
        if (pcVar8 <= pcVar14) break;
        lVar16 = (longlong)"mouth_texture" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar16]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar8 <= pcVar14) goto LAB_1805886ec;
        }
      }
    }
LAB_1805886ec:
    pcVar21 = "mouth_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    for (; pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
      pcVar21 = *(char **)pcVar12;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar14 = pcVar11;
      }
      else {
        pcVar14 = *(char **)(pcVar12 + 0x10);
      }
      if (pcVar14 == pcVar15 + -0x180b15d17) {
        pcVar14 = pcVar21 + (longlong)pcVar14;
        pcVar8 = pcVar11;
        if (pcVar14 <= pcVar21) {
LAB_180588750:
          do {
            uVar22 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar22;
            pcVar21 = "mouth_texture";
            do {
              pcVar15 = pcVar21;
              pcVar21 = pcVar15 + 1;
            } while (*pcVar21 != '\0');
            while( true ) {
              do {
                pcVar12 = *(char **)(pcVar12 + 0x58);
                if (pcVar12 == (char *)0x0) goto LAB_1805887c5;
                pcVar21 = *(char **)pcVar12;
                if (pcVar21 == (char *)0x0) {
                  pcVar21 = &DAT_180e57a6c;
                  pcVar14 = pcVar11;
                }
                else {
                  pcVar14 = *(char **)(pcVar12 + 0x10);
                }
              } while (pcVar14 != pcVar15 + -0x180b15d17);
              pcVar14 = pcVar14 + (longlong)pcVar21;
              if (pcVar14 <= pcVar21) break;
              lVar16 = (longlong)"mouth_texture" - (longlong)pcVar21;
              while (*pcVar21 == pcVar21[lVar16]) {
                pcVar21 = pcVar21 + 1;
                if (pcVar14 <= pcVar21) goto LAB_180588750;
              }
            }
          } while( true );
        }
        lVar16 = (longlong)"mouth_texture" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar16]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar14 <= pcVar21) goto LAB_180588750;
        }
      }
    }
LAB_1805887c5:
    plVar1 = (longlong *)(param_1 + 0xa40);
    uVar20 = (ulonglong)(int)uVar22;
    puVar9 = *(undefined8 **)(param_1 + 0xa48);
    lVar16 = *plVar1;
    uVar19 = ((longlong)puVar9 - lVar16) / 0x50;
    if (uVar19 < uVar20) {
      FUN_180590d00(plVar1,uVar20 - uVar19);
    }
    else {
      puVar18 = (undefined8 *)(lVar16 + uVar20 * 0x50);
      if (puVar18 != puVar9) {
        do {
          puVar18[6] = rglVarString::vftable;
          if (puVar18[7] != 0) {
            FUN_18074b280();
          }
          puVar18[7] = 0;
          *(undefined4 *)(puVar18 + 9) = 0;
          puVar18[6] = rglString_base::vftable;
          if ((longlong *)puVar18[5] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[5] + 0x38))();
          }
          if ((longlong *)puVar18[4] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[4] + 0x38))();
          }
          *puVar18 = rglVarString::vftable;
          if (puVar18[1] != 0) {
            FUN_18074b280();
          }
          puVar18[1] = 0;
          *(undefined4 *)(puVar18 + 3) = 0;
          *puVar18 = rglString_base::vftable;
          puVar18 = puVar18 + 10;
        } while (puVar18 != puVar9);
        lVar16 = *plVar1;
      }
      *(ulonglong *)(param_1 + 0xa48) = lVar16 + uVar20 * 0x50;
    }
    local_res8 = 0;
    if (pcVar13 != (char *)0x0) {
      local_res18 = 0;
      do {
        pcVar11 = (char *)0x0;
        lVar16 = local_res18 * 0x50;
        pcVar21 = "name";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180ae5f8f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588970:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + lVar16) + 0x10))
                        ((longlong *)(*plVar1 + lVar16),puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180ae5f90 - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588970;
            }
          }
        }
        pcVar21 = "tags";
        cVar2 = DAT_180af3c04;
        while (cVar2 != '\0') {
          pcVar21 = pcVar21 + 1;
          cVar2 = *pcVar21;
        }
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar15 = (char *)*puVar9;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar21 + -0x180af3c04) {
            pcVar12 = pcVar12 + (longlong)pcVar15;
            if (pcVar12 <= pcVar15) {
LAB_180588a04:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + 0x30 + lVar16) + 0x10))
                        (*plVar1 + 0x30 + lVar16,puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180af3c04 - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar17]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_180588a04;
            }
          }
        }
        puVar9 = (undefined8 *)
                 resource_find_material_warn(DAT_180d91db8,&local_70,(longlong)local_res8 * 0x50 + *plVar1,1);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        plVar4 = *(longlong **)(lVar17 + lVar16 + 0x20);
        *(undefined8 *)(lVar17 + lVar16 + 0x20) = uVar3;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        local_b0 = rglVarString::vftable;
        local_98._0_4_ = 0;
        local_98._4_4_ = 0;
        local_a8 = (undefined1 *)0x0;
        local_a0 = 0;
        pcVar21 = "lod_material";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180b15c4f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588b24:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_b0,puVar10);
              puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_60,&local_b0,1);
              lVar17 = *plVar1;
              uVar3 = *puVar9;
              *puVar9 = 0;
              local_68 = *(longlong **)(lVar17 + 0x28 + lVar16);
              *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
              if (local_68 != (longlong *)0x0) {
                (**(code **)(*local_68 + 0x38))();
              }
              if (local_60 != (longlong *)0x0) {
                (**(code **)(*local_60 + 0x38))();
              }
              goto LAB_180588b97;
            }
            lVar17 = (longlong)"lod_material" - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588b24;
            }
          }
        }
        lVar17 = *plVar1 + lVar16;
        uVar22 = *(uint *)(lVar17 + 0x10);
        if (*(longlong *)(lVar17 + 8) == 0) {
LAB_180588c25:
          if (uVar22 != 0) {
            memcpy(local_a8,*(void **)(lVar17 + 8),(ulonglong)uVar22);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *local_a8 = 0;
          local_98._0_4_ = FUN_18074b310(local_a8);
          goto LAB_180588c25;
        }
        if (local_a8 != (undefined1 *)0x0) {
          local_a8[uVar22] = 0;
        }
        local_98._4_4_ = *(uint *)(lVar17 + 0x1c);
        local_90 = rglVarString::vftable;
        local_78 = 0;
        puVar10 = (undefined1 *)0x0;
        local_88 = (undefined1 *)0x0;
        local_80 = 0;
        uVar19 = (ulonglong)uVar22;
        local_a0 = uVar22;
        if (local_a8 == (undefined1 *)0x0) {
LAB_180588ccb:
          if (uVar22 != 0) {
            memcpy(puVar10,local_a8,uVar19);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *puVar10 = 0;
          local_88 = puVar10;
          pcVar11 = (char *)FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,(int)pcVar11);
          goto LAB_180588ccb;
        }
        if (puVar10 != (undefined1 *)0x0) {
          puVar10[uVar19] = 0;
        }
        local_78 = CONCAT44(local_98._4_4_,(undefined4)local_78);
        if (uVar22 + 4 != 0) {
          uVar6 = uVar22 + 5;
          local_80 = uVar22;
          if (puVar10 == (undefined1 *)0x0) {
            if ((int)uVar6 < 0x10) {
              uVar6 = 0x10;
            }
            puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
            *puVar10 = 0;
          }
          else {
            if (uVar6 <= (uint)pcVar11) goto LAB_180588d57;
            puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10,0x13);
          }
          local_88 = puVar10;
          uVar7 = FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,uVar7);
        }
LAB_180588d57:
        *(undefined4 *)(puVar10 + uVar19) = DAT_180af8f94;
        puVar10[uVar19 + 4] = DAT_180af8f98;
        local_80 = uVar22 + 4;
        puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_50,&local_90,0);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        local_58 = *(longlong **)(lVar17 + 0x28 + lVar16);
        *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        local_90 = rglVarString::vftable;
        if (puVar10 != (undefined1 *)0x0) {
          FUN_18074b280(puVar10);
        }
        local_88 = (undefined1 *)0x0;
        local_78 = local_78 & 0xffffffff00000000;
        local_90 = rglString_base::vftable;
        lVar16 = *plVar1 + lVar16;
        if (*(longlong *)(lVar16 + 0x28) == 0) {
          plVar4 = *(longlong **)(lVar16 + 0x20);
          if (plVar4 != (longlong *)0x0) {
            local_48 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_48 = *(longlong **)(lVar16 + 0x28);
          *(longlong **)(lVar16 + 0x28) = plVar4;
          if (local_48 != (longlong *)0x0) {
            (**(code **)(*local_48 + 0x38))();
          }
        }
LAB_180588b97:
        pcVar21 = "mouth_texture";
        do {
          pcVar11 = pcVar21;
          pcVar21 = pcVar11 + 1;
        } while (*pcVar21 != '\0');
        for (pcVar21 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0, pcVar21 != (char *)0x0;
            pcVar21 = *(char **)(pcVar21 + 0x58)) {
          pcVar15 = *(char **)pcVar21;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = (char *)0x0;
          }
          else {
            pcVar12 = *(char **)(pcVar21 + 0x10);
          }
          if (pcVar12 == pcVar11 + -0x180b15d17) {
            pcVar12 = pcVar15 + (longlong)pcVar12;
            pcVar13 = pcVar21;
            if (pcVar12 <= pcVar15) break;
            lVar16 = (longlong)"mouth_texture" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar16]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_180588e7b;
            }
          }
        }
LAB_180588e7b:
        local_b0 = rglVarString::vftable;
        if (local_a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_a8 = (undefined1 *)0x0;
        local_98 = (ulonglong)local_98._4_4_ << 0x20;
        local_b0 = rglString_base::vftable;
        local_res8 = local_res8 + 1;
        local_res18 = local_res18 + 1;
      } while (pcVar13 != (char *)0x0);
    }
  }
  return;
}




/* parse_color_gradients @ 0x180588ee0 */

void parse_color_gradients(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  char *pcVar10;
  
  pcVar9 = "tattoo_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  if (puVar8 != (undefined8 *)0x0) {
LAB_180588f23:
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 != pcVar10 + -0x180b15d57) goto LAB_180588f9e;
    pcVar11 = pcVar9 + (longlong)pcVar11;
    if (pcVar9 < pcVar11) {
      lVar3 = (longlong)"tattoo_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_180588f60;
      }
      goto LAB_180588f9e;
    }
LAB_180588f60:
    pcVar9 = "tattoo_color_gradient_point";
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[0xb]) {
      pcVar9 = (char *)*puVar4;
      if (pcVar9 == (char *)0x0) {
        pcVar11 = (char *)0x0;
        pcVar9 = &DAT_180e57a6c;
      }
      else {
        pcVar11 = (char *)puVar4[2];
      }
      if (pcVar11 == pcVar10 + -0x180b15d37) {
        pcVar11 = pcVar11 + (longlong)pcVar9;
        if (pcVar11 <= pcVar9) {
LAB_180588fe1:
          iVar12 = 0;
LAB_180588ff0:
          iVar12 = iVar12 + 1;
          pcVar9 = "tattoo_color_gradient_point";
          do {
            pcVar10 = pcVar9;
            pcVar9 = pcVar10 + 1;
          } while (*pcVar9 != '\0');
          puVar4 = (undefined8 *)puVar4[0xb];
          if (puVar4 != (undefined8 *)0x0) {
            do {
              pcVar9 = (char *)*puVar4;
              if (pcVar9 == (char *)0x0) {
                pcVar11 = (char *)0x0;
                pcVar9 = &DAT_180e57a6c;
              }
              else {
                pcVar11 = (char *)puVar4[2];
              }
              if (pcVar11 == pcVar10 + -0x180b15d37) {
                pcVar11 = pcVar9 + (longlong)pcVar11;
                if (pcVar11 <= pcVar9) goto LAB_180588ff0;
                lVar3 = (longlong)"tattoo_color_gradient_point" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar3]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar11 <= pcVar9) goto LAB_180588ff0;
                }
              }
              puVar4 = (undefined8 *)puVar4[0xb];
              if (puVar4 == (undefined8 *)0x0) break;
            } while( true );
          }
          goto LAB_180589035;
        }
        lVar3 = (longlong)"tattoo_color_gradient_point" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar3]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar11 <= pcVar9) goto LAB_180588fe1;
        }
      }
    }
    iVar12 = 0;
LAB_180589035:
    *(int *)(param_1 + 0x5c4) = iVar12;
    if (iVar12 != 0) {
      lVar3 = puVar8[6];
      iVar5 = 0;
      if (0 < iVar12) {
        do {
          xml_parse_vec3_string(lVar3,"point",param_1 + 0x3c4 + (longlong)iVar5 * 0x10);
          lVar3 = *(longlong *)(lVar3 + 0x58);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x5c4));
      }
    }
  }
LAB_18058907f:
  pcVar9 = "skin_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  if (puVar8 != (undefined8 *)0x0) {
LAB_1805890b0:
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 != pcVar10 + -0x180b15cb7) goto LAB_18058916e;
    pcVar11 = pcVar9 + (longlong)pcVar11;
    if (pcVar9 < pcVar11) {
      lVar3 = (longlong)"skin_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_180589131;
      }
      goto LAB_18058916e;
    }
LAB_180589131:
    pcVar9 = "skin_color_gradient_point";
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[0xb]) {
      pcVar9 = (char *)*puVar4;
      if (pcVar9 == (char *)0x0) {
        pcVar1 = (char *)0x0;
        pcVar9 = &DAT_180e57a6c;
      }
      else {
        pcVar1 = (char *)puVar4[2];
      }
      if (pcVar1 == pcVar10 + -0x180b15c97) {
        pcVar1 = pcVar1 + (longlong)pcVar9;
        if (pcVar1 <= pcVar9) {
LAB_1805891b1:
          uVar7 = 0;
LAB_1805891c0:
          uVar7 = (ulonglong)((int)uVar7 + 1);
          pcVar9 = "skin_color_gradient_point";
          do {
            pcVar10 = pcVar9;
            pcVar9 = pcVar10 + 1;
          } while (*pcVar9 != '\0');
          puVar4 = (undefined8 *)puVar4[0xb];
          if (puVar4 != (undefined8 *)0x0) {
            do {
              pcVar9 = (char *)*puVar4;
              if (pcVar9 == (char *)0x0) {
                pcVar1 = (char *)0x0;
                pcVar9 = &DAT_180e57a6c;
              }
              else {
                pcVar1 = (char *)puVar4[2];
              }
              if (pcVar1 == pcVar10 + -0x180b15c97) {
                pcVar1 = pcVar1 + (longlong)pcVar9;
                if (pcVar1 <= pcVar9) goto LAB_1805891c0;
                pcVar11 = "skin_color_gradient_point" + -(longlong)pcVar9;
                while (*pcVar9 == pcVar11[(longlong)pcVar9]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar1 <= pcVar9) goto LAB_1805891c0;
                }
              }
              puVar4 = (undefined8 *)puVar4[0xb];
              if (puVar4 == (undefined8 *)0x0) break;
            } while( true );
          }
          goto LAB_1805891fd;
        }
        pcVar11 = "skin_color_gradient_point" + -(longlong)pcVar9;
        while (*pcVar9 == pcVar11[(longlong)pcVar9]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar1 <= pcVar9) goto LAB_1805891b1;
        }
      }
    }
    uVar7 = 0;
LAB_1805891fd:
    iVar12 = (int)uVar7;
    *(int *)(param_1 + 0x5d0) = iVar12;
    lVar3 = puVar8[6];
    if (iVar12 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12 << 4,
                            CONCAT71((int7)((ulonglong)pcVar11 >> 8),0x12));
    }
    *(undefined8 *)(param_1 + 0x5c8) = uVar2;
    if (0 < iVar12) {
      lVar6 = 0;
      do {
        xml_parse_vec3_string(lVar3,"point",*(longlong *)(param_1 + 0x5c8) + lVar6);
        lVar3 = *(longlong *)(lVar3 + 0x58);
        lVar6 = lVar6 + 0x10;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
LAB_180589298:
  pcVar9 = "eye_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) goto LAB_1805893f0;
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 == pcVar10 + -0x180b15cf7) {
      pcVar11 = pcVar11 + (longlong)pcVar9;
      if (pcVar11 <= pcVar9) {
LAB_1805892f7:
        pcVar9 = "eye_color_gradient_point";
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)puVar4[0xb]) {
          pcVar9 = (char *)*puVar4;
          if (pcVar9 == (char *)0x0) {
            pcVar11 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar11 = (char *)puVar4[2];
          }
          if (pcVar11 == pcVar10 + -0x180b15cd7) {
            pcVar11 = pcVar9 + (longlong)pcVar11;
            if (pcVar11 <= pcVar9) {
LAB_180589366:
              uVar7 = 0;
LAB_180589370:
              uVar13 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar13;
              pcVar9 = "eye_color_gradient_point";
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (*pcVar9 != '\0');
              puVar4 = (undefined8 *)puVar4[0xb];
              do {
                if (puVar4 == (undefined8 *)0x0) {
                  if (1 < (int)uVar13) {
                    *(uint *)(param_1 + 0x7d4) = uVar13;
                  }
                  goto LAB_1805893b5;
                }
                pcVar9 = (char *)*puVar4;
                if (pcVar9 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar11 = (char *)puVar4[2];
                }
                if (pcVar11 == pcVar10 + -0x180b15cd7) {
                  pcVar11 = pcVar11 + (longlong)pcVar9;
                  if (pcVar11 <= pcVar9) goto LAB_180589370;
                  lVar3 = (longlong)"eye_color_gradient_point" - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar3]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar11 <= pcVar9) goto LAB_180589370;
                  }
                }
                puVar4 = (undefined8 *)puVar4[0xb];
              } while( true );
            }
            lVar3 = (longlong)"eye_color_gradient_point" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar3]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar11 <= pcVar9) goto LAB_180589366;
            }
          }
        }
        uVar7 = 0;
LAB_1805893b5:
        lVar3 = puVar8[6];
        if (0 < (int)uVar7) {
          lVar6 = param_1 + 0x5d4;
          do {
            xml_parse_vec3_string(lVar3,"point",lVar6);
            lVar3 = *(longlong *)(lVar3 + 0x58);
            lVar6 = lVar6 + 0x10;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
LAB_1805893f0:
        pcVar9 = "hair_color_gradient_points";
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        puVar8 = *(undefined8 **)(param_2 + 0x30);
        do {
          if (puVar8 == (undefined8 *)0x0) {
            return;
          }
          pcVar9 = (char *)*puVar8;
          if (pcVar9 == (char *)0x0) {
            pcVar11 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar11 = (char *)puVar8[2];
          }
          if (pcVar11 == pcVar10 + -0x180b15dff) {
            pcVar11 = pcVar11 + (longlong)pcVar9;
            if (pcVar11 <= pcVar9) {
LAB_1805894b2:
              pcVar9 = "hair_color_gradient_point";
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (*pcVar9 != '\0');
              puVar4 = (undefined8 *)puVar8[6];
              do {
                if (puVar4 == (undefined8 *)0x0) {
                  uVar13 = 0;
LAB_18058957e:
                  lVar3 = puVar8[6];
                  if (0 < (int)uVar13) {
                    param_1 = param_1 + 0x7d8;
                    uVar7 = (ulonglong)uVar13;
                    do {
                      xml_parse_vec3_string(lVar3,"point",param_1);
                      lVar3 = *(longlong *)(lVar3 + 0x58);
                      param_1 = param_1 + 0x10;
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  return;
                }
                pcVar9 = (char *)*puVar4;
                if (pcVar9 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar11 = (char *)puVar4[2];
                }
                if (pcVar11 == pcVar10 + -0x180b15ddf) {
                  pcVar11 = pcVar11 + (longlong)pcVar9;
                  if (pcVar11 <= pcVar9) {
LAB_180589531:
                    uVar13 = 0;
LAB_180589540:
                    uVar13 = uVar13 + 1;
                    pcVar9 = "hair_color_gradient_point";
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    puVar4 = (undefined8 *)puVar4[0xb];
                    do {
                      if (puVar4 == (undefined8 *)0x0) {
                        if (1 < (int)uVar13) {
                          *(uint *)(param_1 + 0x9d8) = uVar13;
                        }
                        goto LAB_18058957e;
                      }
                      pcVar9 = (char *)*puVar4;
                      if (pcVar9 == (char *)0x0) {
                        pcVar11 = (char *)0x0;
                        pcVar9 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar11 = (char *)puVar4[2];
                      }
                      if (pcVar11 == pcVar10 + -0x180b15ddf) {
                        pcVar11 = pcVar9 + (longlong)pcVar11;
                        if (pcVar11 <= pcVar9) goto LAB_180589540;
                        lVar3 = (longlong)"hair_color_gradient_point" - (longlong)pcVar9;
                        while (*pcVar9 == pcVar9[lVar3]) {
                          pcVar9 = pcVar9 + 1;
                          if (pcVar11 <= pcVar9) goto LAB_180589540;
                        }
                      }
                      puVar4 = (undefined8 *)puVar4[0xb];
                    } while( true );
                  }
                  lVar3 = (longlong)"hair_color_gradient_point" - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar3]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar11 <= pcVar9) goto LAB_180589531;
                  }
                }
                puVar4 = (undefined8 *)puVar4[0xb];
              } while( true );
            }
            lVar3 = (longlong)"hair_color_gradient_points" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar3]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar11 <= pcVar9) goto LAB_1805894b2;
            }
          }
          puVar8 = (undefined8 *)puVar8[0xb];
        } while( true );
      }
      lVar3 = (longlong)"eye_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_1805892f7;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_180588f9e:
  puVar8 = (undefined8 *)puVar8[0xb];
  if (puVar8 == (undefined8 *)0x0) goto LAB_18058907f;
  goto LAB_180588f23;
LAB_18058916e:
  puVar8 = (undefined8 *)puVar8[0xb];
  if (puVar8 == (undefined8 *)0x0) goto LAB_180589298;
  goto LAB_1805890b0;
}




/* FUN_180589620 @ 0x180589620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_180589620(undefined8 param_1,float param_2)

{
  if (param_2 <= DAT_180b272f4) {
    return 0xffffffff;
  }
  if (_DAT_180b27398 < param_2) {
    return 0xffffff;
  }
  return (int)((param_2 - DAT_180b272f4) * _DAT_180b27174) * -0x1000000 - 0x1000000U | 0xffffff;
}




/* FUN_180589680 @ 0x180589680 */

longlong FUN_180589680(longlong param_1)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x34) = 0x40000000;
  *(undefined4 *)(param_1 + 0x3c) = 3;
  *(undefined8 *)(param_1 + 0x20) = 1;
  *(undefined8 **)(param_1 + 0x18) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined8 *)(param_1 + 100) = 0x40000000;
  *(undefined4 *)(param_1 + 0x6c) = 3;
  *(undefined8 *)(param_1 + 0x50) = 1;
  *(undefined8 **)(param_1 + 0x48) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x94) = 0x40000000;
  *(undefined4 *)(param_1 + 0x9c) = 3;
  *(undefined8 *)(param_1 + 0x80) = 1;
  *(undefined8 **)(param_1 + 0x78) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0x500000;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0x41c64e6d;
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
  linked_list_clear();
  return param_1;
}




/* FUN_1805897d0 @ 0x1805897d0 */

void FUN_1805897d0(longlong param_1)

{
  hashmap_clear_simple();
  FUN_1803bb6e0(param_1 + 0x38);
  if ((1 < *(ulonglong *)(param_1 + 0x48)) && (*(longlong *)(param_1 + 0x40) != 0)) {
    FUN_18074b280();
  }
  FUN_1803bb240(param_1 + 8);
  if ((1 < *(ulonglong *)(param_1 + 0x18)) && (*(longlong *)(param_1 + 0x10) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180589860 @ 0x180589860 */

void FUN_180589860(longlong param_1)

{
  FUN_1803bb6e0();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805898a0 @ 0x1805898a0 */

void FUN_1805898a0(longlong param_1)

{
  FUN_1803bb6e0();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* load_skins_module @ 0x1805898e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void load_skins_module(longlong *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined8 ******ppppppuVar6;
  longlong **pplVar7;
  undefined8 *******pppppppuVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  void *pvVar16;
  longlong *plVar17;
  longlong **pplVar18;
  char *pcVar19;
  char *pcVar20;
  longlong **pplVar21;
  undefined1 *puVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined8 *******pppppppuVar25;
  undefined8 *******pppppppuVar26;
  char *pcVar27;
  undefined8 *******pppppppuVar28;
  ulonglong uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  size_t _Size;
  int iVar33;
  ulonglong uVar34;
  longlong *plVar35;
  ulonglong uVar36;
  longlong **pplVar37;
  longlong lVar38;
  bool bVar39;
  undefined1 auStack_3338 [32];
  longlong **local_3318;
  longlong **local_3310;
  ulonglong local_3308;
  int local_3300;
  longlong *local_32f8;
  longlong *local_32f0;
  longlong **local_32e8;
  longlong *local_32e0;
  longlong **local_32d8;
  undefined8 *******local_32d0;
  undefined8 *******local_32c8;
  undefined8 *******local_32c0;
  ulonglong local_32b8;
  longlong local_32b0;
  undefined4 local_32a8;
  longlong *local_32a0;
  longlong lStack_3298;
  undefined1 *local_3290;
  code *local_3288;
  longlong *local_3280;
  undefined **local_3278;
  byte *local_3270;
  int local_3268;
  ulonglong local_3260;
  undefined **local_3258;
  byte *local_3250;
  int local_3248;
  ulonglong local_3240;
  undefined8 *******local_3238;
  undefined8 *******local_3230;
  undefined8 *******local_3228;
  undefined8 local_3220;
  longlong local_3218;
  undefined4 local_3210;
  uint local_3208 [2];
  longlong *local_3200;
  longlong *plStack_31f8;
  longlong *local_31f0;
  undefined4 local_31e8;
  char *local_31e0;
  char *pcStack_31d8;
  longlong *local_31d0;
  undefined4 local_31c8;
  longlong **local_31c0;
  longlong **local_31b8;
  longlong **local_31b0;
  longlong *local_31a8;
  longlong *plStack_31a0;
  longlong *local_3198;
  undefined4 local_3190;
  undefined1 local_3188 [8];
  longlong local_3180;
  undefined4 local_3178;
  longlong *local_3170;
  undefined8 local_3168;
  undefined **local_3160;
  undefined1 *local_3158;
  undefined4 local_3148;
  longlong *local_3140 [2];
  undefined1 *local_3130;
  code *local_3128;
  undefined8 local_3120;
  undefined1 local_3118 [16];
  undefined8 local_3108;
  undefined8 uStack_3100;
  undefined8 local_30e8;
  undefined4 local_30e0;
  longlong *local_30d8;
  undefined8 local_30c8;
  undefined1 *local_30a8;
  undefined1 *local_30a0;
  undefined1 **local_3098;
  undefined1 local_3090 [12288];
  undefined1 *local_90;
  code *local_88;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  ulonglong local_60;
  
  local_3120 = 0xfffffffffffffffe;
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_3338;
  plVar23 = param_1 + 0x1d;
  local_32f0 = param_1;
  local_3280 = plVar23;
  linked_list_clear(plVar23);
  local_3108 = 0;
  uStack_3100 = 0;
  plVar13 = (longlong *)0x0;
  local_30e8 = 0;
  local_30e0 = 0;
  local_30d8 = (longlong *)0x0;
  local_30c8 = 0;
  local_30a8 = local_3090;
  local_30a0 = local_3090;
  local_3098 = &local_90;
  local_90 = &LAB_18005e2c0;
  local_88 = pool_allocator_free;
  local_3168 = 0;
  lVar5 = (**(code **)(DAT_180d9d970 + 0x2c8))(&local_3168);
  puVar22 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
    puVar22 = *(undefined1 **)(lVar5 + 8);
  }
  FUN_180722ca0(&local_3160,puVar22);
  puVar22 = &DAT_180a6d643;
  if (local_3158 != (undefined1 *)0x0) {
    puVar22 = local_3158;
  }
  xml_expect_lt(&local_3108,puVar22);
  local_3210 = 3;
  local_3228 = (undefined8 *******)0x0;
  local_3220 = 0;
  local_3218 = 0;
  local_3200 = (longlong *)0x0;
  plStack_31f8 = (longlong *)0x0;
  local_31f0 = (longlong *)0x0;
  local_31e8 = 3;
  local_31e0 = (char *)0x0;
  pcStack_31d8 = (char *)0x0;
  local_31d0 = (longlong *)0x0;
  local_31c8 = 3;
  local_32a8 = 3;
  local_32d0 = &local_32d0;
  local_32c8 = &local_32d0;
  local_32c0 = (undefined8 *******)0x0;
  local_32b8 = 0;
  local_32b0 = 0;
  local_3238 = &local_3238;
  local_3230 = &local_3238;
  log_message_default(DAT_180d91db0,"Loading Module...\n");
  fVar4 = DAT_180b26cac;
  fVar3 = DAT_180b26ad8;
  pcVar27 = "skins";
  do {
    pcVar10 = pcVar27;
    pcVar27 = pcVar10 + 1;
  } while (*pcVar27 != '\0');
  for (plVar14 = local_30d8; plVar17 = plVar13, plVar14 != (longlong *)0x0;
      plVar14 = (longlong *)plVar14[0xb]) {
    pcVar27 = (char *)*plVar14;
    if (pcVar27 == (char *)0x0) {
      pcVar27 = &DAT_180e57a6c;
    }
    else {
      plVar17 = (longlong *)plVar14[2];
    }
    if (plVar17 == (longlong *)(pcVar10 + -0x180af719f)) {
      pcVar20 = (char *)((longlong)plVar17 + (longlong)pcVar27);
      plVar17 = plVar14;
      if (pcVar20 <= pcVar27) break;
      lVar5 = (longlong)"skins" - (longlong)pcVar27;
      while (*pcVar27 == pcVar27[lVar5]) {
        pcVar27 = pcVar27 + 1;
        if (pcVar20 <= pcVar27) goto LAB_180589b7e;
      }
    }
  }
LAB_180589b7e:
  pcVar27 = "race";
  do {
    pcVar10 = pcVar27;
    pcVar27 = pcVar10 + 1;
  } while (*pcVar27 != '\0');
  for (plVar14 = (longlong *)plVar17[6]; plVar14 != (undefined8 *)0x0;
      plVar14 = (longlong *)plVar14[0xb]) {
    pcVar27 = (char *)*plVar14;
    if (pcVar27 == (char *)0x0) {
      pcVar27 = &DAT_180e57a6c;
      plVar17 = plVar13;
    }
    else {
      plVar17 = (longlong *)plVar14[2];
    }
    if (plVar17 == (longlong *)(pcVar10 + -0x180b15e1b)) {
      pcVar20 = pcVar27 + (longlong)plVar17;
      if (pcVar20 <= pcVar27) {
LAB_180589bf7:
        local_3300 = 0;
        plVar17 = plVar13;
        local_32f8 = plVar14;
        goto LAB_180589c20;
      }
      lVar5 = (longlong)&DAT_180b15e1c - (longlong)pcVar27;
      while (*pcVar27 == pcVar27[lVar5]) {
        pcVar27 = pcVar27 + 1;
        if (pcVar20 <= pcVar27) goto LAB_180589bf7;
      }
    }
  }
  goto LAB_18058a716;
LAB_18058a2c0:
  do {
    if (local_3248 == 0) {
      bVar39 = false;
      pppppppuVar26 = (undefined8 *******)pppppppuVar8[1];
    }
    else {
      if (*(int *)(pppppppuVar8 + 6) == 0) {
        bVar39 = true;
      }
      else {
        pbVar9 = local_3250;
        do {
          uVar30 = (uint)pbVar9[(longlong)pppppppuVar8[5] - (longlong)local_3250];
          iVar31 = *pbVar9 - uVar30;
          if (*pbVar9 != uVar30) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar30 != 0);
        bVar39 = 0 < iVar31;
        if (iVar31 < 1) {
          pppppppuVar26 = (undefined8 *******)pppppppuVar8[1];
          goto LAB_18058a317;
        }
      }
      pppppppuVar26 = (undefined8 *******)*pppppppuVar8;
    }
LAB_18058a317:
    pppppppuVar28 = pppppppuVar8;
    if (bVar39) {
      pppppppuVar28 = pppppppuVar25;
    }
    pppppppuVar8 = pppppppuVar26;
    pppppppuVar25 = pppppppuVar28;
  } while (pppppppuVar26 != (undefined8 *******)0x0);
  if ((undefined8 ********)pppppppuVar28 != &local_32d0) {
    if (*(int *)(pppppppuVar28 + 6) == 0) {
LAB_18058a35a:
      pbVar9 = &DAT_180a6d643;
      if (local_3250 != (byte *)0x0) {
        pbVar9 = local_3250;
      }
      log_message_default(DAT_180d91db0,"Duplicate face instance was found with name %s!",pbVar9);
      goto LAB_18058a522;
    }
    if (local_3248 != 0) {
      ppppppuVar6 = pppppppuVar28[5];
      lVar5 = (longlong)local_3250 - (longlong)ppppppuVar6;
      do {
        bVar2 = *(byte *)ppppppuVar6;
        uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
        if (bVar2 != uVar30) break;
        ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
      } while (uVar30 != 0);
      if ((int)(bVar2 - uVar30) < 1) goto LAB_18058a35a;
    }
  }
LAB_18058a387:
  *pcVar27 = '\x01';
  iVar32 = iVar32 + 1;
  pplVar7 = (longlong **)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_32a8);
  pplVar21 = pplVar7 + 4;
  FUN_180722e70(pplVar21,&local_3258);
  bVar39 = true;
  pppppppuVar25 = &local_32d0;
  pppppppuVar8 = local_32c0;
  while (pppppppuVar8 != (undefined8 *******)0x0) {
    pppppppuVar25 = pppppppuVar8;
    if (*(int *)(pppppppuVar8 + 6) == 0) {
      bVar39 = false;
LAB_18058a3e0:
      pppppppuVar8 = (undefined8 *******)*pppppppuVar8;
    }
    else {
      if (*(int *)(pplVar7 + 6) == 0) {
        bVar39 = true;
      }
      else {
        ppppppuVar6 = pppppppuVar8[5];
        lVar5 = (longlong)pplVar7[5] - (longlong)ppppppuVar6;
        do {
          bVar2 = *(byte *)ppppppuVar6;
          uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
          if (bVar2 != uVar30) break;
          ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
        } while (uVar30 != 0);
        bVar39 = 0 < (int)(bVar2 - uVar30);
      }
      if (!bVar39) goto LAB_18058a3e0;
      pppppppuVar8 = (undefined8 *******)pppppppuVar8[1];
    }
  }
  pppppppuVar8 = pppppppuVar25;
  local_32e8 = pplVar7;
  if (bVar39) {
    if (pppppppuVar25 != local_32c8) {
      pppppppuVar8 = (undefined8 *******)FUN_180772390(pppppppuVar25);
      goto LAB_18058a401;
    }
  }
  else {
LAB_18058a401:
    if (*(int *)(pplVar7 + 6) == 0) {
LAB_18058a4df:
      *pplVar21 = (longlong *)rglVarString::vftable;
      local_31b8 = pplVar21;
      if (pplVar7[5] != (longlong *)0x0) {
        FUN_18074b280();
      }
      pplVar7[5] = (longlong *)0x0;
      *(undefined4 *)(pplVar7 + 7) = 0;
      *pplVar21 = (longlong *)rglString_base::vftable;
      FUN_18074b280(pplVar7);
      uVar36 = local_3308;
      goto LAB_18058a522;
    }
    if (*(int *)(pppppppuVar8 + 6) != 0) {
      pbVar9 = (byte *)pplVar7[5];
      lVar5 = (longlong)pppppppuVar8[5] - (longlong)pbVar9;
      do {
        bVar2 = *pbVar9;
        uVar30 = (uint)pbVar9[lVar5];
        if (bVar2 != uVar30) break;
        pbVar9 = pbVar9 + 1;
      } while (uVar30 != 0);
      if ((int)(bVar2 - uVar30) < 1) goto LAB_18058a4df;
    }
  }
  if ((undefined8 ********)pppppppuVar25 == &local_32d0) {
LAB_18058a4bd:
    uVar12 = 0;
  }
  else {
    if (*(int *)(pppppppuVar25 + 6) != 0) {
      if (*(int *)(pplVar7 + 6) != 0) {
        ppppppuVar6 = pppppppuVar25[5];
        lVar5 = (longlong)pplVar7[5] - (longlong)ppppppuVar6;
        do {
          bVar2 = *(byte *)ppppppuVar6;
          uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
          if (bVar2 != uVar30) break;
          ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
        } while (uVar30 != 0);
        if ((int)(bVar2 - uVar30) < 1) goto LAB_18058a477;
      }
      goto LAB_18058a4bd;
    }
LAB_18058a477:
    uVar12 = 1;
  }
  FUN_1807727b0(pplVar7,pppppppuVar25,&local_32d0,uVar12);
  local_32b0 = local_32b0 + 1;
  uVar36 = local_3308;
LAB_18058a522:
  local_3258 = rglVarString::vftable;
  if (local_3250 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_3250 = (byte *)0x0;
  local_3240 = local_3240 & 0xffffffff00000000;
  local_3258 = rglString_base::vftable;
  iVar33 = iVar33 + 1;
  plVar24 = plVar24 + 1;
  pcVar27 = pcVar27 + 1;
  if (uVar36 <= (ulonglong)(longlong)iVar33) goto code_r0x00018058a567;
  goto LAB_18058a200;
code_r0x00018058a567:
  local_32e0 = (longlong *)CONCAT44(local_32e0._4_4_,iVar32);
  plVar23 = local_3280;
LAB_18058a573:
  iVar31 = 0;
  uVar36 = local_3308;
  pcVar27 = local_31e0;
  plVar14 = local_32f8;
  plVar13 = local_31d0;
  plVar35 = local_3200;
  plVar17 = local_31f0;
  iVar33 = iVar31;
  if (local_3308 != 0) {
    do {
      if (*pcVar27 != '\0') {
        lVar5 = *plVar35;
        uVar12 = crash_write_dump(DAT_180d9d9a8,0xa80,8,0x12);
        lVar38 = FUN_180584320(uVar12,&local_3278);
        load_body_meta_mesh(lVar38,lVar5,local_3208,&local_32d8);
        plVar13 = *(longlong **)(DAT_180d91dd0 + 0x1870);
        if (plVar13 != (longlong *)0x0) {
          (**(code **)(*plVar13 + 0x28))
                    (plVar13,(float)iVar31 * (fVar3 / (float)(iVar32 + -1)) + fVar4);
        }
        iVar31 = iVar31 + 1;
        uVar30 = (local_3300 << 8 | local_3208[0]) << 8 | (uint)local_32d8;
        local_32e0 = (longlong *)CONCAT44(local_32e0._4_4_,uVar30);
        plVar14 = (longlong *)plVar23[2];
        plVar13 = plVar23;
        while (plVar17 = plVar14, plVar17 != (longlong *)0x0) {
          if (*(uint *)(plVar17 + 4) < uVar30) {
            plVar14 = (longlong *)*plVar17;
          }
          else {
            plVar14 = (longlong *)plVar17[1];
            plVar13 = plVar17;
          }
        }
        if ((plVar13 == plVar23) || (uVar30 < *(uint *)(plVar13 + 4))) {
          local_3318 = &local_32e0;
          puVar11 = (undefined8 *)FUN_180591120(plVar23,local_3118);
          plVar13 = (longlong *)*puVar11;
        }
        plVar13[5] = lVar38;
        uVar36 = local_3308;
      }
      iVar33 = iVar33 + 1;
      pcVar27 = pcVar27 + 1;
      plVar14 = local_32f8;
      plVar13 = local_31d0;
      plVar35 = plVar35 + 1;
      plVar17 = local_31f0;
    } while ((ulonglong)(longlong)iVar33 < uVar36);
  }
  goto LAB_18058a6bf;
LAB_180589ce1:
  do {
    if (local_3268 == 0) {
      bVar39 = false;
      pppppppuVar26 = (undefined8 *******)pppppppuVar25[1];
    }
    else {
      if (*(int *)(pppppppuVar25 + 6) == 0) {
        bVar39 = true;
      }
      else {
        pbVar9 = local_3270;
        do {
          uVar30 = (uint)pbVar9[(longlong)pppppppuVar25[5] - (longlong)local_3270];
          iVar32 = *pbVar9 - uVar30;
          if (*pbVar9 != uVar30) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar30 != 0);
        bVar39 = 0 < iVar32;
        if (iVar32 < 1) {
          pppppppuVar26 = (undefined8 *******)pppppppuVar25[1];
          goto LAB_180589d38;
        }
      }
      pppppppuVar26 = (undefined8 *******)*pppppppuVar25;
    }
LAB_180589d38:
    pppppppuVar28 = pppppppuVar25;
    if (bVar39) {
      pppppppuVar28 = pppppppuVar8;
    }
    pppppppuVar25 = pppppppuVar26;
    pppppppuVar8 = pppppppuVar28;
  } while (pppppppuVar26 != (undefined8 *******)0x0);
  if ((undefined8 ********)pppppppuVar28 == &local_3238) {
LAB_180589da3:
    pplVar7 = (longlong **)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3210);
    pplVar21 = pplVar7 + 4;
    FUN_180722e70(pplVar21,&local_3278);
    bVar39 = true;
    pppppppuVar25 = &local_3238;
    pppppppuVar8 = local_3228;
    while (pppppppuVar8 != (undefined8 *******)0x0) {
      pppppppuVar25 = pppppppuVar8;
      if (*(int *)(pppppppuVar8 + 6) == 0) {
        bVar39 = false;
LAB_180589df0:
        pppppppuVar8 = (undefined8 *******)*pppppppuVar8;
      }
      else {
        if (*(int *)(pplVar7 + 6) == 0) {
          bVar39 = true;
        }
        else {
          ppppppuVar6 = pppppppuVar8[5];
          lVar5 = (longlong)pplVar7[5] - (longlong)ppppppuVar6;
          do {
            bVar2 = *(byte *)ppppppuVar6;
            uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
            if (bVar2 != uVar30) break;
            ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
          } while (uVar30 != 0);
          bVar39 = 0 < (int)(bVar2 - uVar30);
        }
        if (!bVar39) goto LAB_180589df0;
        pppppppuVar8 = (undefined8 *******)pppppppuVar8[1];
      }
    }
    pppppppuVar8 = pppppppuVar25;
    local_32e8 = pplVar7;
    if (bVar39) {
      if (pppppppuVar25 != local_3230) {
        pppppppuVar8 = (undefined8 *******)FUN_180772390(pppppppuVar25);
        goto LAB_180589e10;
      }
LAB_180589e4b:
      if ((undefined8 ********)pppppppuVar25 == &local_3238) {
LAB_180589ecd:
        uVar12 = 0;
      }
      else {
        if (*(int *)(pppppppuVar25 + 6) != 0) {
          if (*(int *)(pplVar7 + 6) != 0) {
            ppppppuVar6 = pppppppuVar25[5];
            lVar5 = (longlong)pplVar7[5] - (longlong)ppppppuVar6;
            do {
              bVar2 = *(byte *)ppppppuVar6;
              uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
              if (bVar2 != uVar30) break;
              ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
            } while (uVar30 != 0);
            if ((int)(bVar2 - uVar30) < 1) goto LAB_180589e87;
          }
          goto LAB_180589ecd;
        }
LAB_180589e87:
        uVar12 = 1;
      }
      FUN_1807727b0(pplVar7,pppppppuVar25,&local_3238,uVar12);
      local_3218 = local_3218 + 1;
    }
    else {
LAB_180589e10:
      if (*(int *)(pplVar7 + 6) != 0) {
        if (*(int *)(pppppppuVar8 + 6) != 0) {
          pbVar9 = (byte *)pplVar7[5];
          lVar5 = (longlong)pppppppuVar8[5] - (longlong)pbVar9;
          do {
            bVar2 = *pbVar9;
            uVar30 = (uint)pbVar9[lVar5];
            if (bVar2 != uVar30) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar30 != 0);
          if ((int)(bVar2 - uVar30) < 1) goto LAB_180589ee7;
        }
        goto LAB_180589e4b;
      }
LAB_180589ee7:
      *pplVar21 = (longlong *)rglVarString::vftable;
      local_31b0 = pplVar21;
      if (pplVar7[5] != (longlong *)0x0) {
        FUN_18074b280();
      }
      pplVar7[5] = (longlong *)0x0;
      *(undefined4 *)(pplVar7 + 7) = 0;
      *pplVar21 = (longlong *)rglString_base::vftable;
      FUN_18074b280(pplVar7);
    }
    pcVar27 = "skin";
    do {
      pcVar10 = pcVar27;
      pcVar27 = pcVar10 + 1;
    } while (*pcVar27 != '\0');
    for (puVar11 = (undefined8 *)plVar14[6]; plVar14 = local_3200, plVar24 = local_3200,
        pcVar27 = local_31e0, plVar35 = local_3200, puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[0xb]) {
      pcVar19 = (char *)*puVar11;
      pcVar20 = (char *)0x0;
      if (pcVar19 == (char *)0x0) {
        pcVar19 = &DAT_180e57a6c;
      }
      else {
        pcVar20 = (char *)puVar11[2];
      }
      if (pcVar20 == pcVar10 + -0x180af71a7) {
        pcVar20 = pcVar19 + (longlong)pcVar20;
        if (pcVar20 <= pcVar19) goto joined_r0x000180589fb7;
        lVar5 = (longlong)&DAT_180af71a8 - (longlong)pcVar19;
        while (*pcVar19 == pcVar19[lVar5]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar20 <= pcVar19) goto joined_r0x000180589fb7;
        }
      }
    }
    puVar11 = (undefined8 *)0x0;
joined_r0x000180589fb7:
    local_3200 = plVar24;
    plStack_31f8 = plVar14;
    local_31e0 = pcVar27;
    if (puVar11 != (undefined8 *)0x0) {
      plVar15 = (longlong *)0x0;
      if (plVar14 < plVar17) {
        *plVar14 = (longlong)puVar11;
        plVar15 = plVar35;
      }
      else {
        _Size = (longlong)plVar14 - (longlong)plVar35;
        lVar5 = (longlong)_Size >> 3;
        if (lVar5 == 0) {
          lVar38 = 1;
LAB_18058a001:
          plVar15 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar38 * 8,3);
        }
        else {
          lVar38 = lVar5 * 2;
          if (lVar38 != 0) goto LAB_18058a001;
        }
        bVar39 = plVar35 != plVar14;
        plVar14 = plVar15;
        if (bVar39) {
          pvVar16 = memmove(plVar15,plVar35,_Size);
          plVar14 = (longlong *)((longlong)pvVar16 + lVar5 * 8);
        }
        *plVar14 = (longlong)puVar11;
        if (plVar35 != (longlong *)0x0) {
          FUN_18074b280(plVar35);
        }
        plVar17 = plVar15 + lVar38;
        local_3200 = plVar15;
        local_31f0 = plVar17;
      }
      plVar14 = plVar14 + 1;
      pcVar27 = "skin";
      do {
        pcVar10 = pcVar27;
        pcVar27 = pcVar10 + 1;
      } while (*pcVar27 != '\0');
      while (puVar11 = (undefined8 *)puVar11[0xb], plVar23 = local_3280, plVar24 = local_3200,
            plVar13 = local_31d0, pcVar27 = local_31e0, plVar35 = plVar15,
            puVar11 != (undefined8 *)0x0) {
        pcVar20 = (char *)*puVar11;
        if (pcVar20 == (char *)0x0) {
          pcVar19 = (char *)0x0;
          pcVar20 = &DAT_180e57a6c;
        }
        else {
          pcVar19 = (char *)puVar11[2];
        }
        if (pcVar19 == pcVar10 + -0x180af71a7) {
          pcVar19 = pcVar19 + (longlong)pcVar20;
          if (pcVar19 <= pcVar20) goto joined_r0x000180589fb7;
          lVar5 = (longlong)&DAT_180af71a8 - (longlong)pcVar20;
          while (*pcVar20 == pcVar20[lVar5]) {
            pcVar20 = pcVar20 + 1;
            if (pcVar19 <= pcVar20) goto joined_r0x000180589fb7;
          }
        }
      }
      puVar11 = (undefined8 *)0x0;
      goto joined_r0x000180589fb7;
    }
    pcVar10 = (char *)0x0;
    uVar34 = (longlong)plVar14 - (longlong)plVar24 >> 3;
    uVar36 = uVar34;
    local_3308 = uVar34;
    if (uVar34 != 0) {
      pcStack_31d8 = pcVar27;
      if ((ulonglong)((longlong)plVar13 - (longlong)pcVar27) < uVar34) {
        uVar36 = 1;
        if (1 < uVar34) {
          uVar36 = uVar34;
        }
        if (uVar36 != 0) {
          pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar36,3);
        }
        if (uVar34 != 0) {
          memset(pcVar10,0,uVar34);
        }
        if (pcVar27 != (char *)0x0) {
          FUN_18074b280(pcVar27);
        }
        local_31d0 = (longlong *)(pcVar10 + uVar36);
        plVar24 = local_3200;
        uVar36 = local_3308;
        pcVar27 = pcVar10;
        local_31e0 = pcVar10;
      }
      else if (uVar34 != 0) {
        memset(pcVar27,0,uVar34);
      }
    }
    pcStack_31d8 = pcVar27 + uVar34;
    iVar32 = 0;
    tree_nodes_recursive_free(&local_32d0,local_32c0);
    local_32d0 = &local_32d0;
    local_32c8 = &local_32d0;
    iVar33 = 0;
    local_32c0 = (undefined8 *******)0x0;
    local_32b8 = local_32b8 & 0xffffffffffffff00;
    local_32b0 = 0;
    if (uVar36 != 0) {
      iVar32 = 0;
LAB_18058a200:
      lVar5 = *plVar24;
      local_3258 = rglVarString::vftable;
      local_3240 = 0;
      local_3250 = (byte *)0x0;
      local_3248 = 0;
      *pcVar27 = '\0';
      pcVar10 = "name";
      do {
        pcVar20 = pcVar10;
        pcVar10 = pcVar20 + 1;
      } while (*pcVar10 != '\0');
      for (puVar11 = *(undefined8 **)(lVar5 + 0x40); puVar11 != (undefined8 *)0x0;
          puVar11 = (undefined8 *)puVar11[6]) {
        pcVar10 = (char *)*puVar11;
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_180e57a6c;
          pcVar19 = (char *)0x0;
        }
        else {
          pcVar19 = (char *)puVar11[2];
        }
        if (pcVar19 == pcVar20 + -0x180ae5f8f) {
          pcVar19 = pcVar19 + (longlong)pcVar10;
          if (pcVar19 <= pcVar10) {
LAB_18058a284:
            puVar22 = &DAT_180e57a6c;
            if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
              puVar22 = (undefined1 *)puVar11[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_3258,puVar22);
            pppppppuVar25 = &local_32d0;
            pppppppuVar8 = local_32c0;
            if (local_32c0 == (undefined8 *******)0x0) goto LAB_18058a387;
            goto LAB_18058a2c0;
          }
          lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
          while (*pcVar10 == pcVar10[lVar5]) {
            pcVar10 = pcVar10 + 1;
            if (pcVar19 <= pcVar10) goto LAB_18058a284;
          }
        }
      }
      goto LAB_18058a522;
    }
    goto LAB_18058a573;
  }
  if (*(int *)(pppppppuVar28 + 6) != 0) {
    if (local_3268 != 0) {
      ppppppuVar6 = pppppppuVar28[5];
      lVar5 = (longlong)local_3270 - (longlong)ppppppuVar6;
      do {
        bVar2 = *(byte *)ppppppuVar6;
        uVar30 = (uint)*(byte *)((longlong)ppppppuVar6 + lVar5);
        if (bVar2 != uVar30) break;
        ppppppuVar6 = (undefined8 ******)((longlong)ppppppuVar6 + 1);
      } while (uVar30 != 0);
      if ((int)(bVar2 - uVar30) < 1) goto LAB_180589d7a;
    }
    goto LAB_180589da3;
  }
LAB_180589d7a:
  pbVar9 = &DAT_180a6d643;
  if (local_3270 != (byte *)0x0) {
    pbVar9 = local_3270;
  }
  log_message_default(DAT_180d91db0,"Duplicate face race instance was found with id %s!",pbVar9);
LAB_18058a6bf:
  while( true ) {
    plVar14 = (longlong *)plVar14[0xb];
    local_3300 = local_3300 + 1;
    local_3278 = rglVarString::vftable;
    local_32f8 = plVar14;
    if (local_3270 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_3270 = (byte *)0x0;
    local_3260 = local_3260 & 0xffffffff00000000;
    local_3278 = rglString_base::vftable;
    param_1 = local_32f0;
    if (plVar14 == (undefined8 *)0x0) break;
LAB_180589c20:
    local_3278 = rglVarString::vftable;
    local_3260 = 0;
    local_3270 = (byte *)0x0;
    local_3268 = 0;
    pcVar27 = "id";
    do {
      pcVar10 = pcVar27;
      pcVar27 = pcVar10 + 1;
    } while (*pcVar27 != '\0');
    for (puVar11 = (undefined8 *)plVar14[8]; puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[6]) {
      pcVar27 = (char *)*puVar11;
      if (pcVar27 == (char *)0x0) {
        pcVar27 = &DAT_180e57a6c;
        pcVar20 = (char *)0x0;
      }
      else {
        pcVar20 = (char *)puVar11[2];
      }
      if (pcVar20 == pcVar10 + -0x180aedd9f) {
        pcVar20 = pcVar20 + (longlong)pcVar27;
        if (pcVar20 <= pcVar27) {
LAB_180589cb0:
          puVar22 = &DAT_180e57a6c;
          if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
            puVar22 = (undefined1 *)puVar11[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_3278,puVar22);
          pppppppuVar25 = local_3228;
          pppppppuVar8 = &local_3238;
          if (local_3228 == (undefined8 *******)0x0) goto LAB_180589da3;
          goto LAB_180589ce1;
        }
        lVar5 = (longlong)&DAT_180aedda0 - (longlong)pcVar27;
        while (*pcVar27 == pcVar27[lVar5]) {
          pcVar27 = pcVar27 + 1;
          if (pcVar20 <= pcVar27) goto LAB_180589cb0;
        }
      }
    }
  }
LAB_18058a716:
  plVar13 = (longlong *)0x0;
  local_32f8 = (longlong *)0x0;
  local_31b8 = (longlong **)0x0;
  if (((DAT_180d8dcc6 == '\0') && (DAT_180d8dcd0 == '\0')) &&
     (*(char *)(*(longlong *)(DAT_180d95e90 + 0x50) + 0x360) != '\0')) {
    uVar12 = crash_write_dump(DAT_180d9d9a8,0xe8,8,"g the default value!");
    local_32e8 = &local_32a0;
    local_3290 = &LAB_180591d70;
    local_3288 = FUN_180591d20;
    local_32a0 = param_1;
    plVar13 = (longlong *)simple_task_construct(uVar12,&local_32a0);
    local_32f8 = plVar13;
    if (plVar13 != (longlong *)0x0) {
      local_32f0 = plVar13;
      (**(code **)(*plVar13 + 0x28))(plVar13);
    }
    uVar12 = DAT_180d8dce8;
    local_32f0 = (longlong *)0x0;
    local_32e8 = &local_32e0;
    local_32e0 = plVar13;
    local_31b8 = (longlong **)plVar13;
    if (plVar13 != (longlong *)0x0) {
      (**(code **)(*plVar13 + 0x28))(plVar13);
    }
    thread_pool_submit_task(uVar12,&local_32e0);
  }
  for (plVar14 = (longlong *)plVar23[1]; plVar14 != plVar23;
      plVar14 = (longlong *)FUN_180772760(plVar14)) {
    lVar5 = plVar14[5];
    plVar17 = (longlong *)(lVar5 + 0x2a0);
    lVar38 = 3;
    do {
      if (*plVar17 != 0) {
        FUN_1802c5ba0();
      }
      plVar17 = plVar17 + 1;
      lVar38 = lVar38 + -1;
    } while (lVar38 != 0);
    if (*(longlong *)(lVar5 + 0x2d0) != 0) {
      FUN_1802c5ba0();
    }
    if (*(longlong *)(lVar5 + 0x2b8) != 0) {
      FUN_1802c5ba0();
    }
    if (*(longlong *)(lVar5 + 0x2c0) != 0) {
      FUN_1802c5ba0();
    }
    if (*(longlong *)(lVar5 + 0x2c8) != 0) {
      FUN_1802c5ba0();
    }
    if (*(longlong *)(lVar5 + 0x370) != 0) {
      FUN_1802c5ba0();
    }
  }
  local_31a8 = (longlong *)0x0;
  plStack_31a0 = (longlong *)0x0;
  plVar14 = (longlong *)0x0;
  local_3198 = (longlong *)0x0;
  local_3190 = 3;
  plVar17 = (longlong *)plVar23[1];
  plVar35 = plVar14;
  if (plVar17 != plVar23) {
    plVar24 = (longlong *)0x0;
    do {
      plVar15 = (longlong *)0x0;
      if (plVar35 < plVar14) {
        *plVar35 = plVar17[5];
        plVar15 = plVar24;
        plVar13 = plVar35;
      }
      else {
        lVar5 = (longlong)plVar35 - (longlong)plVar24 >> 3;
        local_3308 = lVar5 * 2;
        if (lVar5 == 0) {
          local_3308 = 1;
        }
        if (local_3308 != 0) {
          plVar15 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,local_3308 * 8,
                                  CONCAT71((int7)((ulonglong)plVar35 >> 8),3));
        }
        plVar13 = plVar15;
        if (plVar24 != plVar35) {
          pvVar16 = memmove(plVar15,plVar24,(longlong)plVar35 - (longlong)plVar24);
          plVar13 = (longlong *)
                    ((longlong)pvVar16 + ((longlong)plVar35 - (longlong)plVar24 >> 3) * 8);
        }
        *plVar13 = plVar17[5];
        if (plVar24 != (longlong *)0x0) {
          FUN_18074b280(plVar24);
        }
        plVar14 = plVar15 + local_3308;
        local_31a8 = plVar15;
        local_3198 = plVar14;
      }
      plVar35 = plVar13 + 1;
      plStack_31a0 = plVar35;
      plVar17 = (longlong *)FUN_180772760(plVar17);
      plVar13 = local_32f8;
      plVar24 = plVar15;
    } while (plVar17 != plVar23);
  }
  iVar32 = 0;
  uVar36 = (longlong)plVar35 - (longlong)local_31a8 >> 3;
  plVar14 = local_31a8;
  if (uVar36 != 0) {
    do {
      plVar23 = (longlong *)*plVar14;
      if ((char)plVar23[0x6d] != '\0') {
        FUN_180586340(plVar23);
      }
      local_32e8 = &local_32a0;
      local_3290 = &LAB_180591ce0;
      local_3288 = FUN_180591c30;
      local_3310 = &local_32a0;
      local_3318 = (longlong **)0xffffffffffffffff;
      local_32a0 = plVar23;
      uVar12 = FUN_1801f1f90();
      local_32e8 = &local_32a0;
      local_3290 = &LAB_180591bf0;
      local_3288 = FUN_180591b40;
      local_3310 = &local_32a0;
      local_3318 = (longlong **)0xffffffffffffffff;
      local_32a0 = plVar23;
      uVar12 = FUN_1801f1f90(uVar12,0,(int)plVar23[0x72],1);
      local_32e8 = local_3140;
      local_3130 = &LAB_180591b00;
      local_3128 = FUN_180591a90;
      local_3310 = local_3140;
      local_3318 = (longlong **)0xffffffffffffffff;
      local_3140[0] = plVar23;
      FUN_1801f1f90(uVar12,0,(int)plVar23[0x74],1);
      iVar32 = iVar32 + 1;
      plVar23 = local_3280;
      plVar13 = local_32f8;
      plVar14 = plVar14 + 1;
    } while ((ulonglong)(longlong)iVar32 < uVar36);
  }
  plVar14 = (longlong *)plVar23[1];
  if (plVar14 != plVar23) {
    do {
      local_32e8 = (longlong **)plVar14[5];
      if (local_32e8 != (longlong **)0x0) {
        local_78 = local_32e8[0x6e];
        local_70 = local_32e8[0x57];
        local_68 = local_32e8[0x5a];
        pplVar21 = &local_78;
        local_31c0 = pplVar21;
        pplVar7 = local_32e8 + 0x5b;
        local_32f0 = (longlong *)0x3;
        pplVar37 = pplVar7;
        do {
          plVar23 = local_32f0;
          if ((*pplVar21 != (longlong *)0x0) &&
             (local_32d8 = pplVar7, local_31c0 = pplVar21, lVar5 = FUN_180586290(), lVar5 != 0)) {
            local_31b0 = (longlong **)0x0;
            local_3170 = (longlong *)0x0;
            local_3188[0] = 0;
            local_3178 = 0;
            local_3180 = lVar5;
            mesh_wait_static_edit_operation(local_3188);
            local_3300 = 0;
            if ((short)local_3170[0x18] != 0) {
              local_3308 = 0;
              do {
                uVar29 = 0;
                uVar36 = uVar29;
                uVar34 = uVar29;
                if (0 < (int)local_3170[2]) {
                  do {
                    pplVar21 = (longlong **)pplVar37[2];
                    iVar32 = (int)uVar36;
                    pplVar18 = pplVar37;
                    if (pplVar21 == (longlong **)0x0) {
LAB_18058ac59:
                      pplVar18 = pplVar37;
                    }
                    else {
                      do {
                        if (*(int *)(pplVar21 + 4) < iVar32) {
                          pplVar21 = (longlong **)*pplVar21;
                        }
                        else {
                          pplVar18 = pplVar21;
                          pplVar21 = (longlong **)pplVar21[1];
                        }
                      } while (pplVar21 != (longlong **)0x0);
                      if ((pplVar18 == pplVar37) || (iVar32 < *(int *)(pplVar18 + 4)))
                      goto LAB_18058ac59;
                    }
                    if (pplVar18 != pplVar7) {
                      uVar12 = ((undefined8 *)(local_3170[3] + uVar34))[1];
                      puVar11 = (undefined8 *)
                                (*(longlong *)(local_3308 + 8 + local_3170[0x16]) + uVar34);
                      *puVar11 = *(undefined8 *)(local_3170[3] + uVar34);
                      puVar11[1] = uVar12;
                    }
                    uVar36 = (ulonglong)(iVar32 + 1U);
                    uVar34 = uVar34 + 0x10;
                  } while ((int)(iVar32 + 1U) < (int)local_3170[2]);
                }
                uVar36 = uVar29;
                uVar34 = uVar29;
                if (0 < (int)local_3170[0xc]) {
                  do {
                    iVar32 = *(int *)(uVar29 + local_3170[0xd]);
                    pplVar21 = (longlong **)pplVar37[2];
                    pplVar7 = pplVar37;
                    if (pplVar21 == (longlong **)0x0) {
LAB_18058aced:
                      pplVar7 = pplVar37;
                    }
                    else {
                      do {
                        if (*(int *)(pplVar21 + 4) < iVar32) {
                          pplVar21 = (longlong **)*pplVar21;
                        }
                        else {
                          pplVar7 = pplVar21;
                          pplVar21 = (longlong **)pplVar21[1];
                        }
                      } while (pplVar21 != (longlong **)0x0);
                      if ((pplVar7 == pplVar37) || (iVar32 < *(int *)(pplVar7 + 4)))
                      goto LAB_18058aced;
                    }
                    if (pplVar7 != local_32d8) {
                      puVar1 = (undefined8 *)(uVar29 + 0x34 + local_3170[0xd]);
                      uVar12 = puVar1[1];
                      puVar11 = (undefined8 *)
                                (*(longlong *)(local_3170[0x16] + 0x30 + local_3308) + uVar34);
                      *puVar11 = *puVar1;
                      puVar11[1] = uVar12;
                    }
                    uVar30 = (int)uVar36 + 1;
                    uVar29 = uVar29 + 0x5c;
                    pplVar7 = local_32d8;
                    uVar36 = (ulonglong)uVar30;
                    uVar34 = uVar34 + 0x10;
                  } while ((int)uVar30 < (int)local_3170[0xc]);
                }
                local_3300 = local_3300 + 1;
                local_3308 = local_3308 + 0x50;
                pplVar21 = local_31c0;
                plVar23 = local_32f0;
              } while (local_3300 < (int)(uint)*(ushort *)(local_3170 + 0x18));
            }
            mesh_end_static_edit_operation(local_3188);
            if (local_3170 != (longlong *)0x0) {
              (**(code **)(*local_3170 + 0x38))();
            }
          }
          pplVar18 = local_32e8;
          pplVar7 = pplVar7 + 6;
          pplVar21 = pplVar21 + 1;
          local_31c0 = pplVar21;
          pplVar37 = pplVar37 + 6;
          local_32f0 = (longlong *)((longlong)plVar23 + -1);
        } while (local_32f0 != (longlong *)0x0);
        local_32a0 = (longlong *)0x0;
        lStack_3298 = 0;
        lVar38 = 0;
        local_3290 = (undefined1 *)0x0;
        local_3288 = (code *)CONCAT44(local_3288._4_4_,3);
        local_32d8 = pplVar7;
        (**(code **)(*local_32e8[0x6e] + 200))(local_32e8[0x6e],0,&local_32a0);
        plVar23 = local_3280;
        lVar5 = lStack_3298 - (longlong)local_32a0;
        do {
          if ((int)(lVar5 >> 3) <= lVar38) break;
          FUN_1802223e0();
          lVar38 = lVar38 + 1;
        } while (lVar38 < 4);
        if (local_32a0 != (longlong *)0x0) {
          FUN_18074b280();
        }
        pplVar21 = pplVar18 + 0x54;
        lVar5 = 3;
        do {
          if (*pplVar21 != (longlong *)0x0) {
            FUN_1802b87b0();
          }
          pplVar21 = pplVar21 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        if (pplVar18[0x5a] != (longlong *)0x0) {
          FUN_1802b87b0();
        }
        if (pplVar18[0x57] != (longlong *)0x0) {
          FUN_1802b87b0();
        }
        if (pplVar18[0x58] != (longlong *)0x0) {
          FUN_1802b87b0();
        }
        if (pplVar18[0x59] != (longlong *)0x0) {
          FUN_1802b87b0();
        }
        if (pplVar18[0x6e] != (longlong *)0x0) {
          FUN_1802b87b0();
        }
      }
      plVar14 = (longlong *)FUN_180772760(plVar14);
      plVar13 = local_32f8;
    } while (plVar14 != plVar23);
  }
  if (local_31a8 != (longlong *)0x0) {
    FUN_18074b280(local_31a8);
  }
  uVar12 = DAT_180d8dce8;
  if (plVar13 != (longlong *)0x0) {
    local_32e8 = &local_32f0;
    local_32f0 = plVar13;
    (**(code **)(*plVar13 + 0x28))(plVar13);
    worker_thread_run_loop_1800654c0(uVar12,&local_32f0,0);
    (**(code **)(*plVar13 + 0x38))(plVar13);
  }
  tree_nodes_recursive_free(&local_32d0,local_32c0);
  if (local_31e0 != (char *)0x0) {
    FUN_18074b280(local_31e0);
  }
  if (local_3200 != (longlong *)0x0) {
    FUN_18074b280(local_3200);
  }
  tree_nodes_recursive_free(&local_3238,local_3228);
  local_3160 = rglVarString::vftable;
  if (local_3158 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3158 = (undefined1 *)0x0;
  local_3148 = 0;
  local_3160 = rglString_base::vftable;
  memory_pool_clear(&local_30a8);
  return;
}




/* FUN_18058afc0 @ 0x18058afc0 */

void FUN_18058afc0(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                  longlong *param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                  longlong param_9,undefined1 param_10)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong **pplVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  bool bVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar16;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  longlong *local_res8;
  longlong *local_90;
  longlong *local_88;
  longlong **local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  longlong **local_50;
  longlong **local_48;
  longlong **local_40;
  
  lVar2 = param_9;
  local_58 = 0xfffffffffffffffe;
  plVar14 = (longlong *)0x0;
  local_res8 = (longlong *)0x0;
  plVar11 = (longlong *)0x0;
  param_6 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  local_78 = (longlong *)0x0;
  plVar10 = (longlong *)0x0;
  local_70 = (longlong *)0x0;
  puVar13 = (undefined8 *)(param_1 + 0xe8);
  uVar3 = FUN_18058b640(param_9);
  puVar8 = (undefined8 *)puVar13[2];
  puVar7 = puVar13;
  if (puVar8 == (undefined8 *)0x0) {
LAB_18058b05a:
    puVar7 = puVar13;
  }
  else {
    do {
      if (*(uint *)(puVar8 + 4) < uVar3) {
        puVar8 = (undefined8 *)*puVar8;
      }
      else {
        puVar7 = puVar8;
        puVar8 = (undefined8 *)puVar8[1];
      }
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar7 == puVar13) || (uVar3 < *(uint *)(puVar7 + 4))) goto LAB_18058b05a;
  }
  if (puVar7 == puVar13) {
    plVar4 = (longlong *)get_eyelashes_mat(puVar7,&local_88,lVar2);
    lVar1 = *plVar4;
    *plVar4 = 0;
    local_90 = (longlong *)*param_2;
    *param_2 = lVar1;
    uVar16 = extraout_XMM0_Da;
    if (local_90 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_90 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_88 + 0x38))();
    }
    plVar4 = (longlong *)FUN_18058cd20(uVar16,&local_88,lVar2,param_7);
    lVar1 = *plVar4;
    *plVar4 = 0;
    local_90 = (longlong *)*param_4;
    *param_4 = lVar1;
    uVar16 = extraout_XMM0_Da_00;
    if (local_90 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_90 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_88 + 0x38))();
    }
    plVar4 = (longlong *)FUN_18058cfa0(uVar16,&local_88,lVar2,param_8);
    lVar1 = *plVar4;
    *plVar4 = 0;
    local_90 = (longlong *)*param_3;
    *param_3 = lVar1;
    uVar16 = extraout_XMM0_Da_01;
    if (local_90 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_90 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      uVar16 = (**(code **)(*local_88 + 0x38))();
    }
    plVar4 = (longlong *)FUN_18058cb60(uVar16,&local_88,lVar2);
    lVar2 = *plVar4;
    *plVar4 = 0;
    local_90 = (longlong *)*param_5;
    *param_5 = lVar2;
    plVar4 = local_88;
    if (local_90 != (longlong *)0x0) {
      (**(code **)(*local_90 + 0x38))();
      plVar4 = local_88;
    }
  }
  else {
    load_face_meshes(puVar7[5],&local_res8,&param_6,&local_78,&local_70,lVar2 + 0x3c,
                  *(undefined4 *)(lVar2 + 8),param_7,*(undefined4 *)(lVar2 + 4),param_8,
                  *(undefined4 *)(lVar2 + 0xc),*(undefined4 *)(lVar2 + 0x20),
                  *(undefined4 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x1c),
                  *(undefined4 *)(lVar2 + 0x548),*(undefined4 *)(lVar2 + 0x53c),
                  *(undefined4 *)(lVar2 + 0x54c),*(undefined4 *)(lVar2 + 0x550),
                  *(undefined4 *)(lVar2 + 0x558),*(undefined4 *)(lVar2 + 0x554),param_10);
    plVar10 = local_70;
    plVar14 = local_res8;
    if (*(char *)(lVar2 + 0x565) == '\0') {
      local_80 = (longlong **)local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      local_80 = (longlong **)*param_2;
      *param_2 = (longlong)plVar14;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      plVar11 = param_6;
      local_80 = (longlong **)param_6;
      if (param_6 != (longlong *)0x0) {
        (**(code **)(*param_6 + 0x28))(param_6);
      }
      local_80 = (longlong **)*param_3;
      *param_3 = (longlong)plVar11;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      plVar12 = local_78;
      local_80 = (longlong **)local_78;
      if (local_78 != (longlong *)0x0) {
        (**(code **)(*local_78 + 0x28))(local_78);
      }
      local_80 = (longlong **)*param_4;
      *param_4 = (longlong)plVar12;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      plVar10 = local_70;
      local_80 = (longlong **)local_70;
      if (local_70 != (longlong *)0x0) {
        (**(code **)(*local_70 + 0x28))(local_70);
      }
      local_80 = (longlong **)*param_5;
      *param_5 = (longlong)plVar10;
      plVar4 = (longlong *)local_80;
    }
    else {
      local_80 = &local_68;
      local_68 = local_70;
      if (local_70 != (longlong *)0x0) {
        (**(code **)(*local_70 + 0x28))(local_70);
      }
      plVar12 = local_78;
      local_50 = &local_60;
      local_60 = local_78;
      if (local_78 != (longlong *)0x0) {
        (**(code **)(*local_78 + 0x28))(local_78);
      }
      plVar11 = param_6;
      local_48 = &local_88;
      local_88 = param_6;
      if (param_6 != (longlong *)0x0) {
        (**(code **)(*param_6 + 0x28))(param_6);
      }
      plVar14 = local_res8;
      local_40 = &local_90;
      local_90 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      FUN_18058fe00(&DAT_180da4aa8,(longlong)*(int *)(lVar2 + 0x568),&local_90,&local_88,&local_60,
                    &local_68);
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar4 = (longlong *)FUN_1802b58b0(uVar5);
      local_80 = (longlong **)plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))(plVar4);
      }
      FUN_1802b62a0(plVar14,plVar4,1);
      local_80 = (longlong **)0x0;
      local_90 = (longlong *)*param_2;
      *param_2 = (longlong)plVar4;
      if (local_90 != (longlong *)0x0) {
        (**(code **)(*local_90 + 0x38))();
      }
      bVar15 = plVar11 == (longlong *)0x0;
      if (bVar15) {
        plVar4 = (longlong *)0x0;
        local_90 = (longlong *)0x0;
        pplVar6 = &local_90;
      }
      else {
        pplVar6 = (longlong **)FUN_1802b6220(plVar11,&local_88);
        plVar4 = *pplVar6;
      }
      plVar9 = (longlong *)0x0;
      *pplVar6 = (longlong *)0x0;
      local_80 = (longlong **)*param_3;
      *param_3 = (longlong)plVar4;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      if ((bVar15) && (local_90 != (longlong *)0x0)) {
        (**(code **)(*local_90 + 0x38))();
      }
      if ((!bVar15) && (local_88 != (longlong *)0x0)) {
        (**(code **)(*local_88 + 0x38))();
      }
      bVar15 = plVar12 == (longlong *)0x0;
      if (bVar15) {
        local_90 = (longlong *)0x0;
        pplVar6 = &local_90;
        plVar4 = plVar9;
      }
      else {
        pplVar6 = (longlong **)FUN_1802b6220(plVar12,&local_88);
        plVar4 = *pplVar6;
      }
      *pplVar6 = (longlong *)0x0;
      local_80 = (longlong **)*param_4;
      *param_4 = (longlong)plVar4;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      if ((bVar15) && (local_90 != (longlong *)0x0)) {
        (**(code **)(*local_90 + 0x38))();
      }
      if ((!bVar15) && (local_88 != (longlong *)0x0)) {
        (**(code **)(*local_88 + 0x38))();
      }
      bVar15 = plVar10 == (longlong *)0x0;
      if (bVar15) {
        local_90 = (longlong *)0x0;
        pplVar6 = &local_90;
      }
      else {
        pplVar6 = (longlong **)FUN_1802b6220(plVar10,&local_88);
        plVar9 = *pplVar6;
      }
      *pplVar6 = (longlong *)0x0;
      local_80 = (longlong **)*param_5;
      *param_5 = (longlong)plVar9;
      if (local_80 != (longlong **)0x0) {
        (**(code **)((longlong)*local_80 + 0x38))();
      }
      if ((bVar15) && (local_90 != (longlong *)0x0)) {
        (**(code **)(*local_90 + 0x38))();
      }
      plVar4 = local_88;
      if (bVar15) goto LAB_18058b5e5;
    }
  }
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
LAB_18058b5e5:
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))(plVar10);
  }
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))(plVar12);
  }
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x38))(plVar11);
  }
  if (plVar14 != (longlong *)0x0) {
    (**(code **)(*plVar14 + 0x38))(plVar14);
  }
  return;
}




/* FUN_18058b640 @ 0x18058b640 */

uint FUN_18058b640(longlong param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x53c);
  if (fVar1 < DAT_180b271b8) {
    return (*(int *)(param_1 + 0x10) << 8 | *(uint *)(param_1 + 0x14)) << 8;
  }
  if (fVar1 < DAT_180b27244) {
    return (*(int *)(param_1 + 0x10) << 8 | *(uint *)(param_1 + 0x14)) << 8 | 1;
  }
  if (fVar1 < DAT_180b27294) {
    return (*(int *)(param_1 + 0x10) << 8 | *(uint *)(param_1 + 0x14)) << 8 | 2;
  }
  return (*(int *)(param_1 + 0x10) << 8 | *(uint *)(param_1 + 0x14)) << 8 |
         (DAT_180b272ac <= fVar1) + 3;
}




/* FUN_18058b6c0 @ 0x18058b6c0 */

uint FUN_18058b6c0(int param_1,uint param_2,float param_3)

{
  if (param_3 < DAT_180b271b8) {
    return (param_1 << 8 | param_2) << 8;
  }
  if (param_3 < DAT_180b27244) {
    return (param_1 << 8 | param_2) << 8 | 1;
  }
  if (param_3 < DAT_180b27294) {
    return (param_1 << 8 | param_2) << 8 | 2;
  }
  return (DAT_180b272ac <= param_3) + 3 | (param_1 << 8 | param_2) << 8;
}




/* FUN_18058b730 @ 0x18058b730 */

float FUN_18058b730(longlong param_1,int param_2,uint param_3,float param_4,float param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 local_res8 [8];
  uint local_res10 [2];
  undefined1 local_58 [64];
  
  fVar8 = DAT_180b272ac;
  if (DAT_180b271b8 <= param_4) {
    if (DAT_180b27244 <= param_4) {
      if (DAT_180b27294 <= param_4) {
        uVar5 = (DAT_180b272ac <= param_4) + 3;
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  puVar1 = (undefined8 *)(param_1 + 0xe8);
  uVar6 = (param_2 << 8 | param_3) << 8;
  local_res10[0] = uVar6 | uVar5;
  puVar4 = puVar1;
  puVar3 = *(undefined8 **)(param_1 + 0xf8);
  while (puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < local_res10[0]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar4 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar4 == puVar1) || (local_res10[0] < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(puVar1,local_res8,local_res10[0],puVar4,local_res10);
    puVar4 = (undefined8 *)*puVar4;
  }
  pfVar2 = (float *)puVar4[5];
  if (uVar5 == 4) {
    fVar8 = *pfVar2;
  }
  else {
    fVar7 = (float)FUN_180647850(uVar5);
    fVar9 = DAT_180b271b8;
    if ((((uVar5 != 0) && (fVar9 = DAT_180b27244, uVar5 != 1)) &&
        (fVar9 = DAT_180b27294, uVar5 != 2)) && (fVar9 = fVar8, uVar5 != 3)) {
      fVar9 = DAT_180b273dc;
    }
    local_res10[0] = uVar5 + 1 | uVar6;
    puVar4 = puVar1;
    puVar3 = *(undefined8 **)(param_1 + 0xf8);
    while (puVar3 != (undefined8 *)0x0) {
      if (*(uint *)(puVar3 + 4) < local_res10[0]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar4 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    }
    if ((puVar4 == puVar1) || (local_res10[0] < *(uint *)(puVar4 + 4))) {
      puVar4 = (undefined8 *)FUN_180591120(puVar1,local_58);
      puVar4 = (undefined8 *)*puVar4;
    }
    fVar8 = ((param_4 - fVar7) / ((fVar9 - fVar7) + DAT_180b26e1c)) *
            (*(float *)puVar4[5] - *pfVar2) + *pfVar2;
  }
  return (param_5 * DAT_180b26ad8 + DAT_180b26d7c) * fVar8;
}




/* FUN_18058b940 @ 0x18058b940 */

void FUN_18058b940(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0xe8);
  uVar1 = FUN_18058b640(param_2);
  puVar3 = (undefined8 *)puVar4[2];
  puVar2 = puVar4;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if (*(uint *)(puVar3 + 4) < uVar1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar2 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != puVar4) && (*(uint *)(puVar2 + 4) <= uVar1)) goto LAB_18058b98e;
  }
  puVar2 = puVar4;
LAB_18058b98e:
  FUN_18057ed50(puVar2[5],param_2 + 0x548);
  return;
}




/* FUN_18058b9b0 @ 0x18058b9b0 */

void FUN_18058b9b0(longlong param_1,float *param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  float fVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float fVar6;
  int iVar7;
  undefined8 *puVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 local_res8 [8];
  uint local_res18 [2];
  
  uVar13 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xe8);
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 0.0;
  param_2[0x10] = 0.0;
  param_2[0x11] = 0.0;
  param_2[0x12] = 0.0;
  param_2[0x13] = 0.0;
  fVar2 = *param_2;
  local_res18[0] = 0;
  if (DAT_180b271b8 <= fVar2) {
    if (DAT_180b27244 <= fVar2) {
      if (DAT_180b27294 <= fVar2) {
        local_res18[0] = (DAT_180b272ac <= fVar2) + 3;
      }
      else {
        local_res18[0] = 2;
      }
    }
    else {
      local_res18[0] = 1;
    }
  }
  local_res18[0] = (param_3 << 8 | param_4) << 8 | local_res18[0];
  puVar8 = puVar1;
  puVar4 = *(undefined8 **)(param_1 + 0xf8);
  while (puVar4 != (undefined8 *)0x0) {
    if (*(uint *)(puVar4 + 4) < local_res18[0]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      puVar8 = puVar4;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  if ((puVar8 == puVar1) || (local_res18[0] < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(puVar1,local_res8,local_res18[0],puVar8,local_res18);
    puVar8 = (undefined8 *)*puVar8;
  }
  fVar6 = DAT_180b27290;
  fVar2 = DAT_180b26c6c;
  lVar5 = puVar8[5];
  uVar15 = uVar13;
  if (0 < *(int *)(lVar5 + 0x298)) {
    do {
      lVar14 = *(longlong *)(lVar5 + 0x290);
      iVar12 = (int)uVar13;
      uVar11 = iVar12 >> 0x1f & 0xf;
      iVar7 = iVar12 + uVar11;
      fVar18 = *(float *)(uVar15 + 0x48 + lVar14);
      bVar9 = (((byte)iVar7 & 0xf) - (char)uVar11) * '\x04';
      iVar3 = *(int *)(uVar15 + 0x44 + lVar14);
      if ((iVar3 == 0x2e) ||
         (fVar18 = fVar18 / (fVar18 - *(float *)(uVar15 + 0x4c + lVar14)), iVar3 == 0)) {
        fVar18 = fVar2;
      }
      fVar18 = fVar18 * fVar6;
      iVar10 = (int)fVar18;
      fVar16 = fVar18;
      if ((iVar10 != -0x80000000) && ((float)iVar10 != fVar18)) {
        auVar17._4_4_ = fVar18;
        auVar17._0_4_ = fVar18;
        auVar17._8_8_ = 0;
        uVar11 = movmskps(iVar3,auVar17);
        fVar16 = (float)(int)(iVar10 - (uVar11 & 1));
      }
      lVar14 = (longlong)(iVar7 >> 4);
      iVar3 = (int)fVar16;
      if (fVar2 < fVar18 - fVar16) {
        iVar3 = (int)fVar16 + 1;
      }
      uVar13 = (ulonglong)(iVar12 + 1U);
      *(ulonglong *)(param_2 + lVar14 * 2 + 6) =
           (longlong)iVar3 << (bVar9 & 0x3f) |
           ~(0xfL << (bVar9 & 0x3f)) & *(ulonglong *)(param_2 + lVar14 * 2 + 6);
      uVar15 = uVar15 + 0xa8;
    } while ((int)(iVar12 + 1U) < *(int *)(lVar5 + 0x298));
  }
  return;
}




/* FUN_18058bbb0 @ 0x18058bbb0 */

void FUN_18058bbb0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  undefined1 local_res10 [8];
  
  fVar17 = DAT_180b26950;
  uVar13 = 0;
  *(undefined8 *)(param_2 + 0x540) = 0;
  *(uint *)(param_2 + 8) = param_3[4] & 0x3f;
  *(uint *)(param_2 + 4) = (uint)param_3[4] >> 6 & 0x3f;
  *(uint *)(param_2 + 0x18) = (uint)param_3[4] >> 0xc & 0x3f;
  *(float *)(param_2 + 0x558) = (float)((uint)param_3[4] >> 0x12 & 0x3f) * fVar17;
  *(uint *)(param_2 + 0x20) = (uint)param_3[4] >> 0x18 & 0x3f;
  *(float *)(param_2 + 0x54c) = (float)((uint)(*(ulonglong *)(param_3 + 4) >> 0x1e) & 0x3f) * fVar17
  ;
  *(undefined4 *)(param_2 + 0x53c) = *param_3;
  *(float *)(param_2 + 0x550) =
       (float)((uint)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x2a) & 0x3f) * fVar17;
  puVar12 = (undefined8 *)(param_1 + 0xe8);
  *(float *)(param_2 + 0x548) = (float)(*(ushort *)((longlong)param_3 + 0x16) & 0x3f) * fVar17;
  uVar5 = FUN_18058b640(param_2);
  puVar4 = (undefined8 *)puVar12[2];
  puVar6 = puVar12;
  while (puVar2 = puVar4, puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < uVar5) {
      puVar4 = (undefined8 *)*puVar2;
    }
    else {
      puVar4 = (undefined8 *)puVar2[1];
      puVar6 = puVar2;
    }
  }
  if ((puVar6 == puVar12) || (uVar5 < *(uint *)(puVar6 + 4))) {
    puVar6 = (undefined8 *)FUN_180591120(puVar12,local_res10);
    puVar6 = (undefined8 *)*puVar6;
  }
  fVar16 = DAT_180b269f0;
  lVar1 = puVar6[5];
  iVar9 = *(int *)(lVar1 + 0x298);
  lVar14 = (longlong)iVar9;
  if (0 < iVar9) {
    piVar7 = (int *)(*(longlong *)(lVar1 + 0x290) + 0x44);
    uVar8 = uVar13;
    uVar10 = uVar13;
    do {
      iVar11 = (int)uVar10;
      if (*piVar7 == 0x3c) goto LAB_18058bd2e;
      uVar10 = (ulonglong)(iVar11 + 1);
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 0x2a;
    } while ((longlong)uVar8 < lVar14);
  }
  iVar11 = -1;
LAB_18058bd2e:
  if (0 < iVar9) {
    piVar7 = (int *)(*(longlong *)(lVar1 + 0x290) + 0x44);
    uVar8 = uVar13;
    uVar10 = uVar13;
    do {
      iVar9 = (int)uVar10;
      if (*piVar7 == 0x3d) goto LAB_18058bd5e;
      uVar10 = (ulonglong)(iVar9 + 1);
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 0x2a;
    } while ((longlong)uVar8 < lVar14);
  }
  iVar9 = -1;
LAB_18058bd5e:
  pfVar15 = (float *)(param_2 + 0x3c);
  uVar8 = uVar13;
  do {
    if ((longlong)uVar13 < lVar14) {
      if (uVar13 == (longlong)iVar11) {
        *(undefined4 *)(param_2 + 0x540) = param_3[1];
        *(undefined4 *)(param_2 + 0x3c + (longlong)iVar11 * 4) = param_3[1];
      }
      else if (uVar13 == (longlong)iVar9) {
        *(undefined4 *)(param_2 + 0x544) = param_3[2];
        *(undefined4 *)(param_2 + 0x3c + (longlong)iVar9 * 4) = param_3[2];
      }
      else {
        *pfVar15 = (float)((uint)(*(ulonglong *)(param_3 + (uVar8 >> 4) * 2 + 6) >>
                                 (sbyte)(((uint)uVar8 & 0xf) << 2)) & 0xf) * fVar16;
      }
    }
    else {
      *pfVar15 = 0.0;
    }
    fVar3 = DAT_180b26e1c;
    uVar5 = (uint)uVar8 + 1;
    uVar8 = (ulonglong)uVar5;
    uVar13 = uVar13 + 1;
    pfVar15 = pfVar15 + 1;
  } while ((int)uVar5 < 0x140);
  *(uint *)(param_2 + 0x28) = param_3[0xe] & 0x7fffffff;
  *(uint *)(param_2 + 0x2c) = (uint)((ulonglong)*(undefined8 *)(param_3 + 0xe) >> 0x20) & 0x7fffffff
  ;
  *(uint *)(param_2 + 0x30) = param_3[0x10] & 0x7fffffff;
  *(uint *)(param_2 + 0x34) =
       (uint)((ulonglong)*(undefined8 *)(param_3 + 0x10) >> 0x20) & 0x7fffffff;
  *(uint *)(param_2 + 0x24) = param_3[0x12] & 0x3f;
  *(uint *)(param_2 + 0x1c) = (uint)param_3[0x12] >> 6 & 0x3f;
  *(uint *)(param_2 + 0xc) = (uint)param_3[0x12] >> 0xc & 0x3f;
  *(byte *)(param_2 + 0x564) = (byte)((uint)param_3[0x12] >> 0x12) & 1;
  fVar16 = (float)((uint)param_3[0x12] >> 0x13 & 0x3f) * fVar17;
  if (0.0 <= fVar16) {
    if (fVar3 <= fVar16) {
      fVar16 = fVar3;
    }
  }
  else {
    fVar16 = 0.0;
  }
  *(float *)(param_2 + 0x55c) = fVar16;
  fVar17 = (float)((uint)param_3[0x12] >> 0x19 & 0x3f) * fVar17;
  if (0.0 <= fVar17) {
    if (fVar3 <= fVar17) {
      fVar17 = fVar3;
    }
    *(float *)(param_2 + 0x560) = fVar17;
  }
  else {
    *(undefined4 *)(param_2 + 0x560) = 0;
  }
  return;
}




/* FUN_18058bee0 @ 0x18058bee0 */

void FUN_18058bee0(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined1 local_res8 [8];
  
  puVar10 = (undefined8 *)(param_1 + 0xe8);
  uVar5 = FUN_18058b640(param_2);
  puVar4 = (undefined8 *)puVar10[2];
  puVar6 = puVar10;
  while (puVar2 = puVar4, puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < uVar5) {
      puVar4 = (undefined8 *)*puVar2;
    }
    else {
      puVar4 = (undefined8 *)puVar2[1];
      puVar6 = puVar2;
    }
  }
  if ((puVar6 == puVar10) || (uVar5 < *(uint *)(puVar6 + 4))) {
    puVar6 = (undefined8 *)FUN_180591120(puVar10,local_res8);
    puVar6 = (undefined8 *)*puVar6;
  }
  uVar3 = DAT_180b26e1c;
  lVar1 = puVar6[5];
  iVar7 = 0;
  if (0 < *(int *)(lVar1 + 0x298)) {
    puVar9 = (undefined4 *)(param_2 + 0x3c);
    lVar8 = 0;
    do {
      if (*(char *)(*(longlong *)(lVar1 + 0x290) + 0x50 + lVar8) != '\0') {
        uVar11 = uVar3;
        if (param_3 == '\0') {
          uVar11 = 0;
        }
        *puVar9 = uVar11;
      }
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 1;
      lVar8 = lVar8 + 0xa8;
    } while (iVar7 < *(int *)(lVar1 + 0x298));
  }
  return;
}




/* get_body_meta_mesh @ 0x18058bfc0 */

undefined8
get_body_meta_mesh(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 local_18 [24];
  
  puVar5 = (undefined8 *)(param_1 + 0xe8);
  uVar3 = FUN_18058b6c0(param_2,param_3,param_4);
  puVar2 = (undefined8 *)puVar5[2];
  puVar4 = puVar5;
  while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar3) {
      puVar2 = (undefined8 *)*puVar1;
    }
    else {
      puVar2 = (undefined8 *)puVar1[1];
      puVar4 = puVar1;
    }
  }
  if ((puVar4 == puVar5) || (uVar3 < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(puVar5,local_18);
    puVar4 = (undefined8 *)*puVar4;
  }
  if (puVar4[5] != 0) {
    return *(undefined8 *)(puVar4[5] + 0x2a0 + (longlong)param_5 * 8);
  }
  FUN_180722320("invalid skin_no for get_body_meta_mesh");
  return 0;
}




/* get_hands_mesh @ 0x18058c070 */

undefined8 get_hands_mesh(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 local_18 [24];
  
  puVar5 = (undefined8 *)(param_1 + 0xe8);
  uVar3 = FUN_18058b6c0(param_2,param_3,param_4);
  puVar2 = (undefined8 *)puVar5[2];
  puVar4 = puVar5;
  while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar3) {
      puVar2 = (undefined8 *)*puVar1;
    }
    else {
      puVar2 = (undefined8 *)puVar1[1];
      puVar4 = puVar1;
    }
  }
  if ((puVar4 == puVar5) || (uVar3 < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(puVar5,local_18);
    puVar4 = (undefined8 *)*puVar4;
  }
  if (puVar4[5] != 0) {
    return *(undefined8 *)(puVar4[5] + 0x2b8);
  }
  FUN_180722320("invalid age for get_hands_mesh");
  return 0;
}




/* get_underwear_mesh @ 0x18058c110 */

undefined8
get_underwear_mesh(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_18 [16];
  
  puVar6 = (undefined8 *)(param_1 + 0xe8);
  uVar4 = FUN_18058b6c0(param_2,param_3,param_5);
  puVar3 = (undefined8 *)puVar6[2];
  puVar5 = puVar6;
  while (puVar2 = puVar3, puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < uVar4) {
      puVar3 = (undefined8 *)*puVar2;
    }
    else {
      puVar3 = (undefined8 *)puVar2[1];
      puVar5 = puVar2;
    }
  }
  if ((puVar5 == puVar6) || (uVar4 < *(uint *)(puVar5 + 4))) {
    puVar5 = (undefined8 *)FUN_180591120(puVar6,local_18);
    puVar5 = (undefined8 *)*puVar5;
  }
  lVar1 = puVar5[5];
  if (lVar1 == 0) {
    FUN_180722320("invalid age for get_underwear_mesh");
    return 0;
  }
  if (param_4 == 2) {
    return *(undefined8 *)(lVar1 + 0x2c8);
  }
  if (param_4 != 1) {
    FUN_180722320("invalid Underwear_mesh_type");
    return 0;
  }
  return *(undefined8 *)(lVar1 + 0x2c0);
}




/* FUN_18058c1e0 @ 0x18058c1e0 */

undefined8 FUN_18058c1e0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 local_18 [24];
  
  puVar5 = (undefined8 *)(param_1 + 0xe8);
  uVar3 = FUN_18058b6c0(param_2,param_3,param_4);
  puVar2 = (undefined8 *)puVar5[2];
  puVar4 = puVar5;
  while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar3) {
      puVar2 = (undefined8 *)*puVar1;
    }
    else {
      puVar2 = (undefined8 *)puVar1[1];
      puVar4 = puVar1;
    }
  }
  if ((puVar4 == puVar5) || (uVar3 < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(puVar5,local_18);
    puVar4 = (undefined8 *)*puVar4;
  }
  if (puVar4[5] != 0) {
    return *(undefined8 *)(puVar4[5] + 0x2d0);
  }
  return 0;
}




/* FUN_18058c280 @ 0x18058c280 */

void FUN_18058c280(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint local_res8 [4];
  undefined1 local_res18 [16];
  
  puVar4 = (undefined8 *)(param_1 + 0xe8);
  local_res8[0] = FUN_18058b640(param_2);
  puVar2 = (undefined8 *)puVar4[2];
  puVar3 = puVar4;
  while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar2 = (undefined8 *)*puVar1;
    }
    else {
      puVar2 = (undefined8 *)puVar1[1];
      puVar3 = puVar1;
    }
  }
  if ((puVar3 == puVar4) || (local_res8[0] < *(uint *)(puVar3 + 4))) {
    puVar3 = (undefined8 *)FUN_180591120(puVar4,local_res18,0,puVar3,local_res8);
    puVar3 = (undefined8 *)*puVar3;
  }
  old_face(puVar3[5],param_2);
  return;
}




/* get_current_helmet_scaling_factor @ 0x18058c300 */

float * get_current_helmet_scaling_factor(undefined8 param_1,float *param_2,longlong param_3)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float *pfVar7;
  char *pcVar8;
  int iVar9;
  float *pfVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  
  fVar15 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  local_res8 = param_1;
  uVar4 = FUN_18058b640(param_3);
  local_res8 = CONCAT44(local_res8._4_4_,uVar4);
  puVar5 = (undefined8 *)&DAT_180da4b88;
  puVar2 = DAT_180da4b98;
  while (puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < uVar4) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar5 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar5 == (undefined8 *)&DAT_180da4b88) || (uVar4 < *(uint *)(puVar5 + 4))) {
    puVar5 = (undefined8 *)
             FUN_180591120(&DAT_180da4b88,local_res10,&DAT_180da4b88,puVar5,&local_res8);
    puVar5 = (undefined8 *)*puVar5;
  }
  lVar3 = puVar5[5];
  if (lVar3 == 0) {
    FUN_180722320("invalid age for get_current_helmet_scaling_factor");
  }
  else {
    iVar1 = *(int *)(lVar3 + 0x298);
    iVar9 = 0;
    if (3 < iVar1) {
      pfVar10 = (float *)(param_3 + 0x40);
      pfVar7 = (float *)(*(longlong *)(lVar3 + 0x290) + 0x4c);
      pfVar6 = (float *)(*(longlong *)(lVar3 + 0x290) + 0x278);
      uVar4 = (iVar1 - 4U >> 2) + 1;
      uVar11 = (ulonglong)uVar4;
      iVar9 = uVar4 * 4;
      do {
        if (*(char *)((longlong)pfVar7 + 6) != '\0') {
          fVar12 = (*pfVar7 - pfVar7[-1]) * pfVar10[-1] + pfVar7[-1];
          fVar14 = (pfVar7[8] - pfVar7[4]) * pfVar10[-1] + pfVar7[4];
          fVar13 = fVar12 * pfVar6[-0x7e];
          fVar12 = fVar12 * pfVar7[0xc];
          fVar20 = fVar20 + fVar14;
          fVar19 = fVar19 + fVar13;
          if (fVar16 <= fVar13) {
            fVar16 = fVar13;
          }
          fVar18 = fVar18 + fVar12;
          if (fVar15 <= fVar12) {
            fVar15 = fVar12;
          }
          if (fVar17 <= fVar14) {
            fVar17 = fVar14;
          }
        }
        if (*(char *)((longlong)pfVar7 + 0xae) != '\0') {
          fVar12 = (pfVar7[0x2a] - pfVar7[0x29]) * *pfVar10 + pfVar7[0x29];
          fVar13 = fVar12 * pfVar6[-0x54];
          fVar12 = fVar12 * pfVar7[0x36];
          fVar19 = fVar19 + fVar13;
          fVar18 = fVar18 + fVar12;
          if (fVar15 <= fVar12) {
            fVar15 = fVar12;
          }
          fVar12 = (pfVar7[0x32] - pfVar7[0x2e]) * *pfVar10 + pfVar7[0x2e];
          if (fVar16 <= fVar13) {
            fVar16 = fVar13;
          }
          fVar20 = fVar20 + fVar12;
          if (fVar17 <= fVar12) {
            fVar17 = fVar12;
          }
        }
        if (*(char *)((longlong)pfVar6 + -0xd6) != '\0') {
          fVar12 = (pfVar6[-0x37] - pfVar6[-0x38]) * pfVar10[1] + pfVar6[-0x38];
          fVar13 = fVar12 * pfVar6[-0x2a];
          fVar12 = fVar12 * pfVar6[-0x2b];
          fVar19 = fVar19 + fVar13;
          fVar18 = fVar18 + fVar12;
          if (fVar15 <= fVar12) {
            fVar15 = fVar12;
          }
          fVar12 = (pfVar6[-0x2f] - pfVar6[-0x33]) * pfVar10[1] + pfVar6[-0x33];
          if (fVar16 <= fVar13) {
            fVar16 = fVar13;
          }
          fVar20 = fVar20 + fVar12;
          if (fVar17 <= fVar12) {
            fVar17 = fVar12;
          }
        }
        if (*(char *)((longlong)pfVar6 + -0x2e) != '\0') {
          fVar12 = (pfVar6[-0xd] - pfVar6[-0xe]) * pfVar10[2] + pfVar6[-0xe];
          fVar14 = (pfVar6[-5] - pfVar6[-9]) * pfVar10[2] + pfVar6[-9];
          fVar13 = fVar12 * *pfVar6;
          fVar12 = fVar12 * pfVar6[-1];
          fVar20 = fVar20 + fVar14;
          fVar19 = fVar19 + fVar13;
          if (fVar16 <= fVar13) {
            fVar16 = fVar13;
          }
          fVar18 = fVar18 + fVar12;
          if (fVar15 <= fVar12) {
            fVar15 = fVar12;
          }
          if (fVar17 <= fVar14) {
            fVar17 = fVar14;
          }
        }
        pfVar10 = pfVar10 + 4;
        pfVar7 = pfVar7 + 0xa8;
        pfVar6 = pfVar6 + 0xa8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (iVar9 < iVar1) {
      pfVar10 = (float *)(param_3 + 0x3c + (longlong)iVar9 * 4);
      pcVar8 = (char *)(*(longlong *)(lVar3 + 0x290) + 0x52 + (longlong)iVar9 * 0xa8);
      uVar11 = (ulonglong)(uint)(iVar1 - iVar9);
      do {
        if (*pcVar8 != '\0') {
          fVar12 = (*(float *)(pcVar8 + -6) - *(float *)(pcVar8 + -10)) * *pfVar10 +
                   *(float *)(pcVar8 + -10);
          fVar14 = (*(float *)(pcVar8 + 0x1a) - *(float *)(pcVar8 + 10)) * *pfVar10 +
                   *(float *)(pcVar8 + 10);
          fVar13 = fVar12 * *(float *)(pcVar8 + 0x2e);
          fVar12 = fVar12 * *(float *)(pcVar8 + 0x2a);
          fVar20 = fVar20 + fVar14;
          fVar19 = fVar19 + fVar13;
          if (fVar16 <= fVar13) {
            fVar16 = fVar13;
          }
          fVar18 = fVar18 + fVar12;
          if (fVar15 <= fVar12) {
            fVar15 = fVar12;
          }
          if (fVar17 <= fVar14) {
            fVar17 = fVar14;
          }
        }
        pfVar10 = pfVar10 + 1;
        pcVar8 = pcVar8 + 0xa8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (fVar18 < fVar15) goto LAB_18058c688;
  }
  fVar15 = fVar18;
  fVar18 = fVar15;
LAB_18058c688:
  fVar12 = DAT_180b26e1c;
  if (fVar16 <= fVar19) {
    fVar16 = fVar19;
  }
  if (fVar17 <= fVar20) {
    fVar17 = fVar20;
  }
  param_2[3] = 3.4028235e+38;
  fVar19 = (fVar19 - fVar16) * DAT_180b26ae4;
  fVar20 = (fVar20 - fVar17) * DAT_180b26c34;
  *param_2 = (fVar18 - fVar15) * DAT_180b26d0c + fVar15 + fVar12;
  param_2[1] = fVar19 + fVar16 + fVar12;
  param_2[2] = fVar20 + fVar17 + fVar12;
  return param_2;
}




/* get_eyelashes_mat @ 0x18058c730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * get_eyelashes_mat(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  float fVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  longlong *plVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  longlong *local_res8;
  undefined8 *local_res10;
  undefined1 local_68 [8];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  local_res8 = param_1;
  local_res10 = param_2;
  uVar7 = FUN_18058b640(param_3);
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar7);
  puVar9 = (undefined8 *)&DAT_180da4b88;
  puVar2 = DAT_180da4b98;
  while (puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < uVar7) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar9 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar9 == (undefined8 *)&DAT_180da4b88) || (uVar7 < *(uint *)(puVar9 + 4))) {
    puVar9 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_68,&DAT_180da4b88,puVar9,&local_res8);
    puVar9 = (undefined8 *)*puVar9;
  }
  lVar3 = puVar9[5];
  if (lVar3 == 0) {
    *param_2 = 0;
  }
  else {
    (**(code **)(**(longlong **)(lVar3 + 0x370) + 0xb8))(*(longlong **)(lVar3 + 0x370),&local_res8);
    plVar6 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))(local_res8);
    }
    uVar7 = FUN_18057ed50(lVar3,param_3 + 0x548);
    fVar5 = DAT_180b268dc;
    fStack_54 = (float)(uVar7 >> 0x18) * DAT_180b268dc;
    local_60 = (float)(uVar7 >> 0x10 & 0xff) * DAT_180b268dc;
    fStack_5c = (float)(uVar7 >> 8 & 0xff) * DAT_180b268dc;
    fStack_58 = (float)(uVar7 & 0xff) * DAT_180b268dc;
    (**(code **)(*plVar6 + 0x118))(plVar6,&local_60);
    fVar1 = *(float *)(param_3 + 0x53c);
    if (fVar1 <= DAT_180b272f4) {
      uVar7 = 0xff000000;
    }
    else if (fVar1 <= _DAT_180b27398) {
      uVar7 = (int)((fVar1 - DAT_180b272f4) * _DAT_180b27174) * -0x1000000 - 0x1000000;
    }
    else {
      uVar7 = 0;
    }
    fStack_54 = (float)(uVar7 >> 0x18) * fVar5;
    local_60 = fVar5 * 0.0;
    fStack_5c = fVar5 * 0.0;
    fStack_58 = fVar5 * 0.0;
    plVar10 = (longlong *)plVar6[7];
    if (plVar10 < (longlong *)plVar6[8]) {
      do {
        lVar14 = *plVar10;
        *(ulonglong *)(lVar14 + 0x248) = CONCAT44(fStack_5c,local_60);
        *(ulonglong *)(lVar14 + 0x250) = CONCAT44(fStack_54,fStack_58);
        plVar10 = plVar10 + 2;
      } while (plVar10 < (longlong *)plVar6[8]);
    }
    iVar15 = 0;
    lVar14 = plVar6[7];
    if (plVar6[8] - lVar14 >> 4 != 0) {
      lVar13 = 0;
      do {
        lVar4 = *(longlong *)(*(longlong *)(lVar14 + lVar13) + 0x1b8);
        if (*(int *)(lVar4 + 0x20) == 7) {
          lVar11 = 0;
          do {
            lVar12 = lVar11 + 1;
            if (*(char *)(*(longlong *)(lVar4 + 0x18) + lVar11) != (&DAT_180b15ff0)[lVar11])
            goto LAB_18058ca37;
            lVar11 = lVar12;
          } while (lVar12 != 8);
          lVar14 = *(longlong *)(lVar14 + lVar13);
          uVar7 = FUN_18057ee70(lVar3,param_3 + 0x550);
          *(float *)(lVar14 + 0x238) = (float)(uVar7 >> 0x10 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x23c) = (float)(uVar7 >> 8 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x240) = (float)(uVar7 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x244) = (float)(uVar7 >> 0x18) * fVar5;
        }
LAB_18058ca37:
        lVar14 = plVar6[7];
        lVar4 = *(longlong *)(*(longlong *)(lVar13 + lVar14) + 0x1b8);
        if ((*(int *)(lVar4 + 0x20) == 0xd) &&
           (iVar8 = strcmp(*(char **)(lVar4 + 0x18),"eyelashes_mat"), iVar8 == 0)) {
          lVar14 = *(longlong *)(lVar14 + lVar13);
          uVar7 = FUN_18057ef90(lVar3,param_3 + 0x54c);
          *(float *)(lVar14 + 0x238) = (float)(uVar7 >> 0x10 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x23c) = (float)(uVar7 >> 8 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x240) = (float)(uVar7 & 0xff) * fVar5;
          *(float *)(lVar14 + 0x244) = (float)(uVar7 >> 0x18) * fVar5;
        }
        iVar15 = iVar15 + 1;
        lVar13 = lVar13 + 0x10;
        lVar14 = plVar6[7];
      } while ((ulonglong)(longlong)iVar15 < (ulonglong)(plVar6[8] - lVar14 >> 4));
    }
    *param_2 = plVar6;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  return param_2;
}




/* FUN_18058cb60 @ 0x18058cb60 */

undefined8 * FUN_18058cb60(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong *local_res8;
  undefined8 *local_res10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_res8 = param_1;
  local_res10 = param_2;
  uVar4 = FUN_18058b640(param_3);
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar4);
  puVar5 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar4) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar5 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar5 == (undefined8 *)&DAT_180da4b88) || (uVar4 < *(uint *)(puVar5 + 4))) {
    puVar5 = (undefined8 *)FUN_180591120(&DAT_180da4b88,&local_28,&DAT_180da4b88,puVar5,&local_res8)
    ;
    puVar5 = (undefined8 *)*puVar5;
  }
  lVar2 = puVar5[5];
  if ((lVar2 == 0) ||
     (plVar3 = *(longlong **)
                ((longlong)*(int *)(param_3 + 0xc) * 0x58 + 0x20 + *(longlong *)(lVar2 + 0x398)),
     plVar3 == (longlong *)0x0)) {
    *param_2 = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xb8))(plVar3,&local_res8);
    plVar3 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))(local_res8);
    }
    pcVar6 = *(code **)(*plVar3 + 0x118);
    uVar4 = FUN_18057ef90(lVar2,param_3 + 0x54c);
    local_1c = (float)(uVar4 >> 0x18) * DAT_180b268dc;
    local_28 = (float)(uVar4 >> 0x10 & 0xff) * DAT_180b268dc;
    local_24 = (float)(uVar4 >> 8 & 0xff) * DAT_180b268dc;
    local_20 = (float)(uVar4 & 0xff) * DAT_180b268dc;
    (*pcVar6)(plVar3,&local_28);
    *param_2 = plVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  return param_2;
}




/* FUN_18058cd20 @ 0x18058cd20 */

undefined8 * FUN_18058cd20(longlong *param_1,undefined8 *param_2,longlong param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  float fVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined4 uVar9;
  longlong *local_res8;
  undefined8 *local_res10;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  local_res8 = param_1;
  local_res10 = param_2;
  uVar6 = FUN_18058b640(param_3);
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar6);
  puVar7 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar6) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar7 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar7 == (undefined8 *)&DAT_180da4b88) || (uVar6 < *(uint *)(puVar7 + 4))) {
    puVar7 = (undefined8 *)FUN_180591120(&DAT_180da4b88,&local_40,&DAT_180da4b88,puVar7,&local_res8)
    ;
    puVar7 = (undefined8 *)*puVar7;
  }
  lVar2 = puVar7[5];
  if ((lVar2 == 0) ||
     (plVar3 = *(longlong **)
                ((longlong)*(int *)(param_3 + 8) * 400 + *(longlong *)(lVar2 + 0x378) + 0x40 +
                (param_4 & 0xffffffff) * 8), plVar3 == (longlong *)0x0)) {
    *param_2 = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xb8))(plVar3,&local_res8);
    plVar3 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))(local_res8);
    }
    pcVar4 = *(code **)(*local_res8 + 0x118);
    plVar8 = local_res8;
    uVar6 = FUN_18057ef90(lVar2,param_3 + 0x54c);
    fVar5 = DAT_180b268dc;
    fStack_34 = (float)(uVar6 >> 0x18) * DAT_180b268dc;
    local_40 = (float)(uVar6 >> 0x10 & 0xff) * DAT_180b268dc;
    fStack_3c = (float)(uVar6 >> 8 & 0xff) * DAT_180b268dc;
    fStack_38 = (float)(uVar6 & 0xff) * DAT_180b268dc;
    uVar9 = (*pcVar4)(plVar8,&local_40);
    uVar6 = FUN_180589620(uVar9,*(undefined4 *)(param_3 + 0x53c));
    fStack_34 = (float)(uVar6 >> 0x18) * fVar5;
    local_40 = (float)(uVar6 >> 0x10 & 0xff) * fVar5;
    fStack_3c = (float)(uVar6 >> 8 & 0xff) * fVar5;
    fStack_38 = (float)(uVar6 & 0xff) * fVar5;
    plVar8 = (longlong *)plVar3[7];
    if (plVar8 < (longlong *)plVar3[8]) {
      do {
        lVar2 = *plVar8;
        *(float *)(lVar2 + 0x248) = local_40;
        *(float *)(lVar2 + 0x24c) = fStack_3c;
        *(float *)(lVar2 + 0x250) = fStack_38;
        *(float *)(lVar2 + 0x254) = fStack_34;
        plVar8 = plVar8 + 2;
      } while (plVar8 < (longlong *)plVar3[8]);
    }
    *param_2 = plVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  return param_2;
}




/* FUN_18058cfa0 @ 0x18058cfa0 */

undefined8 * FUN_18058cfa0(longlong *param_1,undefined8 *param_2,longlong param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong *plVar10;
  undefined4 uVar11;
  longlong *local_res8;
  undefined8 *local_res10;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  local_res8 = param_1;
  local_res10 = param_2;
  uVar6 = FUN_18058b640(param_3);
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar6);
  puVar8 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar6) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar8 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar8 == (undefined8 *)&DAT_180da4b88) || (uVar6 < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(&DAT_180da4b88,&local_50,&DAT_180da4b88,puVar8,&local_res8)
    ;
    puVar8 = (undefined8 *)*puVar8;
  }
  lVar2 = puVar8[5];
  if (lVar2 != 0) {
    iVar9 = *(int *)(lVar2 + 0x390) + -1;
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    iVar7 = *(int *)(param_3 + 4);
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else {
      if (iVar9 < iVar7) {
        iVar7 = iVar9;
      }
      if (iVar7 < 0) goto LAB_18058d21a;
    }
    if ((0 < *(int *)(lVar2 + 0x390)) &&
       (plVar3 = *(longlong **)
                  ((longlong)iVar7 * 400 + *(longlong *)(lVar2 + 0x388) + 0x40 +
                  (param_4 & 0xffffffff) * 8), plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0xb8))(plVar3,&local_res8);
      plVar3 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      pcVar4 = *(code **)(*local_res8 + 0x118);
      plVar10 = local_res8;
      uVar6 = FUN_18057ef90(lVar2,param_3 + 0x54c);
      fVar5 = DAT_180b268dc;
      fStack_44 = (float)(uVar6 >> 0x18) * DAT_180b268dc;
      local_50 = (float)(uVar6 >> 0x10 & 0xff) * DAT_180b268dc;
      fStack_4c = (float)(uVar6 >> 8 & 0xff) * DAT_180b268dc;
      fStack_48 = (float)(uVar6 & 0xff) * DAT_180b268dc;
      uVar11 = (*pcVar4)(plVar10,&local_50);
      uVar6 = FUN_180589620(uVar11,*(undefined4 *)(param_3 + 0x53c));
      fStack_44 = (float)(uVar6 >> 0x18) * fVar5;
      local_50 = (float)(uVar6 >> 0x10 & 0xff) * fVar5;
      fStack_4c = (float)(uVar6 >> 8 & 0xff) * fVar5;
      fStack_48 = (float)(uVar6 & 0xff) * fVar5;
      plVar10 = (longlong *)plVar3[7];
      if (plVar10 < (longlong *)plVar3[8]) {
        do {
          lVar2 = *plVar10;
          *(float *)(lVar2 + 0x248) = local_50;
          *(float *)(lVar2 + 0x24c) = fStack_4c;
          *(float *)(lVar2 + 0x250) = fStack_48;
          *(float *)(lVar2 + 0x254) = fStack_44;
          plVar10 = plVar10 + 2;
        } while (plVar10 < (longlong *)plVar3[8]);
      }
      *param_2 = plVar3;
      if (local_res8 == (longlong *)0x0) {
        return param_2;
      }
      (**(code **)(*local_res8 + 0x38))();
      return param_2;
    }
  }
LAB_18058d21a:
  *param_2 = 0;
  return param_2;
}




/* FUN_18058d250 @ 0x18058d250 */

void FUN_18058d250(longlong param_1,longlong param_2,undefined4 *param_3)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  byte bVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  undefined1 local_res10 [8];
  
  fVar4 = DAT_180b2735c;
  uVar15 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 10) = 0;
  *(undefined8 *)(param_3 + 0xc) = 0;
  *(undefined8 *)(param_3 + 0xe) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x12) = 0;
  uVar12 = *(ulonglong *)(param_3 + 4) & 0xffffffffffffffc0 | (longlong)*(int *)(param_2 + 8);
  *(ulonglong *)(param_3 + 4) = uVar12;
  uVar12 = (longlong)*(int *)(param_2 + 4) << 6 | uVar12 & 0xfffffffffffff03f;
  *(ulonglong *)(param_3 + 4) = uVar12;
  uVar12 = (longlong)*(int *)(param_2 + 0x18) << 0xc | uVar12 & 0xfffffffffffc0fff;
  *(ulonglong *)(param_3 + 4) = uVar12;
  uVar12 = (longlong)(int)(*(float *)(param_2 + 0x558) * fVar4) << 0x12 |
           uVar12 & 0xffffffffff03ffff;
  *(ulonglong *)(param_3 + 4) = uVar12;
  uVar12 = (longlong)*(int *)(param_2 + 0x20) << 0x18 | uVar12 & 0xffffffffc0ffffff;
  *(ulonglong *)(param_3 + 4) = uVar12;
  *(ulonglong *)(param_3 + 4) =
       (longlong)(int)(*(float *)(param_2 + 0x54c) * fVar4) << 0x1e | uVar12 & 0xfffffff03fffffff;
  *param_3 = *(undefined4 *)(param_2 + 0x53c);
  param_3[1] = *(undefined4 *)(param_2 + 0x540);
  param_3[2] = *(undefined4 *)(param_2 + 0x544);
  uVar12 = (longlong)(int)(*(float *)(param_2 + 0x550) * fVar4) << 0x2a |
           *(ulonglong *)(param_3 + 4) & 0xffff03ffffffffff;
  *(ulonglong *)(param_3 + 4) = uVar12;
  *(ulonglong *)(param_3 + 4) =
       (longlong)(int)(*(float *)(param_2 + 0x548) * fVar4) << 0x30 | uVar12 & 0xffc0ffffffffffff;
  uVar12 = *(ulonglong *)(param_3 + 0xe) & 0xffffffff80000000 | (longlong)*(int *)(param_2 + 0x28);
  *(ulonglong *)(param_3 + 0xe) = uVar12;
  *(ulonglong *)(param_3 + 0xe) =
       (longlong)*(int *)(param_2 + 0x2c) << 0x20 | uVar12 & 0x80000000ffffffff;
  uVar12 = *(ulonglong *)(param_3 + 0x10) & 0xffffffff80000000 | (longlong)*(int *)(param_2 + 0x30);
  *(ulonglong *)(param_3 + 0x10) = uVar12;
  *(ulonglong *)(param_3 + 0x10) =
       (longlong)*(int *)(param_2 + 0x34) << 0x20 | uVar12 & 0x80000000ffffffff;
  uVar12 = *(ulonglong *)(param_3 + 0x12) & 0xffffffffffffffc0 | (longlong)*(int *)(param_2 + 0x24);
  *(ulonglong *)(param_3 + 0x12) = uVar12;
  uVar12 = (longlong)*(int *)(param_2 + 0x1c) << 6 | uVar12 & 0xfffffffffffff03f;
  *(ulonglong *)(param_3 + 0x12) = uVar12;
  uVar16 = (longlong)*(int *)(param_2 + 0xc) << 0xc | uVar12 & 0xfffffffffffc0fff;
  *(ulonglong *)(param_3 + 0x12) = uVar16;
  uVar12 = (ulonglong)(-(uint)(*(char *)(param_2 + 0x564) != '\0') & 0x40000);
  *(ulonglong *)(param_3 + 0x12) = uVar16 & 0xfffffffffffbffff | uVar12;
  fVar1 = *(float *)(param_2 + 0x55c);
  fVar21 = 0.0;
  if ((0.0 <= fVar1) && (fVar21 = fVar1, DAT_180b26e1c <= fVar1)) {
    fVar21 = DAT_180b26e1c;
  }
  uVar12 = (longlong)(int)(fVar21 * fVar4) << 0x13 | uVar16 & 0xfffffffffe03ffff | uVar12;
  puVar17 = (undefined8 *)(param_1 + 0xe8);
  *(ulonglong *)(param_3 + 0x12) = uVar12;
  *(ulonglong *)(param_3 + 0x12) =
       (longlong)(int)(*(float *)(param_2 + 0x560) * fVar4) << 0x19 | uVar12 & 0xffffffff81ffffff;
  uVar6 = FUN_18058b640(param_2);
  puVar5 = (undefined8 *)puVar17[2];
  puVar8 = puVar17;
  while (puVar3 = puVar5, puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < uVar6) {
      puVar5 = (undefined8 *)*puVar3;
    }
    else {
      puVar5 = (undefined8 *)puVar3[1];
      puVar8 = puVar3;
    }
  }
  if ((puVar8 == puVar17) || (uVar6 < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(puVar17,local_res10);
    puVar8 = (undefined8 *)*puVar8;
  }
  fVar4 = DAT_180b27290;
  fVar1 = DAT_180b26c6c;
  lVar2 = puVar8[5];
  iVar11 = *(int *)(lVar2 + 0x298);
  if (0 < iVar11) {
    piVar9 = (int *)(*(longlong *)(lVar2 + 0x290) + 0x44);
    uVar12 = uVar15;
    uVar16 = uVar15;
    do {
      iVar19 = (int)uVar16;
      if (*piVar9 == 0x3c) goto LAB_18058d55c;
      uVar16 = (ulonglong)(iVar19 + 1);
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 0x2a;
    } while ((longlong)uVar12 < (longlong)iVar11);
  }
  iVar19 = -1;
LAB_18058d55c:
  if (0 < iVar11) {
    piVar9 = (int *)(*(longlong *)(lVar2 + 0x290) + 0x44);
    uVar12 = uVar15;
    uVar16 = uVar15;
    do {
      iVar18 = (int)uVar16;
      if (*piVar9 == 0x3d) goto LAB_18058d58d;
      uVar16 = (ulonglong)(iVar18 + 1);
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 0x2a;
    } while ((longlong)uVar12 < (longlong)iVar11);
  }
  iVar18 = -1;
LAB_18058d58d:
  if (0 < iVar11) {
    pfVar20 = (float *)(param_2 + 0x3c);
    do {
      uVar14 = (uint)uVar15;
      uVar7 = uVar14 & 0xf;
      uVar6 = uVar14;
      if ((int)uVar14 < 0) {
        uVar6 = uVar14 + 0xf;
        uVar7 = uVar7 - 0x10;
      }
      bVar10 = (char)uVar7 * '\x04';
      iVar11 = (int)uVar6 >> 4;
      fVar23 = *pfVar20 * fVar4;
      iVar13 = (int)fVar23;
      fVar21 = fVar23;
      if ((iVar13 != -0x80000000) && ((float)iVar13 != fVar23)) {
        auVar22._4_4_ = fVar23;
        auVar22._0_4_ = fVar23;
        auVar22._8_8_ = 0;
        uVar6 = movmskps(uVar7,auVar22);
        fVar21 = (float)(int)(iVar13 - (uVar6 & 1));
      }
      if ((iVar11 + 1 != iVar19) && (iVar11 + 1 != iVar18)) {
        iVar13 = (int)fVar21;
        if (fVar1 < fVar23 - fVar21) {
          iVar13 = (int)fVar21 + 1;
        }
        *(ulonglong *)(param_3 + (longlong)iVar11 * 2 + 6) =
             (longlong)iVar13 << (bVar10 & 0x3f) |
             ~(0xfL << (bVar10 & 0x3f)) & *(ulonglong *)(param_3 + (longlong)iVar11 * 2 + 6);
      }
      uVar15 = (ulonglong)(uVar14 + 1);
      pfVar20 = pfVar20 + 1;
    } while ((int)(uVar14 + 1) < *(int *)(lVar2 + 0x298));
  }
  return;
}




/* FUN_18058d670 @ 0x18058d670 */

int FUN_18058d670(int param_1,undefined8 param_2,int param_3,float param_4)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  
  fVar5 = (float)param_3;
  param_4 = (float)param_1 * param_4;
  fVar6 = fVar5;
  if (0.0 <= fVar5) {
    fVar6 = 0.0;
  }
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  iVar2 = (int)param_4;
  fVar3 = param_4;
  if ((iVar2 != -0x80000000) && ((float)iVar2 != param_4)) {
    auVar4._4_4_ = param_4;
    auVar4._0_4_ = param_4;
    auVar4._8_8_ = 0;
    uVar1 = movmskps(in_EAX,auVar4);
    fVar3 = (float)(int)(iVar2 - (uVar1 & 1));
  }
  iVar2 = (int)fVar3;
  if (DAT_180b26c6c < param_4 - fVar3) {
    iVar2 = (int)fVar3 + 1;
  }
  if (iVar2 < (int)fVar6) {
    return (int)fVar6;
  }
  if ((int)fVar5 < iVar2) {
    iVar2 = (int)fVar5;
  }
  return iVar2;
}




/* get_num_hairs_beards_tattoos @ 0x18058d6f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void get_num_hairs_beards_tattoos(longlong param_1,uint *param_2,undefined8 param_3,undefined8 param_4,uint param_5
                  ,undefined8 param_6,undefined8 param_7,undefined8 param_8,float param_9)

{
  byte *pbVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  undefined8 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  undefined8 *puVar22;
  longlong lVar23;
  float *pfVar24;
  longlong lVar25;
  int *piVar26;
  int *piVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auStack_d38 [32];
  uint *local_d18;
  uint local_d08 [2];
  longlong local_d00;
  longlong local_cf8;
  uint *local_cf0;
  longlong local_ce8;
  undefined8 *local_ce0;
  int *local_cd8;
  int *piStack_cd0;
  int *local_cc8;
  undefined4 local_cc0;
  undefined8 *local_cb8;
  longlong local_cb0;
  longlong lStack_ca8;
  undefined8 local_ca0;
  undefined4 local_c98;
  longlong local_c90;
  longlong lStack_c88;
  undefined8 local_c80;
  undefined4 local_c78;
  ulonglong local_c70;
  undefined8 *local_c68;
  undefined8 *puStack_c60;
  undefined8 local_c58;
  undefined4 local_c50;
  undefined **local_c48;
  longlong local_c40;
  undefined4 local_c30;
  undefined **local_c28;
  longlong local_c20;
  undefined4 local_c10;
  undefined **local_c08;
  longlong local_c00;
  undefined8 local_be8;
  undefined1 local_be0 [8];
  float local_bd8;
  uint local_bd4;
  uint local_bd0;
  uint local_bcc;
  uint local_bc8;
  uint local_bc4;
  uint local_bc0;
  uint local_bbc;
  uint local_bb8;
  uint local_bb4;
  float local_69c;
  float local_698;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_680;
  float local_67c;
  uint local_678;
  char local_674;
  float local_668;
  int local_664;
  int local_660;
  int local_65c;
  uint local_658;
  uint local_654;
  int local_650;
  undefined4 local_64c;
  int local_648;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  char local_104;
  ulonglong local_f8;
  
  local_be8 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_d38;
  local_d00 = param_1;
  local_cf0 = param_2;
  FUN_180722ca0(&local_c08,param_6);
  local_c90 = 0;
  lStack_c88 = 0;
  local_c80 = 0;
  local_c78 = 3;
  if (local_c00 != 0) {
    string_split_by_delimiters(&local_c08,&local_c90,&DAT_180adf258);
  }
  FUN_180722ca0(&local_c28,param_7);
  local_cb0 = 0;
  lStack_ca8 = 0;
  local_ca0 = 0;
  local_c98 = 3;
  if (local_c20 != 0) {
    string_split_by_delimiters(&local_c28,&local_cb0,&DAT_180adf258);
  }
  FUN_180722ca0(&local_c48,param_8);
  local_c68 = (undefined8 *)0x0;
  puStack_c60 = (undefined8 *)0x0;
  local_c58 = 0;
  local_c50 = 3;
  if (local_c40 != 0) {
    string_split_by_delimiters(&local_c48,&local_c68,&DAT_180adf258);
  }
  FUN_18058bbb0(param_1,param_2,param_3);
  *param_2 = param_5;
  uVar14 = (param_5 ^ 0x41c64e6d) << 0xd ^ param_5 ^ 0x41c64e6d;
  uVar14 = uVar14 ^ uVar14 >> 0x11;
  *(uint *)(param_1 + 0xb0) = uVar14 << 5 ^ uVar14;
  local_bc8 = param_2[4];
  local_bc4 = param_2[5];
  FUN_18058bbb0(param_1,&local_bd8,param_3);
  local_658 = param_2[4];
  local_654 = param_2[5];
  FUN_18058bbb0(param_1,&local_668);
  puVar22 = (undefined8 *)(param_1 + 0xe8);
  local_cb8 = puVar22;
  local_d08[0] = FUN_18058b640(param_2);
  puVar7 = puVar22;
  puVar12 = *(undefined8 **)(param_1 + 0xf8);
  while (puVar12 != (undefined8 *)0x0) {
    if (*(uint *)(puVar12 + 4) < local_d08[0]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    else {
      puVar7 = puVar12;
      puVar12 = (undefined8 *)puVar12[1];
    }
  }
  if ((puVar7 == puVar22) || (local_d08[0] < *(uint *)(puVar7 + 4))) {
    local_d18 = local_d08;
    puVar7 = (undefined8 *)FUN_180591120(puVar22,local_be0);
    puVar7 = (undefined8 *)*puVar7;
  }
  fVar29 = local_67c;
  fVar46 = local_694;
  fVar47 = local_698;
  fVar48 = local_69c;
  fVar4 = DAT_180b26e1c;
  fVar30 = DAT_180b26c6c;
  fVar3 = DAT_180b2679c;
  lVar25 = puVar7[5];
  local_ce8 = lVar25;
  if (param_5 == 0xffffffff) {
    param_2[0x152] = (uint)local_690;
    param_2[0x14f] = (uint)local_69c;
    param_2[0x150] = (uint)local_698;
    param_2[0x151] = (uint)local_694;
    param_2[0x153] = (uint)local_68c;
    param_2[0x154] = (uint)local_688;
    param_2[0x156] = (uint)local_680;
    param_2[7] = local_bbc;
    *(char *)(param_2 + 0x159) = local_674;
    param_2[0x157] = (uint)local_67c;
    fVar47 = local_694;
    fVar48 = local_698;
    fVar46 = local_67c;
  }
  else {
    if (local_12c < local_69c) {
      local_69c = local_12c;
      local_12c = fVar48;
    }
    if (local_128 < local_698) {
      local_698 = local_128;
      local_128 = fVar47;
    }
    fVar48 = local_698;
    if (local_124 < local_694) {
      local_694 = local_124;
      local_124 = fVar46;
    }
    fVar47 = local_694;
    if (local_10c < local_67c) {
      local_67c = local_10c;
      local_10c = fVar29;
    }
    fVar42 = local_10c;
    fVar29 = local_67c;
    fVar46 = DAT_180b26e1c - param_9;
    local_690 = fVar46 * local_690;
    if (0.0 <= local_690) {
      if (DAT_180b26e1c <= local_690) {
        local_690 = DAT_180b26e1c;
      }
    }
    else {
      local_690 = 0.0;
    }
    fVar44 = param_9 + DAT_180b26e1c;
    local_120 = fVar44 * local_120;
    if (0.0 <= local_120) {
      if (DAT_180b26e1c <= local_120) {
        local_120 = DAT_180b26e1c;
      }
    }
    else {
      local_120 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x152] = (uint)((local_120 - local_690) * (float)(uVar14 - 1) * fVar3 + local_690);
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x14f] = (uint)((float)(uVar14 - 1) * fVar3 * (local_12c - local_69c) + local_69c);
    fVar41 = fVar46 * local_698;
    if (0.0 <= fVar41) {
      if (fVar4 <= fVar41) {
        fVar41 = fVar4;
      }
    }
    else {
      fVar41 = 0.0;
    }
    fVar28 = fVar44 * local_128;
    if (0.0 <= fVar28) {
      if (fVar4 <= fVar28) {
        fVar28 = fVar4;
      }
    }
    else {
      fVar28 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x150] = (uint)((fVar28 - fVar41) * (float)(uVar14 - 1) * fVar3 + fVar41);
    fVar41 = fVar46 * local_694;
    if (0.0 <= fVar41) {
      if (fVar4 <= fVar41) {
        fVar41 = fVar4;
      }
    }
    else {
      fVar41 = 0.0;
    }
    fVar28 = fVar44 * local_124;
    if (0.0 <= fVar28) {
      if (fVar4 <= fVar28) {
        fVar28 = fVar4;
      }
    }
    else {
      fVar28 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x151] = (uint)((fVar28 - fVar41) * (float)(uVar14 - 1) * fVar3 + fVar41);
    local_68c = fVar46 * local_68c;
    if (0.0 <= local_68c) {
      if (fVar4 <= local_68c) {
        local_68c = fVar4;
      }
    }
    else {
      local_68c = 0.0;
    }
    local_11c = fVar44 * local_11c;
    if (0.0 <= local_11c) {
      if (fVar4 <= local_11c) {
        local_11c = fVar4;
      }
    }
    else {
      local_11c = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x153] = (uint)((local_11c - local_68c) * (float)(uVar14 - 1) * fVar3 + local_68c);
    local_688 = fVar46 * local_688;
    if (0.0 <= local_688) {
      if (fVar4 <= local_688) {
        local_688 = fVar4;
      }
    }
    else {
      local_688 = 0.0;
    }
    local_118 = fVar44 * local_118;
    if (0.0 <= local_118) {
      if (fVar4 <= local_118) {
        local_118 = fVar4;
      }
    }
    else {
      local_118 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x154] = (uint)((local_118 - local_688) * (float)(uVar14 - 1) * fVar3 + local_688);
    local_680 = local_680 * fVar46;
    if (0.0 <= local_680) {
      if (fVar4 <= local_680) {
        local_680 = fVar4;
      }
    }
    else {
      local_680 = 0.0;
    }
    local_110 = fVar44 * local_110;
    if (0.0 <= local_110) {
      if (fVar4 <= local_110) {
        local_110 = fVar4;
      }
    }
    else {
      local_110 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    param_2[0x156] = (uint)((local_110 - local_680) * (float)(uVar14 - 1) * fVar3 + local_680);
    lVar17 = *(longlong *)(lVar25 + 0xa48) - *(longlong *)(lVar25 + 0xa40);
    lVar21 = lVar17 / 0x50 + (lVar17 >> 0x3f);
    iVar5 = FUN_18058d670(local_bbc,lVar21,((int)lVar21 - (int)(lVar17 >> 0x3f)) + -1,fVar46);
    iVar6 = FUN_18058d670(local_64c);
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    uVar14 = uVar14 - 1;
    fVar28 = (float)(iVar6 - iVar5) * (float)uVar14 * fVar3;
    iVar6 = (int)fVar28;
    fVar41 = fVar28;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar28)) {
      auVar31._4_4_ = fVar28;
      auVar31._0_4_ = fVar28;
      auVar31._8_8_ = 0;
      uVar14 = movmskps(uVar14,auVar31);
      fVar41 = (float)(int)(iVar6 - (uVar14 & 1));
    }
    iVar6 = (int)fVar41;
    if (fVar30 < fVar28 - fVar41) {
      iVar6 = (int)fVar41 + 1;
    }
    param_2[7] = iVar6 + iVar5;
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    if (local_674 != local_104) {
      local_104 = fVar30 < (float)(uVar14 - 1) * fVar3;
    }
    *(char *)(param_2 + 0x159) = local_104;
    fVar46 = fVar46 * fVar29;
    if (0.0 <= fVar46) {
      if (fVar4 <= fVar46) {
        fVar46 = fVar4;
      }
    }
    else {
      fVar46 = 0.0;
    }
    fVar44 = fVar44 * fVar42;
    if (0.0 <= fVar44) {
      if (fVar4 <= fVar44) {
        fVar44 = fVar4;
      }
    }
    else {
      fVar44 = 0.0;
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    fVar46 = (fVar44 - fVar46) * (float)(uVar14 - 1) * fVar3 + fVar46;
    param_2[0x157] = (uint)fVar46;
  }
  if (0.0 <= fVar46) {
    if (fVar4 <= fVar46) {
      fVar46 = fVar4;
    }
  }
  else {
    fVar46 = 0.0;
  }
  param_2[0x157] = (uint)fVar46;
  fVar46 = DAT_180b27244;
  if (param_5 == 0xffffffff) {
    param_2[2] = local_bd0;
    param_2[1] = local_bd4;
    param_2[8] = local_bb8;
    param_2[6] = local_bc0;
    param_2[3] = local_bcc;
    param_2[9] = local_bb4;
    param_2[0x158] = local_678;
  }
  else {
    if (local_c90 == lStack_c88) {
      uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar14 = uVar14 ^ uVar14 >> 0x11;
      uVar14 = uVar14 ^ uVar14 << 5;
      *(uint *)(param_1 + 0xb0) = uVar14;
      uVar14 = uVar14 - 1;
      fVar42 = (float)(int)(local_660 - local_bd0) * (float)uVar14 * fVar3;
      iVar5 = (int)fVar42;
      fVar29 = fVar42;
      if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
        auVar32._4_4_ = fVar42;
        auVar32._0_4_ = fVar42;
        auVar32._8_8_ = 0;
        uVar14 = movmskps(uVar14,auVar32);
        fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
      }
      iVar5 = (int)fVar29;
      if (fVar30 < fVar42 - fVar29) {
        iVar5 = (int)fVar29 + 1;
      }
      param_2[2] = iVar5 + local_bd0;
    }
    else {
      local_cd8 = (int *)0x0;
      piStack_cd0 = (int *)0x0;
      local_cc8 = (int *)0x0;
      local_cc0 = 3;
      local_d08[0] = 0;
      piVar13 = (int *)0x0;
      if (lStack_c88 - local_c90 >> 5 == 0) {
LAB_18058e2dd:
        uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        *(uint *)(param_1 + 0xb0) = uVar14;
        uVar14 = uVar14 - 1;
        fVar42 = (float)(int)(local_660 - local_bd0) * (float)uVar14 * fVar3;
        iVar5 = (int)fVar42;
        fVar29 = fVar42;
        if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
          auVar33._4_4_ = fVar42;
          auVar33._0_4_ = fVar42;
          auVar33._8_8_ = 0;
          uVar14 = movmskps(uVar14,auVar33);
          fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
        }
        iVar5 = (int)fVar29;
        if (fVar30 < fVar42 - fVar29) {
          iVar5 = (int)fVar29 + 1;
        }
        local_cf0[2] = iVar5 + local_bd0;
      }
      else {
        local_ce0 = (undefined8 *)0x0;
        piVar9 = (int *)0x0;
        lVar17 = lStack_c88;
        do {
          iVar5 = 0;
          puVar22 = local_ce0;
          if (0 < *(int *)(lVar25 + 0x380)) {
            local_cf8 = 0;
            piVar11 = piVar13;
            piVar26 = piVar9;
            do {
              iVar6 = 0;
              lVar17 = *(longlong *)(local_cf8 + *(longlong *)(lVar25 + 0x378));
              uVar18 = *(longlong *)(local_cf8 + 8 + *(longlong *)(lVar25 + 0x378)) - lVar17 >> 5;
              piVar13 = piVar11;
              piVar9 = piVar26;
              if (uVar18 != 0) {
                iVar20 = *(int *)(local_c90 + 0x10 + (longlong)puVar22);
                lVar25 = 0;
                do {
                  iVar16 = *(int *)(lVar17 + 0x10 + lVar25);
                  iVar19 = iVar20;
                  if (iVar16 == iVar20) {
                    if (iVar16 != 0) {
                      pbVar8 = *(byte **)(lVar17 + 8 + lVar25);
                      lVar21 = *(longlong *)(local_c90 + 8 + (longlong)puVar22) - (longlong)pbVar8;
                      do {
                        pbVar1 = pbVar8 + lVar21;
                        iVar19 = (uint)*pbVar8 - (uint)*pbVar1;
                        if (iVar19 != 0) break;
                        pbVar8 = pbVar8 + 1;
                      } while (*pbVar1 != 0);
                    }
LAB_18058e17d:
                    if (iVar19 == 0) {
                      if (piVar26 < local_cc8) {
                        piVar9 = piVar26 + 1;
                        *piVar26 = iVar5;
                        piStack_cd0 = piVar9;
                      }
                      else {
                        lVar25 = (longlong)piVar26 - (longlong)piVar11 >> 2;
                        if (lVar25 == 0) {
                          lVar17 = 1;
LAB_18058e1d4:
                          piVar13 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 4,3);
                        }
                        else {
                          lVar17 = lVar25 * 2;
                          if (lVar17 != 0) goto LAB_18058e1d4;
                          piVar13 = (int *)0x0;
                        }
                        piVar9 = piVar13;
                        if (piVar11 != piVar26) {
                          pvVar10 = memmove(piVar13,piVar11,(longlong)piVar26 - (longlong)piVar11);
                          piVar9 = (int *)((longlong)pvVar10 + lVar25 * 4);
                        }
                        *piVar9 = iVar5;
                        piVar9 = piVar9 + 1;
                        if (piVar11 != (int *)0x0) {
                          FUN_18074b280(piVar11);
                        }
                        local_cc8 = piVar13 + lVar17;
                        puVar22 = local_ce0;
                        local_cd8 = piVar13;
                        piStack_cd0 = piVar9;
                      }
                      break;
                    }
                  }
                  else if (iVar16 == 0) goto LAB_18058e17d;
                  iVar6 = iVar6 + 1;
                  lVar25 = lVar25 + 0x20;
                } while ((ulonglong)(longlong)iVar6 < uVar18);
              }
              iVar5 = iVar5 + 1;
              local_cf8 = local_cf8 + 400;
              lVar17 = lStack_c88;
              lVar25 = local_ce8;
              piVar11 = piVar13;
              piVar26 = piVar9;
            } while (iVar5 < *(int *)(local_ce8 + 0x380));
          }
          local_d08[0] = local_d08[0] + 1;
          local_ce0 = puVar22 + 4;
        } while ((ulonglong)(longlong)(int)local_d08[0] < (ulonglong)(lVar17 - local_c90 >> 5));
        param_1 = local_d00;
        if (piVar13 == piVar9) goto LAB_18058e2dd;
        uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        *(uint *)(local_d00 + 0xb0) = uVar14;
        local_cf0[2] = piVar13[(ulonglong)(uVar14 - 1) %
                               ((longlong)piVar9 - (longlong)piVar13 >> 2 & 0xffffffffU)];
      }
      param_2 = local_cf0;
      if (piVar13 != (int *)0x0) {
        FUN_18074b280();
        param_2 = local_cf0;
      }
    }
    if (*(int *)(lVar25 + 0x390) < 1) {
      param_2[1] = 0;
    }
    else if (local_cb0 == lStack_ca8) {
      uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar14 = uVar14 ^ uVar14 >> 0x11;
      uVar14 = uVar14 ^ uVar14 << 5;
      *(uint *)(param_1 + 0xb0) = uVar14;
      uVar14 = uVar14 - 1;
      fVar42 = (float)(int)(local_664 - local_bd4) * (float)uVar14 * fVar3;
      iVar5 = (int)fVar42;
      fVar29 = fVar42;
      if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
        auVar34._4_4_ = fVar42;
        auVar34._0_4_ = fVar42;
        auVar34._8_8_ = 0;
        uVar14 = movmskps(uVar14,auVar34);
        fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
      }
      iVar5 = (int)fVar29;
      if (fVar30 < fVar42 - fVar29) {
        iVar5 = (int)fVar29 + 1;
      }
      param_2[1] = iVar5 + local_bd4;
    }
    else {
      local_cd8 = (int *)0x0;
      piStack_cd0 = (int *)0x0;
      local_cc8 = (int *)0x0;
      local_cc0 = 3;
      local_d08[0] = 0;
      piVar13 = (int *)0x0;
      if (lStack_ca8 - local_cb0 >> 5 == 0) {
LAB_18058e66b:
        uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        *(uint *)(local_d00 + 0xb0) = uVar14;
        uVar14 = uVar14 - 1;
        fVar42 = (float)(int)(local_664 - local_bd4) * (float)uVar14 * fVar3;
        iVar5 = (int)fVar42;
        fVar29 = fVar42;
        if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
          auVar35._4_4_ = fVar42;
          auVar35._0_4_ = fVar42;
          auVar35._8_8_ = 0;
          uVar14 = movmskps(uVar14,auVar35);
          fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
        }
        iVar5 = (int)fVar29;
        if (fVar30 < fVar42 - fVar29) {
          iVar5 = (int)fVar29 + 1;
        }
        local_cf0[1] = iVar5 + local_bd4;
      }
      else {
        local_ce0 = (undefined8 *)0x0;
        piVar9 = (int *)0x0;
        lVar17 = lStack_ca8;
        do {
          iVar5 = 0;
          puVar22 = local_ce0;
          if (0 < *(int *)(lVar25 + 0x390)) {
            local_cf8 = 0;
            piVar11 = piVar13;
            piVar26 = piVar9;
            do {
              iVar6 = 0;
              lVar17 = *(longlong *)(local_cf8 + *(longlong *)(lVar25 + 0x388));
              uVar18 = *(longlong *)(local_cf8 + 8 + *(longlong *)(lVar25 + 0x388)) - lVar17 >> 5;
              piVar13 = piVar11;
              piVar9 = piVar26;
              if (uVar18 != 0) {
                iVar20 = *(int *)((longlong)puVar22 + local_cb0 + 0x10);
                lVar25 = 0;
                do {
                  iVar16 = *(int *)(lVar17 + 0x10 + lVar25);
                  iVar19 = iVar20;
                  if (iVar16 == iVar20) {
                    if (iVar16 != 0) {
                      pbVar8 = *(byte **)(lVar17 + 8 + lVar25);
                      lVar21 = *(longlong *)((longlong)puVar22 + local_cb0 + 8) - (longlong)pbVar8;
                      do {
                        pbVar1 = pbVar8 + lVar21;
                        iVar19 = (uint)*pbVar8 - (uint)*pbVar1;
                        if (iVar19 != 0) break;
                        pbVar8 = pbVar8 + 1;
                      } while (*pbVar1 != 0);
                    }
LAB_18058e50d:
                    if (iVar19 == 0) {
                      if (piVar26 < local_cc8) {
                        piVar9 = piVar26 + 1;
                        *piVar26 = iVar5;
                        piStack_cd0 = piVar9;
                      }
                      else {
                        lVar25 = (longlong)piVar26 - (longlong)piVar11 >> 2;
                        if (lVar25 == 0) {
                          lVar17 = 1;
LAB_18058e564:
                          piVar13 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 4,3);
                        }
                        else {
                          lVar17 = lVar25 * 2;
                          if (lVar17 != 0) goto LAB_18058e564;
                          piVar13 = (int *)0x0;
                        }
                        piVar9 = piVar13;
                        if (piVar11 != piVar26) {
                          pvVar10 = memmove(piVar13,piVar11,(longlong)piVar26 - (longlong)piVar11);
                          piVar9 = (int *)((longlong)pvVar10 + lVar25 * 4);
                        }
                        *piVar9 = iVar5;
                        piVar9 = piVar9 + 1;
                        if (piVar11 != (int *)0x0) {
                          FUN_18074b280(piVar11);
                        }
                        local_cc8 = piVar13 + lVar17;
                        puVar22 = local_ce0;
                        local_cd8 = piVar13;
                        piStack_cd0 = piVar9;
                      }
                      break;
                    }
                  }
                  else if (iVar16 == 0) goto LAB_18058e50d;
                  iVar6 = iVar6 + 1;
                  lVar25 = lVar25 + 0x20;
                } while ((ulonglong)(longlong)iVar6 < uVar18);
              }
              iVar5 = iVar5 + 1;
              local_cf8 = local_cf8 + 400;
              lVar17 = lStack_ca8;
              lVar25 = local_ce8;
              piVar11 = piVar13;
              piVar26 = piVar9;
            } while (iVar5 < *(int *)(local_ce8 + 0x390));
          }
          local_d08[0] = local_d08[0] + 1;
          local_ce0 = puVar22 + 4;
        } while ((ulonglong)(longlong)(int)local_d08[0] < (ulonglong)(lVar17 - local_cb0 >> 5));
        if (piVar13 == piVar9) goto LAB_18058e66b;
        uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        *(uint *)(local_d00 + 0xb0) = uVar14;
        local_cf0[1] = piVar13[(ulonglong)(uVar14 - 1) %
                               ((longlong)piVar9 - (longlong)piVar13 >> 2 & 0xffffffffU)];
      }
      param_2 = local_cf0;
      param_1 = local_d00;
      if (piVar13 != (int *)0x0) {
        FUN_18074b280(piVar13);
        param_2 = local_cf0;
        param_1 = local_d00;
      }
    }
    uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(param_1 + 0xb0) = uVar14;
    if (*(float *)(lVar25 + 0x3a4) <= (float)(uVar14 - 1) * fVar3) {
      if (local_c68 == puStack_c60) {
        uVar14 = uVar14 << 0xd ^ uVar14;
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        *(uint *)(param_1 + 0xb0) = uVar14;
        uVar14 = uVar14 - 1;
        fVar42 = (float)(int)(local_648 - local_bb8) * (float)uVar14 * fVar3;
        iVar5 = (int)fVar42;
        fVar29 = fVar42;
        if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
          auVar36._4_4_ = fVar42;
          auVar36._0_4_ = fVar42;
          auVar36._8_8_ = 0;
          uVar14 = movmskps(uVar14,auVar36);
          fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
        }
        iVar5 = (int)fVar29;
        if (fVar30 < fVar42 - fVar29) {
          iVar5 = (int)fVar29 + 1;
        }
        param_2[8] = iVar5 + local_bb8;
      }
      else {
        local_cd8 = (int *)0x0;
        piStack_cd0 = (int *)0x0;
        piVar13 = (int *)0x0;
        local_cc8 = (int *)0x0;
        local_cc0 = 3;
        local_d08[0] = 0;
        uVar18 = (longlong)puStack_c60 - (longlong)local_c68 >> 5;
        piVar9 = (int *)0x0;
        local_c70 = uVar18;
        if (uVar18 == 0) {
LAB_18058ea3d:
          uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
          uVar14 = uVar14 ^ uVar14 >> 0x11;
          uVar14 = uVar14 ^ uVar14 << 5;
          *(uint *)(param_1 + 0xb0) = uVar14;
          uVar14 = uVar14 - 1;
          fVar42 = (float)(int)(local_648 - local_bb8) * (float)uVar14 * fVar3;
          iVar5 = (int)fVar42;
          fVar29 = fVar42;
          if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
            auVar37._4_4_ = fVar42;
            auVar37._0_4_ = fVar42;
            auVar37._8_8_ = 0;
            uVar14 = movmskps(uVar14,auVar37);
            fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
          }
          iVar5 = (int)fVar29;
          if (fVar30 < fVar42 - fVar29) {
            iVar5 = (int)fVar29 + 1;
          }
          local_cf0[8] = iVar5 + local_bb8;
        }
        else {
          piVar11 = (int *)0x0;
          lVar25 = local_ce8;
          puVar22 = local_c68;
          do {
            iVar5 = 0;
            if (0 < *(int *)(lVar25 + 0x3b0)) {
              local_cf8 = 0;
              piVar26 = piVar9;
              piVar27 = piVar11;
              local_ce0 = puVar22;
              do {
                iVar6 = 0;
                lVar17 = *(longlong *)(*(longlong *)(lVar25 + 0x3a8) + 0x20 + local_cf8);
                uVar18 = *(longlong *)(*(longlong *)(lVar25 + 0x3a8) + 0x28 + local_cf8) - lVar17 >>
                         5;
                piVar9 = piVar26;
                piVar11 = piVar27;
                if (uVar18 != 0) {
                  iVar20 = *(int *)(puVar22 + 2);
                  lVar21 = 0;
                  do {
                    iVar16 = *(int *)(lVar17 + 0x10 + lVar21);
                    lVar25 = local_ce8;
                    iVar19 = iVar20;
                    if (iVar16 == iVar20) {
                      if (iVar16 != 0) {
                        pbVar8 = *(byte **)(lVar17 + 8 + lVar21);
                        lVar23 = puVar22[1] - (longlong)pbVar8;
                        do {
                          pbVar1 = pbVar8 + lVar23;
                          iVar19 = (uint)*pbVar8 - (uint)*pbVar1;
                          if (iVar19 != 0) break;
                          pbVar8 = pbVar8 + 1;
                        } while (*pbVar1 != 0);
                      }
LAB_18058e8ed:
                      if (iVar19 == 0) {
                        if (piVar27 < piVar13) {
                          piVar11 = piVar27 + 1;
                          *piVar27 = iVar5;
                          piStack_cd0 = piVar11;
                        }
                        else {
                          lVar25 = (longlong)piVar27 - (longlong)piVar26 >> 2;
                          if (lVar25 == 0) {
                            lVar17 = 1;
LAB_18058e942:
                            piVar9 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 4,3);
                          }
                          else {
                            lVar17 = lVar25 * 2;
                            if (lVar17 != 0) goto LAB_18058e942;
                            piVar9 = (int *)0x0;
                          }
                          piVar11 = piVar9;
                          if (piVar26 != piVar27) {
                            pvVar10 = memmove(piVar9,piVar26,(longlong)piVar27 - (longlong)piVar26);
                            piVar11 = (int *)((longlong)pvVar10 + lVar25 * 4);
                          }
                          *piVar11 = iVar5;
                          piVar11 = piVar11 + 1;
                          if (piVar26 != (int *)0x0) {
                            FUN_18074b280(piVar26);
                          }
                          piVar13 = piVar9 + lVar17;
                          lVar25 = local_ce8;
                          puVar22 = local_ce0;
                          local_cd8 = piVar9;
                          piStack_cd0 = piVar11;
                          local_cc8 = piVar13;
                        }
                        break;
                      }
                    }
                    else if (iVar16 == 0) goto LAB_18058e8ed;
                    iVar6 = iVar6 + 1;
                    lVar21 = lVar21 + 0x20;
                  } while ((ulonglong)(longlong)iVar6 < uVar18);
                }
                iVar5 = iVar5 + 1;
                local_cf8 = local_cf8 + 0x48;
                uVar18 = local_c70;
                piVar26 = piVar9;
                piVar27 = piVar11;
              } while (iVar5 < *(int *)(lVar25 + 0x3b0));
            }
            local_d08[0] = local_d08[0] + 1;
            puVar22 = puVar22 + 4;
          } while ((ulonglong)(longlong)(int)local_d08[0] < uVar18);
          param_1 = local_d00;
          local_ce0 = puVar22;
          if (piVar9 == piVar11) goto LAB_18058ea3d;
          uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
          uVar14 = uVar14 ^ uVar14 >> 0x11;
          uVar14 = uVar14 ^ uVar14 << 5;
          *(uint *)(local_d00 + 0xb0) = uVar14;
          local_cf0[8] = piVar9[(ulonglong)(uVar14 - 1) %
                                ((longlong)piVar11 - (longlong)piVar9 >> 2 & 0xffffffffU)];
        }
        lVar25 = local_ce8;
        param_2 = local_cf0;
        if (piVar9 != (int *)0x0) {
          FUN_18074b280(piVar9);
          lVar25 = local_ce8;
          param_2 = local_cf0;
        }
      }
      uVar15 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar15 = uVar15 ^ uVar15 >> 0x11;
      uVar14 = uVar15 << 5;
      uVar15 = uVar15 ^ uVar14;
      *(uint *)(param_1 + 0xb0) = uVar15;
      fVar42 = param_9 * fVar46;
      iVar5 = (int)fVar42;
      fVar29 = fVar42;
      if (fVar42 <= 0.0) {
        if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
          auVar39._4_4_ = fVar42;
          auVar39._0_4_ = fVar42;
          auVar39._8_8_ = 0;
          uVar14 = movmskps(uVar14,auVar39);
          fVar29 = (float)(int)(iVar5 + (uVar14 & 1 ^ 1));
        }
        fVar44 = fVar29 - DAT_180b267c8;
      }
      else {
        if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
          auVar38._4_4_ = fVar42;
          auVar38._0_4_ = fVar42;
          auVar38._8_8_ = 0;
          uVar14 = movmskps(uVar14,auVar38);
          fVar29 = (float)(int)(iVar5 + (uVar14 & 1 ^ 1));
        }
        fVar44 = fVar29 + DAT_180b267c8;
      }
      fVar28 = fVar29 - DAT_180b267c8;
      fVar41 = fVar28;
      if (0.0 < fVar42) {
        fVar41 = fVar29 + DAT_180b267c8;
      }
      iVar6 = local_bc0 - (int)fVar41;
      fVar45 = (float)(((int)fVar44 + local_650) - iVar6) * (float)(uVar15 - 1) * fVar3;
      iVar5 = (int)fVar45;
      fVar44 = fVar45;
      if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar45)) {
        auVar43._4_4_ = fVar45;
        auVar43._0_4_ = fVar45;
        auVar43._8_8_ = 0;
        uVar14 = movmskps((int)fVar41,auVar43);
        fVar44 = (float)(int)(iVar5 - (uVar14 & 1));
      }
      fVar29 = fVar29 + DAT_180b267c8;
      iVar5 = (int)fVar44;
      if (fVar30 < fVar45 - fVar44) {
        iVar5 = (int)fVar44 + 1;
      }
      param_2[6] = iVar5 + iVar6;
      uVar15 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar15 = uVar15 ^ uVar15 >> 0x11;
      uVar14 = uVar15 << 5;
      uVar15 = uVar15 ^ uVar14;
      *(uint *)(param_1 + 0xb0) = uVar15;
      iVar5 = (int)fVar29;
      if (fVar42 <= 0.0) {
        iVar5 = (int)fVar28;
      }
      iVar6 = (int)fVar29;
      if (fVar42 <= 0.0) {
        iVar6 = (int)fVar28;
      }
      fVar42 = (float)(int)((iVar5 + local_65c) - (local_bcc - iVar6)) * (float)(uVar15 - 1) * fVar3
      ;
      iVar5 = (int)fVar42;
      fVar29 = fVar42;
      if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar42)) {
        auVar40._4_4_ = fVar42;
        auVar40._0_4_ = fVar42;
        auVar40._8_8_ = 0;
        uVar14 = movmskps(uVar14,auVar40);
        fVar29 = (float)(int)(iVar5 - (uVar14 & 1));
      }
      iVar5 = (int)fVar29;
      if (fVar30 < fVar42 - fVar29) {
        iVar5 = (int)fVar29 + 1;
      }
      param_2[3] = iVar5 + (local_bcc - iVar6);
    }
    else {
      param_2[8] = 0;
    }
    uVar14 = *(uint *)(lVar25 + 0x3c0);
    puVar22 = local_cb8;
    if (0 < (int)uVar14) {
      uVar15 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar15 = uVar15 ^ uVar15 >> 0x11;
      uVar15 = uVar15 ^ uVar15 << 5;
      *(uint *)(param_1 + 0xb0) = uVar15;
      param_2[9] = (uVar15 - 1) % uVar14;
      uVar14 = *(uint *)(param_1 + 0xb0) << 0xd ^ *(uint *)(param_1 + 0xb0);
      uVar14 = uVar14 ^ uVar14 >> 0x11;
      uVar14 = uVar14 ^ uVar14 << 5;
      *(uint *)(param_1 + 0xb0) = uVar14;
      param_2[0x158] = (uint)((float)(uVar14 - 1) * fVar3);
    }
  }
  fVar42 = DAT_180b272ac;
  fVar29 = DAT_180b27294;
  fVar30 = DAT_180b271b8;
  uVar14 = 1;
  if ((int)param_2[2] < 0) {
LAB_18058ee81:
    param_2[2] = 0;
  }
  else {
    fVar44 = (float)param_2[0x14f];
    if (DAT_180b271b8 <= fVar44) {
      uVar15 = uVar14;
      if (fVar46 <= fVar44) {
        if (DAT_180b27294 <= fVar44) {
          uVar15 = (DAT_180b272ac <= fVar44) + 3;
        }
        else {
          uVar15 = 2;
        }
      }
    }
    else {
      uVar15 = 0;
    }
    uVar15 = (param_2[4] << 8 | param_2[5]) << 8 | uVar15;
    puVar7 = (undefined8 *)puVar22[2];
    puVar12 = puVar22;
    while (puVar2 = puVar7, puVar2 != (undefined8 *)0x0) {
      if (*(uint *)(puVar2 + 4) < uVar15) {
        puVar7 = (undefined8 *)*puVar2;
      }
      else {
        puVar7 = (undefined8 *)puVar2[1];
        puVar12 = puVar2;
      }
    }
    if ((puVar12 == puVar22) || (uVar15 < *(uint *)(puVar12 + 4))) {
      puVar12 = puVar22;
    }
    if (puVar12[5] == 0) {
      FUN_180722320("invalid age for num_hairs");
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(puVar12[5] + 0x380);
    }
    if (iVar5 <= (int)param_2[2]) goto LAB_18058ee81;
  }
  if ((int)param_2[1] < 0) {
LAB_18058ef40:
    param_2[1] = 0;
  }
  else {
    fVar44 = (float)param_2[0x14f];
    if (fVar30 <= fVar44) {
      if (fVar46 <= fVar44) {
        if (fVar29 <= fVar44) {
          uVar14 = (fVar42 <= fVar44) + 3;
        }
        else {
          uVar14 = 2;
        }
      }
    }
    else {
      uVar14 = 0;
    }
    uVar14 = (param_2[4] << 8 | param_2[5]) << 8 | uVar14;
    puVar7 = (undefined8 *)puVar22[2];
    puVar12 = puVar22;
    while (puVar2 = puVar7, puVar2 != (undefined8 *)0x0) {
      if (*(uint *)(puVar2 + 4) < uVar14) {
        puVar7 = (undefined8 *)*puVar2;
      }
      else {
        puVar7 = (undefined8 *)puVar2[1];
        puVar12 = puVar2;
      }
    }
    if ((puVar12 == puVar22) || (uVar14 < *(uint *)(puVar12 + 4))) {
      puVar12 = puVar22;
    }
    if (puVar12[5] == 0) {
      FUN_180722320("invalid age for num_beards");
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(puVar12[5] + 0x390);
    }
    if (iVar5 <= (int)param_2[1]) goto LAB_18058ef40;
  }
  if (-1 < (int)param_2[8]) {
    fVar44 = (float)param_2[0x14f];
    if (fVar30 <= fVar44) {
      if (fVar46 <= fVar44) {
        if (fVar29 <= fVar44) {
          uVar14 = (fVar42 <= fVar44) + 3;
        }
        else {
          uVar14 = 2;
        }
      }
      else {
        uVar14 = 1;
      }
    }
    else {
      uVar14 = 0;
    }
    uVar14 = (param_2[4] << 8 | param_2[5]) << 8 | uVar14;
    puVar12 = (undefined8 *)puVar22[2];
    puVar7 = puVar22;
    if (puVar12 == (undefined8 *)0x0) {
LAB_18058efd8:
      puVar7 = puVar22;
    }
    else {
      do {
        if (*(uint *)(puVar12 + 4) < uVar14) {
          puVar12 = (undefined8 *)*puVar12;
        }
        else {
          puVar7 = puVar12;
          puVar12 = (undefined8 *)puVar12[1];
        }
      } while (puVar12 != (undefined8 *)0x0);
      if ((puVar7 == puVar22) || (uVar14 < *(uint *)(puVar7 + 4))) goto LAB_18058efd8;
    }
    if (puVar7[5] == 0) {
      FUN_180722320("invalid age for num_face_tattoos");
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(puVar7[5] + 0x3b0);
    }
    if ((int)param_2[8] < iVar5) goto LAB_18058f00a;
  }
  param_2[8] = 0;
LAB_18058f00a:
  uVar18 = (*(longlong *)(lVar25 + 0xa28) - *(longlong *)(lVar25 + 0xa20)) / 0x50;
  if (uVar18 == 0) {
    param_2[6] = 0;
  }
  else {
    param_2[6] = (uint)((ulonglong)(longlong)(int)param_2[6] % uVar18);
  }
  iVar5 = *(int *)(lVar25 + 0x298);
  lVar17 = 0x140;
  iVar6 = 0x140;
  if (iVar5 < 0x140) {
    iVar6 = iVar5;
  }
  iVar20 = 0;
  if (0 < iVar5) {
    piVar13 = (int *)(*(longlong *)(lVar25 + 0x290) + 0x44);
    do {
      if (*piVar13 == 0x3c) goto LAB_18058f08b;
      iVar20 = iVar20 + 1;
      piVar13 = piVar13 + 0x2a;
    } while (iVar20 < iVar5);
  }
  iVar20 = -1;
LAB_18058f08b:
  iVar16 = 0;
  if (0 < iVar5) {
    piVar13 = (int *)(*(longlong *)(lVar25 + 0x290) + 0x44);
    do {
      if (*piVar13 == 0x3d) goto LAB_18058f0b7;
      iVar16 = iVar16 + 1;
      piVar13 = piVar13 + 0x2a;
    } while (iVar16 < iVar5);
  }
  iVar16 = -1;
LAB_18058f0b7:
  lVar25 = 0;
  lVar21 = 0;
  pfVar24 = (float *)(param_2 + 0xf);
  do {
    if (lVar25 < iVar6) {
      lVar23 = *(longlong *)(local_ce8 + 0x290);
      fVar46 = *(float *)(lVar23 + 0x4c + lVar21);
      fVar30 = *(float *)(((longlong)&local_668 - (longlong)param_2) + (longlong)pfVar24);
      fVar29 = *(float *)(((longlong)&local_bd8 - (longlong)param_2) + (longlong)pfVar24);
      fVar42 = fVar29;
      if (fVar30 <= fVar29) {
        fVar42 = fVar30;
      }
      fVar44 = *(float *)(lVar23 + 0x48 + lVar21);
      fVar41 = fVar46;
      if (fVar46 <= fVar44) {
        fVar41 = fVar44;
      }
      fVar44 = *(float *)(lVar23 + 0x48 + lVar21);
      if (fVar44 <= fVar46) {
        fVar46 = fVar44;
      }
      fVar28 = fVar4 - param_9;
      fVar42 = fVar28 * fVar42;
      fVar44 = fVar46;
      if ((fVar46 <= fVar42) && (fVar44 = fVar41, fVar42 <= fVar41)) {
        fVar44 = fVar42;
      }
      if (fVar29 <= fVar30) {
        fVar29 = fVar30;
      }
      fVar30 = param_9 + fVar4;
      fVar29 = fVar29 * fVar30;
      if ((fVar46 <= fVar29) && (fVar46 = fVar29, fVar41 <= fVar29)) {
        fVar46 = fVar41;
      }
      if (lVar25 == iVar20) {
        if (param_5 == 0xffffffff) {
          *pfVar24 = fVar48;
          param_2[0x150] = (uint)fVar48;
        }
        else {
          uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
          uVar14 = uVar14 >> 0x11 ^ uVar14;
          uVar14 = uVar14 << 5 ^ uVar14;
          *(uint *)(local_d00 + 0xb0) = uVar14;
          fVar30 = (local_128 - fVar28 * fVar48) * (float)(uVar14 - 1) * fVar3 + fVar28 * fVar48;
          *pfVar24 = fVar30;
          param_2[0x150] = (uint)fVar30;
        }
      }
      else if (lVar25 == iVar16) {
        if (param_5 == 0xffffffff) {
          *pfVar24 = fVar47;
          param_2[0x151] = (uint)fVar47;
        }
        else {
          uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
          uVar14 = uVar14 >> 0x11 ^ uVar14;
          uVar14 = uVar14 << 5 ^ uVar14;
          *(uint *)(local_d00 + 0xb0) = uVar14;
          fVar30 = (fVar30 * local_124 - fVar28 * fVar47) * (float)(uVar14 - 1) * fVar3 +
                   fVar28 * fVar47;
          *pfVar24 = fVar30;
          param_2[0x151] = (uint)fVar30;
        }
      }
      else if (param_5 == 0xffffffff) {
        *pfVar24 = fVar44;
      }
      else {
        uVar14 = *(uint *)(local_d00 + 0xb0) << 0xd ^ *(uint *)(local_d00 + 0xb0);
        uVar14 = uVar14 >> 0x11 ^ uVar14;
        uVar14 = uVar14 << 5 ^ uVar14;
        *(uint *)(local_d00 + 0xb0) = uVar14;
        *pfVar24 = (fVar46 * fVar30 - fVar44 * fVar28) * (float)(uVar14 - 1) * fVar3 +
                   fVar44 * fVar28;
      }
    }
    else {
      *pfVar24 = 0.0;
    }
    lVar25 = lVar25 + 1;
    lVar21 = lVar21 + 0xa8;
    pfVar24 = pfVar24 + 1;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  FUN_18058c280(local_d00,param_2);
  puVar7 = puStack_c60;
  puVar12 = local_c68;
  for (puVar22 = local_c68; puVar22 != puVar7; puVar22 = puVar22 + 4) {
    (**(code **)*puVar22)(puVar22,0);
  }
  if (puVar12 != (undefined8 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_c48 = rglVarString::vftable;
  if (local_c40 != 0) {
    FUN_18074b280();
  }
  local_c40 = 0;
  local_c30 = 0;
  local_c48 = rglString_base::vftable;
  array_delete_all_and_free(&local_cb0);
  local_c28 = rglVarString::vftable;
  if (local_c20 != 0) {
    FUN_18074b280();
  }
  local_c20 = 0;
  local_c10 = 0;
  local_c28 = rglString_base::vftable;
  array_delete_all_and_free(&local_c90);
  local_c08 = rglVarString::vftable;
  if (local_c00 != 0) {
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




/* FUN_18058faa0 @ 0x18058faa0 */

undefined8
FUN_18058faa0(PSRWLOCK param_1,int param_2,longlong *param_3,longlong *param_4,longlong *param_5,
             longlong *param_6)

{
  PVOID pvVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  PVOID pvVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong **pplVar7;
  int *piVar8;
  longlong *plVar9;
  undefined8 uVar10;
  bool bVar11;
  longlong *local_res8;
  undefined4 uVar12;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  PSRWLOCK local_38;
  undefined1 local_30;
  
  local_40 = 0xfffffffffffffffe;
  uVar12 = 0;
  local_30 = 1;
  local_38 = param_1;
  AcquireSRWLockShared(param_1);
  pvVar1 = param_1[2].Ptr;
  piVar8 = *(int **)((longlong)pvVar1 +
                    ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)&param_1[3].Ptr) * 8);
  do {
    if (piVar8 == (int *)0x0) {
      pvVar4 = param_1[3].Ptr;
      piVar8 = *(int **)((longlong)pvVar1 + (longlong)pvVar4 * 8);
LAB_18058fb1c:
      if (piVar8 == *(int **)((longlong)pvVar1 + (longlong)pvVar4 * 8)) {
        uVar10 = 0;
      }
      else {
        puVar2 = *(undefined8 **)(piVar8 + 2);
        uVar10 = *puVar2;
        uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,uVar12);
        plVar6 = (longlong *)FUN_1802b58b0(uVar5);
        local_res8 = plVar6;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))(plVar6);
        }
        FUN_1802b62a0(uVar10,plVar6,1);
        plVar9 = (longlong *)0x0;
        local_res8 = (longlong *)0x0;
        plVar3 = (longlong *)*param_3;
        *param_3 = (longlong)plVar6;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        bVar11 = puVar2[1] == 0;
        if (bVar11) {
          local_res8 = (longlong *)0x0;
          pplVar7 = &local_res8;
          plVar6 = plVar9;
        }
        else {
          pplVar7 = (longlong **)FUN_1802b6220(puVar2[1],&local_58);
          plVar6 = *pplVar7;
        }
        *pplVar7 = (longlong *)0x0;
        plVar3 = (longlong *)*param_4;
        *param_4 = (longlong)plVar6;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        if ((bVar11) && (local_res8 != (longlong *)0x0)) {
          (**(code **)(*local_res8 + 0x38))();
        }
        if ((!bVar11) && (local_58 != (longlong *)0x0)) {
          (**(code **)(*local_58 + 0x38))();
        }
        bVar11 = puVar2[2] == 0;
        if (bVar11) {
          local_res8 = (longlong *)0x0;
          pplVar7 = &local_res8;
          plVar6 = plVar9;
        }
        else {
          pplVar7 = (longlong **)FUN_1802b6220(puVar2[2],&local_50);
          plVar6 = *pplVar7;
        }
        *pplVar7 = (longlong *)0x0;
        plVar3 = (longlong *)*param_5;
        *param_5 = (longlong)plVar6;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        if ((bVar11) && (local_res8 != (longlong *)0x0)) {
          (**(code **)(*local_res8 + 0x38))();
        }
        if ((!bVar11) && (local_50 != (longlong *)0x0)) {
          (**(code **)(*local_50 + 0x38))();
        }
        bVar11 = puVar2[3] == 0;
        if (bVar11) {
          local_res8 = (longlong *)0x0;
          pplVar7 = &local_res8;
        }
        else {
          pplVar7 = (longlong **)FUN_1802b6220(puVar2[3],&local_48);
          plVar9 = *pplVar7;
        }
        *pplVar7 = (longlong *)0x0;
        plVar6 = (longlong *)*param_6;
        *param_6 = (longlong)plVar9;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x38))();
        }
        if ((bVar11) && (local_res8 != (longlong *)0x0)) {
          (**(code **)(*local_res8 + 0x38))();
        }
        if ((!bVar11) && (local_48 != (longlong *)0x0)) {
          (**(code **)(*local_48 + 0x38))();
        }
        *(undefined4 *)((longlong)puVar2 + 0x24) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        uVar10 = 1;
      }
      ReleaseSRWLockShared(param_1);
      return uVar10;
    }
    if (param_2 == *piVar8) {
      pvVar4 = param_1[3].Ptr;
      goto LAB_18058fb1c;
    }
    piVar8 = *(int **)(piVar8 + 4);
  } while( true );
}




/* FUN_18058fd80 @ 0x18058fd80 */

bool FUN_18058fd80(PSRWLOCK param_1,int param_2)

{
  PVOID pvVar1;
  int *piVar2;
  int *piVar3;
  PVOID pvVar4;
  
  AcquireSRWLockShared(param_1);
  pvVar1 = param_1[2].Ptr;
  piVar3 = *(int **)((longlong)pvVar1 +
                    ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)&param_1[3].Ptr) * 8);
  do {
    if (piVar3 == (int *)0x0) {
      pvVar4 = param_1[3].Ptr;
      piVar3 = *(int **)((longlong)pvVar1 + (longlong)pvVar4 * 8);
LAB_18058fdda:
      piVar2 = *(int **)((longlong)pvVar1 + (longlong)pvVar4 * 8);
      ReleaseSRWLockShared(param_1);
      return piVar3 != piVar2;
    }
    if (param_2 == *piVar3) {
      pvVar4 = param_1[3].Ptr;
      goto LAB_18058fdda;
    }
    piVar3 = *(int **)(piVar3 + 4);
  } while( true );
}



