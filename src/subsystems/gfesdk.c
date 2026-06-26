/* Subsystem: gfesdk — grouped by name-prefix + call-graph affinity. */

/* gfesdk_core_release_callback @ 0x1801a7b40 */

void gfesdk_core_release_callback(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1,param_3,param_4,0xfffffffffffffffe);
    param_1[7] = 0;
  }
  return;
}



/* gfesdk_core_construct @ 0x1801a7b80 */

void gfesdk_core_construct(undefined8 *param_1)

{
  *param_1 = GfeSDK::Core::vftable;
  return;
}



/* gfesdk_core_destruct @ 0x1801a7b90 */

undefined8 * gfesdk_core_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Core::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* gfesdk_core_impl_destruct @ 0x1801a7bc0 */

undefined8 * gfesdk_core_impl_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::CoreImpl::vftable;
  if (param_1[1] != 0) {
    NVGSDK_Release();
  }
  if (param_1[2] != 0) {
    destruct_callback_holder_ptr();
  }
  *param_1 = GfeSDK::Core::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* gfesdk_core_create @ 0x1801a7c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * gfesdk_core_create(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *_Memory;
  int *piVar9;
  int *piVar10;
  longlong lVar11;
  undefined1 auStack_258 [32];
  longlong local_238;
  undefined4 local_228;
  int *local_220;
  int *local_218;
  void *local_210;
  longlong lStack_208;
  longlong local_200;
  undefined8 *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  ulonglong local_1e0;
  code *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  int local_1a8 [14];
  longlong *local_170;
  undefined8 local_168;
  undefined2 local_158;
  undefined2 local_156;
  char local_154 [260];
  void *local_50;
  int *local_48;
  ulonglong local_38;
  
  local_1b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  piVar10 = (int *)0x0;
  local_228 = 0;
  piVar5 = (int *)FUN_1809dc4f8(0x18);
  *(undefined ***)piVar5 = GfeSDK::Core::vftable;
  *(undefined ***)piVar5 = GfeSDK::CoreImpl::vftable;
  piVar5[4] = 0;
  piVar5[5] = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1d8 = (code *)0x0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1f8 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    local_1f8 = (undefined8 *)*param_1;
  }
  local_1e0 = (ulonglong)*(byte *)(param_1 + 7);
  lVar11 = param_1[4];
  if (lVar11 != param_1[5]) {
    local_1e8 = param_1[5] - lVar11 >> 2;
    local_1f0 = lVar11;
  }
  local_220 = piVar5;
  if (param_1[0xf] != 0) {
    local_1d8 = gfesdk_permissions_callback;
    piVar6 = (int *)FUN_1809dc4f8(0x48);
    local_170 = (longlong *)0x0;
    puVar1 = (undefined8 *)param_1[0xf];
    local_220 = piVar6;
    if (puVar1 != (undefined8 *)0x0) {
      local_170 = (longlong *)(**(code **)*puVar1)(puVar1,local_1a8);
    }
    local_168 = param_1[0x10];
    local_228 = 3;
    piVar6[0xe] = 0;
    piVar6[0xf] = 0;
    local_218 = piVar6;
    move_nvg_callback(piVar6,local_1a8);
    *(undefined8 *)(piVar6 + 0x10) = local_168;
    lVar11 = *(longlong *)(piVar5 + 4);
    *(int **)(piVar5 + 4) = piVar6;
    if (lVar11 != 0) {
      destruct_callback_holder_ptr();
    }
    local_228 = 1;
    local_220 = local_1a8;
    if (local_170 != (longlong *)0x0) {
      (**(code **)(*local_170 + 0x20))();
      local_170 = (longlong *)0x0;
    }
    local_1d0 = *(undefined8 *)(piVar5 + 4);
  }
  local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_1 + 0x11));
  if ((param_1[0x14] != 0) &&
     (local_1c0 = (longlong)(param_1 + 0x12), 0xf < (ulonglong)param_1[0x15])) {
    local_1c0 = *(longlong *)local_1c0;
  }
  memset(&local_158,0,0x118);
  local_210 = (void *)0x0;
  lStack_208 = 0;
  local_200 = 0;
  vector_resize_8_zero(&local_210,(longlong)(param_1[5] - param_1[4]) >> 2);
  if (param_1[4] != param_1[5]) {
    local_50 = local_210;
    local_48 = (int *)(lStack_208 - (longlong)local_210 >> 3);
  }
  iVar4 = NVGSDK_Create(piVar5 + 2,&local_1f8,&local_158);
  *param_2 = iVar4;
  *(undefined2 *)(param_2 + 1) = local_158;
  *(undefined2 *)((longlong)param_2 + 6) = local_156;
  lVar11 = -1;
  do {
    lVar3 = lVar11 + 1;
    lVar11 = lVar11 + 1;
  } while (local_154[lVar3] != '\0');
  basic_string_assign_grow(param_2 + 2,local_154);
  if (*param_2 < 0) {
    (*(code *)**(undefined8 **)piVar5)(piVar5,1);
    piVar5 = piVar10;
  }
  else if ((local_50 != (void *)0x0) && (local_48 != (int *)0x0)) {
    do {
      piVar6 = (int *)((longlong)local_50 + (longlong)piVar10 * 8);
      iVar4 = piVar6[1];
      piVar2 = *(int **)(param_2 + 10);
      piVar9 = piVar2;
      if (*(char *)((longlong)*(int **)(piVar2 + 2) + 0x19) == '\0') {
        piVar7 = *(int **)(piVar2 + 2);
        do {
          if (piVar7[7] < *piVar6) {
            piVar8 = *(int **)(piVar7 + 4);
          }
          else {
            piVar8 = *(int **)piVar7;
            piVar9 = piVar7;
          }
          piVar7 = piVar8;
        } while (*(char *)((longlong)piVar8 + 0x19) == '\0');
      }
      if ((piVar9 == piVar2) || (*piVar6 < piVar9[7])) {
        local_218 = piVar6;
        local_238 = FUN_1801ae830(param_2 + 10);
        FUN_1801ae880(param_2 + 10,&local_220,piVar9,local_238 + 0x1c);
        piVar9 = local_220;
      }
      piVar9[8] = iVar4;
      piVar10 = (int *)((longlong)piVar10 + 1);
    } while (piVar10 < local_48);
  }
  if (local_210 != (void *)0x0) {
    _Memory = local_210;
    if ((0xfff < (local_200 - (longlong)local_210 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)local_210 + -8),
       0x1f < (ulonglong)((longlong)local_210 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return piVar5;
}



/* FUN_1801a8000 @ 0x1801a8000 */

void FUN_1801a8000(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1,param_3,param_4,0xfffffffffffffffe);
    param_1[7] = 0;
  }
  return;
}



/* gfesdk_core_poll @ 0x1801a8040 */

void gfesdk_core_poll(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001801a8044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NVGSDK_Poll(*(undefined8 *)(param_1 + 8));
  return;
}



/* gfesdk_core_request_permissions @ 0x1801a8050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_core_request_permissions(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = *param_2;
  local_c0 = param_2[1] - local_c8 >> 2;
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a8133;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a8133:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_RequestPermissionsAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_core_get_ui_language @ 0x1801a81c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_core_get_ui_language(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_88 [7];
  longlong *local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  local_a0 = param_2;
  lVar3 = FUN_1809dc4f8(0x48);
  local_50 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_2[7];
  local_98 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_50 = (longlong *)(**(code **)*puVar1)(puVar1,local_88);
  }
  local_b8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_b0 = (longlong *)lVar3;
  local_48 = param_3;
  if (local_50 != (longlong *)0x0) {
    if (local_50 == local_88) {
      uVar4 = (**(code **)(*local_50 + 8))(local_50,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_50 == (longlong *)0x0) goto LAB_1801a82a9;
      (**(code **)(*local_50 + 0x20))
                (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_50;
    }
    local_50 = (longlong *)0x0;
  }
LAB_1801a82a9:
  *(undefined8 *)(lVar3 + 0x40) = local_48;
  NVGSDK_GetUILanguageAsync(*(undefined8 *)(param_1 + 8),&LAB_1801a8480,lVar3);
  local_b8 = 1;
  local_b0 = local_88;
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x20))
              (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    local_50 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    param_2[7] = 0;
  }
  return;
}



/* gfesdk_string_result_callback @ 0x1801a8340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfesdk_string_result_callback(undefined8 param_1,int param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStack_78 [32];
  int local_58 [2];
  longlong *local_50;
  undefined1 *local_48;
  longlong local_40 [2];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_40[1] = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  plVar1 = (longlong *)param_4[7];
  local_50 = param_4;
  if (plVar1 != (longlong *)0x0) {
    local_58[0] = param_2;
    if (param_2 < 0) {
      local_48 = (undefined1 *)param_4[8];
      local_40[0] = 0;
      (**(code **)(*plVar1 + 0x10))(plVar1,local_58,local_40,&local_48);
    }
    else {
      local_20 = _DAT_180b278a0;
      uStack_18 = _UNK_180b278a8;
      local_30[0] = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(char *)(*param_3 + lVar2) != '\0');
      basic_string_assign_grow(local_30);
      local_40[0] = param_4[8];
      local_48 = local_30;
      plVar1 = (longlong *)param_4[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_58,&local_48,local_40);
      basic_string_deallocate(local_30);
    }
  }
  plVar1 = (longlong *)param_4[7];
  local_50 = param_4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_4);
    param_4[7] = 0;
  }
  free(param_4);
  return;
}



/* gfesdk_get_nvgsdk_handle @ 0x1801a84b0 */

undefined8 gfesdk_get_nvgsdk_handle(longlong param_1)

{
  return *(undefined8 *)(param_1 + 8);
}



/* gfesdk_async_callback_dispatch @ 0x1801a84c0 */

void gfesdk_async_callback_dispatch(undefined4 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_res10;
  longlong local_res18;
  longlong *local_res20;
  
  plVar1 = (longlong *)param_2[7];
  local_res20 = param_2;
  if (plVar1 != (longlong *)0x0) {
    local_res18 = param_2[8];
    local_res10 = (longlong *)CONCAT44(local_res10._4_4_,param_1);
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_res10,&local_res18,param_4,0xfffffffffffffffe);
  }
  plVar1 = (longlong *)param_2[7];
  local_res10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  free(param_2);
  return;
}



/* gfesdk_permissions_callback @ 0x1801a8540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_permissions_callback(int param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 ***pppuVar5;
  undefined8 ***_Memory;
  undefined8 ***pppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined1 auStack_a8 [32];
  longlong local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 ***local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 ***local_50;
  undefined1 local_48;
  undefined4 local_44;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  plVar4 = *(longlong **)(param_3 + 0x38);
  if (plVar4 != (longlong *)0x0) {
    if (param_1 == 0) {
      local_50 = &local_68;
      uVar10 = 0;
      local_68 = (undefined8 ***)0x0;
      local_60 = 0;
      local_68 = (undefined8 ***)map_create_sentinel_28();
      local_70 = *(undefined8 *)(param_3 + 0x40);
      if (*(longlong *)(param_2 + 0x10) != 0) {
        do {
          piVar1 = (int *)(*(longlong *)(param_2 + 8) + uVar10 * 8);
          iVar3 = piVar1[1];
          ppppuVar9 = (undefined8 ****)local_68;
          if (*(char *)((longlong)local_68[1] + 0x19) == '\0') {
            ppppuVar7 = (undefined8 ****)local_68[1];
            do {
              if (*(int *)((longlong)ppppuVar7 + 0x1c) < *piVar1) {
                ppppuVar8 = (undefined8 ****)ppppuVar7[2];
              }
              else {
                ppppuVar8 = (undefined8 ****)*ppppuVar7;
                ppppuVar9 = ppppuVar7;
              }
              ppppuVar7 = ppppuVar8;
            } while (*(char *)((longlong)ppppuVar8 + 0x19) == '\0');
            if ((ppppuVar9 == (undefined8 ****)local_68) ||
               (*piVar1 < *(int *)((longlong)ppppuVar9 + 0x1c))) goto LAB_1801a8631;
          }
          else {
LAB_1801a8631:
            local_78 = piVar1;
            local_88 = FUN_1801ae830(&local_68,local_68,&local_78);
            FUN_1801ae880(&local_68,&local_50,ppppuVar9,local_88 + 0x1c);
            ppppuVar9 = (undefined8 ****)local_50;
          }
          *(int *)(ppppuVar9 + 4) = iVar3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ulonglong *)(param_2 + 0x10));
      }
      local_78 = (int *)((ulonglong)local_78._4_4_ << 0x20);
      plVar4 = *(longlong **)(param_3 + 0x38);
      if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar4 + 0x10))(plVar4,&local_78,&local_70);
      pppuVar6 = local_68;
      local_50 = &local_68;
      cVar2 = *(char *)((longlong)local_68[1] + 0x19);
      _Memory = (undefined8 ***)local_68[1];
      while (cVar2 == '\0') {
        map_clear_nodes(&local_68,_Memory[2]);
        pppuVar5 = (undefined8 ***)*_Memory;
        free(_Memory);
        _Memory = pppuVar5;
        cVar2 = *(char *)((longlong)pppuVar5 + 0x19);
      }
      local_68[1] = pppuVar6;
      *local_68 = pppuVar6;
      local_68[2] = pppuVar6;
      local_60 = 0;
      free(local_68);
    }
    else if (param_1 == 1) {
      local_50 = *(undefined8 ****)(param_3 + 0x40);
      local_48 = *(undefined1 *)(param_2 + 8);
      local_44 = *(undefined4 *)(param_2 + 0xc);
      local_78 = (int *)CONCAT44(local_78._4_4_,1);
      (**(code **)(*plVar4 + 0x10))(plVar4,&local_78,&local_50);
    }
  }
  return;
}



/* gfesdk_highlights_construct @ 0x1801a88e0 */

void gfesdk_highlights_construct(undefined8 *param_1)

{
  *param_1 = GfeSDK::Highlights::vftable;
  return;
}



/* gfesdk_highlights_destruct @ 0x1801a88f0 */

undefined8 * gfesdk_highlights_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Highlights::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_1801a8920 @ 0x1801a8920 */

undefined8 * FUN_1801a8920(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Highlights::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* gfesdk_highlights_configure @ 0x1801a8960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_configure(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  void *pvVar8;
  longlong *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  void *local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  void *local_128;
  undefined8 uStack_120;
  longlong local_118;
  void *local_110;
  undefined8 *puStack_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  void *local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong local_b8;
  undefined8 *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  longlong local_88;
  undefined8 **local_70;
  undefined8 local_68;
  ulonglong local_58;
  
  local_c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  puVar12 = (undefined8 *)0x0;
  local_148 = 0;
  local_110 = (void *)0x0;
  puStack_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_140 = (void *)0x0;
  puStack_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)*param_2;
  local_e8 = param_1;
  local_c0 = param_3;
  if (puVar11 != (undefined8 *)param_2[1]) {
    do {
      puVar3 = puStack_108;
      local_128 = (void *)0x0;
      uStack_120 = 0;
      local_118 = 0;
      if (local_130 == puStack_138) {
        vector_insert_18(&local_140);
      }
      else {
        *puStack_138 = 0;
        puStack_138[1] = 0;
        puStack_138[2] = 0;
        *puStack_138 = 0;
        puStack_138[1] = 0;
        puStack_138[2] = 0;
        local_128 = (void *)0x0;
        uStack_120 = 0;
        local_118 = 0;
        puStack_138 = puStack_138 + 3;
      }
      if (local_128 != (void *)0x0) {
        pvVar8 = local_128;
        if ((0xfff < (local_118 - (longlong)local_128 & 0xfffffffffffffff0U)) &&
           (pvVar8 = *(void **)((longlong)local_128 + -8),
           0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)pvVar8)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar8);
        local_128 = (void *)0x0;
        uStack_120 = 0;
        local_118 = 0;
      }
      plVar9 = *(longlong **)puVar11[6];
      if (plVar9 != (longlong *)puVar11[6]) {
        do {
          plVar4 = plVar9 + 4;
          if (0xf < (ulonglong)plVar9[7]) {
            plVar4 = (longlong *)*plVar4;
          }
          plVar5 = plVar9 + 8;
          if (0xf < (ulonglong)plVar9[0xb]) {
            plVar5 = (longlong *)*plVar5;
          }
          puVar2 = (undefined4 *)puStack_138[-2];
          local_f8 = (undefined8 **)plVar4;
          uStack_f0 = (longlong)plVar5;
          if ((undefined4 *)puStack_138[-1] == puVar2) {
            FUN_1801ac9c0();
          }
          else {
            local_f8._0_4_ = SUB84(plVar4,0);
            local_f8._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
            uStack_f0._0_4_ = SUB84(plVar5,0);
            uStack_f0._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
            *puVar2 = (undefined4)local_f8;
            puVar2[1] = local_f8._4_4_;
            puVar2[2] = (undefined4)uStack_f0;
            puVar2[3] = uStack_f0._4_4_;
            puStack_138[-2] = puStack_138[-2] + 0x10;
          }
          plVar4 = (longlong *)plVar9[2];
          if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
            cVar1 = *(char *)(*plVar4 + 0x19);
            plVar9 = plVar4;
            plVar4 = (longlong *)*plVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar4 + 0x19);
              plVar9 = plVar4;
              plVar4 = (longlong *)*plVar4;
            }
          }
          else {
            cVar1 = *(char *)(plVar9[1] + 0x19);
            plVar5 = (longlong *)plVar9[1];
            plVar4 = plVar9;
            while ((plVar9 = plVar5, cVar1 == '\0' && (plVar4 == (longlong *)plVar9[2]))) {
              cVar1 = *(char *)(plVar9[1] + 0x19);
              plVar5 = (longlong *)plVar9[1];
              plVar4 = plVar9;
            }
          }
        } while (plVar9 != (longlong *)puVar11[6]);
      }
      local_a8 = puVar11;
      if (0xf < (ulonglong)puVar11[3]) {
        local_a8 = (undefined8 *)*puVar11;
      }
      uStack_a0 = CONCAT31(uStack_a0._1_3_,*(undefined1 *)(puVar11 + 4));
      uStack_9c = *(undefined4 *)((longlong)puVar11 + 0x24);
      local_98 = *(undefined4 *)(puVar11 + 5);
      local_88 = puVar11[7];
      if (local_88 == 0) {
        uStack_90 = 0;
      }
      else {
        uStack_90 = puStack_138[-3];
      }
      if (puVar12 == puVar3) {
        vector_insert_28(&local_110,puVar3);
        puVar12 = local_100;
      }
      else {
        *puVar3 = local_a8;
        puVar3[1] = CONCAT44(uStack_9c,uStack_a0);
        puVar3[2] = CONCAT44(uStack_94,local_98);
        puVar3[3] = uStack_90;
        puVar3[4] = local_88;
        puStack_108 = puVar3 + 5;
      }
      puVar11 = puVar11 + 8;
    } while (puVar11 != (undefined8 *)param_2[1]);
  }
  pvVar8 = local_110;
  local_e0 = local_110;
  local_d8 = ((longlong)puStack_108 - (longlong)local_110) / 0x28;
  local_d0 = (longlong)(param_2 + 3);
  if (0xf < (ulonglong)param_2[6]) {
    local_d0 = *(longlong *)local_d0;
  }
  lVar6 = FUN_1809dc4f8(0x48);
  local_70 = (undefined8 **)0x0;
  puVar11 = (undefined8 *)param_3[7];
  local_b8 = lVar6;
  if (puVar11 != (undefined8 *)0x0) {
    local_70 = (undefined8 **)(**(code **)*puVar11)(puVar11,&local_a8);
  }
  local_148 = 3;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  local_f8 = (undefined8 **)lVar6;
  local_68 = param_4;
  if (local_70 != (undefined8 **)0x0) {
    if (local_70 == &local_a8) {
      uVar7 = (*(code *)(*local_70)[1])(local_70,lVar6);
      *(undefined8 *)(lVar6 + 0x38) = uVar7;
      if (local_70 == (undefined8 **)0x0) goto LAB_1801a8cc5;
      (*(code *)(*local_70)[4])
                (local_70,CONCAT71((int7)((ulonglong)&local_a8 >> 8),local_70 != &local_a8));
    }
    else {
      *(undefined8 ***)(lVar6 + 0x38) = local_70;
    }
    local_70 = (undefined8 **)0x0;
  }
LAB_1801a8cc5:
  *(undefined8 *)(lVar6 + 0x40) = local_68;
  NVGSDK_Highlights_ConfigureAsync(*(undefined8 *)(local_e8 + 8),&local_e0,gfesdk_async_callback_dispatch,lVar6);
  local_148 = 1;
  local_f8 = &local_a8;
  if (local_70 != (undefined8 **)0x0) {
    (*(code *)(*local_70)[4])
              (local_70,CONCAT71((int7)((ulonglong)&local_a8 >> 8),local_70 != &local_a8));
    local_70 = (undefined8 **)0x0;
  }
  if (local_140 != (void *)0x0) {
    destroy_vector_array_18(local_140,puStack_138);
    pvVar10 = local_140;
    if ((0xfff < (ulonglong)((((longlong)local_130 - (longlong)local_140) / 0x18) * 0x18)) &&
       (pvVar10 = *(void **)((longlong)local_140 + -8),
       0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_140 = (void *)0x0;
    puStack_138 = (undefined8 *)0x0;
    local_130 = (undefined8 *)0x0;
  }
  if (pvVar8 != (void *)0x0) {
    pvVar10 = pvVar8;
    if ((0xfff < (ulonglong)((((longlong)puVar12 - (longlong)pvVar8) / 0x28) * 0x28)) &&
       (pvVar10 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_110 = (void *)0x0;
    puStack_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
  }
  plVar9 = (longlong *)param_3[7];
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x20))(plVar9,plVar9 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_get_user_settings @ 0x1801a8e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_get_user_settings(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_88 [7];
  longlong *local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  local_a0 = param_2;
  lVar3 = FUN_1809dc4f8(0x48);
  local_50 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_2[7];
  local_98 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_50 = (longlong *)(**(code **)*puVar1)(puVar1,local_88);
  }
  local_b8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_b0 = (longlong *)lVar3;
  local_48 = param_3;
  if (local_50 != (longlong *)0x0) {
    if (local_50 == local_88) {
      uVar4 = (**(code **)(*local_50 + 8))(local_50,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_50 == (longlong *)0x0) goto LAB_1801a8f29;
      (**(code **)(*local_50 + 0x20))
                (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_50;
    }
    local_50 = (longlong *)0x0;
  }
LAB_1801a8f29:
  *(undefined8 *)(lVar3 + 0x40) = local_48;
  NVGSDK_Highlights_GetUserSettingsAsync(*(undefined8 *)(param_1 + 8),&LAB_1801a9250,lVar3);
  local_b8 = 1;
  local_b0 = local_88;
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x20))
              (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    local_50 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    param_2[7] = 0;
  }
  return;
}



/* gfesdk_user_settings_callback @ 0x1801a8fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_user_settings_callback(undefined8 param_1,int param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auStack_b8 [32];
  int local_98 [2];
  uint *local_90;
  longlong *local_88;
  uint *local_80;
  uint *puStack_78;
  uint *local_70;
  uint **local_68;
  undefined8 local_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  plVar1 = (longlong *)param_4[7];
  uVar3 = 0;
  local_88 = param_4;
  if (plVar1 != (longlong *)0x0) {
    local_98[0] = param_2;
    if (param_2 < 0) {
      local_68 = (uint **)param_4[8];
      local_90 = (uint *)0x0;
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_98,&local_90,&local_68);
    }
    else {
      local_80 = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      local_70 = (uint *)0x0;
      uVar6 = uVar3;
      if (param_3[1] != 0) {
        do {
          local_48 = 0;
          uStack_40 = 0xf;
          local_58 = local_58 & 0xffffff00;
          lVar5 = -1;
          do {
            lVar5 = lVar5 + 1;
          } while (*(char *)(*(longlong *)(uVar3 + *param_3) + lVar5) != '\0');
          basic_string_assign_grow(&local_58);
          local_38 = *(undefined1 *)(*param_3 + 8 + uVar3);
          if (local_70 == puStack_78) {
            vector_insert_28_strings(&local_80,puStack_78,&local_58);
          }
          else {
            local_90 = puStack_78;
            puStack_78[4] = 0;
            puStack_78[5] = 0;
            puStack_78[6] = 0;
            puStack_78[7] = 0;
            *puStack_78 = local_58;
            puStack_78[1] = uStack_54;
            puStack_78[2] = uStack_50;
            puStack_78[3] = uStack_4c;
            *(undefined8 *)(puStack_78 + 4) = local_48;
            *(undefined8 *)(puStack_78 + 6) = uStack_40;
            local_48 = 0;
            uStack_40 = 0xf;
            local_58 = local_58 & 0xffffff00;
            *(undefined1 *)(puStack_78 + 8) = local_38;
            puStack_78 = puStack_78 + 10;
          }
          basic_string_deallocate(&local_58);
          uVar6 = uVar6 + 1;
          uVar3 = uVar3 + 0x10;
        } while (uVar6 < (ulonglong)param_3[1]);
      }
      local_90 = (uint *)param_4[8];
      local_68 = &local_80;
      plVar1 = (longlong *)param_4[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_98,&local_68,&local_90);
      puVar2 = puStack_78;
      puVar4 = local_80;
      if (local_80 != (uint *)0x0) {
        for (; local_90 = puVar4, puVar4 != puVar2; puVar4 = puVar4 + 10) {
          basic_string_deallocate(puVar4);
        }
        puVar4 = local_80;
        if ((0xfff < (ulonglong)((((longlong)local_70 - (longlong)local_80) / 0x28) * 0x28)) &&
           (puVar4 = *(uint **)(local_80 + -2),
           0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)puVar4)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar4);
        local_80 = (uint *)0x0;
        puStack_78 = (uint *)0x0;
        local_70 = (uint *)0x0;
      }
    }
  }
  plVar1 = (longlong *)param_4[7];
  local_88 = param_4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_4);
    param_4[7] = 0;
  }
  free(param_4);
  return;
}



/* gfesdk_highlights_open_group @ 0x1801a9340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_open_group(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  void *pvVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  void *_Memory;
  undefined4 *puVar9;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  void *local_100;
  undefined4 *puStack_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 *local_d8;
  void *local_d0;
  longlong local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8 [7];
  longlong *local_70;
  undefined8 local_68;
  ulonglong local_58;
  
  local_c0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  puVar9 = (undefined4 *)0x0;
  local_108 = 0;
  local_100 = (void *)0x0;
  puStack_f8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  plVar8 = *(longlong **)param_2[4];
  local_b8 = param_3;
  if (plVar8 != (longlong *)param_2[4]) {
    do {
      local_e8 = plVar8 + 4;
      if (0xf < (ulonglong)plVar8[7]) {
        local_e8 = (longlong *)*local_e8;
      }
      plVar5 = plVar8 + 8;
      if (0xf < (ulonglong)plVar8[0xb]) {
        plVar5 = (longlong *)*plVar5;
      }
      uStack_e0 = (longlong)plVar5;
      if (puVar9 == puStack_f8) {
        FUN_1801ac9c0(&local_100,puStack_f8,&local_e8);
        puVar9 = local_f0;
      }
      else {
        local_e8._4_4_ = (undefined4)((ulonglong)local_e8 >> 0x20);
        uStack_e0._0_4_ = SUB84(plVar5,0);
        uStack_e0._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
        *puStack_f8 = (undefined4)local_e8;
        puStack_f8[1] = local_e8._4_4_;
        puStack_f8[2] = (undefined4)uStack_e0;
        puStack_f8[3] = uStack_e0._4_4_;
        puStack_f8 = puStack_f8 + 4;
      }
      plVar5 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar5 + 0x19);
        plVar8 = plVar5;
        plVar5 = (longlong *)*plVar5;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar5 + 0x19);
          plVar8 = plVar5;
          plVar5 = (longlong *)*plVar5;
        }
      }
      else {
        cVar1 = *(char *)(plVar8[1] + 0x19);
        plVar4 = (longlong *)plVar8[1];
        plVar5 = plVar8;
        while ((plVar8 = plVar4, cVar1 == '\0' && (plVar5 == (longlong *)plVar8[2]))) {
          cVar1 = *(char *)(plVar8[1] + 0x19);
          plVar4 = (longlong *)plVar8[1];
          plVar5 = plVar8;
        }
      }
    } while (plVar8 != (longlong *)param_2[4]);
  }
  pvVar3 = local_100;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_d0 = local_100;
  local_c8 = (longlong)puStack_f8 - (longlong)local_100 >> 4;
  local_d8 = param_2;
  lVar6 = FUN_1809dc4f8(0x48);
  local_70 = (longlong *)0x0;
  puVar2 = (undefined8 *)param_3[7];
  local_b0 = lVar6;
  if (puVar2 != (undefined8 *)0x0) {
    local_70 = (longlong *)(**(code **)*puVar2)(puVar2,local_a8);
  }
  local_108 = 3;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  local_e8 = (longlong *)lVar6;
  local_68 = param_4;
  if (local_70 != (longlong *)0x0) {
    if (local_70 == local_a8) {
      uVar7 = (**(code **)(*local_70 + 8))(local_70,lVar6);
      *(undefined8 *)(lVar6 + 0x38) = uVar7;
      if (local_70 == (longlong *)0x0) goto LAB_1801a9510;
      (**(code **)(*local_70 + 0x20))
                (local_70,CONCAT71((int7)((ulonglong)local_a8 >> 8),local_70 != local_a8));
    }
    else {
      *(longlong **)(lVar6 + 0x38) = local_70;
    }
    local_70 = (longlong *)0x0;
  }
LAB_1801a9510:
  *(undefined8 *)(lVar6 + 0x40) = local_68;
  NVGSDK_Highlights_OpenGroupAsync(*(undefined8 *)(param_1 + 8),&local_d8,gfesdk_async_callback_dispatch,lVar6);
  local_108 = 1;
  local_e8 = local_a8;
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x20))
              (local_70,CONCAT71((int7)((ulonglong)local_a8 >> 8),local_70 != local_a8));
    local_70 = (longlong *)0x0;
  }
  if (pvVar3 != (void *)0x0) {
    _Memory = pvVar3;
    if ((0xfff < ((longlong)puVar9 - (longlong)pvVar3 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    local_100 = (void *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
  }
  plVar8 = (longlong *)param_3[7];
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x20))(plVar8,plVar8 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_close_group @ 0x1801a95f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_close_group(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = *(undefined1 *)(param_2 + 4);
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a96d6;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a96d6:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_CloseGroupAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_set_screenshot @ 0x1801a9760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_set_screenshot(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = (longlong)(param_2 + 4);
  if (0xf < (ulonglong)param_2[7]) {
    local_c0 = *(longlong *)local_c0;
  }
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9851;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9851:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_SetScreenshotHighlightAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_set_video @ 0x1801a98e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_set_video(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = (longlong)(param_2 + 4);
  if (0xf < (ulonglong)param_2[7]) {
    local_c0 = *(longlong *)local_c0;
  }
  local_b8 = *(undefined4 *)(param_2 + 8);
  local_b4 = *(undefined4 *)((longlong)param_2 + 0x44);
  local_a8 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a0 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a99dd;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a99dd:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_SetVideoHighlightAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_open_summary @ 0x1801a9a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_open_summary(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  longlong *plVar1;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *_Memory;
  undefined4 *puVar7;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  void *local_f0;
  undefined4 *puStack_e8;
  undefined4 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  puVar7 = (undefined4 *)0x0;
  local_f8 = 0;
  local_f0 = (void *)0x0;
  puStack_e8 = (undefined4 *)0x0;
  local_e0 = (undefined4 *)0x0;
  puVar6 = (undefined8 *)*param_2;
  local_b0 = param_3;
  if (puVar6 != (undefined8 *)param_2[1]) {
    do {
      puVar3 = puVar6;
      if (0xf < (ulonglong)puVar6[3]) {
        puVar3 = (undefined8 *)*puVar6;
      }
      uStack_d0 = *(undefined4 *)(puVar6 + 4);
      uStack_cc = *(undefined4 *)((longlong)puVar6 + 0x24);
      local_d8 = puVar3;
      if (puVar7 == puStack_e8) {
        FUN_1801ac9c0(&local_f0,puStack_e8,&local_d8);
        puVar7 = local_e0;
      }
      else {
        local_d8._0_4_ = SUB84(puVar3,0);
        local_d8._4_4_ = (undefined4)((ulonglong)puVar3 >> 0x20);
        *puStack_e8 = (undefined4)local_d8;
        puStack_e8[1] = local_d8._4_4_;
        puStack_e8[2] = uStack_d0;
        puStack_e8[3] = uStack_cc;
        puStack_e8 = puStack_e8 + 4;
      }
      puVar6 = puVar6 + 5;
    } while (puVar6 != (undefined8 *)param_2[1]);
  }
  pvVar2 = local_f0;
  local_c8 = local_f0;
  local_c0 = (longlong)puStack_e8 - (longlong)local_f0 >> 4;
  lVar4 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar6 = (undefined8 *)param_3[7];
  local_a8 = lVar4;
  if (puVar6 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar6)(puVar6,local_98);
  }
  local_f8 = 3;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  local_d8 = (longlong *)lVar4;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar5 = (**(code **)(*local_60 + 8))(local_60,lVar4);
      *(undefined8 *)(lVar4 + 0x38) = uVar5;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9bd0;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar4 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9bd0:
  *(undefined8 *)(lVar4 + 0x40) = local_58;
  NVGSDK_Highlights_OpenSummaryAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar4);
  local_f8 = 1;
  local_d8 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  if (pvVar2 != (void *)0x0) {
    _Memory = pvVar2;
    if (0xfff < ((longlong)puVar7 - (longlong)pvVar2 & 0xfffffffffffffff0U)) {
      _Memory = *(void **)((longlong)pvVar2 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    free(_Memory);
    local_f0 = (void *)0x0;
    puStack_e8 = (undefined4 *)0x0;
    local_e0 = (undefined4 *)0x0;
  }
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlights_get_count @ 0x1801a9cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_get_count(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = *(undefined4 *)(param_2 + 4);
  local_bc = *(undefined4 *)((longlong)param_2 + 0x24);
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9d98;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9d98:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_GetNumberOfHighlightsAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_highlight_count_callback,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}



/* gfesdk_highlight_count_callback @ 0x1801a9e20 */

void gfesdk_highlight_count_callback(int param_1,undefined2 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined2 local_res18 [4];
  longlong *local_res20;
  undefined2 *local_28;
  longlong local_20 [2];
  longlong *local_10;
  
  local_20[1] = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_3[7];
  local_10 = param_3;
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)param_3[7];
  }
  else {
    local_res20 = (longlong *)CONCAT44(local_res20._4_4_,param_1);
    if (param_1 < 0) {
      local_28 = (undefined2 *)param_3[8];
      local_20[0] = 0;
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_res20,local_20,&local_28);
    }
    else {
      local_res18[0] = *param_2;
      local_20[0] = param_3[8];
      local_28 = local_res18;
      plVar1 = (longlong *)param_3[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_res20,&local_28,local_20);
    }
    plVar1 = (longlong *)param_3[7];
  }
  local_res20 = param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  free(param_3);
  return;
}



/* gfesdk_manager_destruct @ 0x1801aa580 */

void gfesdk_manager_destruct(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  void *_Memory;
  
  basic_string_deallocate(param_1 + 0x90);
  plVar1 = *(longlong **)(param_1 + 0x78);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if (pvVar2 != (void *)0x0) {
    _Memory = pvVar2;
    if ((0xfff < (ulonglong)((*(longlong *)(param_1 + 0x30) - (longlong)pvVar2 >> 2) * 4)) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  basic_string_deallocate(param_1);
  return;
}



/* gfesdk_request_two_strings @ 0x1801aaaa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfesdk_request_two_strings(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined ***local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined ***local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  lVar2 = DAT_180d95e68;
  local_c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_c0 = param_2;
  local_b8 = param_3;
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
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0] = 0;
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48[0] = 0;
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_3[1];
    }
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (puVar3[lVar5] != '\0');
    basic_string_assign_grow(local_68);
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_2[1];
    }
    do {
      lVar4 = lVar4 + 1;
    } while (puVar3[lVar4] != '\0');
    basic_string_assign_grow(local_48,puVar3,lVar4);
    plVar1 = *(longlong **)(lVar2 + 8);
    local_b0 = &local_a8;
    local_a8 = std::
               _Func_impl_no_alloc<<lambda_63fc29dc351a9e6de635191e0d7b0566>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_a0 = lVar2;
    local_70 = &local_a8;
    (**(code **)(*plVar1 + 0x28))(plVar1,local_68,&local_a8,0);
    basic_string_deallocate(local_48);
    basic_string_deallocate(local_68);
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



