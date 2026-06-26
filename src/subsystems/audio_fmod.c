/* Subsystem: audio_fmod — grouped by name-prefix + call-graph affinity. */

/* sound_manager_binder_dispatch @ 0x180072a50 */

TypeDescriptor * sound_manager_binder_dispatch(longlong *param_1,longlong *param_2,int param_3)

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



/* sound_manager_deleting_dtor @ 0x18017aa70 */

void * sound_manager_deleting_dtor(void *param_1,ulonglong param_2)

{
  sound_manager_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* sound_register_by_name @ 0x18017ab70 */

void sound_register_by_name(undefined8 param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined *_Src;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  uint local_40;
  undefined8 local_38;
  undefined1 local_30;
  
  plVar3 = DAT_180d91d00;
  uVar11 = 0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined1 *)0x0;
  local_40 = 0;
  uVar10 = *(uint *)(param_3 + 0x10);
  if (*(longlong *)(param_3 + 8) == 0) {
LAB_18017ac23:
    if (uVar10 != 0) {
      memcpy(local_48,*(void **)(param_3 + 8),(ulonglong)uVar10);
    }
  }
  else if (uVar10 != 0) {
    iVar5 = uVar10 + 1;
    if ((int)(uVar10 + 1) < 0x10) {
      iVar5 = 0x10;
    }
    local_48 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_48 = 0;
    uVar4 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar4);
    goto LAB_18017ac23;
  }
  if (local_48 != (undefined1 *)0x0) {
    local_48[uVar10] = 0;
  }
  local_38 = CONCAT44(*(undefined4 *)(param_3 + 0x1c),(undefined4)local_38);
  uVar14 = plVar3[0x28];
  uVar15 = plVar3[0x29];
  local_40 = uVar10;
  local_30 = param_4;
  if (uVar14 != uVar15) {
    iVar5 = *(int *)(param_3 + 0x10);
    do {
      iVar2 = *(int *)(uVar14 + 0x10);
      iVar8 = iVar5;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar7 = *(byte **)(uVar14 + 8);
          lVar12 = *(longlong *)(param_3 + 8) - (longlong)pbVar7;
          do {
            pbVar1 = pbVar7 + lVar12;
            iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18017acae:
        if (iVar8 == 0) goto LAB_18017acf6;
      }
      else if (iVar2 == 0) goto LAB_18017acae;
      uVar14 = uVar14 + 0x28;
    } while (uVar14 != uVar15);
  }
  if (uVar15 < (ulonglong)plVar3[0x2a]) {
    plVar3[0x29] = uVar15 + 0x28;
    FUN_180722e70(uVar15);
    *(undefined1 *)(uVar15 + 0x20) = local_30;
  }
  else {
    varstring_vector_grow_push(plVar3 + 0x28,&local_50);
  }
LAB_18017acf6:
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
LAB_18017ae36:
    if (*(longlong *)(param_2 + 8) != 0) {
      local_60 = 0;
      if (local_68 != (undefined1 *)0x0) {
        *local_68 = 0;
      }
      local_58 = local_58 & 0xffffffff;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x10) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_68 = 0;
    uVar14 = (ulonglong)local_68 & 0xffffffffffc00000;
    if (uVar14 != 0) {
      lVar12 = uVar14 + 0x80 + ((longlong)local_68 - uVar14 >> 0x10) * 0x50;
      puVar13 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
      if ((*(byte *)((longlong)puVar13 + 0xe) & 2) == 0) {
        uVar11 = puVar13[7];
        if (0x3ffffff < uVar11) {
          uVar11 = *puVar13 << 0x10;
        }
      }
      else {
        uVar11 = puVar13[7];
        if (uVar11 < 0x4000000) {
          uVar15 = (ulonglong)uVar11;
        }
        else {
          uVar15 = (ulonglong)*puVar13 << 0x10;
        }
        if (0x3ffffff < uVar11) {
          uVar11 = *puVar13 << 0x10;
        }
        uVar11 = uVar11 - (int)(((longlong)local_68 -
                                (((longlong)((longlong)puVar13 + (-0x80 - uVar14)) / 0x50) * 0x10000
                                + uVar14)) % uVar15);
      }
    }
    local_58 = CONCAT44(local_58._4_4_,uVar11);
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_18017ae36;
    memcpy(local_68,*(void **)(param_2 + 8),(ulonglong)(*(int *)(param_2 + 0x10) + 1));
    local_60 = *(uint *)(param_2 + 0x10);
    local_58 = CONCAT44(*(undefined4 *)(param_2 + 0x1c),(uint)local_58);
  }
  uVar10 = local_60 + 7;
  if (uVar10 != 0) {
    uVar11 = local_60 + 8;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar11 <= (uint)local_58) goto LAB_18017aeb2;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar11,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_68);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
  }
LAB_18017aeb2:
  *(char (*) [8])(local_68 + local_60) = s_Sounds__180aea648;
  _Src = PTR_DAT_180a6f0b8;
  local_60 = uVar10;
  if (PTR_DAT_180a6f0b8 != (undefined *)0x0) {
    lVar12 = -1;
    do {
      lVar9 = lVar12;
      lVar12 = lVar9 + 1;
    } while (PTR_DAT_180a6f0b8[lVar12] != '\0');
    if (0 < (int)lVar12) {
      uVar11 = uVar10 + (int)lVar12;
      if (uVar11 != 0) {
        uVar6 = uVar11 + 1;
        if (local_68 == (undefined1 *)0x0) {
          if ((int)uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
          *local_68 = 0;
        }
        else {
          if (uVar6 <= (uint)local_58) goto LAB_18017af59;
          local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar6,0x10,0x13);
        }
        uVar4 = FUN_18074b310(local_68);
        local_58 = CONCAT44(local_58._4_4_,uVar4);
      }
LAB_18017af59:
      memcpy(local_68 + local_60,_Src,(longlong)((int)lVar9 + 2));
      local_60 = uVar11;
    }
  }
  if (*(int *)(param_3 + 0x10) < 1) goto LAB_18017b004;
  uVar10 = local_60 + *(int *)(param_3 + 0x10);
  if (uVar10 != 0) {
    uVar11 = uVar10 + 1;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar11 <= (uint)local_58) goto LAB_18017afe8;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar11,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_68);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
  }
LAB_18017afe8:
  memcpy(local_68 + local_60,*(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
  local_60 = uVar10;
LAB_18017b004:
  (**(code **)(*plVar3 + 0x40))(plVar3,&local_70,param_4);
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* sound_manager_release_events @ 0x18017b090 */

void sound_manager_release_events(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0xd0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  hash_table_clear(param_1 + 0x30);
  iVar1 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* sound_manager_destructor @ 0x18017b100 */

void sound_manager_destructor(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int *piVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  ulonglong uVar9;
  
  *param_1 = rglSound_manager::vftable;
  *(undefined1 *)((longlong)param_1 + 0x162) = 1;
  plVar2 = param_1 + 0x1a;
  local_res20 = plVar2;
  iVar5 = _Mtx_lock(plVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar9 = 0;
  uVar10 = uVar9;
  if (param_1[9] != 0) {
    do {
      uVar11 = uVar10 % (ulonglong)*(uint *)(param_1 + 8);
      iVar5 = (int)uVar9;
      for (piVar6 = *(int **)(param_1[7] + uVar11 * 8); piVar6 != (int *)0x0;
          piVar6 = *(int **)(piVar6 + 4)) {
        if (iVar5 == *piVar6) {
          if (piVar6 != (int *)0x0) goto LAB_18017b22f;
          break;
        }
      }
      FUN_180772c10(param_1 + 10,&local_res10,(ulonglong)*(uint *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 9),1);
      piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)((longlong)param_1 + 0x5c));
      *piVar6 = iVar5;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
      if ((char)local_res10 != '\0') {
        uVar11 = uVar10 % ((ulonglong)local_res10 >> 0x20);
        hash_table_rehash(param_1 + 6);
      }
      *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(param_1[7] + uVar11 * 8);
      *(int **)(param_1[7] + uVar11 * 8) = piVar6;
      param_1[9] = param_1[9] + 1;
LAB_18017b22f:
      local_res18 = *(longlong **)(piVar6 + 2);
      piVar6[2] = 0;
      piVar6[3] = 0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      uVar8 = iVar5 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar10 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)param_1[9]);
  }
  plVar1 = param_1 + 6;
  hash_table_clear(plVar1);
  plVar3 = param_1 + 0x2d;
  plVar4 = (longlong *)param_1[0x2e];
  plVar7 = (longlong *)*plVar3;
  if (plVar7 != plVar4) {
    do {
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar4);
    plVar7 = (longlong *)*plVar3;
  }
  param_1[0x2e] = plVar7;
  iVar5 = _Mtx_unlock(plVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if ((void *)param_1[0x49] != (void *)0x0) {
    free((void *)param_1[0x49]);
    param_1[0x49] = 0;
  }
  local_res10 = param_1 + 0x43;
  hash_table_destructor_no_release();
  if ((longlong *)param_1[0x3d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x3d] + 0x38))();
  }
  local_res10 = plVar3;
  vector_release_pointers(plVar3);
  local_res10 = param_1 + 0x28;
  FUN_18004ac30();
  local_res10 = param_1 + 0x24;
  FUN_18004ac30();
  local_res10 = plVar2;
  _Mtx_destroy_in_situ(plVar2);
  local_res10 = param_1 + 0x16;
  if (*local_res10 != 0) {
    FUN_18074b280();
  }
  local_res10 = param_1 + 0xc;
  _Mtx_destroy_in_situ();
  local_res10 = plVar1;
  hash_table_clear(plVar1);
  if ((1 < (ulonglong)param_1[8]) && (param_1[7] != 0)) {
    FUN_18074b280();
  }
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(param_1 + 1,0,0);
  }
  return;
}



/* create_event_by_name @ 0x18017b3d0 */

/* WARNING: Removing unreachable block (ram,0x00018017bb4e) */

longlong *
create_event_by_name(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4,char param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  longlong *local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined8 local_res20;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined ***local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  
  plVar2 = DAT_180d91d00;
  local_60 = 0xfffffffffffffffe;
  local_a8 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((char)DAT_180d91d00[0x41] != '\0') {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 == (longlong *)0x0) {
      return param_2;
    }
    (**(code **)(*plVar2 + 0x28))();
    return param_2;
  }
  plVar1 = DAT_180d91d00 + 0x1a;
  local_58 = plVar1;
  iVar6 = _Mtx_lock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,"dowsNoPlatform");
    *pcVar12 = '\0';
    local_c0 = pcVar12;
    uVar7 = FUN_18074b310(pcVar12);
    *(undefined8 *)pcVar12 = s_create_event_180aea638._0_8_;
    *(undefined4 *)(pcVar12 + 8) = s_create_event_180aea638._8_4_;
    *(undefined2 *)(pcVar12 + 0xc) = s_create_event_180aea638._12_2_;
    local_b8 = 0xd;
    iVar6 = *(int *)(param_3 + 0x10);
    local_b0._0_4_ = uVar7;
    if (0 < iVar6) {
      uVar10 = iVar6 + 0xd;
      if ((uVar10 != 0) && (uVar7 < iVar6 + 0xeU)) {
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,iVar6 + 0xeU,0x10,0x13);
        local_c0 = pcVar12;
        local_b0._0_4_ = FUN_18074b310(pcVar12);
        iVar6 = *(int *)(param_3 + 0x10);
      }
      uVar7 = (uint)local_b0;
      memcpy(pcVar12 + 0xd,*(void **)(param_3 + 8),(longlong)(iVar6 + 1));
      local_b8 = uVar10;
    }
    uVar10 = local_b8;
    iVar6 = local_b8 + 1;
    if (iVar6 != 0) {
      uVar8 = local_b8 + 2;
      if (pcVar12 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar12 = '\0';
      }
      else {
        if (uVar8 <= uVar7) goto LAB_18017b5d3;
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar8,0x10,0x13);
      }
      local_c0 = pcVar12;
      local_b0._0_4_ = FUN_18074b310(pcVar12);
    }
LAB_18017b5d3:
    *(undefined2 *)(pcVar12 + uVar10) = DAT_180ade7e8;
    pcVar13 = "";
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    local_b8 = iVar6;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar13);
    local_c8 = rglVarString::vftable;
    if (pcVar12 != (char *)0x0) {
      FUN_18074b280(pcVar12);
    }
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
    param_4 = local_res20;
    param_3 = local_res18;
  }
  if (*(int *)(param_3 + 0x10) == 0) {
    plVar2 = (longlong *)plVar2[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
    local_a8 = 1;
    goto LAB_18017bb7b;
  }
  local_70 = &local_98;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_78 = 0;
  local_a0[0] = 0;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_3 + 8);
  }
  (*(code *)rglVarString::vftable[2])(&local_98,puVar14);
  iVar6 = (int)plVar2[5];
  *(int *)(plVar2 + 5) = iVar6 + 1;
  (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_a0,iVar6,param_4);
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
    *local_c0 = '\0';
    uVar9 = FUN_18074b310(local_c0);
    uVar4 = s_created_event_index_180aea660._12_4_;
    uVar3 = s_created_event_index_180aea660._8_4_;
    uVar11 = s_created_event_index_180aea660._4_4_;
    local_b0 = CONCAT44(local_b0._4_4_,uVar9);
    *(undefined4 *)local_c0 = s_created_event_index_180aea660._0_4_;
    *(undefined4 *)(local_c0 + 4) = uVar11;
    *(undefined4 *)(local_c0 + 8) = uVar3;
    *(undefined4 *)(local_c0 + 0xc) = uVar4;
    *(undefined4 *)(local_c0 + 0x10) = s_created_event_index_180aea660._16_4_;
    local_c0[0x14] = s_created_event_index_180aea660[0x14];
    local_b8 = 0x14;
    FUN_1807237b0(&local_c8,iVar6);
    uVar7 = local_b8 + 0xe;
    if (uVar7 != 0) {
      uVar10 = local_b8 + 0xf;
      if (local_c0 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_c0 = '\0';
      }
      else {
        if (uVar10 <= (uint)local_b0) goto LAB_18017b7f2;
        local_c0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar10,0x10,0x13);
      }
      uVar11 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar11);
    }
LAB_18017b7f2:
    pcVar12 = local_c0 + local_b8;
    *(undefined8 *)pcVar12 = s_event_handle_180aea650._0_8_;
    *(undefined4 *)(pcVar12 + 8) = s_event_handle_180aea650._8_4_;
    *(undefined2 *)(pcVar12 + 0xc) = s_event_handle_180aea650._12_2_;
    pcVar12[0xe] = s_event_handle_180aea650[0xe];
    local_b8 = uVar7;
    FUN_1807237b0(&local_c8,(int)local_res8[10]);
    iVar6 = local_b8 + 1;
    if (iVar6 != 0) {
      uVar7 = local_b8 + 2;
      if (local_c0 == (char *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_c0 = '\0';
      }
      else {
        if (uVar7 <= (uint)local_b0) goto LAB_18017b8a2;
        local_c0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10,0x13);
      }
      uVar11 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar11);
    }
LAB_18017b8a2:
    *(undefined2 *)(local_c0 + local_b8) = DAT_180ade7e8;
    pcVar12 = "";
    if (local_c0 != (char *)0x0) {
      pcVar12 = local_c0;
    }
    local_b8 = iVar6;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar12);
    local_c8 = rglVarString::vftable;
    if (local_c0 != (char *)0x0) {
      FUN_18074b280();
    }
    local_c0 = (char *)0x0;
    local_b0 = local_b0 & 0xffffffff00000000;
    local_c8 = rglString_base::vftable;
  }
  local_70 = (undefined ***)CONCAT44(local_70._4_4_,(int)local_res8[10]);
  local_68 = local_res8;
  (**(code **)(*local_res8 + 0x28))();
  hash_table_insert(plVar2 + 6,&local_c8,&local_70);
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x38))();
  }
  if ((param_5 != '\0') &&
     ((local_res8 == (longlong *)0x0 || (cVar5 = (**(code **)(*local_res8 + 0xe0))(), cVar5 == '\0')
      ))) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
    *pcVar12 = '\0';
    local_c0 = pcVar12;
    uVar7 = FUN_18074b310(pcVar12);
    uVar4 = s_Sound_event_with_name___180aea698._12_4_;
    uVar3 = s_Sound_event_with_name___180aea698._8_4_;
    uVar11 = s_Sound_event_with_name___180aea698._4_4_;
    *(undefined4 *)pcVar12 = s_Sound_event_with_name___180aea698._0_4_;
    *(undefined4 *)(pcVar12 + 4) = uVar11;
    *(undefined4 *)(pcVar12 + 8) = uVar3;
    *(undefined4 *)(pcVar12 + 0xc) = uVar4;
    *(undefined8 *)(pcVar12 + 0x10) = s_Sound_event_with_name___180aea698._16_8_;
    local_b8 = 0x17;
    iVar6 = *(int *)(param_3 + 0x10);
    local_b0._0_4_ = uVar7;
    if (0 < iVar6) {
      uVar10 = iVar6 + 0x17;
      if ((uVar10 != 0) && (uVar7 < iVar6 + 0x18U)) {
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,iVar6 + 0x18U,0x10,0x13);
        local_c0 = pcVar12;
        local_b0._0_4_ = FUN_18074b310(pcVar12);
        iVar6 = *(int *)(param_3 + 0x10);
      }
      uVar7 = (uint)local_b0;
      memcpy(pcVar12 + 0x17,*(void **)(param_3 + 8),(longlong)(iVar6 + 1));
      local_b8 = uVar10;
    }
    uVar10 = local_b8;
    iVar6 = local_b8 + 0x19;
    if (iVar6 != 0) {
      uVar8 = local_b8 + 0x1a;
      if (pcVar12 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar12 = '\0';
      }
      else {
        if (uVar8 <= uVar7) goto LAB_18017babc;
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar8,0x10,0x13);
      }
      local_c0 = pcVar12;
      local_b0._0_4_ = FUN_18074b310(pcVar12);
    }
LAB_18017babc:
    uVar4 = s___could_not_be_generated__180aea678._12_4_;
    uVar3 = s___could_not_be_generated__180aea678._8_4_;
    uVar11 = s___could_not_be_generated__180aea678._4_4_;
    uVar15 = (ulonglong)uVar10;
    pcVar13 = pcVar12 + uVar15;
    *(undefined4 *)pcVar13 = s___could_not_be_generated__180aea678._0_4_;
    *(undefined4 *)(pcVar13 + 4) = uVar11;
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *(undefined4 *)(pcVar13 + 0xc) = uVar4;
    *(undefined8 *)(pcVar12 + uVar15 + 0x10) = s___could_not_be_generated__180aea678._16_8_;
    *(undefined2 *)(pcVar12 + uVar15 + 0x18) = s___could_not_be_generated__180aea678._24_2_;
    pcVar13 = "";
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    local_b8 = iVar6;
    FUN_180722320(pcVar13);
    local_c8 = rglVarString::vftable;
    if (pcVar12 != (char *)0x0) {
      FUN_18074b280(pcVar12);
    }
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
  }
  *param_2 = (longlong)local_res8;
  local_a8 = 1;
  local_res8 = (longlong *)0x0;
  local_70 = &local_98;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
LAB_18017bb7b:
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}



/* create_event_by_id @ 0x18017bbb0 */

/* WARNING: Removing unreachable block (ram,0x00018017bc8d) */
/* WARNING: Removing unreachable block (ram,0x00018017bec8) */

longlong *
create_event_by_id(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4,char param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  longlong *local_res8;
  longlong *local_res10;
  undefined **local_b0;
  char *local_a8;
  uint local_a0;
  ulonglong local_98;
  undefined ***local_90;
  undefined4 local_88 [2];
  undefined **local_80;
  longlong local_78;
  undefined4 local_70;
  ulonglong local_68;
  int local_60;
  undefined4 local_58 [2];
  longlong *local_50;
  undefined8 local_48;
  longlong *local_40;
  
  plVar2 = DAT_180d91d00;
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((char)DAT_180d91d00[0x41] != '\0') {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 == (longlong *)0x0) {
      return param_2;
    }
    (**(code **)(*plVar2 + 0x28))();
    return param_2;
  }
  plVar1 = DAT_180d91d00 + 0x1a;
  local_40 = plVar1;
  iVar7 = _Mtx_lock(plVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  iVar7 = *(int *)(plVar2[0x3e] + 0x50);
  if (iVar7 <= param_3) {
    create_random_ambient_bed_event(plVar2,&local_90,
                  (longlong)(param_3 - iVar7) * 0x60 + *(longlong *)(plVar2[0x3e] + 0x30));
    *param_2 = (longlong)local_90;
    local_90 = (undefined ***)0x0;
    goto LAB_18017bef5;
  }
  local_90 = &local_80;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = 0;
  local_70 = 0;
  local_88[0] = 1;
  lVar3 = plVar2[5];
  *(int *)(plVar2 + 5) = (int)lVar3 + 1;
  local_60 = param_3;
  (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_88,(int)lVar3,param_4);
  local_58[0] = (undefined4)local_res8[10];
  local_50 = local_res8;
  (**(code **)(*local_res8 + 0x28))();
  hash_table_insert(plVar2 + 6,&local_b0,local_58);
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if ((param_5 != '\0') &&
     ((local_res8 == (longlong *)0x0 || (cVar6 = (**(code **)(*local_res8 + 0xe0))(), cVar6 == '\0')
      ))) {
    local_b0 = rglVarString::vftable;
    local_98 = 0;
    local_a8 = (char *)0x0;
    local_a0 = 0;
    local_a8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *local_a8 = '\0';
    uVar8 = FUN_18074b310(local_a8);
    uVar5 = s_Sound_event_with_id___180aea6c0._12_4_;
    uVar4 = s_Sound_event_with_id___180aea6c0._8_4_;
    uVar10 = s_Sound_event_with_id___180aea6c0._4_4_;
    local_98 = CONCAT44(local_98._4_4_,uVar8);
    *(undefined4 *)local_a8 = s_Sound_event_with_id___180aea6c0._0_4_;
    *(undefined4 *)(local_a8 + 4) = uVar10;
    *(undefined4 *)(local_a8 + 8) = uVar4;
    *(undefined4 *)(local_a8 + 0xc) = uVar5;
    *(undefined4 *)(local_a8 + 0x10) = s_Sound_event_with_id___180aea6c0._16_4_;
    *(undefined2 *)(local_a8 + 0x14) = s_Sound_event_with_id___180aea6c0._20_2_;
    local_a0 = 0x15;
    FUN_1807237b0(&local_b0,param_3);
    iVar7 = local_a0 + 0x19;
    if (iVar7 != 0) {
      uVar9 = local_a0 + 0x1a;
      if (local_a8 == (char *)0x0) {
        if ((int)uVar9 < 0x10) {
          uVar9 = 0x10;
        }
        local_a8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
        *local_a8 = '\0';
      }
      else {
        if (uVar9 <= (uint)local_98) goto LAB_18017be42;
        local_a8 = (char *)crash_handle_exception(DAT_180d9d9a8,local_a8,uVar9,0x10,0x13);
      }
      uVar10 = FUN_18074b310(local_a8);
      local_98 = CONCAT44(local_98._4_4_,uVar10);
    }
LAB_18017be42:
    uVar5 = s___could_not_be_generated__180aea678._12_4_;
    uVar4 = s___could_not_be_generated__180aea678._8_4_;
    uVar10 = s___could_not_be_generated__180aea678._4_4_;
    pcVar11 = local_a8 + local_a0;
    *(undefined4 *)pcVar11 = s___could_not_be_generated__180aea678._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar10;
    *(undefined4 *)(pcVar11 + 8) = uVar4;
    *(undefined4 *)(pcVar11 + 0xc) = uVar5;
    *(undefined8 *)(pcVar11 + 0x10) = s___could_not_be_generated__180aea678._16_8_;
    *(undefined2 *)(pcVar11 + 0x18) = s___could_not_be_generated__180aea678._24_2_;
    pcVar11 = "";
    if (local_a8 != (char *)0x0) {
      pcVar11 = local_a8;
    }
    local_a0 = iVar7;
    FUN_180722320(pcVar11);
    local_b0 = rglVarString::vftable;
    if (local_a8 != (char *)0x0) {
      FUN_18074b280();
    }
    local_a8 = (char *)0x0;
    local_98 = local_98 & 0xffffffff00000000;
    local_b0 = rglString_base::vftable;
  }
  *param_2 = (longlong)local_res8;
  local_res8 = (longlong *)0x0;
  local_90 = &local_80;
  local_80 = rglVarString::vftable;
  if (local_78 != 0) {
    FUN_18074b280();
  }
  local_78 = 0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
LAB_18017bef5:
  iVar7 = _Mtx_unlock(plVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return param_2;
}



/* create_positional_event @ 0x18017bf30 */

/* WARNING: Removing unreachable block (ram,0x00018017c0be) */

longlong *
create_positional_event(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined8 param_6,undefined1 param_7,undefined1 param_8)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_b0 [2];
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined ***local_80;
  undefined4 local_78 [2];
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  
  plVar2 = DAT_180d91d00;
  local_68 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((char)DAT_180d91d00[0x41] == '\0') {
    plVar1 = DAT_180d91d00 + 0x1a;
    local_60 = plVar1;
    iVar4 = _Mtx_lock(plVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    lVar3 = plVar2[5];
    *(int *)(plVar2 + 5) = (int)lVar3 + 1;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_b0[0] = 0;
    (*(code *)rglVarString::vftable[2])(&local_a8,param_3);
    (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_b0,(int)lVar3,param_6);
    *(undefined4 *)(local_res8 + 2) = 2;
    local_res8[7] = param_4;
    local_res8[8] = param_5;
    *(undefined1 *)(local_res8 + 9) = param_8;
    *(undefined1 *)((longlong)local_res8 + 0x49) = param_7;
    local_78[0] = (undefined4)local_res8[10];
    local_70 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    hash_table_insert(plVar2 + 6,local_58,local_78);
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
    *param_2 = (longlong)local_res8;
    local_res8 = (longlong *)0x0;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
    iVar4 = _Mtx_unlock(plVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  else {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
  }
  return param_2;
}



/* create_event_with_soundname @ 0x18017c130 */

/* WARNING: Removing unreachable block (ram,0x00018017c2c6) */

longlong *
create_event_with_soundname(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_b0 [2];
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined ***local_80;
  undefined4 local_78 [2];
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  
  local_68 = 0xfffffffffffffffe;
  local_res10 = param_2;
  if ((char)param_1[0x41] == '\0') {
    plVar1 = param_1 + 0x1a;
    local_60 = plVar1;
    iVar3 = _Mtx_lock(plVar1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_b0[0] = 0;
    (*(code *)rglVarString::vftable[2])(&local_a8,param_3);
    lVar2 = param_1[5];
    *(int *)(param_1 + 5) = (int)lVar2 + 1;
    (**(code **)(*param_1 + 0x278))(param_1,&local_res8,local_b0,(int)lVar2,param_5);
    *(undefined4 *)(local_res8 + 2) = 1;
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_4 + 8);
    }
    (**(code **)(local_res8[3] + 0x10))(local_res8 + 3,puVar4);
    *(undefined1 *)(local_res8 + 9) = param_7;
    *(undefined1 *)((longlong)local_res8 + 0x49) = param_6;
    local_78[0] = (undefined4)local_res8[10];
    local_70 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    hash_table_insert(param_1 + 6,local_58,local_78);
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
    *param_2 = (longlong)local_res8;
    local_res8 = (longlong *)0x0;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
    iVar3 = _Mtx_unlock(plVar1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  else {
    plVar1 = (longlong *)param_1[0x3d];
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  return param_2;
}



/* create_random_ambient_bed_event @ 0x18017c330 */

longlong * create_random_ambient_bed_event(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong *local_res20;
  
  fVar4 = *(float *)(param_3 + 0x40);
  uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar2 = uVar2 >> 0x11 ^ uVar2;
  DAT_180d00908 = uVar2 << 5 ^ uVar2;
  fVar5 = (float)(DAT_180d00908 - 1) * DAT_180b2679c * fVar4;
  *param_2 = 0;
  lVar3 = *(longlong *)(param_3 + 0x20);
  do {
    if (lVar3 == *(longlong *)(param_3 + 0x28)) {
LAB_18017c444:
      uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar2 = uVar2 >> 0x11 ^ uVar2;
      DAT_180d00908 = uVar2 << 5 ^ uVar2;
      (**(code **)(*(longlong *)*param_2 + 0x108))
                ((longlong *)*param_2,
                 (float)(DAT_180d00908 - 1) * DAT_180b2679c *
                 (*(float *)(param_3 + 0x48) - *(float *)(param_3 + 0x44)) +
                 *(float *)(param_3 + 0x44));
      uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar2 = uVar2 >> 0x11 ^ uVar2;
      DAT_180d00908 = uVar2 << 5 ^ uVar2;
      (**(code **)(*(longlong *)*param_2 + 0x100))
                ((longlong *)*param_2,
                 (float)(DAT_180d00908 - 1) * DAT_180b2679c *
                 (*(float *)(param_3 + 0x50) - *(float *)(param_3 + 0x4c)) +
                 *(float *)(param_3 + 0x4c));
      return param_2;
    }
    fVar4 = fVar4 - *(float *)(lVar3 + 0x20);
    if (fVar4 <= fVar5) {
      plVar1 = (longlong *)
               create_event_with_soundname(param_1,&local_res20,
                             (&PTR_s_event__mod_mission_ambient_bed_180a6f0e0)
                             [*(char *)(param_3 + 0x59)],lVar3,0,*(undefined1 *)(param_3 + 0x58),0);
      lVar3 = *plVar1;
      *plVar1 = 0;
      plVar1 = (longlong *)*param_2;
      *param_2 = lVar3;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      goto LAB_18017c444;
    }
    lVar3 = lVar3 + 0x28;
  } while( true );
}



/* release_event_handle_by_id @ 0x18017c500 */

void release_event_handle_by_id(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined **local_60;
  char *local_58;
  uint local_50;
  ulonglong local_48;
  
  lVar1 = DAT_180d91d00;
  if (*(char *)(DAT_180d91d00 + 0x208) != '\0') {
    return;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18017c6b1;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_58 = '\0';
  uVar3 = FUN_18074b310(local_58);
  local_48 = CONCAT44(local_48._4_4_,uVar3);
  *(undefined8 *)local_58 = s_release_event_180aea6b0._0_8_;
  *(undefined4 *)(local_58 + 8) = s_release_event_180aea6b0._8_4_;
  *(undefined2 *)(local_58 + 0xc) = s_release_event_180aea6b0._12_2_;
  local_58[0xe] = s_release_event_180aea6b0[0xe];
  local_50 = 0xe;
  FUN_1807237b0(&local_60,param_2);
  iVar9 = local_50 + 1;
  if (iVar9 != 0) {
    uVar4 = local_50 + 2;
    if (local_58 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = '\0';
    }
    else {
      if (uVar4 <= (uint)local_48) goto LAB_18017c64c;
      local_58 = (char *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    uVar3 = FUN_18074b310(local_58);
    local_48 = CONCAT44(local_48._4_4_,uVar3);
  }
LAB_18017c64c:
  *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
  pcVar7 = "";
  if (local_58 != (char *)0x0) {
    pcVar7 = local_58;
  }
  local_50 = iVar9;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar7);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
LAB_18017c6b1:
  cVar2 = stop_event_by_id(lVar1);
  if (cVar2 != '\0') {
    iVar9 = _Mtx_lock(lVar1 + 0xd0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    piVar8 = (int *)(*(longlong *)(lVar1 + 0x38) +
                    ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)(lVar1 + 0x40)) * 8);
    piVar5 = *(int **)piVar8;
    if (piVar5 != (int *)0x0) {
      do {
        if (param_2 == *piVar5) break;
        piVar8 = piVar5 + 4;
        piVar5 = *(int **)piVar8;
      } while (piVar5 != (int *)0x0);
      piVar10 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        do {
          piVar6 = piVar5;
          if (param_2 != *piVar6) break;
          *(undefined8 *)piVar8 = *(undefined8 *)(piVar6 + 4);
          *(int **)(piVar6 + 4) = piVar10;
          *(longlong *)(lVar1 + 0x48) = *(longlong *)(lVar1 + 0x48) + -1;
          piVar5 = *(int **)piVar8;
          piVar10 = piVar6;
        } while (*(int **)piVar8 != (int *)0x0);
        while (piVar10 != (int *)0x0) {
          piVar8 = *(int **)(piVar10 + 4);
          if (*(longlong **)(piVar10 + 2) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar10 + 2) + 0x38))();
          }
          FUN_18074b280(piVar10);
          piVar10 = piVar8;
        }
      }
    }
    iVar9 = _Mtx_unlock(lVar1 + 0xd0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
  }
  return;
}



/* get_event_by_id @ 0x18017c9d0 */

longlong * get_event_by_id(longlong param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar3 = _Mtx_lock(param_1 + 0xd0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  piVar4 = *(int **)(lVar1 + ((ulonglong)(longlong)param_3 % (ulonglong)*(uint *)(param_1 + 0x40)) *
                             8);
  do {
    if (piVar4 == (int *)0x0) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      piVar4 = *(int **)(lVar1 + lVar5 * 8);
LAB_18017ca4c:
      if (piVar4 == *(int **)(lVar1 + lVar5 * 8)) {
        *param_2 = 0;
      }
      else {
        plVar2 = *(longlong **)(piVar4 + 2);
        *param_2 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
      iVar3 = _Mtx_unlock(param_1 + 0xd0);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      return param_2;
    }
    if (param_3 == *piVar4) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      goto LAB_18017ca4c;
    }
    piVar4 = *(int **)(piVar4 + 4);
  } while( true );
}



/* stop_event_by_id @ 0x18017cab0 */

undefined8 stop_event_by_id(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  char *pcVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined **local_60;
  char *local_58;
  uint local_50;
  ulonglong local_48;
  
  iVar5 = _Mtx_lock(param_1 + 0xd0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  for (piVar11 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                                   (ulonglong)*(uint *)(param_1 + 0x40)) * 8); piVar11 != (int *)0x0
      ; piVar11 = *(int **)(piVar11 + 4)) {
    if (param_2 == *piVar11) {
      lVar9 = *(longlong *)(param_1 + 0x40);
      goto LAB_18017cb2a;
    }
  }
  lVar9 = *(longlong *)(param_1 + 0x40);
  piVar11 = *(int **)(lVar1 + lVar9 * 8);
LAB_18017cb2a:
  if (piVar11 != *(int **)(lVar1 + lVar9 * 8)) {
    plVar2 = *(longlong **)(piVar11 + 2);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    (**(code **)(*plVar2 + 0x180))(plVar2);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    uVar12 = 1;
    goto LAB_18017ccf6;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
    *local_58 = '\0';
    uVar6 = FUN_18074b310(local_58);
    uVar4 = s_free_event_could_not_find_180aea6d8._12_4_;
    uVar3 = s_free_event_could_not_find_180aea6d8._8_4_;
    uVar8 = s_free_event_could_not_find_180aea6d8._4_4_;
    local_48 = CONCAT44(local_48._4_4_,uVar6);
    *(undefined4 *)local_58 = s_free_event_could_not_find_180aea6d8._0_4_;
    *(undefined4 *)(local_58 + 4) = uVar8;
    *(undefined4 *)(local_58 + 8) = uVar3;
    *(undefined4 *)(local_58 + 0xc) = uVar4;
    *(undefined8 *)(local_58 + 0x10) = s_free_event_could_not_find_180aea6d8._16_8_;
    *(undefined2 *)(local_58 + 0x18) = s_free_event_could_not_find_180aea6d8._24_2_;
    local_58[0x1a] = s_free_event_could_not_find_180aea6d8[0x1a];
    local_50 = 0x1a;
    FUN_1807237b0(&local_60,param_2);
    iVar5 = local_50 + 1;
    if (iVar5 != 0) {
      uVar7 = local_50 + 2;
      if (local_58 == (char *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_58 = '\0';
      }
      else {
        if (uVar7 <= (uint)local_48) goto LAB_18017cc4c;
        local_58 = (char *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_58);
      local_48 = CONCAT44(local_48._4_4_,uVar8);
    }
LAB_18017cc4c:
    *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
    pcVar10 = "";
    if (local_58 != (char *)0x0) {
      pcVar10 = local_58;
    }
    local_50 = iVar5;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar10);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
  }
  uVar12 = 0;
LAB_18017ccf6:
  iVar5 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar12;
}



/* scene_events_apply_if_active @ 0x18017cd20 */

void scene_events_apply_if_active(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  plVar2 = *(longlong **)(lVar3 + 0x38);
  lVar7 = *plVar2;
  plVar6 = plVar2;
  if (lVar7 == 0) {
    plVar6 = plVar2 + 1;
    lVar7 = *plVar6;
    while (lVar7 == 0) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
  }
  lVar3 = plVar2[*(longlong *)(lVar3 + 0x40)];
  while (lVar7 != lVar3) {
    cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0xe0))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x98))();
      if (((((*(longlong **)(lVar7 + 8))[0xb] == param_2) && (cVar4 == '\0')) &&
          (cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x88))(), cVar4 != '\0')) &&
         (cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x140))(), cVar4 != '\0')) {
        (**(code **)(**(longlong **)(lVar7 + 8) + 0x78))();
      }
    }
    lVar7 = *(longlong *)(lVar7 + 0x10);
    while (lVar7 == 0) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
  }
  iVar5 = _Mtx_unlock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}



/* scene_events_update_parameter @ 0x18017ce40 */

void scene_events_update_parameter(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar6 = _Mtx_lock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  plVar2 = *(longlong **)(lVar3 + 0x38);
  lVar8 = *plVar2;
  plVar7 = plVar2;
  if (lVar8 == 0) {
    plVar7 = plVar2 + 1;
    lVar8 = *plVar7;
    while (lVar8 == 0) {
      plVar7 = plVar7 + 1;
      lVar8 = *plVar7;
    }
  }
  lVar3 = plVar2[*(longlong *)(lVar3 + 0x40)];
  while (lVar8 != lVar3) {
    lVar4 = (*(longlong **)(lVar8 + 8))[0xb];
    cVar5 = (**(code **)(**(longlong **)(lVar8 + 8) + 0xe0))();
    if (((cVar5 != '\0') && (lVar4 == param_2)) &&
       (cVar5 = (**(code **)(**(longlong **)(lVar8 + 8) + 0x140))(), cVar5 != '\0')) {
      (**(code **)(**(longlong **)(lVar8 + 8) + 0x80))();
      (**(code **)(**(longlong **)(lVar8 + 8) + 0x100))
                (*(longlong **)(lVar8 + 8),*(undefined4 *)(DAT_180d91da8 + 0x1570));
    }
    lVar8 = *(longlong *)(lVar8 + 0x10);
    while (lVar8 == 0) {
      plVar7 = plVar7 + 1;
      lVar8 = *plVar7;
    }
  }
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}



/* scene_events_apply_to_all @ 0x18017cf80 */

void scene_events_apply_to_all(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong local_res18;
  
  lVar2 = DAT_180d91d00;
  lVar8 = DAT_180d91d00 + 0xd0;
  iVar4 = _Mtx_lock(lVar8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar14 = *(longlong **)(lVar2 + 0x38);
  lVar15 = *plVar14;
  if (lVar15 == 0) {
    plVar14 = plVar14 + 1;
    lVar15 = *plVar14;
    while (lVar15 == 0) {
      plVar14 = plVar14 + 1;
      lVar15 = *plVar14;
    }
  }
  plVar11 = (longlong *)0x0;
  plVar5 = (longlong *)0x0;
  plVar13 = (longlong *)0x0;
  plVar6 = plVar11;
  plVar7 = plVar5;
  plVar12 = plVar13;
  if (lVar15 != *(longlong *)(*(longlong *)(lVar2 + 0x38) + *(longlong *)(lVar2 + 0x40) * 8)) {
    do {
      plVar1 = *(longlong **)(lVar15 + 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar5 = plVar7;
      plVar13 = plVar12;
      if (plVar1[0xb] == param_2) {
        if (plVar7 < plVar6) {
          plVar5 = plVar7 + 1;
          *plVar7 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        else {
          local_res18 = (longlong)plVar7 - (longlong)plVar12 >> 3;
          plVar6 = plVar12;
          if (local_res18 == 0) {
            local_res18 = 1;
LAB_18017d0af:
            plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 8,3);
            plVar13 = plVar5;
          }
          else {
            local_res18 = local_res18 * 2;
            plVar5 = plVar11;
            plVar13 = plVar11;
            if (local_res18 != 0) goto LAB_18017d0af;
          }
          for (; plVar6 != plVar7; plVar6 = plVar6 + 1) {
            *plVar5 = *plVar6;
            *plVar6 = 0;
            plVar5 = plVar5 + 1;
          }
          *plVar5 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
          plVar5 = plVar5 + 1;
          for (plVar6 = plVar12; plVar6 != plVar7; plVar6 = plVar6 + 1) {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
          }
          if (plVar12 != (longlong *)0x0) {
            FUN_18074b280(plVar12);
          }
          plVar6 = plVar13 + local_res18;
        }
      }
      lVar15 = *(longlong *)(lVar15 + 0x10);
      while (lVar15 == 0) {
        plVar14 = plVar14 + 1;
        lVar15 = *plVar14;
      }
      (**(code **)(*plVar1 + 0x38))(plVar1);
      plVar7 = plVar5;
      plVar12 = plVar13;
    } while (lVar15 != *(longlong *)(*(longlong *)(lVar2 + 0x38) + *(longlong *)(lVar2 + 0x40) * 8))
    ;
  }
  uVar9 = (longlong)plVar5 - (longlong)plVar13 >> 3;
  plVar6 = plVar13;
  plVar14 = plVar13;
  if (uVar9 != 0) {
    do {
      cVar3 = (**(code **)(*(longlong *)*plVar6 + 0xe0))();
      if (cVar3 != '\0') {
        (**(code **)(*(longlong *)*plVar6 + 0x70))();
      }
      uVar10 = (int)plVar11 + 1;
      plVar11 = (longlong *)(ulonglong)uVar10;
      plVar6 = plVar6 + 1;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar9);
  }
  for (; plVar14 != plVar5; plVar14 = plVar14 + 1) {
    if ((longlong *)*plVar14 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar14 + 0x38))();
    }
  }
  if (plVar13 != (longlong *)0x0) {
    FUN_18074b280(plVar13);
  }
  iVar4 = _Mtx_unlock(lVar8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* acquire_event_handle @ 0x18017d240 */

longlong * acquire_event_handle(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  uVar3 = 0;
  iVar2 = _Mtx_lock(param_1 + 0xd0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = (int)(*(longlong *)(param_1 + 0x170) - *(longlong *)(param_1 + 0x168) >> 3);
  if (iVar2 < 1) {
    *param_2 = 0;
  }
  else {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x168) + -8 + (longlong)iVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    vector_resize_pointers(param_1 + 0x168,(longlong)iVar2 + -1,param_3,param_4,uVar3,uVar4);
    *param_2 = (longlong)plVar1;
  }
  iVar2 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* release_event_handle @ 0x18017d320 */

void release_event_handle(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if (*(char *)(lVar3 + 0x162) != '\0') goto LAB_18017d4c9;
  puVar5 = (undefined8 *)0x0;
  *(undefined4 *)(param_2 + 2) = 0;
  if (param_2[7] != 0) {
    FUN_18074b280();
  }
  param_2[7] = 0;
  param_2[8] = 0;
  (**(code **)(param_2[3] + 0x10))(param_2 + 3,&DAT_180a6d643);
  *(undefined2 *)(param_2 + 9) = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar9 = *(undefined8 **)(lVar3 + 0x170);
  if (puVar9 < *(undefined8 **)(lVar3 + 0x178)) {
    *(undefined8 **)(lVar3 + 0x170) = puVar9 + 1;
    *puVar9 = param_2;
    goto LAB_18017d4c9;
  }
  puVar6 = *(undefined8 **)(lVar3 + 0x168);
  lVar7 = (longlong)puVar9 - (longlong)puVar6 >> 3;
  if (lVar7 == 0) {
    lVar7 = 1;
LAB_18017d413:
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(lVar3 + 0x180));
    puVar9 = *(undefined8 **)(lVar3 + 0x170);
    puVar6 = *(undefined8 **)(lVar3 + 0x168);
    puVar10 = puVar5;
  }
  else {
    lVar7 = lVar7 * 2;
    puVar10 = puVar5;
    if (lVar7 != 0) goto LAB_18017d413;
  }
  for (; puVar6 != puVar9; puVar6 = puVar6 + 1) {
    *puVar5 = *puVar6;
    *puVar6 = 0;
    puVar5 = puVar5 + 1;
  }
  *puVar5 = param_2;
  plVar2 = *(longlong **)(lVar3 + 0x170);
  plVar8 = *(longlong **)(lVar3 + 0x168);
  if (plVar8 != plVar2) {
    do {
      if ((longlong *)*plVar8 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar8 + 0x38))();
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 != plVar2);
    plVar8 = *(longlong **)(lVar3 + 0x168);
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_18074b280(plVar8);
  }
  *(undefined8 **)(lVar3 + 0x168) = puVar10;
  *(undefined8 **)(lVar3 + 0x170) = puVar5 + 1;
  *(undefined8 **)(lVar3 + 0x178) = puVar10 + lVar7;
LAB_18017d4c9:
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* add_sound_asset_entry @ 0x18017d500 */

void add_sound_asset_entry(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  uVar2 = 0xfffffffffffffffe;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = 0;
  local_40 = 0;
  (*(code *)rglVarString::vftable[2])(&local_50);
  local_30 = 0xffffffff;
  local_2c = *(undefined4 *)(param_2 + 0x20);
  local_28 = 1;
  lVar1 = (longlong)*(int *)(param_1 + 0xc0) * 0x30 + param_1;
  varstring_move_assign(lVar1,&local_50,param_3,param_4,uVar2);
  *(undefined4 *)(lVar1 + 0x20) = local_30;
  *(undefined4 *)(lVar1 + 0x24) = local_2c;
  *(undefined1 *)(lVar1 + 0x28) = local_28;
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  return;
}



/* feed_decoded_audio_samples @ 0x18017e960 */

void feed_decoded_audio_samples(undefined8 param_1,longlong param_2,int param_3,undefined8 param_4,
                  undefined4 *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  void *pvVar3;
  longlong lVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *_Src;
  undefined2 *puVar7;
  undefined2 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined2 *local_58;
  undefined2 *local_48;
  
  lVar1 = DAT_180d91d00;
  local_58 = (undefined2 *)0x0;
  local_48 = (undefined2 *)0x0;
  iVar6 = (int)((ulonglong)(longlong)param_3 >> 1);
  lVar9 = (longlong)iVar6;
  if (iVar6 != 0) {
    local_58 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 2,3);
    local_48 = local_58 + lVar9;
  }
  if (0 < iVar6) {
    lVar10 = 0;
    _Src = local_58;
    puVar7 = local_58;
    do {
      uVar5 = CONCAT11(*(undefined1 *)(param_2 + 1 + lVar10 * 2),
                       *(undefined1 *)(param_2 + lVar10 * 2));
      if (puVar7 < local_48) {
        *puVar7 = uVar5;
        local_58 = _Src;
        puVar8 = puVar7;
      }
      else {
        lVar4 = (longlong)puVar7 - (longlong)_Src >> 1;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_18017ea57:
          local_58 = (undefined2 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 2,
                                   CONCAT71((int7)((ulonglong)local_48 >> 8),3));
        }
        else {
          lVar4 = lVar4 * 2;
          if (lVar4 != 0) goto LAB_18017ea57;
          local_58 = (undefined2 *)0x0;
        }
        puVar8 = local_58;
        if (_Src != puVar7) {
          pvVar3 = memmove(local_58,_Src,(longlong)puVar7 - (longlong)_Src);
          puVar8 = (undefined2 *)((longlong)pvVar3 + ((longlong)puVar7 - (longlong)_Src >> 1) * 2);
        }
        *puVar8 = uVar5;
        if (_Src != (undefined2 *)0x0) {
          FUN_18074b280(_Src);
        }
        local_48 = local_58 + lVar4;
      }
      puVar7 = puVar8 + 1;
      lVar10 = lVar10 + 1;
      _Src = local_58;
    } while (lVar10 < lVar9);
  }
  uVar2 = FUN_1807d19f0(*(undefined8 *)(lVar1 + 0x248),local_58,
                        (ulonglong)(longlong)param_3 >> 1 & 0xffffffff,param_4,iVar6 * 6);
  *param_5 = uVar2;
  if (local_58 != (undefined2 *)0x0) {
    FUN_18074b280(local_58);
  }
  return;
}



/* decode_audio_stream_chunk @ 0x18017eb30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void decode_audio_stream_chunk(undefined8 param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                  void *param_5,int *param_6)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_8768 [32];
  int local_8748;
  undefined4 local_8740;
  undefined1 local_8738 [34560];
  ulonglong local_38;
  undefined8 uStack_30;
  
  lVar1 = DAT_180d91d00;
  uStack_30 = 0x18017eb46;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_8768;
  for (puVar3 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                          ((ulonglong)param_2 % (ulonglong)*(uint *)(DAT_180d91d00 + 0x228)) * 8);
      puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 4)) {
    if (param_2 == *puVar3) goto LAB_18017ebb9;
  }
  puVar3 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                     *(longlong *)(DAT_180d91d00 + 0x228) * 8);
LAB_18017ebb9:
  local_8748 = *(int *)(DAT_180d91d00 + 0x214) * 0x4fc;
  local_8740 = 0;
  iVar2 = FUN_1807d5570(**(undefined8 **)(puVar3 + 2),param_3,param_4,local_8738);
  iVar6 = *(int *)(lVar1 + 0x214) * *(int *)(lVar1 + 0x250);
  iVar7 = (*(int *)(lVar1 + 0x214) * iVar2 - iVar6) * 2;
  *param_6 = iVar7;
  memset(param_5,0,(longlong)iVar7);
  if (0 < iVar2) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      if (iVar6 <= lVar4) {
        *(undefined1 *)(lVar5 + (longlong)param_5) = local_8738[lVar4 * 2];
        *(undefined1 *)(lVar5 + 1 + (longlong)param_5) = local_8738[lVar4 * 2 + 1];
        lVar5 = lVar5 + 2;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  iVar7 = 0;
  if (-1 < iVar6 - iVar2) {
    iVar7 = iVar6 - iVar2;
  }
  *(int *)(lVar1 + 0x250) = iVar7;
  return;
}



/* sound_event_delete_op @ 0x18017f4e0 */

void * sound_event_delete_op(void *param_1,ulonglong param_2)

{
  rglsound_event_delete_log();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* sound_descriptor_init @ 0x18017f520 */

undefined4 *
sound_descriptor_init(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 2);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,0xfffffffffffffffe);
  *(undefined2 *)(param_1 + 0xe) = 0;
  return param_1;
}



/* sound_event_handle_delete_op @ 0x18017f590 */

void * sound_event_handle_delete_op(void *param_1,ulonglong param_2)

{
  rglsound_event_delete_log();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* init_sound_param_descriptor @ 0x18017f650 */

undefined8 *
init_sound_param_descriptor(undefined8 *param_1,undefined4 *param_2,longlong param_3,int param_4,
             undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  *param_1 = 0;
  iVar1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = param_5;
  *(int *)(param_1 + 6) = param_4;
  if (0 < param_4) {
    lVar2 = (longlong)param_1 - (longlong)param_2;
    param_3 = param_3 - (longlong)param_2;
    do {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(lVar2 + (longlong)param_2) = *param_2;
      *(undefined4 *)(lVar2 + 0x18 + (longlong)param_2) =
           *(undefined4 *)(param_3 + (longlong)param_2);
      param_2 = param_2 + 1;
    } while (iVar1 < *(int *)(param_1 + 6));
  }
  return param_1;
}



/* sound_param_registry_init @ 0x18017f6b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong sound_param_registry_init(longlong param_1)

{
  longlong lVar1;
  undefined1 auStack_e48 [32];
  longlong local_e28;
  undefined1 local_e18;
  longlong local_e10;
  undefined8 local_e08;
  undefined1 local_e00 [56];
  undefined1 local_dc8 [56];
  undefined1 local_d90 [56];
  undefined1 local_d58 [56];
  undefined1 local_d20 [56];
  undefined1 local_ce8 [56];
  undefined1 local_cb0 [56];
  undefined1 local_c78 [56];
  undefined1 local_c40 [56];
  undefined1 local_c08 [56];
  undefined1 local_bd0 [56];
  undefined1 local_b98 [56];
  undefined1 local_b60 [56];
  undefined1 local_b28 [56];
  undefined1 local_af0 [56];
  undefined1 local_ab8 [56];
  undefined1 local_a80 [56];
  undefined1 local_a48 [56];
  undefined1 local_a10 [56];
  undefined1 local_9d8 [56];
  undefined1 local_9a0 [56];
  undefined1 local_968 [56];
  undefined1 local_930 [56];
  undefined1 local_8f8 [56];
  undefined1 local_8c0 [56];
  undefined1 local_888 [56];
  undefined1 local_850 [56];
  undefined1 local_818 [56];
  undefined1 local_7e0 [56];
  undefined1 local_7a8 [56];
  undefined1 local_770 [56];
  undefined1 local_738 [56];
  undefined1 local_700 [56];
  undefined1 local_6c8 [56];
  undefined1 local_690 [56];
  undefined1 local_658 [56];
  undefined1 local_620 [56];
  undefined1 local_5e8 [56];
  undefined1 local_5b0 [56];
  undefined1 local_578 [56];
  undefined1 local_540 [56];
  undefined1 local_508 [56];
  undefined1 local_4d0 [56];
  undefined1 local_498 [56];
  undefined1 local_460 [56];
  undefined1 local_428 [56];
  undefined1 local_3f0 [56];
  undefined1 local_3b8 [56];
  undefined1 local_380 [56];
  undefined1 local_348 [56];
  undefined1 local_310 [56];
  undefined1 local_2d8 [56];
  undefined1 local_2a0 [56];
  undefined1 local_268 [56];
  undefined1 local_230 [56];
  undefined1 local_1f8 [56];
  undefined1 local_1c0 [56];
  undefined1 local_188 [56];
  undefined1 local_150 [56];
  undefined1 local_118 [56];
  undefined1 local_e0 [56];
  undefined1 local_a8 [56];
  undefined1 local_70 [56];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_10;
  
  local_e08 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_e48;
  local_e10 = param_1;
  local_28 = param_1;
  vector_init_32byte();
  lVar1 = param_1 + 0x20;
  local_38._0_4_ = 3;
  local_28 = lVar1;
  FUN_180183ab0(lVar1,&local_38);
  local_28 = param_1 + 0x50;
  local_38._0_4_ = 3;
  init_descriptor_defaults(local_28,&local_38);
  local_38._0_4_ = 0;
  local_e28 = 0;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x19;
  local_38._0_4_ = 2;
  local_e28 = 2;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2d;
  local_38._0_4_ = 1;
  local_e28 = 1;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2c;
  local_38._0_4_ = 3;
  local_e28 = 3;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x14;
  local_38._0_4_ = 4;
  local_e28 = 4;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2f;
  local_38._0_4_ = 5;
  local_e28 = 5;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x15;
  local_38._0_4_ = 7;
  local_e28 = 7;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x39;
  local_38._0_4_ = 6;
  local_e28 = 6;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2e;
  local_38._0_4_ = 8;
  local_e28 = 8;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x13;
  local_38._0_4_ = 9;
  local_e28 = 9;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0xe0;
  local_38._0_4_ = 10;
  local_e28 = 10;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x22;
  local_38._0_4_ = 0xb;
  local_e28 = 0xb;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x16;
  local_38._0_4_ = 0xc;
  local_e28 = 0xc;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x31;
  local_38._0_4_ = 0xd;
  local_e28 = 0xd;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x30;
  local_38._0_4_ = 0xe;
  local_e28 = 0xe;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x11;
  local_38._0_4_ = 0xf;
  local_e28 = 0xf;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x1e;
  local_38._0_4_ = 0x10;
  local_e28 = 0x10;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x1f;
  local_38._0_4_ = 0x11;
  local_e28 = 0x11;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x20;
  local_38._0_4_ = 0x12;
  local_e28 = 0x12;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x12;
  local_38._0_4_ = 0x13;
  local_e28 = 0x13;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x10;
  local_38._0_4_ = 0x14;
  local_e28 = 0x14;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x21;
  local_38._0_4_ = 0x15;
  local_e28 = 0x15;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x17;
  local_38 = CONCAT44(local_38._4_4_,0x16);
  local_e28 = 0x16;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x25;
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x11;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,10,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x2d;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0xb,local_e00);
  local_38 = 0x32000000e0;
  local_28 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x54,local_e00);
  local_38._0_4_ = 0x38;
  local_38._4_4_ = 0x32;
  uStack_30._0_4_ = 0xe0;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x55,local_e00);
  local_28 = CONCAT44(local_28._4_4_,0xd2);
  local_38 = CONCAT44(local_38._4_4_,1);
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,1);
  render_state_cache_get_or_insert(param_1,0xc,local_e00);
  local_38 = 0x2600000025;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,8,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x24;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x10,local_e00);
  local_38 = 0x1e0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0,local_e00);
  local_38 = 0x2e0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,3,local_e00);
  local_38 = 0x1e00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xd,local_e00);
  local_38 = 0x2f0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xbe,local_e00);
  local_38 = 0x140000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x11,local_e00);
  local_38 = 0x180000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x12,local_e00);
  local_38 = 0x1100000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x13,local_e00);
  local_38 = 0x2600000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x14,local_e00);
  local_38 = 0x1f00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x15,local_e00);
  local_38 = 0x2f00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x1a,local_e00);
  local_38 = 0x2000000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x1c,local_e00);
  local_38 = 0x2a00000038;
  uStack_30._0_4_ = 0x20;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x1f,local_e00);
  local_38 = 0x2c0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,2,local_e00);
  local_38 = 0x150000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,1,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x1f;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x16,local_e00);
  local_38 = 0xf0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x23,local_e00);
  local_38 = 0x30000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x24,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x52;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x25,local_e00);
  local_38 = 0x1d0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x26,local_e00);
  local_38 = 0x570000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xc5,local_e00);
  local_38 = 0x390000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x30,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x39;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x31,local_e00);
  local_38 = 0x170000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x39,local_e00);
  local_38 = 0x1000000038;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,4,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x18);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3a,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0x18;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x3b,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x16;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3c,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x19);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3d,local_e00);
  local_38 = 0x420000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x3e,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0xc9;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x3f,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0xd1;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x40,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xc9;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x41,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xd1;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x42,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xcf;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x43,local_e00);
  local_38 = 0x380000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x44,local_e00);
  local_38 = 0x100000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x45,local_e00);
  local_38 = 0x300000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x47,local_e00);
  local_38 = 0x2f0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x48,local_e00);
  local_38 = 0x2a00000038;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x1e);
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x49,local_e00);
  local_28 = 0x2a0000001d;
  local_20 = 0x1e;
  local_1c = 0x10;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x4a,local_e00);
  local_38 = 0xf3000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4b,local_e00);
  local_38 = 0x20000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x19,local_e00);
  local_38 = 0x1e0000001d;
  uStack_30._0_4_ = 0x10;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,5,local_e00);
  local_38 = 0xf0000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,6,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x30);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x4c,local_e00);
  local_38 = 0x430000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4d,local_e00);
  local_38 = 0x4e0000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4e,local_e00);
  local_38 = 0x4a0000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4f,local_e00);
  local_38 = 0x210000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x50,local_e00);
  local_38 = 0x290000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x52,local_e00);
  local_38 = 0x2900000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x51,local_e00);
  local_38 = 0x300000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x58,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0x13;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,9,local_e00);
  local_38 = 0xd0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5f,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x13;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,7,local_e00);
  local_38 = 0x3100000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x17,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x22;
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x53,local_e00);
  local_38 = 0xc80000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2e,local_e00);
  local_38 = 0xd00000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2f,local_e00);
  local_38 = 0x1f0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,99,local_e00);
  local_38 = 0x2c0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x68,local_e00);
  local_38 = 0x320000001d;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x27,local_e00);
  local_38._0_4_ = 0x1d;
  local_38._4_4_ = 0xd2;
  local_28._0_4_ = 0;
  local_28._4_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x61,local_e00);
  local_38._0_4_ = 0x2c;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2a,local_e00);
  local_38._0_4_ = 0x2d;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2b,local_e00);
  local_38 = CONCAT44(local_38._4_4_,0x2f);
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2c,local_e00);
  local_38 = 0x4d0000002f;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2d,local_e00);
  local_38 = 0x4f000000d1;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x28,local_e00);
  local_38 = 0x50000000d1;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x29,local_e00);
  local_38 = 0x5200000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x59,local_e00);
  local_38 = 0x4f00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5a,local_e00);
  local_38 = 0x5000000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5b,local_e00);
  local_38 = 0x5100000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5c,local_e00);
  local_38 = 0x4b00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5d,local_e00);
  local_38 = 0x4c00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5e,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x32;
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x60,local_e00);
  local_38 = 0xb0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x66,local_e00);
  local_38 = 0xa0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x67,local_e00);
  local_38 = 0x190000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x18,local_e00);
  local_38 = 0x140000002a;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,100,local_e00);
  local_38 = 0xf1000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x65,local_e00);
  local_38 = 0xcb0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x140,local_e00);
  local_38 = 0xcd0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x141,local_e00);
  local_38 = 0xc80000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x142,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0xcb;
  local_28 = 0;
  local_20 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x143,local_e00);
  local_38 = 0xe20000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xc2,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x41;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x69,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x42;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6b,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x43;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6c,local_e00);
  local_38._0_4_ = 0x1d;
  local_38._4_4_ = 0x38;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x44);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6d,local_e00);
  local_38._0_4_ = 0x52;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x6e,local_e00);
  local_38._0_4_ = 0x4f;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x6f,local_e00);
  local_38._0_4_ = 0x51;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x70,local_e00);
  local_38._0_4_ = 0x4c;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x71,local_e00);
  local_38._0_4_ = 0x47;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x72,local_e00);
  local_38._0_4_ = 0x49;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x73,local_e00);
  local_38._0_4_ = 0x52;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x74,local_e00);
  local_38._0_4_ = 0x4f;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x75,local_e00);
  local_38._0_4_ = 0x51;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x76,local_e00);
  local_38._0_4_ = 0x4c;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x77,local_e00);
  local_38._0_4_ = 0x47;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x78,local_e00);
  local_38._0_4_ = 0x49;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x79,local_e00);
  local_38._0_4_ = 0xb;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7a,local_e00);
  local_38._0_4_ = 2;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7b,local_e00);
  local_38._0_4_ = 3;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7c,local_e00);
  local_38._0_4_ = 4;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7d,local_e00);
  local_38._0_4_ = 5;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7e,local_e00);
  local_38._0_4_ = 6;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7f,local_e00);
  local_38._0_4_ = 7;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_d58,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x80,local_d58);
  local_38._0_4_ = 8;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_d20,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x81,local_d20);
  local_38._0_4_ = 9;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_ce8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x82,local_ce8);
  local_38._0_4_ = 10;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_cb0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x83,local_cb0);
  local_38._0_4_ = 0x3b;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c78,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x84,local_c78);
  local_38._0_4_ = 0x3c;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c40,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x85,local_c40);
  local_38._0_4_ = 0x3d;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c08,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x86,local_c08);
  local_38._0_4_ = 0x3e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_bd0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x87,local_bd0);
  local_38._0_4_ = 0x40;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b98,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x88,local_b98);
  local_38._0_4_ = 0x41;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b60,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x89,local_b60);
  local_38._0_4_ = 0x42;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b28,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8a,local_b28);
  local_38._0_4_ = 0x43;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_af0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8b,local_af0);
  local_38._0_4_ = 0x44;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_ab8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8c,local_ab8);
  local_38._0_4_ = 0x57;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a80,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8d,local_a80);
  local_38._0_4_ = 0x15;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a48,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8e,local_a48);
  local_38._0_4_ = 0x1e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a10,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8f,local_a10);
  local_38._0_4_ = 0x21;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_9d8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x90,local_9d8);
  local_38._0_4_ = 0x30;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_9a0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x91,local_9a0);
  local_38._0_4_ = 0x31;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_968,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x92,local_968);
  local_38._0_4_ = 0x2e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_930,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x93,local_930);
  local_38._0_4_ = 0x12;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_8f8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x94,local_8f8);
  local_38._0_4_ = 0x24;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_8c0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x95,local_8c0);
  local_38._0_4_ = 0x10;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_888,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x96,local_888);
  local_38._0_4_ = 0x23;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_850,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x97,local_850);
  local_38._0_4_ = 0x11;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_818,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x98,local_818);
  local_38._0_4_ = 0x1f;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_7e0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x99,local_7e0);
  local_38._0_4_ = 0x16;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_7a8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9a,local_7a8);
  local_38._0_4_ = 0x13;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_770,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,199,local_770);
  local_38._0_4_ = 0x13;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_738,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xc6,local_738);
  local_38._0_4_ = 0x39;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_700,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9b,local_700);
  local_38._0_4_ = 200;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_6c8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xac,local_6c8);
  local_38._0_4_ = 0xcb;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_690,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xad,local_690);
  local_38._0_4_ = 0xd0;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_658,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xae,local_658);
  local_38._0_4_ = 0xcd;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_620,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xaf,local_620);
  local_38._0_4_ = 0x48;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_5e8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb4,local_5e8);
  local_38._0_4_ = 0x50;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_5b0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb6,local_5b0);
  local_38._0_4_ = 0x4b;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_578,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb8,local_578);
  local_38._0_4_ = 0x4d;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_540,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xba,local_540);
  local_38._0_4_ = 200;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_508,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb1,local_508);
  local_38._0_4_ = 0xd0;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_4d0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb2,local_4d0);
  local_38._0_4_ = 0xcd;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_498,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb3,local_498);
  local_38._0_4_ = 0xcb;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_460,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb0,local_460);
  local_38._0_4_ = 0x32;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_428,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9c,local_428);
  local_38._0_4_ = 0x22;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_3f0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9d,local_3f0);
  local_38._0_4_ = 0x16;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_3b8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9e,local_3b8);
  local_38._0_4_ = 0x31;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_380,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9f,local_380);
  local_38._0_4_ = 0x30;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_348,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa0,local_348);
  local_38._0_4_ = 0x14;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_310,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa1,local_310);
  local_38._0_4_ = 0x25;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_2d8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa2,local_2d8);
  local_38._0_4_ = 0x15;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_2a0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa3,local_2a0);
  local_38._0_4_ = 0x2e;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_268,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa4,local_268);
  local_38._0_4_ = 0x10;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_230,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa5,local_230);
  local_38._0_4_ = 0x12;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_1f8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa6,local_1f8);
  local_38._0_4_ = 0x21;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_1c0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa7,local_1c0);
  local_38._0_4_ = 0x11;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_188,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa8,local_188);
  local_38._0_4_ = 0x1e;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_150,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa9,local_150);
  local_38._0_4_ = 0x1f;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_118,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xaa,local_118);
  local_38._0_4_ = 0x20;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xab,local_e0);
  local_38._0_4_ = 0x48;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb5,local_a8);
  local_38._0_4_ = 0x50;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_70,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb7,local_70);
  local_38._0_4_ = 0x4b;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_dc8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb9,local_dc8);
  local_38 = CONCAT44(local_38._4_4_,0x4d);
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_e28 = (ulonglong)local_e28._1_7_ << 8;
  init_sound_param_descriptor(local_d90,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xbb,local_d90);
  return param_1;
}



