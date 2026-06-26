/* Subsystem: std_exception — grouped by name-prefix + call-graph affinity. */

/* stl_throw_container_too_long @ 0x1800991f0 */

undefined8 *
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



/* bad_cast_destructor @ 0x1800a9d00 */

void bad_cast_destructor(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  return;
}



/* bad_cast_deleting_destructor @ 0x1800a9d30 */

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

undefined8 * bad_cast_copy_ctor(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::bad_cast::vftable;
  return param_1;
}



/* stl_vector_throw_too_long @ 0x1801adbb0 */

void stl_vector_throw_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("vector<T> too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* FUN_1801ae3e0 @ 0x1801ae3e0 */

undefined8 *
FUN_1801ae3e0(longlong *param_1,undefined8 *param_2,longlong *param_3,undefined8 *param_4,
             undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *_Buf2;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  ulonglong local_38 [2];
  
  if (param_1[1] == 0) {
    stl_map_throw_too_long(param_1,param_2,1,*param_1);
    return param_2;
  }
  plVar5 = (longlong *)*param_1;
  if (param_3 == (longlong *)*plVar5) {
    plVar5 = param_3 + 4;
    uVar1 = param_3[6];
    if (0xf < (ulonglong)param_3[7]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar10 = param_4[2];
    puVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar4 = (undefined8 *)*param_4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(puVar4,plVar5,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) {
LAB_1801ae498:
        stl_map_throw_too_long(param_1,param_2,1,param_3);
        return param_2;
      }
    }
    else if (iVar3 < 0) goto LAB_1801ae498;
    goto LAB_1801ae79c;
  }
  if (param_3 == plVar5) {
    lVar2 = plVar5[2];
    puVar4 = (undefined8 *)(lVar2 + 0x20);
    uVar1 = param_4[2];
    _Buf2 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      _Buf2 = (undefined8 *)*param_4;
    }
    uVar10 = *(ulonglong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x38)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(puVar4,_Buf2,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) {
LAB_1801ae518:
        stl_map_throw_too_long(param_1,param_2,0,lVar2);
        return param_2;
      }
    }
    else if (iVar3 < 0) goto LAB_1801ae518;
    goto LAB_1801ae79c;
  }
  plVar5 = param_3 + 4;
  uVar1 = param_3[6];
  if (0xf < (ulonglong)param_3[7]) {
    plVar5 = (longlong *)*plVar5;
  }
  uVar10 = param_4[2];
  uVar9 = param_4[3];
  puVar4 = param_4;
  if (0xf < uVar9) {
    puVar4 = (undefined8 *)*param_4;
  }
  uVar8 = uVar10;
  if (uVar1 < uVar10) {
    uVar8 = uVar1;
  }
  iVar3 = memcmp(puVar4,plVar5,uVar8);
  if (iVar3 == 0) {
    if (uVar10 < uVar1) goto LAB_1801ae590;
    if (uVar10 == uVar1) goto LAB_1801ae58e;
  }
  else {
LAB_1801ae58e:
    if (iVar3 < 0) {
LAB_1801ae590:
      if (*(char *)((longlong)param_3 + 0x19) == '\0') {
        plVar5 = param_3;
        plVar6 = (longlong *)*param_3;
        if (*(char *)(*param_3 + 0x19) == '\0') {
          do {
            plVar7 = plVar6;
            plVar6 = (longlong *)plVar7[2];
          } while (*(char *)(plVar7[2] + 0x19) == '\0');
        }
        else {
          do {
            plVar7 = plVar5;
            plVar5 = (longlong *)plVar7[1];
            if (*(char *)((longlong)plVar5 + 0x19) != '\0') break;
          } while (plVar7 == (longlong *)*plVar5);
          if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
            plVar7 = plVar5;
          }
        }
      }
      else {
        plVar7 = (longlong *)param_3[2];
      }
      plVar5 = plVar7 + 4;
      uVar10 = param_4[2];
      uVar9 = param_4[3];
      puVar4 = param_4;
      if (0xf < uVar9) {
        puVar4 = (undefined8 *)*param_4;
      }
      uVar1 = plVar7[6];
      if (0xf < (ulonglong)plVar7[7]) {
        plVar5 = (longlong *)*plVar5;
      }
      uVar8 = uVar1;
      if (uVar10 < uVar1) {
        uVar8 = uVar10;
      }
      iVar3 = memcmp(plVar5,puVar4,uVar8);
      if (iVar3 == 0) {
        if (uVar1 < uVar10) goto LAB_1801ae7e5;
        if (uVar1 != uVar10) goto LAB_1801ae60e;
      }
      if (iVar3 < 0) {
LAB_1801ae7e5:
        if (*(char *)(plVar7[2] + 0x19) != '\0') {
          stl_map_throw_too_long(param_1,param_2,0,plVar7);
          return param_2;
        }
        stl_map_throw_too_long(param_1,param_2,1,param_3);
        return param_2;
      }
    }
  }
LAB_1801ae60e:
  plVar5 = param_3 + 4;
  puVar4 = param_4;
  if (0xf < uVar9) {
    puVar4 = (undefined8 *)*param_4;
  }
  uVar1 = param_3[6];
  if (0xf < (ulonglong)param_3[7]) {
    plVar5 = (longlong *)*plVar5;
  }
  uVar9 = uVar1;
  if (uVar10 < uVar1) {
    uVar9 = uVar10;
  }
  iVar3 = memcmp(plVar5,puVar4,uVar9);
  if (iVar3 == 0) {
    if (uVar10 <= uVar1) goto LAB_1801ae79c;
  }
  else if (-1 < iVar3) goto LAB_1801ae79c;
  plVar5 = (longlong *)param_3[2];
  plVar6 = param_3;
  if (*(char *)(param_3[2] + 0x19) == '\0') {
    do {
      plVar7 = plVar5;
      plVar5 = (longlong *)*plVar7;
    } while (*(char *)(*plVar7 + 0x19) == '\0');
  }
  else {
    do {
      plVar7 = (longlong *)plVar6[1];
      if (*(char *)((longlong)plVar7 + 0x19) != '\0') break;
      bVar11 = plVar6 == (longlong *)plVar7[2];
      plVar6 = plVar7;
    } while (bVar11);
  }
  if (plVar7 != (longlong *)*param_1) {
    plVar5 = plVar7 + 4;
    uVar1 = plVar7[6];
    if (0xf < (ulonglong)plVar7[7]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar10 = param_4[2];
    puVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar4 = (undefined8 *)*param_4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    local_38[0] = uVar10;
    iVar3 = memcmp(puVar4,plVar5,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) goto LAB_1801ae75f;
    }
    else if (iVar3 < 0) goto LAB_1801ae75f;
LAB_1801ae79c:
    puVar4 = (undefined8 *)FUN_1801aee80(param_1,local_38,0,param_4,param_5);
    *param_2 = *puVar4;
    return param_2;
  }
LAB_1801ae75f:
  if (*(char *)(param_3[2] + 0x19) != '\0') {
    stl_map_throw_too_long(param_1,param_2,0,param_3);
    return param_2;
  }
  stl_map_throw_too_long(param_1,param_2,1,plVar7);
  return param_2;
}



/* FUN_1801ae880 @ 0x1801ae880 */

undefined8 *
FUN_1801ae880(longlong *param_1,undefined8 *param_2,longlong *param_3,int *param_4,
             undefined8 param_5)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  bool bVar8;
  undefined1 local_20 [24];
  
  if (param_1[1] == 0) {
    stl_map_throw_too_long_2(param_1,param_2,1,*param_1);
  }
  else {
    plVar3 = (longlong *)*param_1;
    if (param_3 == (longlong *)*plVar3) {
      if (*param_4 < *(int *)((longlong)param_3 + 0x1c)) {
        stl_map_throw_too_long_2(param_1,param_2,1,param_3);
        return param_2;
      }
    }
    else if (param_3 == plVar3) {
      if (*(int *)(plVar3[2] + 0x1c) < *param_4) {
        stl_map_throw_too_long_2(param_1,param_2,0);
        return param_2;
      }
    }
    else {
      iVar1 = *param_4;
      iVar2 = *(int *)((longlong)param_3 + 0x1c);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar4 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        if (*(char *)((longlong)param_3 + 0x19) == '\0') {
          plVar3 = param_3;
          plVar7 = (longlong *)*param_3;
          if (*(char *)(*param_3 + 0x19) == '\0') {
            do {
              plVar6 = plVar7;
              plVar7 = (longlong *)plVar6[2];
            } while (*(char *)(plVar6[2] + 0x19) == '\0');
          }
          else {
            do {
              plVar6 = plVar3;
              plVar3 = (longlong *)plVar6[1];
              if (*(char *)((longlong)plVar3 + 0x19) != '\0') break;
            } while (plVar6 == (longlong *)*plVar3);
            if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
              plVar6 = plVar3;
            }
          }
        }
        else {
          plVar6 = (longlong *)param_3[2];
        }
        iVar4 = *param_4;
        if (*(int *)((longlong)plVar6 + 0x1c) < iVar4) {
          if (*(char *)(plVar6[2] + 0x19) != '\0') {
            stl_map_throw_too_long_2(param_1,param_2,0);
            return param_2;
          }
          stl_map_throw_too_long_2(param_1,param_2,1,param_3);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)((longlong)param_3 + 0x1c),iVar4);
        iVar4 = *(int *)((longlong)param_3 + 0x1c) - iVar4;
      }
      if (bVar8 != iVar4 < 0) {
        plVar3 = (longlong *)param_3[2];
        plVar7 = param_3;
        if (*(char *)(param_3[2] + 0x19) == '\0') {
          do {
            plVar6 = plVar3;
            plVar3 = (longlong *)*plVar6;
          } while (*(char *)(*plVar6 + 0x19) == '\0');
        }
        else {
          do {
            plVar6 = (longlong *)plVar7[1];
            if (*(char *)((longlong)plVar6 + 0x19) != '\0') break;
            bVar8 = plVar7 == (longlong *)plVar6[2];
            plVar7 = plVar6;
          } while (bVar8);
        }
        if ((plVar6 == (longlong *)*param_1) || (*param_4 < *(int *)((longlong)plVar6 + 0x1c))) {
          if (*(char *)(param_3[2] + 0x19) != '\0') {
            stl_map_throw_too_long_2(param_1,param_2,0,param_3);
            return param_2;
          }
          stl_map_throw_too_long_2(param_1,param_2,1);
          return param_2;
        }
      }
    }
    puVar5 = (undefined8 *)FUN_1801af380(param_1,local_20,0,param_4,param_5);
    *param_2 = *puVar5;
  }
  return param_2;
}



/* FUN_1801aebc0 @ 0x1801aebc0 */

void FUN_1801aebc0(undefined8 param_1,void *param_2)

{
  basic_string_deallocate((longlong)param_2 + 0x40);
  basic_string_deallocate((longlong)param_2 + 0x20);
  free(param_2);
  return;
}



/* stl_map_throw_too_long @ 0x1801aec50 */

undefined8 *
stl_map_throw_too_long(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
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
  
  if (0x2aaaaaaaaaaaaa8 < (ulonglong)param_1[1]) {
    FUN_1801aebc0(0x2aaaaaaaaaaaaa9,param_6);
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
      goto LAB_1801aecd4;
    }
    param_4[2] = param_6;
    lVar5 = *param_1;
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_1801aecd4;
  }
  *(longlong **)(lVar5 + 0x10) = param_6;
LAB_1801aecd4:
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
LAB_1801aee49:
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
        goto LAB_1801aee49;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
      param_6 = *(longlong **)(param_6[1] + 8);
    }
    cVar1 = *(char *)(param_6[1] + 0x18);
  } while( true );
}



/* FUN_1801aee80 @ 0x1801aee80 */

undefined8 *
FUN_1801aee80(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,void *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *local_res8;
  ulonglong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  local_70[1] = 0xfffffffffffffffe;
  uVar9 = 1;
  puVar6 = (undefined8 *)((undefined8 *)*param_1)[1];
  puVar7 = (undefined8 *)*param_1;
  local_res8 = param_1;
  while (*(char *)((longlong)puVar6 + 0x19) == '\0') {
    if (param_3 == '\0') {
      puVar7 = puVar6 + 4;
      uVar1 = puVar6[6];
      if (0xf < (ulonglong)puVar6[7]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar2 = param_4[2];
      puVar8 = param_4;
      if (0xf < (ulonglong)param_4[3]) {
        puVar8 = (undefined8 *)*param_4;
      }
      uVar10 = uVar2;
      if (uVar1 < uVar2) {
        uVar10 = uVar1;
      }
      local_50 = uVar1;
      local_48 = uVar2;
      uVar4 = memcmp(puVar8,puVar7,uVar10);
      if (uVar4 == 0) {
        if (uVar2 < uVar1) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar1 < uVar2);
        }
      }
    }
    else {
      puVar7 = puVar6 + 4;
      uVar1 = param_4[2];
      puVar8 = param_4;
      if (0xf < (ulonglong)param_4[3]) {
        puVar8 = (undefined8 *)*param_4;
      }
      uVar2 = puVar6[6];
      if (0xf < (ulonglong)puVar6[7]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar10 = uVar2;
      if (uVar1 < uVar2) {
        uVar10 = uVar1;
      }
      local_70[2] = uVar1;
      local_58 = uVar2;
      uVar4 = memcmp(puVar7,puVar8,uVar10);
      if (uVar4 == 0) {
        if (uVar2 < uVar1) {
          uVar4 = 0;
          goto LAB_1801aef83;
        }
        uVar4 = (uint)(uVar1 < uVar2);
      }
      uVar4 = ~uVar4;
    }
LAB_1801aef83:
    uVar9 = uVar4 >> 0x1f;
    puVar7 = puVar6;
    if ((int)uVar4 < 0) {
      puVar6 = (undefined8 *)*puVar6;
    }
    else {
      puVar6 = (undefined8 *)puVar6[2];
    }
  }
  puVar6 = puVar7;
  if ((char)uVar9 != '\0') {
    if (puVar7 == *(undefined8 **)*local_res8) {
      puVar6 = (undefined8 *)stl_map_throw_too_long(local_res8,&local_res8,1,puVar7);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
      puVar3 = (undefined8 *)*puVar7;
      puVar8 = puVar7;
      if (*(char *)((longlong)*puVar7 + 0x19) == '\0') {
        do {
          puVar6 = puVar3;
          puVar3 = (undefined8 *)puVar6[2];
        } while (*(char *)((longlong)puVar6[2] + 0x19) == '\0');
      }
      else {
        do {
          puVar6 = puVar8;
          puVar8 = (undefined8 *)puVar6[1];
          if (*(char *)((longlong)puVar8 + 0x19) != '\0') break;
        } while (puVar6 == (undefined8 *)*puVar8);
        if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar6 = (undefined8 *)puVar7[2];
    }
  }
  puVar8 = puVar6 + 4;
  uVar1 = param_4[2];
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  uVar2 = puVar6[6];
  if (0xf < (ulonglong)puVar6[7]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  local_70[0] = uVar2;
  local_40 = uVar1;
  iVar5 = memcmp(puVar8,param_4,uVar10);
  if (iVar5 == 0) {
    if (uVar1 <= uVar2) {
LAB_1801af0dc:
      local_res8 = (longlong *)((longlong)param_5 + 0x20);
      basic_string_deallocate((longlong)param_5 + 0x40);
      basic_string_deallocate((longlong *)((longlong)param_5 + 0x20));
      local_38 = 0x60;
      free(param_5);
      *param_2 = puVar6;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
  else if (-1 < iVar5) goto LAB_1801af0dc;
  puVar6 = (undefined8 *)stl_map_throw_too_long(local_res8,local_70,uVar9,puVar7);
  *param_2 = *puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}



/* stl_map_throw_too_long_2 @ 0x1801af150 */

undefined8 *
stl_map_throw_too_long_2(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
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
  
  if (0x666666666666664 < (ulonglong)param_1[1]) {
    free_ptr_2(0x666666666666665,param_6);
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
      goto LAB_1801af1d4;
    }
    param_4[2] = param_6;
    lVar5 = *param_1;
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_1801af1d4;
  }
  *(longlong **)(lVar5 + 0x10) = param_6;
LAB_1801af1d4:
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
LAB_1801af349:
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
        goto LAB_1801af349;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
      param_6 = *(longlong **)(param_6[1] + 8);
    }
    cVar1 = *(char *)(param_6[1] + 0x18);
  } while( true );
}



/* FUN_1801af380 @ 0x1801af380 */

undefined8 *
FUN_1801af380(longlong *param_1,undefined8 *param_2,char param_3,int *param_4,void *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [8];
  
  puVar1 = (undefined8 *)*param_1;
  bVar3 = true;
  puVar2 = puVar1;
  puVar4 = (undefined8 *)puVar1[1];
  while (*(char *)((longlong)puVar4 + 0x19) == '\0') {
    if (param_3 == '\0') {
      bVar3 = *param_4 < *(int *)((longlong)puVar4 + 0x1c);
    }
    else {
      bVar3 = *param_4 <= *(int *)((longlong)puVar4 + 0x1c);
    }
    puVar2 = puVar4;
    if (bVar3) {
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      puVar4 = (undefined8 *)puVar4[2];
    }
  }
  if (bVar3) {
    if (puVar2 == (undefined8 *)*puVar1) {
      puVar1 = (undefined8 *)stl_map_throw_too_long_2(param_1,local_res8,1);
      *param_2 = *puVar1;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar2 + 0x19) == '\0') {
      puVar1 = (undefined8 *)*puVar2;
      if (*(char *)((longlong)*puVar2 + 0x19) == '\0') {
        do {
          puVar2 = puVar1;
          puVar1 = (undefined8 *)puVar2[2];
        } while (*(char *)((longlong)puVar2[2] + 0x19) == '\0');
      }
      else {
        do {
          puVar4 = puVar2;
          puVar1 = (undefined8 *)puVar4[1];
          if (*(char *)((longlong)puVar1 + 0x19) != '\0') break;
          puVar2 = puVar1;
        } while (puVar4 == (undefined8 *)*puVar1);
        puVar2 = puVar4;
        if (*(char *)((longlong)puVar4 + 0x19) == '\0') {
          puVar2 = puVar1;
        }
      }
    }
    else {
      puVar2 = (undefined8 *)puVar2[2];
    }
  }
  if (*(int *)((longlong)puVar2 + 0x1c) < *param_4) {
    puVar1 = (undefined8 *)stl_map_throw_too_long_2(param_1,local_res8);
    *param_2 = *puVar1;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else {
    free(param_5);
    *param_2 = puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}



/* FUN_18024d940 @ 0x18024d940 */

void FUN_18024d940(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  void *_Memory;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong local_res8;
  void *local_30;
  ulonglong *puStack_28;
  ulonglong *local_20;
  
  local_30 = (void *)0x0;
  puStack_28 = (ulonglong *)0x0;
  local_20 = (ulonglong *)0x0;
  uVar5 = (ulonglong)(int)*(undefined8 *)(param_1 + 0x18);
  if (uVar5 != 0) {
    if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    FUN_180253f00(&local_30,uVar5,param_3,param_4,0xfffffffffffffffe);
  }
  plVar1 = *(longlong **)(param_1 + 8);
  lVar4 = *plVar1;
  plVar3 = plVar1;
  if (lVar4 == 0) {
    plVar3 = plVar1 + 1;
    lVar4 = *plVar3;
    while (lVar4 == 0) {
      plVar3 = plVar3 + 1;
      lVar4 = *plVar3;
    }
  }
  lVar2 = plVar1[*(longlong *)(param_1 + 0x10)];
  while (lVar4 != lVar2) {
    local_res8 = lVar4 + 0x20;
    if (local_20 == puStack_28) {
      FUN_1802547a0(&local_30,puStack_28,&local_res8);
    }
    else {
      *puStack_28 = local_res8;
      puStack_28 = puStack_28 + 1;
    }
    lVar4 = *(longlong *)(lVar4 + 0x80);
    while (lVar4 == 0) {
      plVar3 = plVar3 + 1;
      lVar4 = *plVar3;
    }
  }
  FUN_1802552f0(local_30,puStack_28,(longlong)puStack_28 - (longlong)local_30 >> 3,local_res8 & 0xff
               );
  iVar6 = 0;
  if (0 < (longlong)uVar5) {
    lVar4 = 0;
    do {
      *(int *)(*(longlong *)((longlong)local_30 + lVar4 * 8) + 0x54) =
           *(int *)(param_1 + 0x50) + iVar6;
      if (*(ulonglong *)(param_1 + 0x38) < *(ulonglong *)(param_1 + 0x40)) {
        *(ulonglong *)(param_1 + 0x38) = *(ulonglong *)(param_1 + 0x38) + 0x60;
        FUN_180254900();
      }
      else {
        FUN_1802550b0(param_1 + 0x30,*(undefined8 *)((longlong)local_30 + lVar4 * 8));
      }
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (longlong)uVar5);
  }
  if (local_30 != (void *)0x0) {
    _Memory = local_30;
    if ((0xfff < ((longlong)local_20 - (longlong)local_30 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)local_30 + -8),
       0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return;
}



/* FUN_1802547a0 @ 0x1802547a0 */

longlong FUN_1802547a0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar5 = *param_1;
  lVar9 = (longlong)param_2 - lVar5 >> 3;
  lVar2 = param_1[1] - lVar5 >> 3;
  if (lVar2 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar2 + 1;
  uVar4 = param_1[2] - lVar5 >> 3;
  uVar10 = uVar1;
  if ((uVar4 <= 0x1fffffffffffffff - (uVar4 >> 1)) &&
     (uVar10 = (uVar4 >> 1) + uVar4, uVar10 < uVar1)) {
    uVar10 = uVar1;
  }
  lVar5 = uVar10 * 8;
  if (0x1fffffffffffffff < uVar10) {
    lVar5 = -1;
  }
  puVar3 = (undefined8 *)allocate_aligned_32(lVar5);
  puVar3[lVar9] = *param_3;
  puVar7 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  puVar8 = puVar3;
  if (param_2 == puVar7) {
    for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
      *puVar8 = *puVar6;
      puVar8 = puVar8 + 1;
    }
  }
  else {
    for (; puVar6 != param_2; puVar6 = puVar6 + 1) {
      *puVar8 = *puVar6;
      puVar8 = puVar8 + 1;
    }
    puVar6 = (undefined8 *)param_1[1];
    puVar7 = puVar3 + lVar9 + 1;
    for (; param_2 != puVar6; param_2 = param_2 + 1) {
      *puVar7 = *param_2;
      puVar7 = puVar7 + 1;
    }
  }
  FID_conflict__Change_array(param_1,puVar3,uVar1,uVar10);
  return *param_1 + lVar9 * 8;
}



/* FUN_180474090 @ 0x180474090 */

undefined8 FUN_180474090(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x7ffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 0x20);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 0x20;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}



/* FUN_1804741c0 @ 0x1804741c0 */

void FUN_1804741c0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 local_res8;
  
  uVar1 = param_2 * 2;
  if ((ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x18) >> 3) < uVar1) {
    if (0x1fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    FUN_180474460(param_1 + 0x18,uVar1);
  }
  local_res8 = *(undefined8 *)(param_1 + 8);
  FUN_180474250(param_1 + 0x18,uVar1,&local_res8);
  *(longlong *)(param_1 + 0x30) = param_2 + -1;
  *(longlong *)(param_1 + 0x38) = param_2;
  return;
}



/* FUN_180474250 @ 0x180474250 */

void FUN_180474250(longlong *param_1,ulonglong param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  pvVar1 = (void *)*param_1;
  uVar6 = param_1[1] - (longlong)pvVar1 >> 3;
  uVar4 = param_1[2] - (longlong)pvVar1 >> 3;
  if (uVar4 < param_2) {
    if (0x1fffffffffffffff < param_2) {
LAB_1804743c8:
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar6 = param_2;
    if ((uVar4 <= 0x1fffffffffffffff - (uVar4 >> 1)) &&
       (uVar6 = (uVar4 >> 1) + uVar4, uVar6 < param_2)) {
      uVar6 = param_2;
    }
    if (pvVar1 != (void *)0x0) {
      pvVar3 = pvVar1;
      if ((0xfff < uVar4 * 8) &&
         (pvVar3 = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar3)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar3);
    }
    puVar2 = (undefined8 *)0x0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (uVar6 != 0) {
      if (0x1fffffffffffffff < uVar6) goto LAB_1804743c8;
      puVar2 = (undefined8 *)allocate_aligned_32(uVar6 * 8);
      *param_1 = (longlong)puVar2;
      param_1[1] = (longlong)puVar2;
      param_1[2] = (longlong)(puVar2 + uVar6);
    }
    for (; param_2 != 0; param_2 = param_2 - 1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    param_1[1] = (longlong)puVar2;
  }
  else if (uVar6 < param_2) {
    FUN_1804752b0(pvVar1,param_1[1]);
    puVar2 = (undefined8 *)param_1[1];
    for (lVar5 = param_2 - uVar6; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    param_1[1] = (longlong)puVar2;
  }
  else {
    pvVar3 = (void *)((longlong)pvVar1 + param_2 * 8);
    FUN_1804752b0(pvVar1,pvVar3);
    param_1[1] = (longlong)pvVar3;
  }
  return;
}



/* FUN_180544630 @ 0x180544630 */

undefined8 * FUN_180544630(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  void *_Memory;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  
  uVar13 = 0xfffffffffffffffe;
  lVar6 = *param_1;
  lVar8 = param_1[1] - lVar6 >> 4;
  if (lVar8 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar9 = lVar8 + 1;
  uVar5 = param_1[2] - lVar6 >> 4;
  uVar3 = uVar9;
  if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) && (uVar3 = (uVar5 >> 1) + uVar5, uVar3 < uVar9))
  {
    uVar3 = uVar9;
  }
  lVar8 = uVar3 * 0x10;
  if (0xfffffffffffffff < uVar3) {
    lVar8 = -1;
  }
  puVar4 = (undefined8 *)allocate_aligned_32(lVar8);
  puVar7 = (undefined8 *)((param_2 - lVar6 & 0xfffffffffffffff0U) + (longlong)puVar4);
  *puVar7 = 0;
  puVar7[1] = 0;
  if (param_3[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_3[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *puVar7 = *param_3;
  puVar7[1] = param_3[1];
  lVar6 = param_1[1];
  lVar8 = *param_1;
  puVar10 = puVar4;
  puVar11 = puVar7;
  puVar12 = puVar4;
  puVar14 = puVar7;
  if (param_2 != lVar6) {
    FUN_180544980(*param_1,param_2,puVar4,param_1,puVar7,puVar4,uVar13,puVar7);
    lVar6 = param_1[1];
    lVar8 = param_2;
    puVar10 = puVar7 + 2;
    puVar11 = puVar4;
  }
  FUN_180544980(lVar8,lVar6,puVar10,param_1,puVar11,puVar12,uVar13,puVar14);
  if (*param_1 != 0) {
    FUN_1805447e0(*param_1,param_1[1]);
    pvVar2 = (void *)*param_1;
    _Memory = pvVar2;
    if ((0xfff < (param_1[2] - (longlong)pvVar2 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar4 + uVar9 * 2);
  param_1[2] = (longlong)(puVar4 + uVar3 * 2);
  return puVar7;
}



/* FUN_180547f30 @ 0x180547f30 */

undefined8 FUN_180547f30(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 4;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}



/* FUN_180548aa0 @ 0x180548aa0 */

void FUN_180548aa0(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  void *pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Memory;
  undefined8 *puVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_res18 [2];
  
  pvVar1 = (void *)param_1[1];
  lVar3 = *param_1;
  uVar7 = (longlong)pvVar1 - lVar3 >> 4;
  uVar2 = param_1[2] - lVar3 >> 4;
  local_res18[0] = param_3;
  if (param_2 <= uVar2) {
    if (param_2 <= uVar7) {
      if (param_2 != uVar7) {
        param_1[1] = param_2 * 0x10 + lVar3;
      }
      return;
    }
    lVar3 = param_2 - uVar7;
    if (lVar3 != 0) {
      memset(pvVar1,0,lVar3 * 0x10);
      pvVar1 = (void *)((longlong)pvVar1 + lVar3 * 0x10);
    }
    param_1[1] = (longlong)pvVar1;
    return;
  }
  if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar6 = param_2;
  if ((uVar2 <= 0xfffffffffffffff - (uVar2 >> 1)) && (uVar6 = (uVar2 >> 1) + uVar2, uVar6 < param_2)
     ) {
    uVar6 = param_2;
  }
  lVar3 = uVar6 << 4;
  if (0xfffffffffffffff < uVar6) {
    lVar3 = -1;
  }
  pvVar1 = (void *)allocate_aligned_32(lVar3);
  puVar4 = (undefined8 *)(uVar7 * 0x10 + (longlong)pvVar1);
  for (lVar3 = param_2 - uVar7; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
  }
  lVar3 = param_1[1];
  pvVar5 = (void *)*param_1;
  FUN_1801ae220(local_res18);
  memmove(pvVar1,pvVar5,lVar3 - (longlong)pvVar5);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    _Memory = pvVar5;
    if ((0xfff < (param_1[2] - (longlong)pvVar5 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)pvVar1;
  param_1[2] = (longlong)(uVar6 * 0x10 + (longlong)pvVar1);
  param_1[1] = (longlong)(param_2 * 0x10 + (longlong)pvVar1);
  return;
}



/* FUN_18054a1a0 @ 0x18054a1a0 */

void FUN_18054a1a0(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  void *_Memory;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  puVar8 = (undefined8 *)param_1[1];
  lVar6 = *param_1;
  uVar10 = (longlong)puVar8 - lVar6 >> 4;
  uVar5 = param_1[2] - lVar6 >> 4;
  if (uVar5 < param_2) {
    if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar9 = param_2;
    if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) &&
       (uVar9 = (uVar5 >> 1) + uVar5, uVar9 < param_2)) {
      uVar9 = param_2;
    }
    lVar6 = uVar9 << 4;
    if (0xfffffffffffffff < uVar9) {
      lVar6 = -1;
    }
    puVar3 = (undefined8 *)allocate_aligned_32(lVar6);
    puVar8 = puVar3 + uVar10 * 2;
    for (lVar6 = param_2 - uVar10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    }
    puVar8 = (undefined8 *)param_1[1];
    puVar7 = puVar3;
    for (puVar4 = (undefined8 *)*param_1; puVar4 != puVar8; puVar4 = puVar4 + 2) {
      uVar2 = puVar4[1];
      *puVar7 = *puVar4;
      puVar7[1] = uVar2;
      puVar7 = puVar7 + 2;
    }
    pvVar1 = (void *)*param_1;
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = (longlong)puVar3;
    puVar8 = puVar3 + param_2 * 2;
    param_1[2] = (longlong)(puVar3 + uVar9 * 2);
  }
  else {
    if (uVar10 < param_2) {
      for (lVar6 = param_2 - uVar10; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8 = puVar8 + 2;
      }
      param_1[1] = (longlong)puVar8;
      return;
    }
    if (param_2 == uVar10) {
      return;
    }
    puVar8 = (undefined8 *)(param_2 * 0x10 + lVar6);
  }
  param_1[1] = (longlong)puVar8;
  return;
}



/* FUN_18054a350 @ 0x18054a350 */

void FUN_18054a350(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  void *_Memory;
  ulonglong uVar11;
  
  puVar7 = (undefined8 *)param_1[1];
  lVar6 = *param_1;
  lVar9 = ((longlong)puVar7 - lVar6) / 6 + ((longlong)puVar7 - lVar6 >> 0x3f);
  uVar11 = (lVar9 >> 2) - (lVar9 >> 0x3f);
  uVar2 = (param_1[2] - lVar6) / 0x18;
  if (param_2 <= uVar2) {
    if (uVar11 < param_2) {
      for (lVar6 = param_2 - uVar11; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar7 = puVar7 + 3;
      }
      param_1[1] = (longlong)puVar7;
      return;
    }
    if (param_2 != uVar11) {
      param_1[1] = lVar6 + param_2 * 0x18;
    }
    return;
  }
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    uVar10 = param_2;
    if ((uVar2 <= 0xaaaaaaaaaaaaaaa - (uVar2 >> 1)) &&
       (uVar10 = (uVar2 >> 1) + uVar2, uVar10 < param_2)) {
      uVar10 = param_2;
    }
    lVar6 = uVar10 * 0x18;
    if (0xaaaaaaaaaaaaaaa < uVar10) {
      lVar6 = -1;
    }
    puVar4 = (undefined8 *)allocate_aligned_32(lVar6);
    puVar7 = puVar4 + uVar11 * 3;
    for (lVar6 = param_2 - uVar11; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = 0;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      puVar7 = puVar7 + 3;
    }
    puVar7 = (undefined8 *)param_1[1];
    puVar8 = puVar4;
    for (puVar5 = (undefined8 *)*param_1; puVar5 != puVar7; puVar5 = puVar5 + 3) {
      uVar3 = puVar5[1];
      *puVar8 = *puVar5;
      puVar8[1] = uVar3;
      puVar8[2] = puVar5[2];
      puVar8 = puVar8 + 3;
    }
    pvVar1 = (void *)*param_1;
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x18) * 0x18)) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = (longlong)puVar4;
    param_1[1] = (longlong)(puVar4 + param_2 * 3);
    param_1[2] = (longlong)(puVar4 + uVar10 * 3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  stl_vector_throw_too_long();
}



/* FUN_18054a590 @ 0x18054a590 */

void FUN_18054a590(longlong *param_1,ulonglong param_2,longlong param_3)

{
  undefined4 *puVar1;
  void *_Dst;
  longlong lVar2;
  undefined4 *puVar3;
  void *_Src;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  
  puVar3 = (undefined4 *)param_1[1];
  lVar2 = *param_1;
  uVar4 = (longlong)puVar3 - lVar2 >> 2;
  uVar6 = param_1[2] - lVar2 >> 2;
  if (param_2 <= uVar6) {
    if (uVar4 < param_2) {
      puVar1 = *(undefined4 **)(param_3 + 8);
      for (lVar2 = param_2 - uVar4; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar3 = *puVar1;
        puVar3 = puVar3 + 1;
      }
      param_1[1] = (longlong)puVar3;
      return;
    }
    if (param_2 != uVar4) {
      param_1[1] = lVar2 + param_2 * 4;
    }
    return;
  }
  if (param_2 < 0x4000000000000000) {
    uVar5 = param_2;
    if ((uVar6 <= 0x3fffffffffffffff - (uVar6 >> 1)) &&
       (uVar5 = (uVar6 >> 1) + uVar6, uVar5 < param_2)) {
      uVar5 = param_2;
    }
    lVar2 = uVar5 * 4;
    if (0x3fffffffffffffff < uVar5) {
      lVar2 = -1;
    }
    local_res10 = uVar5;
    _Dst = (void *)allocate_aligned_32(lVar2);
    puVar3 = (undefined4 *)((longlong)_Dst + uVar4 * 4);
    puVar1 = *(undefined4 **)(param_3 + 8);
    for (lVar2 = param_2 - uVar4; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar3 = *puVar1;
      puVar3 = puVar3 + 1;
    }
    lVar2 = param_1[1];
    _Src = (void *)*param_1;
    FUN_1801ae220(local_res8);
    memmove(_Dst,_Src,lVar2 - (longlong)_Src);
    FID_conflict__Change_array(param_1,_Dst,param_2,uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  stl_vector_throw_too_long();
}



/* FUN_18054b730 @ 0x18054b730 */

undefined8 FUN_18054b730(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 0x10);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 0x10;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}



/* FUN_18054c9f0 @ 0x18054c9f0 */

void FUN_18054c9f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  void *_Dst;
  undefined8 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  void *_Memory;
  ulonglong uVar4;
  size_t _Size;
  ulonglong uVar5;
  undefined1 local_res20 [8];
  
  _Dst = (void *)*param_1;
  _Size = (longlong)param_3 - (longlong)param_2;
  uVar4 = (longlong)_Size >> 4;
  uVar3 = param_1[2] - (longlong)_Dst >> 4;
  uVar5 = param_1[1] - (longlong)_Dst >> 4;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0xfffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar5 = uVar4;
    if ((uVar3 <= 0xfffffffffffffff - (uVar3 >> 1)) && (uVar5 = (uVar3 >> 1) + uVar3, uVar5 < uVar4)
       ) {
      uVar5 = uVar4;
    }
    if (_Dst != (void *)0x0) {
      _Memory = _Dst;
      if ((0xfff < uVar3 << 4) &&
         (_Memory = *(void **)((longlong)_Dst + -8),
         0x1f < (ulonglong)((longlong)_Dst + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_18054b730(param_1,uVar5);
    puVar2 = (undefined8 *)*param_1;
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
    }
    param_1[1] = puVar2;
  }
  else if (uVar5 < uVar4) {
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,uVar5 * 0x10);
    puVar2 = (undefined8 *)param_1[1];
    for (param_2 = param_2 + uVar5 * 2; param_2 != param_3; param_2 = param_2 + 2) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
    }
    param_1[1] = puVar2;
  }
  else {
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,_Size);
    param_1[1] = (void *)(uVar4 * 0x10 + (longlong)_Dst);
  }
  return;
}



/* FUN_18054cb70 @ 0x18054cb70 */

void FUN_18054cb70(undefined8 *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Memory;
  size_t sVar5;
  undefined1 local_res20 [8];
  
  pvVar2 = (void *)*param_1;
  sVar5 = param_3 - (longlong)param_2;
  uVar4 = (longlong)sVar5 >> 2;
  uVar3 = param_1[2] - (longlong)pvVar2 >> 2;
  uVar1 = param_1[1] - (longlong)pvVar2 >> 2;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar1 = uVar4;
    if ((uVar3 <= 0x3fffffffffffffff - (uVar3 >> 1)) &&
       (uVar1 = (uVar3 >> 1) + uVar3, uVar1 < uVar4)) {
      uVar1 = uVar4;
    }
    if (pvVar2 != (void *)0x0) {
      _Memory = pvVar2;
      if ((0xfff < uVar3 * 4) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_180547f30(param_1,uVar1);
    pvVar2 = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)(sVar5 + (longlong)pvVar2);
  }
  else if (uVar1 < uVar4) {
    sVar5 = uVar1 * 4;
    memmove(pvVar2,param_2,sVar5);
    param_2 = (void *)(sVar5 + (longlong)param_2);
    pvVar2 = (void *)param_1[1];
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,param_3 - (longlong)param_2);
    pvVar2 = (void *)((param_3 - (longlong)param_2) + (longlong)pvVar2);
  }
  else {
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)((longlong)pvVar2 + uVar4 * 4);
  }
  param_1[1] = pvVar2;
  return;
}



/* FUN_18054d470 @ 0x18054d470 */

void FUN_18054d470(longlong *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  void *_Dst;
  longlong lVar1;
  ulonglong _Size;
  undefined1 local_res20 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  _Size = param_3 - (longlong)param_2;
  if (_Size != 0) {
    local_res20[0] = param_4;
    if (0x7fffffffffffffff < _Size) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(_Size);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + _Size;
    _Dst = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,_Size);
    param_1[1] = _Size + (longlong)_Dst;
  }
  return;
}



/* FUN_18071ec40 @ 0x18071ec40 */

undefined8 * FUN_18071ec40(longlong *param_1,void *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  void *_Dst;
  longlong lVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 *puVar10;
  size_t _Size;
  longlong lVar11;
  longlong lVar12;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  void *local_res20;
  
  lVar11 = *param_1;
  lVar7 = (param_1[1] - lVar11) / 0x84;
  if (lVar7 == 0x1f07c1f07c1f07c) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar11) / 0x84;
  local_res10 = uVar1;
  if ((uVar2 <= 0x1f07c1f07c1f07c - (uVar2 >> 1)) &&
     (local_res10 = (uVar2 >> 1) + uVar2, local_res10 < uVar1)) {
    local_res10 = uVar1;
  }
  lVar12 = local_res10 * 0x84;
  lVar7 = lVar12;
  if (0x1f07c1f07c1f07c < local_res10) {
    lVar7 = -1;
  }
  _Dst = (void *)allocate_aligned_32(lVar7);
  puVar10 = (undefined8 *)((((longlong)param_2 - lVar11) / 0x84) * 0x84 + (longlong)_Dst);
  uVar6 = param_3[1];
  *puVar10 = *param_3;
  puVar10[1] = uVar6;
  uVar6 = param_3[3];
  puVar10[2] = param_3[2];
  puVar10[3] = uVar6;
  uVar6 = param_3[5];
  puVar10[4] = param_3[4];
  puVar10[5] = uVar6;
  uVar6 = param_3[7];
  puVar10[6] = param_3[6];
  puVar10[7] = uVar6;
  uVar6 = param_3[9];
  puVar10[8] = param_3[8];
  puVar10[9] = uVar6;
  uVar6 = param_3[0xb];
  puVar10[10] = param_3[10];
  puVar10[0xb] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_3 + 100);
  uVar4 = *(undefined4 *)(param_3 + 0xd);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x6c);
  *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)((longlong)puVar10 + 100) = uVar3;
  *(undefined4 *)(puVar10 + 0xd) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x6c) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x74);
  uVar4 = *(undefined4 *)(param_3 + 0xf);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x7c);
  *(undefined4 *)(puVar10 + 0xe) = *(undefined4 *)(param_3 + 0xe);
  *(undefined4 *)((longlong)puVar10 + 0x74) = uVar3;
  *(undefined4 *)(puVar10 + 0xf) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x7c) = uVar5;
  *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  pvVar8 = (void *)param_1[1];
  pvVar9 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar8) {
    _Size = (longlong)pvVar8 - (longlong)pvVar9;
    pvVar8 = _Dst;
    param_2 = pvVar9;
  }
  else {
    memmove(_Dst,pvVar9,(longlong)param_2 - (longlong)pvVar9);
    lVar11 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar11 - (longlong)param_2;
    pvVar8 = (void *)((longlong)puVar10 + 0x84);
  }
  memmove(pvVar8,param_2,_Size);
  pvVar8 = (void *)*param_1;
  if (pvVar8 != (void *)0x0) {
    pvVar9 = pvVar8;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar8) / 0x84) * 0x84)) &&
       (pvVar9 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(uVar1 * 0x84 + (longlong)_Dst);
  param_1[2] = (longlong)(lVar12 + (longlong)_Dst);
  return puVar10;
}



/* FUN_1807266f0 @ 0x1807266f0 */

void FUN_1807266f0(undefined8 *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *_Memory;
  ulonglong uVar4;
  size_t sVar5;
  undefined1 local_res20 [8];
  
  pvVar1 = (void *)*param_1;
  sVar5 = param_3 - (longlong)param_2;
  uVar3 = (longlong)sVar5 >> 4;
  uVar2 = param_1[2] - (longlong)pvVar1 >> 4;
  uVar4 = param_1[1] - (longlong)pvVar1 >> 4;
  local_res20[0] = param_4;
  if (uVar2 < uVar3) {
    if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar4 = uVar3;
    if ((uVar2 <= 0xfffffffffffffff - (uVar2 >> 1)) && (uVar4 = (uVar2 >> 1) + uVar2, uVar4 < uVar3)
       ) {
      uVar4 = uVar3;
    }
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < uVar2 << 4) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_18054b730(param_1,uVar4);
    pvVar1 = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(pvVar1,param_2,sVar5);
    param_1[1] = sVar5 + (longlong)pvVar1;
  }
  else if (uVar4 < uVar3) {
    sVar5 = uVar4 * 0x10;
    memmove(pvVar1,param_2,sVar5);
    pvVar1 = (void *)param_1[1];
    param_2 = (void *)(sVar5 + (longlong)param_2);
    FUN_1801ae220(local_res20);
    memmove(pvVar1,param_2,param_3 - (longlong)param_2);
    param_1[1] = (param_3 - (longlong)param_2) + (longlong)pvVar1;
  }
  else {
    memmove(pvVar1,param_2,sVar5);
    param_1[1] = (void *)(uVar3 * 0x10 + (longlong)pvVar1);
  }
  return;
}



/* FUN_1809d0fb0 @ 0x1809d0fb0 */

void FUN_1809d0fb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1809d1850();
  *(undefined2 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  uVar1 = param_2[1];
  *(undefined8 *)(lVar2 + 0x20) = *param_2;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(lVar2 + 0x30) = param_2[2];
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return;
}



/* stl_throw_map_set_too_long @ 0x1809d1010 */

undefined8 *
stl_throw_map_set_too_long(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
             undefined8 param_5)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (0x3fffffffffffffd < (ulonglong)param_1[1]) {
    std::_Xlength_error("map/set<T> too long");
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar4)();
    return puVar6;
  }
  plVar5 = (longlong *)FUN_1809d0fb0(param_1,param_5);
  param_1[1] = param_1[1] + 1;
  plVar5[1] = (longlong)param_4;
  if (param_4 == (undefined8 *)*param_1) {
    ((undefined8 *)*param_1)[1] = plVar5;
    *(longlong **)*param_1 = plVar5;
    *(longlong **)(*param_1 + 0x10) = plVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = plVar5;
    if (param_4 == *(undefined8 **)(*param_1 + 0x10)) {
      *(longlong **)(*param_1 + 0x10) = plVar5;
    }
  }
  else {
    *param_4 = plVar5;
    if (param_4 == *(undefined8 **)*param_1) {
      *(longlong **)*param_1 = plVar5;
    }
  }
  cVar1 = *(char *)(plVar5[1] + 0x18);
  plVar11 = plVar5;
  do {
    if (cVar1 != '\0') {
      lVar8 = *(longlong *)(*param_1 + 8);
      *param_2 = plVar5;
      *(undefined1 *)(lVar8 + 0x18) = 1;
      return param_2;
    }
    plVar2 = (longlong *)plVar11[1];
    plVar9 = plVar11 + 1;
    plVar10 = plVar2 + 1;
    lVar8 = *(longlong *)plVar2[1];
    if (plVar2 == (longlong *)lVar8) {
      lVar8 = ((longlong *)plVar2[1])[2];
      if (*(char *)(lVar8 + 0x18) != '\0') {
        plVar3 = (longlong *)plVar2[2];
        plVar7 = plVar2;
        if (plVar11 == plVar3) {
          plVar2[2] = *plVar3;
          if (*(char *)(*plVar3 + 0x19) == '\0') {
            *(longlong **)(*plVar3 + 8) = plVar2;
          }
          plVar3[1] = *plVar10;
          plVar7 = plVar3;
          plVar9 = plVar10;
          if (plVar2 == (longlong *)*(longlong *)(*param_1 + 8)) {
            *(longlong **)(*param_1 + 8) = plVar3;
            *plVar3 = (longlong)plVar2;
            *plVar10 = (longlong)plVar3;
            plVar11 = plVar2;
          }
          else {
            plVar11 = (longlong *)*plVar10;
            if (plVar2 == (longlong *)*plVar11) {
              *plVar11 = (longlong)plVar3;
              *plVar3 = (longlong)plVar2;
              *plVar10 = (longlong)plVar3;
              plVar11 = plVar2;
            }
            else {
              plVar11[2] = (longlong)plVar3;
              *plVar3 = (longlong)plVar2;
              *plVar10 = (longlong)plVar3;
              plVar11 = plVar2;
            }
          }
        }
        *(undefined1 *)(plVar7 + 3) = 1;
        *(undefined1 *)(*(longlong *)(*plVar9 + 8) + 0x18) = 0;
        plVar9 = *(longlong **)(*plVar9 + 8);
        plVar10 = (longlong *)*plVar9;
        *plVar9 = plVar10[2];
        if (*(char *)(plVar10[2] + 0x19) == '\0') {
          *(longlong **)(plVar10[2] + 8) = plVar9;
        }
        plVar10[1] = plVar9[1];
        if (plVar9 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar10;
          plVar10[2] = (longlong)plVar9;
        }
        else {
          plVar2 = (longlong *)plVar9[1];
          if (plVar9 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar10;
            plVar10[2] = (longlong)plVar9;
          }
          else {
            *plVar2 = (longlong)plVar10;
            plVar10[2] = (longlong)plVar9;
          }
        }
        goto LAB_1809d1255;
      }
LAB_1809d11c6:
      *(undefined1 *)(plVar2 + 3) = 1;
      *(undefined1 *)(lVar8 + 0x18) = 1;
      *(undefined1 *)(*(longlong *)(*plVar9 + 8) + 0x18) = 0;
      plVar11 = *(longlong **)(*plVar9 + 8);
    }
    else {
      if (*(char *)(lVar8 + 0x18) == '\0') goto LAB_1809d11c6;
      if (plVar11 == (longlong *)*plVar2) {
        FUN_1809d1d70(param_1,plVar2);
        plVar11 = plVar2;
      }
      *(undefined1 *)(plVar11[1] + 0x18) = 1;
      *(undefined1 *)(*(longlong *)(plVar11[1] + 8) + 0x18) = 0;
      plVar9 = *(longlong **)(plVar11[1] + 8);
      plVar10 = (longlong *)plVar9[2];
      plVar9[2] = *plVar10;
      if (*(char *)(*plVar10 + 0x19) == '\0') {
        *(longlong **)(*plVar10 + 8) = plVar9;
      }
      plVar10[1] = plVar9[1];
      if (plVar9 == *(longlong **)(*param_1 + 8)) {
        *(longlong **)(*param_1 + 8) = plVar10;
      }
      else {
        puVar6 = (undefined8 *)plVar9[1];
        if (plVar9 == (longlong *)*puVar6) {
          *puVar6 = plVar10;
        }
        else {
          puVar6[2] = plVar10;
        }
      }
      *plVar10 = (longlong)plVar9;
LAB_1809d1255:
      plVar9[1] = (longlong)plVar10;
    }
    cVar1 = *(char *)(plVar11[1] + 0x18);
  } while( true );
}



/* FUN_1809d12a0 @ 0x1809d12a0 */

undefined8 *
FUN_1809d12a0(undefined8 *param_1,undefined8 *param_2,char param_3,ushort *param_4,
             undefined1 param_5)

{
  ushort *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  ushort *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined8 *local_res8;
  undefined8 uVar12;
  undefined1 local_30 [8];
  
  uVar12 = 0xfffffffffffffffe;
  puVar1 = (ushort *)*param_1;
  uVar9 = 1;
  cVar4 = *(char *)((longlong)*(ushort **)(puVar1 + 4) + 0x19);
  puVar5 = puVar1;
  puVar8 = *(ushort **)(puVar1 + 4);
  puVar10 = param_4;
  do {
    if (cVar4 != '\0') {
      puVar8 = puVar5;
      local_res8 = param_1;
      if ((char)uVar9 != '\0') {
        if (puVar5 == *(ushort **)puVar1) {
          puVar6 = (undefined8 *)
                   stl_throw_map_set_too_long(param_1,&local_res8,1,puVar5,param_4,param_5,0xfffffffffffffffe);
          *param_2 = *puVar6;
          *(undefined1 *)(param_2 + 1) = 1;
          return param_2;
        }
        if (*(char *)((longlong)puVar5 + 0x19) == '\0') {
          puVar8 = *(ushort **)puVar5;
          if (*(char *)((longlong)puVar8 + 0x19) == '\0') {
            cVar4 = *(char *)((longlong)*(ushort **)(puVar8 + 8) + 0x19);
            puVar1 = *(ushort **)(puVar8 + 8);
            while (cVar4 == '\0') {
              cVar4 = *(char *)((longlong)*(ushort **)(puVar1 + 8) + 0x19);
              puVar8 = puVar1;
              puVar1 = *(ushort **)(puVar1 + 8);
            }
          }
          else {
            cVar4 = *(char *)((longlong)*(ushort **)(puVar5 + 4) + 0x19);
            puVar1 = *(ushort **)(puVar5 + 4);
            puVar8 = puVar5;
            while ((puVar11 = puVar1, cVar4 == '\0' &&
                   (puVar10 = puVar11, puVar8 == *(ushort **)puVar11))) {
              cVar4 = *(char *)((longlong)*(ushort **)(puVar11 + 4) + 0x19);
              puVar1 = *(ushort **)(puVar11 + 4);
              puVar8 = puVar11;
            }
            if (*(char *)((longlong)puVar8 + 0x19) == '\0') {
              puVar8 = puVar11;
            }
          }
        }
        else {
          puVar8 = *(ushort **)(puVar5 + 8);
        }
      }
      cVar4 = FUN_1809d1770(param_1,puVar8 + 0x10,param_4,puVar10);
      if (cVar4 == '\0') {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
      }
      else {
        puVar6 = (undefined8 *)
                 stl_throw_map_set_too_long(local_res8,local_30,uVar9,puVar5,param_4,param_5,uVar12);
        *param_2 = *puVar6;
        *(undefined1 *)(param_2 + 1) = 1;
      }
      return param_2;
    }
    if (param_3 == '\0') {
      puVar5 = puVar8 + 0x10;
      if (7 < *(ulonglong *)(puVar8 + 0x1c)) {
        puVar5 = *(ushort **)(puVar8 + 0x10);
      }
      puVar10 = param_4;
      if (7 < *(ulonglong *)(param_4 + 0xc)) {
        puVar10 = *(ushort **)param_4;
      }
      uVar2 = *(ulonglong *)(puVar8 + 0x18);
      uVar3 = *(ulonglong *)(param_4 + 8);
      uVar7 = uVar3;
      if (uVar2 < uVar3) {
        uVar7 = uVar2;
      }
      if (uVar7 != 0) {
        puVar10 = (ushort *)((longlong)puVar10 - (longlong)puVar5);
        do {
          if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) != *puVar5) {
            uVar9 = 0;
            if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) < *puVar5) {
              uVar9 = 0xffffffff;
            }
            goto LAB_1809d1421;
          }
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar9 = 0xffffffff;
      if (uVar2 <= uVar3) {
        uVar9 = 0;
      }
LAB_1809d1421:
      uVar9 = uVar9 >> 0x1f;
    }
    else {
      puVar5 = param_4;
      if (7 < *(ulonglong *)(param_4 + 0xc)) {
        puVar5 = *(ushort **)param_4;
      }
      puVar10 = puVar8 + 0x10;
      if (7 < *(ulonglong *)(puVar8 + 0x1c)) {
        puVar10 = *(ushort **)(puVar8 + 0x10);
      }
      uVar2 = *(ulonglong *)(param_4 + 8);
      uVar3 = *(ulonglong *)(puVar8 + 0x18);
      uVar7 = uVar3;
      if (uVar2 < uVar3) {
        uVar7 = uVar2;
      }
      if (uVar7 != 0) {
        puVar10 = (ushort *)((longlong)puVar10 - (longlong)puVar5);
        do {
          if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) != *puVar5) {
            uVar9 = 0;
            if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) < *puVar5) {
              uVar9 = 0xffffffff;
            }
            uVar9 = uVar9 >> 0x1f ^ 1;
            goto LAB_1809d1424;
          }
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (uVar3 < uVar2) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
    }
LAB_1809d1424:
    if ((char)uVar9 == '\0') {
      puVar11 = *(ushort **)(puVar8 + 8);
    }
    else {
      puVar11 = *(ushort **)puVar8;
    }
    cVar4 = *(char *)((longlong)puVar11 + 0x19);
    puVar5 = puVar8;
    puVar8 = puVar11;
  } while( true );
}



/* FUN_1809d1580 @ 0x1809d1580 */

undefined8 * FUN_1809d1580(undefined8 *param_1,void *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  void *_Dst;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar6 = 0xffffffffffffffff;
  do {
    uVar6 = uVar6 + 1;
  } while (*(short *)((longlong)param_2 + uVar6 * 2) != 0);
  uVar2 = param_1[3];
  if (uVar2 < uVar6) {
    if (0x7ffffffffffffffe < uVar6) {
      stl_throw_string_too_long();
      pcVar3 = (code *)swi(3);
      puVar4 = (undefined8 *)(*pcVar3)();
      return puVar4;
    }
    uVar5 = uVar6 | 7;
    uVar7 = 0x7ffffffffffffffe;
    if (((uVar5 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar7 = uVar5, uVar5 < uVar1)) {
      uVar7 = uVar1;
    }
    if (DAT_180d75298 == (code *)0x0) {
      _Dst = malloc(uVar7 * 2 + 2);
    }
    else {
      _Dst = (void *)(*DAT_180d75298)();
    }
    param_1[2] = uVar6;
    param_1[3] = uVar7;
    memcpy(_Dst,param_2,uVar6 * 2);
    *(undefined2 *)(uVar6 * 2 + (longlong)_Dst) = 0;
    if ((7 < uVar2) && ((void *)*param_1 != (void *)0x0)) {
      if (DAT_180d75290 == (code *)0x0) {
        free((void *)*param_1);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    *param_1 = _Dst;
  }
  else {
    puVar4 = param_1;
    if (7 < uVar2) {
      puVar4 = (undefined8 *)*param_1;
    }
    param_1[2] = uVar6;
    memmove(puVar4,param_2,uVar6 * 2);
    *(undefined2 *)(uVar6 * 2 + (longlong)puVar4) = 0;
  }
  return param_1;
}



/* FUN_1809d1d70 @ 0x1809d1d70 */

void FUN_1809d1d70(longlong *param_1,longlong *param_2)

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



/* stl_throw_string_too_long @ 0x1809d1dd0 */

void stl_throw_string_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("string too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* stl_throw_bad_array_new_length @ 0x1809dd8fc */

undefined8 * stl_throw_bad_array_new_length(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}



/* FUN_1809dd994 @ 0x1809dd994 */

void FUN_1809dd994(void)

{
  undefined1 local_28 [40];
  
  stl_throw_bad_array_new_length(local_28);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce34d8);
}



