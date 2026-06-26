/* Subsystem: nvg_highlights — grouped by name-prefix + call-graph affinity. */

/* nvg_highlights_dispatch_two_strings @ 0x1801aace0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nvg_highlights_dispatch_two_strings(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined ***local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined ***local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  ulonglong local_38;
  
  lVar2 = DAT_180d95e68;
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e0 = param_2;
  local_d8 = param_3;
  if (*(longlong *)(DAT_180d95e68 + 8) == 0) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  else {
    local_78 = _DAT_180b278a0;
    uStack_70 = _UNK_180b278a8;
    local_88[0] = 0;
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0] = 0;
    local_44 = param_5;
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_3[1];
    }
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (puVar3[lVar5] != '\0');
    local_48 = param_4;
    basic_string_assign_grow(local_88);
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_2[1];
    }
    do {
      lVar4 = lVar4 + 1;
    } while (puVar3[lVar4] != '\0');
    basic_string_assign_grow(local_68,puVar3,lVar4);
    plVar1 = *(longlong **)(lVar2 + 8);
    local_d0 = &local_c8;
    local_c8 = std::
               _Func_impl_no_alloc<<lambda_00e085b20ba603ae61c2fb4e14b1095a>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_c0 = lVar2;
    local_90 = &local_c8;
    (**(code **)(*plVar1 + 0x30))(plVar1,local_88,&local_c8,0);
    basic_string_deallocate(local_68);
    basic_string_deallocate(local_88);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  *param_3 = rglString_base::vftable;
  return;
}



/* nvg_highlights_dispatch_string_array @ 0x1801aaec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void nvg_highlights_dispatch_string_array(undefined8 param_1,longlong param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  void *local_98;
  void *pvStack_90;
  void *local_88;
  undefined ***local_80;
  undefined8 local_78;
  undefined **local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined ***local_38;
  ulonglong local_30;
  
  lVar2 = DAT_180d95e68;
  local_78 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (*(longlong *)(DAT_180d95e68 + 8) != 0) {
    local_98 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    uVar5 = 0;
    local_88 = (void *)0x0;
    if (param_3 != 0) {
      do {
        local_60 = 0;
        local_58 = 0xf;
        local_70 = (undefined **)((ulonglong)local_70 & 0xffffffffffffff00);
        local_50 = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*(longlong *)(param_2 + uVar5 * 8) + lVar6) != '\0');
        basic_string_assign_grow(&local_70);
        pvVar4 = pvStack_90;
        if (local_88 == pvStack_90) {
          vector_insert_28_copy(&local_98,pvStack_90,&local_70);
        }
        else {
          local_80 = pvStack_90;
          FUN_1801af570(pvStack_90,&local_70);
          *(undefined4 *)((longlong)pvVar4 + 0x20) = (undefined4)local_50;
          *(undefined4 *)((longlong)pvVar4 + 0x24) = local_50._4_4_;
          pvStack_90 = (void *)((longlong)pvStack_90 + 0x28);
        }
        basic_string_deallocate(&local_70);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
    }
    plVar1 = *(longlong **)(lVar2 + 8);
    local_80 = &local_70;
    local_70 = std::
               _Func_impl_no_alloc<<lambda_d986c4973d6f7944e907d836afefa0f5>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_68 = lVar2;
    local_38 = &local_70;
    (**(code **)(*plVar1 + 0x38))(plVar1,&local_98,&local_70,0);
    pvVar3 = pvStack_90;
    pvVar4 = local_98;
    if (local_98 != (void *)0x0) {
      for (; local_80 = pvVar4, pvVar4 != pvVar3; pvVar4 = (void *)((longlong)pvVar4 + 0x28)) {
        basic_string_deallocate(pvVar4);
      }
      pvVar4 = local_98;
      if ((0xfff < (ulonglong)((((longlong)local_88 - (longlong)local_98) / 0x28) * 0x28)) &&
         (pvVar4 = *(void **)((longlong)local_98 + -8),
         0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
  }
  return;
}



/* nvg_highlights_dispatch_groups @ 0x1801ab5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void nvg_highlights_dispatch_groups(undefined ***param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  void *pvVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 **ppuVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong _Size;
  ulonglong uVar15;
  undefined1 auStack_148 [32];
  undefined8 local_128;
  undefined8 **local_118;
  undefined8 **local_110;
  ulonglong local_108;
  undefined8 *local_100;
  undefined ***local_f8;
  undefined1 *local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b4;
  undefined8 *local_a8;
  undefined ***local_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  ulonglong local_88;
  ulonglong local_80;
  void *local_78;
  void *pvStack_70;
  void *local_68;
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_e0 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  plVar1 = (longlong *)*param_1;
  if ((plVar1 != (longlong *)0x0) &&
     (((longlong)param_1[4] - (longlong)param_1[3] & 0xfffffffffffffff8U) != 0)) {
    local_f8 = param_1;
    local_e8 = param_2;
    puVar7 = (undefined8 *)FUN_1809dc4f8(0x10);
    *puVar7 = GfeSDK::Highlights::vftable;
    *puVar7 = GfeSDK::HighlightsImpl::vftable;
    lVar13 = 0;
    local_100 = puVar7;
    if (plVar1 != (longlong *)0x0) {
      if ((undefined **)*plVar1 == GfeSDK::CoreImpl::vftable) {
        lVar13 = plVar1[1];
      }
      else {
        lVar13 = (*(code *)((undefined **)*plVar1)[4])(plVar1);
      }
    }
    puVar7[1] = lVar13;
    puVar11 = param_1[1];
    param_1[1] = (undefined **)puVar7;
    if (puVar11 != (undefined8 *)0x0) {
      (**(code **)*puVar11)(puVar11,1);
    }
    local_78 = (void *)0x0;
    pvStack_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_50 = 0;
    local_48 = 0xf;
    local_60[0] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(char *)(param_2 + lVar13) != '\0');
    basic_string_assign_grow(local_60,param_2);
    for (ppuVar12 = (undefined8 **)param_1[3]; local_110 = ppuVar12,
        ppuVar12 != (undefined8 **)param_1[4]; ppuVar12 = ppuVar12 + 1) {
      local_c8 = 0;
      local_c0 = 0xf;
      local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
      local_b8 = 1;
      local_b4 = 0;
      local_118 = &local_a8;
      local_a8 = (undefined8 *)0x0;
      local_a0 = (undefined ***)0x0;
      local_a8 = (undefined8 *)map_create_sentinel_60();
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(char *)(*(longlong *)((longlong)*ppuVar12 + 0x40) + lVar13) != '\0');
      basic_string_assign_grow(&local_d8);
      lVar13 = (longlong)*ppuVar12;
      local_b8 = *(undefined1 *)(lVar13 + 0x48);
      local_b4 = *(undefined8 *)(lVar13 + 0x4c);
      local_108 = 0;
      if (*(longlong *)(lVar13 + 0x60) != 0) {
        local_118 = (undefined8 **)0x0;
        do {
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x58) + 8 + (longlong)local_118);
          local_88 = 0;
          local_80 = 0xf;
          local_98 = 0;
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(param_2 + lVar14) != '\0');
          basic_string_assign_grow(&local_98,param_2);
          uVar15 = local_80;
          uVar5 = local_88;
          puVar7 = local_a8;
          if (*(char *)((longlong)local_a8[1] + 0x19) == '\0') {
            puVar3 = (undefined1 *)CONCAT71(uStack_97,local_98);
            puVar11 = (undefined8 *)local_a8[1];
            do {
              puVar8 = puVar11 + 4;
              puVar9 = &local_98;
              if (0xf < uVar15) {
                puVar9 = puVar3;
              }
              uVar2 = puVar11[6];
              if (0xf < (ulonglong)puVar11[7]) {
                puVar8 = (undefined8 *)*puVar8;
              }
              _Size = uVar2;
              if (uVar5 < uVar2) {
                _Size = uVar5;
              }
              iVar6 = memcmp(puVar8,puVar9,_Size);
              if (iVar6 == 0) {
                if (uVar2 < uVar5) goto LAB_1801ab862;
LAB_1801ab816:
                puVar8 = (undefined8 *)*puVar11;
                puVar7 = puVar11;
              }
              else {
                if (-1 < iVar6) goto LAB_1801ab816;
LAB_1801ab862:
                puVar8 = (undefined8 *)puVar11[2];
              }
              puVar11 = puVar8;
            } while (*(char *)((longlong)puVar8 + 0x19) == '\0');
            if (puVar7 == local_a8) goto LAB_1801ab86a;
            puVar11 = puVar7 + 4;
            uVar2 = puVar7[6];
            if (0xf < (ulonglong)puVar7[7]) {
              puVar11 = (undefined8 *)*puVar11;
            }
            puVar9 = &local_98;
            if (0xf < uVar15) {
              puVar9 = puVar3;
            }
            uVar15 = uVar5;
            if (uVar2 < uVar5) {
              uVar15 = uVar2;
            }
            iVar6 = memcmp(puVar9,puVar11,uVar15);
            if (iVar6 == 0) {
              if (uVar5 < uVar2) goto LAB_1801ab86a;
            }
            else if (iVar6 < 0) goto LAB_1801ab86a;
          }
          else {
LAB_1801ab86a:
            local_f0 = &local_98;
            local_128 = FUN_1801ae350(&local_a8);
            FUN_1801ae3e0(&local_a8,&local_100,puVar7);
            puVar7 = local_100;
          }
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(lVar14 + lVar13) != '\0');
          basic_string_assign_grow(puVar7 + 8,lVar13);
          if (0xf < local_80) {
            pvVar4 = (void *)CONCAT71(uStack_97,local_98);
            pvVar10 = pvVar4;
            if ((0xfff < local_80 + 1) &&
               (pvVar10 = *(void **)((longlong)pvVar4 + -8),
               0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar10);
          }
          local_88 = 0;
          local_80 = 0xf;
          local_98 = 0;
          local_108 = local_108 + 1;
          local_118 = local_118 + 2;
          lVar13 = (longlong)*local_110;
          param_2 = local_e8;
          ppuVar12 = local_110;
          param_1 = local_f8;
        } while (local_108 < *(ulonglong *)(lVar13 + 0x60));
      }
      if (local_68 == pvStack_70) {
        vector_insert_64(&local_78,pvStack_70,&local_d8);
      }
      else {
        group_entry_copy_construct();
        pvStack_70 = (void *)((longlong)pvStack_70 + 0x40);
      }
      puVar7 = local_a8;
      local_110 = &local_a8;
      map_clear_string_nodes(&local_a8,local_a8[1]);
      local_a8[1] = puVar7;
      *local_a8 = puVar7;
      local_a8[2] = puVar7;
      local_a0 = (undefined ***)0x0;
      free(local_a8);
      basic_string_deallocate(&local_d8);
    }
    local_f8 = &local_d8;
    local_d8 = std::
               _Func_impl_no_alloc<<lambda_4578aa03a9f6688eb3019edec33167d9>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_a0 = &local_d8;
    local_d0 = (longlong *)param_1;
    (**(code **)((longlong)*param_1[1] + 8))(param_1[1],&local_78,&local_d8,0);
    basic_string_deallocate(local_60);
    pvVar4 = pvStack_70;
    pvVar10 = local_78;
    if (local_78 != (void *)0x0) {
      for (; pvVar10 != pvVar4; pvVar10 = (void *)((longlong)pvVar10 + 0x40)) {
        destruct_highlight_group_entry(pvVar10);
      }
      pvVar10 = local_78;
      if ((0xfff < ((longlong)local_68 - (longlong)local_78 & 0xffffffffffffffc0U)) &&
         (pvVar10 = *(void **)((longlong)local_78 + -8),
         0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  return;
}



/* destruct_highlight_group_vector @ 0x1801abac0 */

void destruct_highlight_group_vector(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  basic_string_deallocate(param_1 + 3);
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        destruct_highlight_group_entry(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x40);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xffffffffffffffc0U)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* destruct_highlight_group_entry @ 0x1801abb70 */

void destruct_highlight_group_entry(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x30);
  lVar2 = *plVar1;
  map_clear_string_nodes(plVar1,*(undefined8 *)(lVar2 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*plVar1 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x38) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1);
  return;
}



/* destruct_callback_holder @ 0x1801abbf0 */

void destruct_callback_holder(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *_Memory;
  longlong *plVar1;
  
  _Memory = (longlong *)*param_1;
  if (_Memory != (longlong *)0x0) {
    plVar1 = (longlong *)_Memory[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != _Memory,param_3,param_4,0xfffffffffffffffe);
      _Memory[7] = 0;
    }
    free(_Memory);
    return;
  }
  return;
}



/* release_nvg_callback @ 0x1801abdf0 */

void release_nvg_callback(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}



/* destruct_group_vector_entries @ 0x1801abef0 */

void destruct_group_vector_entries(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        destruct_highlight_group_entry(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x40);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xffffffffffffffc0U)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* destruct_callback_holder_2 @ 0x1801ac060 */

void destruct_callback_holder_2(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *_Memory;
  longlong *plVar1;
  
  _Memory = (longlong *)*param_1;
  if (_Memory == (longlong *)0x0) {
    return;
  }
  if (_Memory != (longlong *)0x0) {
    plVar1 = (longlong *)_Memory[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))
                (plVar1,CONCAT71((int7)((ulonglong)_Memory >> 8),plVar1 != _Memory),param_3,param_4,
                 0xfffffffffffffffe);
      _Memory[7] = 0;
    }
    free(_Memory);
  }
  return;
}



/* destruct_callback_holder_ptr @ 0x1801ac340 */

void destruct_callback_holder_ptr(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    plVar1 = (longlong *)param_2[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2,param_3,param_4,0xfffffffffffffffe);
      param_2[7] = 0;
    }
    free(param_2);
  }
  return;
}



/* move_nvg_callback @ 0x1801ac3c0 */

void move_nvg_callback(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_2) {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      *(undefined8 *)(param_1 + 0x38) = uVar2;
      plVar1 = (longlong *)param_2[7];
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
        param_2[7] = 0;
        return;
      }
    }
    else {
      *(longlong **)(param_1 + 0x38) = plVar1;
      param_2[7] = 0;
    }
  }
  return;
}



/* destroy_group_range_40 @ 0x1801ac580 */

void destroy_group_range_40(undefined8 param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x40) {
    destruct_highlight_group_entry(param_2);
  }
  return;
}



/* nvg_register_notification_callback @ 0x1801ac840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001801ac8b3) */
/* WARNING: Removing unreachable block (ram,0x0001801ac8bc) */
/* WARNING: Removing unreachable block (ram,0x0001801ac908) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong nvg_register_notification_callback(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined8 local_80;
  undefined ***local_60;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_a8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_90 = *param_2;
  local_88 = *(undefined1 *)(param_2 + 1);
  local_87 = *(undefined1 *)((longlong)param_2 + 9);
  local_80 = param_2[2];
  local_98 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>,void,GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64>
             ::vftable;
  local_60 = &local_98;
  local_20 = (longlong *)0x0;
  if ((local_60 != (undefined ***)0x0) &&
     (local_20 = (longlong *)
                 (*(code *)std::
                           _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>,void,GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64>
                           ::vftable[1])(local_60,local_58), local_60 != (undefined ***)0x0)) {
    (*(code *)(*local_60)[4])
              (local_60,CONCAT71((int7)((ulonglong)&local_98 >> 8),local_60 != &local_98));
    local_60 = (undefined ***)0x0;
  }
  move_nvg_callback(&local_98,param_1);
  if (local_20 != (longlong *)0x0) {
    if (local_20 == local_58) {
      uVar1 = (**(code **)(*local_20 + 8))(local_20,param_1);
      *(undefined8 *)(param_1 + 0x38) = uVar1;
      if (local_20 == (longlong *)0x0) goto LAB_1801ac95e;
      (**(code **)(*local_20 + 0x20))
                (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    }
    else {
      *(longlong **)(param_1 + 0x38) = local_20;
    }
    local_20 = (longlong *)0x0;
  }
LAB_1801ac95e:
  if (local_20 != (longlong *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    local_20 = (longlong *)0x0;
  }
  if (local_60 != (undefined ***)0x0) {
    (*(code *)(*local_60)[4])(local_60,local_60 != &local_98);
  }
  return param_1;
}



/* group_entry_copy_construct @ 0x1801ad3b0 */

void group_entry_copy_construct(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  FUN_1801af570(param_2,param_3,param_3,param_4,0xfffffffffffffffe);
  *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(param_3 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  map_copy_construct(param_2 + 0x30,param_3 + 0x30);
  return;
}



/* lambda_type_descriptor @ 0x1801adf60 */

TypeDescriptor * lambda_type_descriptor(void)

{
  return &<lambda_4578aa03a9f6688eb3019edec33167d9>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl @ 0x1801adf70 */

undefined8 * lambda_clone_func_impl(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_4578aa03a9f6688eb3019edec33167d9>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_2 @ 0x1801adf90 */

TypeDescriptor * lambda_type_descriptor_2(void)

{
  return &<lambda_d986c4973d6f7944e907d836afefa0f5>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_2 @ 0x1801adfa0 */

undefined8 * lambda_clone_func_impl_2(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_d986c4973d6f7944e907d836afefa0f5>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_3 @ 0x1801adfc0 */

TypeDescriptor * lambda_type_descriptor_3(void)

{
  return &<lambda_00e085b20ba603ae61c2fb4e14b1095a>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_3 @ 0x1801adfd0 */

undefined8 * lambda_clone_func_impl_3(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_00e085b20ba603ae61c2fb4e14b1095a>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_4 @ 0x1801adff0 */

TypeDescriptor * lambda_type_descriptor_4(void)

{
  return &<lambda_63fc29dc351a9e6de635191e0d7b0566>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_4 @ 0x1801ae000 */

undefined8 * lambda_clone_func_impl_4(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_63fc29dc351a9e6de635191e0d7b0566>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_5 @ 0x1801ae020 */

TypeDescriptor * lambda_type_descriptor_5(void)

{
  return &<lambda_179752647cea62676c25d4a14fafd6ab>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_5 @ 0x1801ae030 */

undefined8 * lambda_clone_func_impl_5(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_179752647cea62676c25d4a14fafd6ab>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_6 @ 0x1801ae050 */

TypeDescriptor * lambda_type_descriptor_6(void)

{
  return &<lambda_76e2a8c9e1874457051abd8f092dd745>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_6 @ 0x1801ae060 */

undefined8 * lambda_clone_func_impl_6(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_76e2a8c9e1874457051abd8f092dd745>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}



/* lambda_type_descriptor_7 @ 0x1801ae0b0 */

TypeDescriptor * lambda_type_descriptor_7(void)

{
  return &<lambda_cba78165e3ed64704e410e3e1f5b1909>::RTTI_Type_Descriptor;
}



/* lambda_clone_func_impl_7 @ 0x1801ae0c0 */

undefined8 * lambda_clone_func_impl_7(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_cba78165e3ed64704e410e3e1f5b1909>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}



/* nvg_highlights_dispatch_callback @ 0x1801ae0e0 */

void nvg_highlights_dispatch_callback(longlong param_1,int *param_2)

{
  if (-1 < *param_2) {
    nvg_highlights_dispatch_groups(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}



